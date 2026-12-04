/-!
`@* T` is a value with exactly one reference.

* Two calls of a function with a `@*` result are two values: the compiler does not merge them.
  Without the annotation it does, and the second array arrives shared.
* A `@*` parameter is owned, so a function that only returns it hands back the caller's one
  reference instead of a second one.

`dbgTraceIfShared` prints `shared RC <name>` when its argument has more than one reference.
-/

@[noinline] def freshPlain (n : Nat) : Array Nat := Array.replicate n 0
@[noinline] def fresh (n : Nat) : @* Array Nat := Array.replicate n 0

def twoPlain (n : Nat) : Array Nat × Array Nat :=
  let a := freshPlain n
  let b := freshPlain n
  ((dbgTraceIfShared "plain a" a).push 1, (dbgTraceIfShared "plain b" b).push 2)

def two (n : Nat) : Array Nat × Array Nat :=
  let a := fresh n
  let b := fresh n
  ((dbgTraceIfShared "unique a" a).push 1, (dbgTraceIfShared "unique b" b).push 2)

/-- The library's allocators promise a unique result, so this needs no annotation of its own. -/
def twoLib (n : Nat) : Array Nat × Array Nat :=
  let a := Array.replicate n 0
  let b := Array.replicate n 0
  ((dbgTraceIfShared "library a" a).push 1, (dbgTraceIfShared "library b" b).push 2)

@[noinline] def identPlain (xs : Array Nat) : Array Nat := xs
@[noinline] def ident (xs : @* Array Nat) : Array Nat := xs

@[noinline] def viaIdentPlain (a : Array Nat) : Array Nat :=
  (dbgTraceIfShared "plain ident" (identPlain a)).push 1

@[noinline] def viaIdent (a : @* Array Nat) : Array Nat :=
  (dbgTraceIfShared "unique ident" (ident a)).push 1

def main (args : List String) : IO Unit := do
  let n := args.length + 3
  IO.println (twoPlain n).2.size
  IO.println (two n).2.size
  IO.println (twoLib n).2.size
  IO.println (viaIdentPlain (freshPlain (n + 1))).size
  IO.println (viaIdent (fresh (n + 2))).size
