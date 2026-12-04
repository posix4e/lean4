/-!
Uniqueness errors are placed on the call or binder they are about, and `claim%` marks a place
where the proof stops and a run-time test takes over.
-/

@[noinline] def mk (n : Nat) : Array Nat := Array.replicate n 7
@[noinline] def bumpCall (xs : @* Array Nat) (i : Nat) : @* Array Nat := xs.set! i 0

/--
@ +4:24...38
error: `bumpCall` needs `xs` to be unique, but `a` is used again afterwards, so a second reference to it is kept
-/
#guard_msgs (positions := true) in
def kept (n : Nat) : Nat :=
  let a := mk n
  let b := mk (n + 1)
  (bumpCall b 0).size + (bumpCall a 0).size + a.size

/--
@ +1:10...12
error: `bumpCall` needs `xs` to be unique, and here that depends on `zs`, which is not marked `@*`
-/
#guard_msgs (positions := true) in
def leak (zs : Array Nat) : @* Array Nat :=
  bumpCall zs 0

structure Table where
  run : Array Nat → Array Nat
  rows : Array Nat

-- A value out of a structure that also holds a function cannot be followed; a claim says so.
#guard_msgs in
def Table.step (t : Table) : @* Array Nat :=
  bumpCall (claim% "the table's rows" t.rows) 0

/--
info: shared RC claim:the table's rows
shared RC uniq:bumpCall/xs
---
info: 3
-/
#guard_msgs in
#eval let t : Table := { run := id, rows := mk 3 }; (t.step.size + t.rows.size) / 2
