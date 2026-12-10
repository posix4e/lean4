/-!
The ownership check runs after reference counting, on the handles the C emitter wipes and frees
without a run-time check. On code as the compiler produces it today it has nothing to report.
Each rule is shown to fire by planting a fault in the code that is checked (never in the code
that is compiled): `compiler.ownership.testFault`.
-/

@[secret] structure Inner where
  a : UInt64
  b : UInt64

@[secret] structure Outer where
  inner : Inner
  c : UInt64

/-! As compiled: nothing to report. -/
#guard_msgs in
@[secret, noinline] def useOuter (pubFlag : @pub Bool) (o : @* Outer) : UInt64 :=
  if pubFlag then 0 else o.inner.a ^^^ o.inner.b ^^^ o.c

/-! Without the increment that keeps `inner` alive when `o` is dropped first. -/
set_option compiler.ownership.testFault "dropinc" in
/--
error: ownership: in `useOuterNoInc`, `inner` is used after it was freed
---
error: ownership: in `useOuterNoInc`, `inner` is freed after it was freed
-/
#guard_msgs in
@[secret, noinline] def useOuterNoInc (pubFlag : @pub Bool) (o : @* Outer) : UInt64 :=
  if pubFlag then 0 else o.inner.a ^^^ o.inner.b ^^^ o.c

/-! With `o` freed twice. -/
set_option compiler.ownership.testFault "dupdec" in
/--
error: ownership: in `useOuterTwice`, `o` is freed after it was freed
-/
#guard_msgs in
@[secret, noinline] def useOuterTwice (pubFlag : @pub Bool) (o : @* Outer) : UInt64 :=
  if pubFlag then 0 else o.inner.a ^^^ o.inner.b ^^^ o.c

/-! With `o` never freed on one path. -/
set_option compiler.ownership.testFault "dropdec" in
/--
error: ownership: in `useOuterNever`, `inner` is wiped and freed while a field of `o` still holds it
---
error: ownership: in `useOuterNever`, `o` is neither returned, passed on nor wiped on some path
-/
#guard_msgs in
@[secret, noinline] def useOuterNever (pubFlag : @pub Bool) (o : @* Outer) : UInt64 :=
  if pubFlag then 0 else o.inner.a ^^^ o.inner.b ^^^ o.c

/-! The check can be turned off. -/
set_option compiler.ownership.check false in
set_option compiler.ownership.testFault "dupdec" in
#guard_msgs in
@[secret, noinline] def useOuterUnchecked (pubFlag : @pub Bool) (o : @* Outer) : UInt64 :=
  if pubFlag then 0 else o.inner.a ^^^ o.inner.b ^^^ o.c
