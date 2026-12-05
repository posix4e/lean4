/-!
Uniqueness annotations: `@* T` on parameters, results, structure fields and type arguments.

Each rejected definition is followed by a run with `compiler.unique.debug`, where the contract's
run-time marker prints `shared RC`: the evidence that the rejection was right. Accepted
definitions run without a marker printing.
-/

set_option compiler.unique.debug true

@[noinline] def put (b : @* ByteArray) (x : UInt8) : @* ByteArray :=
  b.push x

/-! A fresh allocation is unique. -/
@[noinline] def mkB (n : Nat) : @* ByteArray :=
  (ByteArray.emptyWithCapacity n).push 0

/-! Each branch may consume the value once, and reading the size only borrows. -/
def branch (b : @* ByteArray) : @* ByteArray :=
  if b.size > 3 then put b 1 else b

/-- info: 5 -/
#guard_msgs in
#eval (branch ((mkB 3).push 1 |>.push 2 |>.push 3)).size

/-! Used again after it was handed over. -/
/--
error: `put` needs `b` unique (`@*`), but in `twice` the value passed may have another reference
-/
#guard_msgs in
def twice (b : @* ByteArray) : ByteArray × ByteArray :=
  (put b 1, put b 2)

/--
info: shared RC uniq:put/b
---
info: 2
-/
#guard_msgs in
#eval (twice (mkB 3)).1.size

/-! A parameter without the annotation is not known to be unique. -/
/--
error: `put` needs `b` unique (`@*`), but in `notMine` the value passed may have another reference
-/
#guard_msgs in
def notMine (b : ByteArray) : @* ByteArray :=
  put b 1

/-! A constant is created once and shared. -/
/--
error: `shared` is a constant, which is created once and shared, so its result cannot be `@*`
-/
#guard_msgs in
def shared : @* ByteArray :=
  ByteArray.emptyWithCapacity 8

/-! ## Structure fields -/

structure Dec where
  buf : @* ByteArray
  pos : Nat

@[noinline] def Dec.step (d : @* Dec) (x : UInt8) : @* Dec :=
  { d with buf := put d.buf x, pos := d.pos + 1 }

@[noinline] def mkD (n : Nat) : @* Dec :=
  { buf := mkB n, pos := 0 }

/-- info: 2 -/
#guard_msgs in
#eval (Dec.step (mkD 3) 1).buf.size

/--
error: `put` needs `b` unique (`@*`), but in `Dec.bad` the value passed may have another reference
-/
#guard_msgs in
def Dec.bad (d : @* Dec) (x : UInt8) : @* Dec :=
  { d with buf := put d.buf x, pos := (put d.buf x).size }

/--
info: shared RC uniq:put/b
---
info: 2
-/
#guard_msgs in
#eval (Dec.bad (mkD 3) 1).pos

/-! ## Loops -/

def fill (d : @* Dec) (xs : Array UInt8) : @* Dec := Id.run do
  let mut d := d
  for x in xs do
    d := d.step x
  return d

/-- info: 4 -/
#guard_msgs in
#eval (fill (mkD 3) #[1, 2, 3]).buf.size

/-! An early `return` puts the state in two places of one value; only one of them is live. -/
def fillEarly (d : @* Dec) (xs : Array UInt8) : @* Dec := Id.run do
  let mut d := d
  for x in xs do
    if x == 0 then return d
    d := d.step x
  return d

/-- info: 3 -/
#guard_msgs in
#eval (fillEarly (mkD 3) #[1, 2, 0, 3]).buf.size

/--
error: `Dec.step` needs `d` unique (`@*`), but in `fillKeep` the value passed may have another reference
-/
#guard_msgs in
def fillKeep (d : @* Dec) (xs : Array UInt8) : @* Dec := Id.run do
  let mut d := d
  let mut keep := #[]
  for x in xs do
    keep := keep.push d
    d := d.step x
  return d

/--
info: shared RC uniq:Dec.step/d
shared RC uniq:put/b
---
info: 2
-/
#guard_msgs in
#eval (fillKeep (mkD 3) #[1]).buf.size

/-! ## Two allocations stay two values -/

def pair (n : Nat) : (@* ByteArray) × (@* ByteArray) :=
  (ByteArray.emptyWithCapacity n, ByteArray.emptyWithCapacity n)

