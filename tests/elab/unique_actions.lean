/-!
An action that makes a unique value, used several times in one function.

Used in `IO`, an action of `BaseIO` goes through a small function that lifts it. Of several uses
of the same action the compiler makes one such function, applies it to the action's arguments
once, and can hand the result to a join point as a parameter. The second use is then a call of a
variable. The check follows a partial application of a function the compiler made to where it is
applied, so the verdict does not turn on any of that: the source has no function value in it.

Every definition here runs with `compiler.unique.debug`: where the check accepts, no marker
prints; where it refuses, one does.
-/

set_option compiler.unique.debug true

@[noinline] def newBuf (n : Nat) : BaseIO (@* ByteArray) :=
  pure ((ByteArray.emptyWithCapacity n).push 0)

@[noinline] def setB (b : @* ByteArray) (i : Nat) (v : UInt8) : @* ByteArray :=
  b.set! i v

@[noinline] def letGo (b : @* ByteArray) : BaseIO Unit :=
  discard <| pure b.size

@[noinline] def told (holds : Bool) : IO Unit :=
  unless holds do IO.eprintln "no"

/-! Three buffers of one size after an early return. -/
#guard_msgs in
def three (args : List String) : IO Unit := do
  match args with
  | ["early"] => return
  | _ => pure ()
  let r ← newBuf 64
  told (r.get! 0 == 0 && r.size == 1)
  letGo (setB (← newBuf 64) 0 1)
  letGo (← newBuf 64)

#guard_msgs in
#eval three []

#guard_msgs in
#eval three ["early"]

/-! What made no difference to who holds the buffers makes none to the verdict. -/
#guard_msgs in
def threeWithoutTheMatch : IO Unit := do
  let r ← newBuf 64
  told (r.get! 0 == 0 && r.size == 1)
  letGo (setB (← newBuf 64) 0 1)
  letGo (← newBuf 64)

#guard_msgs in
def two (args : List String) : IO Unit := do
  match args with
  | ["early"] => return
  | _ => pure ()
  let r ← newBuf 64
  told (r.get! 0 == 0 && r.size == 1)
  letGo (setB (← newBuf 64) 0 1)

#guard_msgs in
def threeSizes (args : List String) : IO Unit := do
  match args with
  | ["early"] => return
  | _ => pure ()
  let r ← newBuf 64
  told (r.get! 0 == 0 && r.size == 1)
  letGo (setB (← newBuf 65) 0 1)
  letGo (← newBuf 66)

#guard_msgs in
def five (args : List String) : IO Unit := do
  match args with
  | ["early"] => return
  | _ => pure ()
  let a ← newBuf 64
  told (a.get! 0 == 0 && a.size == 1)
  let b ← newBuf 64
  told (b.get! 0 == 0 && b.size == 1)
  letGo (setB (← newBuf 64) 0 1)
  letGo (setB a 0 1)
  letGo (setB (← newBuf 64) 0 2)
  letGo (setB b 0 1)
  letGo (← newBuf 64)

#guard_msgs in
#eval five []

/-! The same lines with a buffer that is used twice: still refused, and the marker prints. -/
/--
error: `setB` needs `b` unique (`@*`), but in `threeHeld` the value passed may have another reference
-/
#guard_msgs in
def threeHeld (args : List String) : IO Unit := do
  match args with
  | ["early"] => return
  | _ => pure ()
  let r ← newBuf 64
  told (r.get! 0 == 0 && r.size == 1)
  let s ← newBuf 64
  letGo (setB s 0 1)
  told (s.size == 1)
  letGo (← newBuf 64)

/-- info: shared RC uniq:setB/b -/
#guard_msgs in
#eval threeHeld []

/-!
An action that gives back what it was given makes nothing new, however it is reached: the buffer
it closes over is held by the action as well.
-/
@[noinline] def same (b : ByteArray) : BaseIO ByteArray :=
  pure b

/--
error: `setB` needs `b` unique (`@*`), but in `threeOfOne` the value passed may have another reference
---
error: `letGo` needs `b` unique (`@*`), but in `threeOfOne` the value passed may have another reference

Note: `letGo` is named 2 times in this declaration, and the compiled code does not say which of them this is. The first is shown.
-/
#guard_msgs in
def threeOfOne (args : List String) : IO Unit := do
  match args with
  | ["early"] => return
  | _ => pure ()
  let held ← newBuf 64
  let r ← same held
  told (r.get! 0 == 0 && r.size == 1)
  letGo (setB (← same held) 0 1)
  letGo (← same held)

/-- info: shared RC uniq:setB/b -/
#guard_msgs in
#eval threeOfOne []

/-! The same with the action written out, so that what the compiler lifts returns its own argument. -/
/--
error: `setB` needs `b` unique (`@*`), but in `threeOfOneInline` the value passed may have another reference
-/
#guard_msgs in
def threeOfOneInline (args : List String) : IO Unit := do
  match args with
  | ["early"] => return
  | _ => pure ()
  let held ← newBuf 64
  let r ← (pure held : BaseIO ByteArray)
  told (r.get! 0 == 0 && r.size == 1)
  letGo (setB (← (pure held : BaseIO ByteArray)) 0 1)
  letGo (← (pure held : BaseIO ByteArray))

/-- info: shared RC uniq:setB/b -/
#guard_msgs in
#eval threeOfOneInline []
