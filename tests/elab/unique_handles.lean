/-!
Uniqueness annotations on a type the check cannot open.

A handle to something Lean does not own (memory a device reaches, a file, a lock) is an opaque
type whose values C makes. `@* Handle` says the handle is the only one, as `@* α` does for a type
variable: the mark stands for the value as a whole, and nothing is said of what is behind it.

The operations of the first part are `extern`, so it only compiles. The last part makes such a
value in Lean and runs it: the contract's run-time marker prints `shared RC` where the check
refused.
-/

opaque HandlePointed : NonemptyType
def Handle : Type := HandlePointed.type
instance : Nonempty Handle := HandlePointed.property

@[extern "lean_test_handle_new"]
opaque Handle.new (size : USize) : BaseIO (@* Handle)

@[extern "lean_test_handle_set"]
opaque Handle.set (h : @* Handle) (i : USize) (v : UInt8) : @* Handle

@[extern "lean_test_handle_get"]
opaque Handle.get (h : @& Handle) (i : USize) : UInt8

@[extern "lean_test_handle_free"]
opaque Handle.free (h : @* Handle) : BaseIO Unit

/-! Written, read and given back: each step has the only handle. -/
#guard_msgs in
def once : BaseIO UInt8 := do
  let h ← Handle.new 8
  let h := h.set 0 1
  let v := h.get 0
  Handle.free h
  return v

/-! Passed on by a function that asks for the only one. -/
#guard_msgs in
def passOn (h : @* Handle) : BaseIO Unit :=
  Handle.free (h.set 0 1)

/-! Read after it was given back. -/
/--
error: `Handle.free` needs `h` unique (`@*`), but in `usedAfter` the value passed may have another reference
-/
#guard_msgs in
def usedAfter : BaseIO UInt8 := do
  let h ← Handle.new 8
  Handle.free h
  return h.get 0

/-! Two writes through one handle. -/
/--
error: `Handle.set` needs `h` unique (`@*`), but in `writtenTwice` the value passed may have another reference

Note: `Handle.set` is named 2 times in this declaration, and the compiled code does not say which of them this is. The first is shown.
-/
#guard_msgs in
def writtenTwice : BaseIO Unit := do
  let h ← Handle.new 8
  let a := h.set 0 1
  let b := h.set 0 2
  Handle.free a
  Handle.free b

/-! Given back and kept. -/
/--
error: `Handle.free` needs `h` unique (`@*`), but in `keptAndFreed` the value passed may have another reference
-/
#guard_msgs in
def keptAndFreed : BaseIO Handle := do
  let h ← Handle.new 8
  Handle.free h
  return h

/-! A handle that came without the annotation is not known to be the only one. -/
/--
error: `Handle.free` needs `h` unique (`@*`), but in `notMine` the value passed may have another reference
-/
#guard_msgs in
def notMine (h : Handle) : BaseIO Unit :=
  Handle.free h

/-! Held in an array as well. -/
/--
error: `Handle.free` needs `h` unique (`@*`), but in `alsoInArray` the value passed may have another reference
-/
#guard_msgs in
def alsoInArray (hs : Array Handle) : BaseIO (Array Handle) := do
  let h ← Handle.new 8
  let hs := hs.push h
  Handle.free h
  return hs

/-! Inside a pair and inside an `Option`, as a part that is marked. -/
@[extern "lean_test_handle_split"]
opaque Handle.split (h : @* Handle) (n : USize) : @* Handle × @* Handle

@[extern "lean_test_handle_take"]
opaque Handle.take? (key : UInt64) : BaseIO (Option (@* Handle))

#guard_msgs in
def halves : BaseIO Unit := do
  let h ← Handle.new 8
  let (a, b) := h.split 4
  Handle.free (a.set 0 1)
  Handle.free b

/--
error: `Handle.split` needs `h` unique (`@*`), but in `wholeAfterSplit` the value passed may have another reference
-/
#guard_msgs in
def wholeAfterSplit : BaseIO Unit := do
  let h ← Handle.new 8
  let (a, b) := h.split 4
  Handle.free a
  Handle.free b
  Handle.free h

#guard_msgs in
def takenBack (key : UInt64) : BaseIO Unit := do
  match ← Handle.take? key with
  | some h => Handle.free (h.set 0 1)
  | none => pure ()

/-! A result declared `@*` is held to it. -/
/--
error: the result of `handedBack` is declared unique (`@*`), but in `handedBack` it may have another reference
-/
#guard_msgs in
def handedBack (h : Handle) : @* Handle :=
  h

/-! Reached through an inlined function. -/
@[inline] def freeVia (h : @* Handle) : BaseIO Unit :=
  Handle.free h

#guard_msgs in
def freedViaOnce : BaseIO Unit := do
  let h ← Handle.new 8
  freeVia h

/--
error: `freeVia` needs `h` unique (`@*`), but in `freedViaTwice` the value passed may have another reference

