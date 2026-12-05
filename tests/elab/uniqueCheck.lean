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

/-! Two holes found late: an out-of-range `xs[i]!`, and a distrusted row still held. -/

/--
error: `firstRowBang` promises a unique result, but it is an element of `xss`, and a read with `[i]!` returns a shared default value when the index is out of range
-/
#guard_msgs in
def firstRowBang (xss : @* Array (@* Array Nat)) : @* Array Nat := xss[0]!

#guard_msgs in
def firstRowProved (xss : @* Array (@* Array Nat)) (h : 0 < xss.size) : @* Array Nat := xss[0]

@[noinline] def bumpRows (xss : @* Array (@* Array Nat)) : @* Array (@* Array Nat) := xss.map (bump · 0)

/--
error: `bumpRows` needs `xss` to be unique, but `a` still refers to an element of `xss`
---
error: `bump` needs `xs` to be unique, which here is an element of `xss`, but `a` still refers to an element of `xss`
-/
#guard_msgs in
def heldTwo (xss : @* Array (@* Array Nat)) (i j : Nat) (hi : i < xss.size) (hj : j < xss.size) :
    Nat :=
  let a := xss[i]
  let b := xss[j]
  let k := b.size
  let ys := bumpRows xss
  ys.size + a.size + k

/--
error: `bump` needs `xs` to be unique, but it is an element of `xss`, and it may be the slot that was set to a value that is not unique
-/
#guard_msgs in
def flawedAlias (xss : @* Array (@* Array Nat)) (shared : Array Nat) (i j : Nat)
    (hi : i < xss.size) : Nat :=
  let xss := xss.set i shared
  if hj : j < xss.size then
    let row := xss[j]
    (bump row 0).size + shared.size
  else 0

/-! Found by generating random programs: two names for one slot, and a row kept across a swap. -/

/--
error: `bump` needs `xs` to be unique, but it may be the same element as another one of `xss`, known under a different index
-/
#guard_msgs in
def storedThenOne (xss : @* Array (@* Array Nat)) (i j : Nat) : Nat :=
  let xss := xss.set! i (Array.replicate (i + 8) 1)
  match xss[j]? with
  | none => 0
  | some r1 =>
    match xss[i]? with
    | none => 0
    | some r2 => (bump r1 0).size + r2.size + xss.size

/--
error: `bumpRows` needs `xss` to be unique, but an intermediate value still refers to an element of `xss`
---
error: `bump` needs `xs` to be unique, which here is an element of `xss`, but an intermediate value still refers to an element of `xss`
-/
#guard_msgs in
def heldAcrossSwap (xss : @* Array (@* Array Nat)) (i j : Nat) : Nat :=
  match xss[j]? with
  | none => 0
  | some r0 =>
    let xss := xss.swapIfInBounds i j
    (bumpRows xss).size + r0.size

/-! A field of an array element, kept while the array is handed on. -/

structure CounterP where
  buf : @* Array Nat
  n : Nat

@[noinline] def CounterP.bumpBuf (c : @* CounterP) : @* CounterP := { c with buf := bump c.buf 0 }
@[noinline] def bumpCs (cs : @* Array (@* CounterP)) : @* Array (@* CounterP) := cs.map (·.bumpBuf)

/--
error: `bumpCs` needs `cs` to be unique, but `buf` still refers to field `buf` of an intermediate value
---
error: `CounterP.bumpBuf` needs `c` to be unique, which here is an element of `cs`, but `buf` still refers to field `buf` of an intermediate value
-/
#guard_msgs in
def heldOne (cs : @* Array (@* CounterP)) (i : Nat) (hi : i < cs.size) : Nat :=
  let g := (cs[i]).buf
  let cs := bumpCs cs
  cs.size + g.size
