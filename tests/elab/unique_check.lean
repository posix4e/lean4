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