Note: `freeVia` is named 2 times in this declaration, and the compiled code does not say which of them this is. The first is shown.
---
error: `Handle.free` needs `h` unique (`@*`), but in `freedViaTwice` the value passed may have another reference
-/
#guard_msgs in
def freedViaTwice : BaseIO Unit := do
  let h ← Handle.new 8
  freeVia h
  freeVia h

/-! `@*?`: the only one if what was passed was. -/
@[extern "lean_test_handle_poke", unique_prim]
opaque Handle.poke (h : @*? Handle) (v : UInt8) : @*? Handle

#guard_msgs in
def pokedThenFreed : BaseIO Unit := do
  let h ← Handle.new 8
  Handle.free (h.poke 1)

/--
error: `Handle.free` needs `h` unique (`@*`), but in `pokedShared` the value passed may have another reference
-/
#guard_msgs in
def pokedShared (h : Handle) : BaseIO Unit :=
  Handle.free (h.poke 1)

/-! ## Inside a structure -/

/-! A field of an opaque type that is declared `@*` is unique when its structure is. -/
structure Port where
  handle : @* Handle
  sent : Nat

#guard_msgs in
def Port.send (p : @* Port) (v : UInt8) : @* Port :=
  { p with handle := p.handle.set 0 v, sent := p.sent + 1 }

/--
error: `Handle.set` needs `h` unique (`@*`), but in `Port.sendHeld` the value passed may have another reference
-/
#guard_msgs in
def Port.sendHeld (p : Port) (v : UInt8) : Port :=
  { p with handle := p.handle.set 0 v, sent := p.sent + 1 }

/-! A structure with one field is represented by that field, and a mark on it is the field's. -/
structure Lock where
  private mk ::
  private handle : Handle

@[extern "lean_test_lock_take"]
opaque Lock.take (l : @* Lock) : BaseIO Unit

#guard_msgs in
def takenOnce (l : @* Lock) : BaseIO Unit :=
  Lock.take l

/--
error: `Lock.take` needs `l` unique (`@*`), but in `takenTwice` the value passed may have another reference

Note: `Lock.take` is named 2 times in this declaration, and the compiled code does not say which of them this is. The first is shown. The value passed is `l`.
-/
#guard_msgs in
def takenTwice (l : @* Lock) : BaseIO Unit := do
  Lock.take l
  Lock.take l

/-! ## Other types that cannot be opened -/

/-! An opaque type that is a constant of its own, as the library's file handle is. -/
@[extern "lean_test_shut"]
opaque shut (file : @* IO.FS.Handle) : BaseIO Unit

#guard_msgs in
def shutOnce (file : @* IO.FS.Handle) : BaseIO Unit :=
  shut file

/--
error: `shut` needs `file` unique (`@*`), but in `shutTwice` the value passed may have another reference

Note: `shut` is named 2 times in this declaration, and the compiled code does not say which of them this is. The first is shown. The value passed is `file`.
-/
#guard_msgs in
def shutTwice (file : @* IO.FS.Handle) : BaseIO Unit := do
  shut file
  shut file

/-! A function is never known to be the only reference to itself, so the mark refuses every caller. -/
@[noinline] def callOnce (f : @* (Nat → Nat)) : Nat :=
  f 1

/--
error: `callOnce` needs `f` unique (`@*`), but in `callsIt` the value passed may have another reference
-/
#guard_msgs in
def callsIt (n : Nat) : Nat :=
  callOnce (· + n)

/-! ## A value of an opaque type made in Lean, to run

`Box` is a byte array behind an opaque type, which only `unsafe` code can say. -/

set_option compiler.unique.debug true

opaque BoxPointed : NonemptyType
def Box : Type := BoxPointed.type
instance : Nonempty Box := BoxPointed.property

@[noinline] unsafe def Box.new (n : Nat) : @* Box :=
  unsafeCast ((ByteArray.emptyWithCapacity n).push 0)

@[noinline] unsafe def Box.put (b : @* Box) (v : UInt8) : @* Box :=
  unsafeCast ((unsafeCast b : ByteArray).push v)

@[noinline] unsafe def Box.size (b : @& Box) : Nat :=
  (unsafeCast b : ByteArray).size

#guard_msgs in
unsafe def putOnce (n : Nat) : Nat :=
  ((Box.new n).put 1).size

/-- info: 2 -/
#guard_msgs in
#eval putOnce 4

/--
error: `Box.put` needs `b` unique (`@*`), but in `putTwice` the value passed may have another reference

Note: `Box.put` is named 2 times in this declaration, and the compiled code does not say which of them this is. The first is shown. The value passed is `b`.
-/
#guard_msgs in
unsafe def putTwice (n : Nat) : Nat × Nat :=
  let b := Box.new n
  ((b.put 1).size, (b.put 2).size)

/--
info: shared RC uniq:Box.put/b
---
info: (2, 2)
-/
#guard_msgs in
#eval putTwice 4
