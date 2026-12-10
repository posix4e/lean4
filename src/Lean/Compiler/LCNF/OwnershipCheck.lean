/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
import Lean.Compiler.LCNF.EmitC
import Lean.Compiler.LCNF.PhaseExt

/-!
# Ownership check after reference counting

The C emitter wipes and frees some handles without a run-time check (`collectSecretWipeMap`):
it trusts that each is held exactly once when it is dropped. This pass checks that on the code
as it stands after reference counting, which is the code the emitter sees. It follows every
path and counts who holds each such object: variables of the function, and a field of another
such object. It reports a handle that is used after it was freed or moved, freed twice, wiped
while something else still holds it, given away without being owned, or left neither returned,
passed on nor wiped at the end of a path.

It covers only the handles of the wipe map. Other values are not followed.
-/

namespace Lean.Compiler.LCNF

register_builtin_option compiler.ownership.check : Bool := {
  defValue := true
  descr := "after reference counting, check that every handle the emitter wipes without a run-time check is held exactly once when it is dropped"
}

register_builtin_option compiler.ownership.testFault : String := {
  defValue := ""
  descr := "(for tests of the ownership check) plant a fault in the code that is checked, never in the code that is compiled: `dropinc`, `dupdec` or `dropdec`"
}

namespace Ownership

structure Obj where
  name : Name
  /-- References that variables of this function hold. -/
  owners : Nat := 0
  /-- The object whose field holds a reference to this one, while that object lives. -/
  heldBy : Option Nat := none
  slot : Nat := 0
  /-- Kept alive by the caller (a borrowed parameter, or a part of one). Never freed here. -/
  borrowed : Bool := false
  /-- Held by something this pass does not follow (a field of an object that is not a handle). -/
  unknownHolder : Bool := false
  /-- Why it can no longer be used. -/
  gone : Option String := none
  deriving Inhabited

structure St where
  objOf : Std.HashMap FVarId Nat := {}
  objs : Array Obj := #[]
  jps : Std.HashMap FVarId (FunDecl .impure) := {}

structure Ctx where
  root : Name
  wipes : Std.HashMap FVarId SecretWipeInfo

structure Out where
  errors : Array String := #[]
  steps : Nat := 0

abbrev M := ReaderT Ctx <| StateT Out CompilerM

def err (msg : String) : M Unit := do
  let msg := s!"ownership: in `{(← read).root}`, {msg}"
  modify fun o => if o.errors.contains msg then o else { o with errors := o.errors.push msg }

def isHandle (x : FVarId) : M Bool := return (← read).wipes.contains x

def nameOf (x : FVarId) : M Name := do
  return (← getBinderName x)

def St.obj? (st : St) (x : FVarId) : Option (Nat × Obj) :=
  (st.objOf[x]?).map fun i => (i, st.objs[i]!)

def St.newObj (st : St) (x : FVarId) (o : Obj) : St :=
  { st with objOf := st.objOf.insert x st.objs.size, objs := st.objs.push o }

def St.set (st : St) (i : Nat) (o : Obj) : St := { st with objs := st.objs.set! i o }

/-- `x` is read. -/
def use (st : St) (x : FVarId) : M Unit := do
  if let some (_, o) := st.obj? x then
    if let some why := o.gone then err s!"`{← nameOf x}` is used after it was {why}"

/-- A reference that `x` owns is handed on: to a callee, into a field, or to the caller. -/
def consume (st : St) (x : FVarId) (to : String) (field : Option Nat := none) (slot : Nat := 0)
    (unknown : Bool := false) : M St := do
  let some (i, o) := st.obj? x | return st
  if let some why := o.gone then
    err s!"`{← nameOf x}` is {to} after it was {why}"; return st
  if o.owners == 0 then
    err s!"`{← nameOf x}` is {to}, but this function holds no reference of its own to it"
    return st
  let o := { o with owners := o.owners - 1 }
  let o := match field with
    | some p => { o with heldBy := some p, slot }
    | none => if unknown then { o with unknownHolder := true } else o
  let o := if o.owners == 0 && o.heldBy.isNone && !o.borrowed && !o.unknownHolder
    then { o with gone := some "moved" } else o
  return st.set i o