/-- info: 2 -/
#guard_msgs in
#eval let p := pair 4; (put p.1 1).size + (put p.2 1).size

/--
error: the result of `pairSame` is declared unique (`@*`), but in `pairSame` it may have another reference
-/
#guard_msgs in
def pairSame (n : Nat) : (@* ByteArray) × (@* ByteArray) :=
  let b := ByteArray.emptyWithCapacity n
  (b, b)

/-! Allocations that depend on nothing are not hoisted into constants when the check relied on them. -/
def both : (@* ByteArray) × (@* ByteArray) → Nat
  | (a, b) => (put a 1).size + (put b 1).size

def useBoth (_ : Unit) : Nat :=
  both (ByteArray.emptyWithCapacity 8, ByteArray.emptyWithCapacity 8)

/-- info: 2 -/
#guard_msgs in
#eval useBoth ()

/-- info: 2 -/
#guard_msgs in
#eval useBoth ()

/-! ## Array elements -/

@[noinline] def mkRows (n : Nat) : @* Array (@* ByteArray) :=
  (Array.emptyWithCapacity n).push (mkB n) |>.push (mkB n)

/-! `Array.modify` takes the element out before it calls the function. -/
def modifyAt (xs : @* Array (@* ByteArray)) (i : Nat) : @* Array (@* ByteArray) :=
  xs.modify i (put · 7)

/-- info: 2 -/
#guard_msgs in
#eval (modifyAt (mkRows 2) 1).size

/-! Reading an element and dropping the array leaves one reference. -/
def readAt (xs : @* Array (@* ByteArray)) (i : Nat) (h : i < xs.size) : @* ByteArray :=
  put xs[i] 7

/-- info: 2 -/
#guard_msgs in
#eval (readAt (mkRows 2) 1 (by decide)).size

/-! Reading an element while the array is still in use does not. -/
/--
error: `put` needs `b` unique (`@*`), but in `readKeep` the value passed may have another reference
-/
#guard_msgs in
def readKeep (xs : @* Array (@* ByteArray)) (i : Nat) (h : i < xs.size) : Nat :=
  (put xs[i] 7).size + xs.size

/--
info: shared RC uniq:put/b
---
info: 4
-/
#guard_msgs in
#eval readKeep (mkRows 2) 1 (by decide)

/-! One value pushed twice is two references to it. -/
/--
error: the result of `sameRow` is declared unique (`@*`), but in `sameRow` it may have another reference
-/
#guard_msgs in
def sameRow (n : Nat) : @* Array (@* ByteArray) :=
  let b := mkB n
  (Array.emptyWithCapacity n).push b |>.push b

/--
info: shared RC uniq:put/b
---
info: 2
-/
#guard_msgs in
#eval (modifyAt (sameRow 2) 1).size

/-!
A read that panics when out of range returns the type's default value then, which is a shared
constant. So it never yields a unique element, even when the array is dropped.
-/
/--
error: `put` needs `b` unique (`@*`), but in `readBang` the value passed may have another reference
-/
#guard_msgs in
def readBang (xs : @* Array (@* ByteArray)) (i : Nat) : @* ByteArray :=
  put xs[i]! 7

/-! The same with the fallback written out: one branch returns a value the caller still has. -/
/--
error: `put` needs `b` unique (`@*`), but in `readOr` the value passed may have another reference
-/
#guard_msgs in
def readOr (xs : @* Array (@* ByteArray)) (i : Nat) (d : ByteArray) : Nat :=
  (put (xs.getD i d) 7).size + d.size

/--
info: shared RC uniq:put/b
---
info: 3
-/
#guard_msgs in
#eval readOr (mkRows 2) 5 (mkB 1)

/-! A `@&` parameter is lent: the caller's value is as unique afterwards as before. -/
@[noinline] def total (xs : @& Array (@* ByteArray)) : Nat :=
  xs.foldl (· + ·.size) 0

def lendThenUse (xs : @* Array (@* ByteArray)) (h : 0 < xs.size) : @* ByteArray :=
  let n := total xs
  put xs[0] n.toUInt8

/-- info: 2 -/
#guard_msgs in
#eval (lendThenUse (mkRows 2) (by decide)).size

/-! What was lent cannot be handed on as unique. -/
/--
error: `put` needs `b` unique (`@*`), but in `keepLent` the value passed may have another reference
-/
#guard_msgs in
@[noinline] def keepLent (b : @& ByteArray) : ByteArray :=
  put b 1

