/-!
The uniqueness checker, as a compiler pass: a `@*` value has exactly one reference.
-/

def bump (xs : @* Array Nat) (i : Nat) : @* Array Nat := xs.set! i 0

/--
error: `bump` needs `xs` to be unique, but `xs` is used again afterwards, so a second reference to it is kept
-/
#guard_msgs in
def twice (xs : @* Array Nat) : Array Nat × Array Nat := (bump xs 0, bump xs 1)

/--
error: `leak` promises a unique result, and here that depends on `xs`, which is not marked `@*`
-/
#guard_msgs in
def leak (xs : Array Nat) : @* Array Nat := xs

#guard_msgs in
def loop (xs : @* Array Nat) : @* Array Nat := Id.run do
  let mut ys := xs
  for i in [0:ys.size] do
    ys := ys.set! i (ys[i]! + 1)
  return ys

-- The library's allocator promises a unique result, so two calls are two arrays.
#guard_msgs in
def twoFresh (n : Nat) : Array Nat × Array Nat :=
  let a := Array.replicate n 0
  let b := Array.replicate n 0
  (bump a 0, bump b 1)

structure Counter where
  buf : @* Array Nat
  n : Nat

#guard_msgs in
def Counter.push (c : @* Counter) (v : Nat) : @* Counter :=
  { c with buf := c.buf.push v, n := c.n + 1 }
