# Verify `-Dcompiler.secret.analyzerAttrs=true` option forwarding through `lean -c`
# and Clang static analyzer ownership attribute emission (default off).

cat > "$TMP_DIR/secret_attrs.lean" <<'EOF'
@[secret] structure Inner where
  a : UInt64
  b : UInt64

@[secret] structure Outer where
  inner : Inner
  tag : UInt64

@[secret] inductive SecretOpt where
  | empty
  | some (v : Inner)

@[noinline] def mkInner (n : UInt64) : @* Inner :=
  { a := n, b := n + 1 }

@[noinline] def mkOuter (n : UInt64) : @* Outer :=
  { inner := mkInner n, tag := n + 2 }

@[secret, noinline] def readInner (x : @& Inner) : UInt64 :=
  x.a ^^^ x.b

@[secret, noinline] def touchInner (x : @* Inner) (k : UInt64) : @* Inner :=
  { a := x.a ^^^ k, b := x.b }

@[secret, noinline] def consumeOuter (o : @* Outer) : UInt64 :=
  o.inner.a ^^^ o.tag

@[noinline] def mkOpt (flag : Bool) (n : UInt64) : @* SecretOpt :=
  if flag then .empty else .some (mkInner n)

@[secret, noinline] def dropOpt (_o : @* SecretOpt) : UInt64 :=
  0
EOF

run lean --root="$TMP_DIR" -c "$TMP_DIR/default.c" "$TMP_DIR/secret_attrs.lean"
run lean --root="$TMP_DIR" -Dcompiler.secret.analyzerAttrs=false -c "$TMP_DIR/explicit_false.c" "$TMP_DIR/secret_attrs.lean"
run lean --root="$TMP_DIR" -Dcompiler.secret.analyzerAttrs=true -c "$TMP_DIR/enabled.c" "$TMP_DIR/secret_attrs.lean"

# Explicit `false` must be byte-identical to default, and neither may emit analyzer macros.
diff -u "$TMP_DIR/default.c" "$TMP_DIR/explicit_false.c" \
  || fail "default C output differs from -Dcompiler.secret.analyzerAttrs=false"

if grep -qE 'LEAN_SECRET_ANALYZER_ATTRS|LEAN_SECRET_OWNERSHIP_|lean_alloc_secret_ctor' "$TMP_DIR/default.c"; then
  fail "default C output unexpectedly contains analyzer attributes"
fi

# Enabled output must define the macro, tag secret allocations, and annotate functions accurately.
grep -Fq '#define LEAN_SECRET_ANALYZER_ATTRS 1' "$TMP_DIR/enabled.c" \
  || fail "missing LEAN_SECRET_ANALYZER_ATTRS define"
grep -Fq 'lean_alloc_secret_ctor(' "$TMP_DIR/enabled.c" \
  || fail "missing lean_alloc_secret_ctor call"
grep -Eq 'LEAN_EXPORT LEAN_SECRET_OWNERSHIP_RETURNS lean_object\* l_mkInner\(' "$TMP_DIR/enabled.c" \
  || fail "missing LEAN_SECRET_OWNERSHIP_RETURNS on l_mkInner"
grep -Eq 'LEAN_EXPORT LEAN_SECRET_OWNERSHIP_RETURNS lean_object\* l_mkOuter\(' "$TMP_DIR/enabled.c" \
  || fail "missing LEAN_SECRET_OWNERSHIP_RETURNS on l_mkOuter"
grep -Eq 'LEAN_EXPORT LEAN_SECRET_OWNERSHIP_TAKES\(1\) uint64_t l_consumeOuter\(' "$TMP_DIR/enabled.c" \
  || fail "missing LEAN_SECRET_OWNERSHIP_TAKES(1) on l_consumeOuter"
grep -Eq 'LEAN_EXPORT LEAN_SECRET_OWNERSHIP_TAKES_PASS\(1\) LEAN_SECRET_OWNERSHIP_RETURNS_PASS lean_object\* l_touchInner\(' "$TMP_DIR/enabled.c" \
  || fail "missing pass-through ownership attributes on l_touchInner"

# Borrowed `@&` reader must not carry `ownership_takes`.
if grep -E 'l_readInner\(' "$TMP_DIR/enabled.c" | grep -q 'LEAN_SECRET_OWNERSHIP_'; then
  fail "borrowed l_readInner unexpectedly received ownership attributes"
fi

# Mixed scalar/ref inductive (`SecretOpt`) must not carry function-level ownership attributes.
if grep -E 'l_(mkOpt|dropOpt)\(' "$TMP_DIR/enabled.c" | grep -q 'LEAN_SECRET_OWNERSHIP_'; then
  fail "mixed scalar/ref SecretOpt function unexpectedly received ownership attributes"
fi

# Generated C with analyzer attributes enabled must compile cleanly.
read -ra LEANC_ARGS <<< "$LEANC_OPTS"
run leanc "${LEANC_ARGS[@]}" -c "$TMP_DIR/enabled.c" -o "$TMP_DIR/enabled.o"