/--
info: shared RC uniq:put/b
---
info: 2
-/
#guard_msgs in
#eval (keepLent (mkB 3)).size

/-!
`Array.map` takes each element out of its slot before the function sees it. That has to survive
inlining the function, which would otherwise let the slot's overwrite drift past the use.
-/
@[inline] def putI (b : @* ByteArray) : @* ByteArray :=
  b.push 1

def mapRows (xs : @* Array (@* ByteArray)) : @* Array (@* ByteArray) :=
  xs.map putI

/-- info: 2 -/
#guard_msgs in
#eval (modifyAt (mapRows (mkRows 2)) 1).size

/-!
An `@[inline]` function has no compiled form of its own, so its contract is checked where its body
ends up. The definition below is wrong and is reported at its use.
-/
@[inline] def wrongI (b : ByteArray) : @* ByteArray :=
  b

/--
error: the result of `wrongI` is declared unique (`@*`), but in `useWrongI` it may have another reference
---
error: `put` needs `b` unique (`@*`), but in `useWrongI` the value passed may have another reference
-/
#guard_msgs in
def useWrongI (b : ByteArray) : Nat :=
  (put (wrongI b) 1).size + b.size

/--
info: shared RC uniq:wrongI/result
shared RC uniq:put/b
---
info: 3
-/
#guard_msgs in
#eval useWrongI (mkB 0)

/-!
Nothing is inferred across a declaration: the result of a function that does not say `@*` is not
unique, whatever its body does. (No marker fires here; the rejection is by rule.)
-/
@[noinline] def idB (b : ByteArray) : ByteArray :=
  b

/--
error: `put` needs `b` unique (`@*`), but in `viaId` the value passed may have another reference
-/
#guard_msgs in
def viaId (n : Nat) : ByteArray :=
  put (idB (mkB n)) 1

/-!
A closure made for one function and reused by the compiler for another, identical one is checked
in both.
-/
@[noinline] def apply1 (k : UInt8 → ByteArray) (v : UInt8) : ByteArray :=
  k v

/--
error: `put` needs `b` unique (`@*`), but in `capA` the value passed may have another reference
-/
#guard_msgs in
def capA (b : ByteArray) (v : UInt8) : ByteArray × ByteArray :=
  (apply1 (fun v => put b v) v, b)

/--
error: `put` needs `b` unique (`@*`), but in `capB` the value passed may have another reference
-/
#guard_msgs in
def capB (b : ByteArray) (v : UInt8) : ByteArray × ByteArray :=
  (apply1 (fun v => put b v) v, b)

/--
info: shared RC uniq:put/b
---
info: 2
-/
#guard_msgs in
#eval (capB (mkB 0) 0).1.size

/-!
A loop specialised for one function is reused by the compiler for the next. Its saved code has its
variables renumbered, so two such bodies read side by side must not be confused.
-/
@[inline] def putAll (xs : @* Array (@* ByteArray)) : @* Array (@* ByteArray) :=
  xs.map putI

@[noinline] def mapOnce (n : Nat) : Nat :=
  (putAll (mkRows n)).size

@[noinline] def mapAfterModify (n i : Nat) : Nat :=
  let xs := (mkRows n).modify i putI
  let xs := xs.modify (i + 1) putI
  (putAll xs).size

/-- info: 2 -/
#guard_msgs in
#eval mapAfterModify 2 0

/-!
The last read of an array is what lets it be released. With the array gone, the row read out of
it is the only reference left, so `Row.take` gets a unique row. `floatLetIn` must not move that
read below the marker of the inlined `Row.take`.
-/
structure Row where
  buf : @* ByteArray
  tag : Nat

@[inline] def Row.take (r : @* Row) : @* ByteArray :=
  r.buf

@[noinline] def mkRowsR (n : Nat) : @* Array (@* Row) :=
  ((Array.emptyWithCapacity 2).push { buf := mkB n, tag := 0 }).push { buf := mkB n, tag := 1 }

def lastReadThenTake (xs : @* Array (@* Row)) (i : Nat) : Nat :=
  match xs[i]? with
  | none => 0
  | some r =>
    let xs := xs.pop
    xs.size + (put r.take 1).size

/-- info: 3 -/
#guard_msgs in
#eval lastReadThenTake (mkRowsR 2) 0