/-- `dec x` or `del x` on a handle: the emitter wipes and frees it without a check. -/
def drop (st : St) (x : FVarId) : M St := do
  let some (i, o) := st.obj? x | return st
  if let some why := o.gone then
    err s!"`{← nameOf x}` is freed after it was {why}"; return st
  if o.borrowed && o.owners == 0 then
    err s!"`{← nameOf x}` is freed, but it is only borrowed"; return st
  if o.owners == 0 then
    err s!"`{← nameOf x}` is freed, but this function holds no reference of its own to it"; return st
  if o.owners > 1 then
    err s!"`{← nameOf x}` is wiped and freed while another reference to it is held here"
  else if let some p := o.heldBy then
    err s!"`{← nameOf x}` is wiped and freed while a field of `{st.objs[p]!.name}` still holds it"
  let mut st := st.set i { o with owners := 0, gone := some "freed" }
  -- What it held is released: freed too if that was the last reference.
  for j in [0:st.objs.size] do
    let c := st.objs[j]!
    if c.heldBy == some i then
      let c := { c with heldBy := none }
      st := st.set j (if c.owners == 0 && c.gone.isNone then { c with gone := some "freed" } else c)
  return st

/-- At the end of a path nothing this function owns may be left over. -/
def finish (st : St) : M Unit := do
  for o in st.objs do
    if o.gone.isNone && !o.borrowed && !o.unknownHolder && o.heldBy.isNone && o.owners > 0 then
      err s!"`{o.name}` is neither returned, passed on nor wiped on some path"

def argHandles (args : Array (Arg .impure)) : M (Array (Nat × FVarId)) := do
  let mut out := #[]
  for h : i in [0:args.size] do
    if let .fvar x := args[i] then
      if ← isHandle x then out := out.push (i, x)
  return out

def bindResult (st : St) (x : FVarId) : M St := do
  if ← isHandle x then return st.newObj x { name := ← nameOf x, owners := 1 } else return st

def evalLet (st : St) (decl : LetDecl .impure) : M St := do
  let x := decl.fvarId
  match decl.value with
  | .oproj i y =>
    use st y
    unless ← isHandle x do return st
    match st.obj? y with
    | some (p, po) =>
      -- The same field read twice is the same object.
      for j in [0:st.objs.size] do
        let c := st.objs[j]!
        if c.heldBy == some p && c.slot == i then
          return { st with objOf := st.objOf.insert x j }
      return st.newObj x { name := ← nameOf x, heldBy := some p, slot := i, borrowed := po.borrowed }
    | none => return st.newObj x { name := ← nameOf x, unknownHolder := true }
  | .uproj _ y | .sproj _ _ y | .box _ y | .unbox y => use st y; return st
  | .ctor _ args =>
    let hs ← argHandles args
    let mut st ← bindResult st x
    let self := (st.obj? x).map (·.1)
    for (i, a) in hs do
      st ← consume st a "stored in a new value" (field := self) (slot := i) (unknown := self.isNone)
    return st
  | .fap f args =>
    let ps := ((← getImpureSignature? f).map (·.params)).getD #[]
    let mut st := st
    for (i, a) in ← argHandles args do
      if (ps[i]?.map (·.borrow)).getD false then use st a
      else st ← consume st a s!"passed to `{f}`"
    bindResult st x
  | .pap f args =>
    let mut st := st
    for (_, a) in ← argHandles args do st ← consume st a s!"captured by a closure of `{f}`" (unknown := true)
    return st
  | .fvar g args =>
    use st g
    let mut st := st
    for (_, a) in ← argHandles args do st ← consume st a "passed to a closure"
    bindResult st x
  | .reset _ y | .reuse y _ _ _ =>
    if ← isHandle y then err s!"`{← nameOf y}` is reset or reused, which this pass does not follow"
    return st
  | .isShared y => use st y; return st
  | .lit _ | .erased => return st

partial def go (st : St) (code : Code .impure) : M Unit := do
  modify fun o => { o with steps := o.steps + 1 }
  if (← get).steps > 200000 then
    if (← get).steps == 200001 then err "there are too many paths to follow"
    return
  match code with
  | .let decl k => go (← evalLet st decl) k
  | .jp decl k => go { st with jps := st.jps.insert decl.fvarId decl } k
  | .jmp j args =>
    let some decl := st.jps[j]? | return
    let mut st := st
    for h : i in [0:decl.params.size] do
      -- The reference moves from the argument to the parameter: same object, same count.
      if let some (.fvar a) := args[i]? then
        if let some o := st.objOf[a]? then st := { st with objOf := st.objOf.insert decl.params[i].fvarId o }
    go st decl.value
  | .cases cs =>
    use st cs.discr
    for alt in cs.alts do go st alt.getCode
  | .return x =>
    use st x
    let st ← if ← isHandle x then consume st x "returned" (unknown := true) else pure st
    finish st
  | .unreach _ => return
  | .inc x n _ _ k =>
    match st.obj? x with
    | some (i, o) =>
      if let some why := o.gone then err s!"`{← nameOf x}` gets a new reference after it was {why}"
      go (st.set i { o with owners := o.owners + n }) k
    | none => go st k
  | .dec x _ _ _ _ k | .del x k => go (← drop st x) k
  | .oset x i y k =>
    use st x
    let st ← match y with
      | .fvar a =>
        if ← isHandle a then
          let p := (st.obj? x).map (·.1)
          consume st a "stored in a field" (field := p) (slot := i) (unknown := p.isNone)
        else pure st
      | _ => pure st
    go st k
  | .uset x _ _ k | .sset x _ _ _ _ k | .setTag x _ k => use st x; go st k

/-- Check one declaration. Returns what is wrong with it, the number of handles, and the steps taken. -/
def checkDecl (d : Decl .impure) : CompilerM (Array String × Nat × Nat) := do
  let .code body := d.value | return (#[], 0, 0)
  let wipes ← collectSecretWipeMap d body
  if wipes.isEmpty then return (#[], 0, 0)
  let mut st : St := {}
  for p in d.params do
    if wipes.contains p.fvarId then
      st := st.newObj p.fvarId { name := p.binderName, owners := if p.borrow then 0 else 1, borrowed := p.borrow }
  let (_, out) ← (go st body).run { root := d.name, wipes } |>.run {}
  return (out.errors, wipes.size, out.steps)

/--
Test hook: a deliberate fault in the code being checked (never in the code that is compiled), so
that each rule can be shown to fire. `dropinc` removes the first `inc` of a handle, `dupdec` frees
the first freed handle twice, `dropdec` removes the first `dec` or `del` of a handle.
-/
partial def mutate (kind : String) (wipes : Std.HashMap FVarId SecretWipeInfo) (code : Code .impure) :
    StateT Bool CompilerM (Code .impure) := do
  let hit (x : FVarId) : StateT Bool CompilerM Bool := do
    if (← get) || !wipes.contains x then return false
    set true; return true
  match code with
  | .inc x _ _ _ k =>
    if kind == "dropinc" then
      if ← hit x then return k
    return code.updateCont! (← mutate kind wipes k)
  | .dec x _ _ _ _ k | .del x k =>
    if kind == "dropdec" then
      if ← hit x then return k
    if kind == "dupdec" then
      if ← hit x then return .del x code
    return code.updateCont! (← mutate kind wipes k)
  | .let _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k | .oset _ _ _ k =>
    return code.updateCont! (← mutate kind wipes k)
  | .jp decl k =>
    let decl ← decl.updateValue (← mutate kind wipes decl.value)
    return code.updateFun! decl (← mutate kind wipes k)
  | .cases cs =>
    let alts ← cs.alts.mapM fun alt => return alt.updateCode (← mutate kind wipes alt.getCode)
    return code.updateAlts! alts
  | .jmp .. | .return .. | .unreach .. => return code

end Ownership

/-- The ownership check as a pass at the end of the impure phase. -/
public def ownershipCheck : Pass where
  name := `ownershipCheck
  phase := .impure
  phaseOut := .impure
  run decls := do
    unless compiler.ownership.check.get (← getOptions) do return decls
    let kind := compiler.ownership.testFault.get (← getOptions)
    for d in decls do
      let d' ← match d.value with
        | .code body =>
          if kind.isEmpty then pure d else
            let wipes ← collectSecretWipeMap d body
            let (body', changed) ← (Ownership.mutate kind wipes body).run false
            pure (if changed then { d with value := .code body' } else d)
        | _ => pure d
      let (errs, _, _) ← Ownership.checkDecl d'
      for e in errs do logError e
    return decls

builtin_initialize
  registerTraceClass `Compiler.ownershipCheck (inherited := true)

end Lean.Compiler.LCNF
