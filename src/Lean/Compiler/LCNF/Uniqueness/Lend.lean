/-
Copyright (c) 2026 Alex Newman. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Alex Newman
-/
module

prelude
public import Lean.Compiler.LCNF.CompilerM
public import Lean.Compiler.LCNF.Uniqueness.Contract
import Lean.Compiler.ExternAttr
import Init.While

/-!
# Which parameters a function only looks at

For each parameter of each compiled function: does the function keep a reference to the argument,
or to a tracked part of it, once it has returned? A parameter that is not kept can be lent: the
caller's value is exactly as unique after the call as before.

The answer is one bit per parameter, stored like a signature. It is the only inferred fact about
a function that other declarations use.
-/

public section

namespace Lean.Compiler.LCNF.Uniqueness

/-- For each parameter, whether the function keeps nothing of it. -/
builtin_initialize lendExt : MapDeclarationExtension (Array Bool) ←
  mkMapDeclarationExtension (asyncMode := .sync)

def getLends? (declName : Name) : CoreM (Option (Array Bool)) :=
  return lendExt.find? (← getEnv) declName

/-- Whether binder `i` of a declared type is written `@&`. -/
private def borrowedBinder : Expr → Nat → Bool
  | .forallE _ d _ _, 0 => (annotation? `borrowed d).isSome
  | .forallE _ _ b _, i + 1 => borrowedBinder b i
  | .mdata _ e, i => borrowedBinder e i
  | _, _ => false

/--
Whether parameter `i` of `declName` keeps nothing. `assumed` holds the current guess for
declarations whose answer is being computed.
-/
def lendsAt (assumed : NameMap (Array Bool)) (declName : Name) (i : Nat) : CoreM Bool := do
  if let some bits := assumed.find? declName then
    return bits[i]?.getD false
  if let some c ← trustedContract? declName then
    return c.borrowed[i]?.getD false
  let env ← getEnv
  if isExtern env declName then
    -- An `extern` that takes a borrowed argument is trusted not to keep it. It may still hand a
    -- part of it back, so this holds only where the result cannot refer to anything. It has no
    -- code to read, so nothing recorded for it says more.
    let some info := env.find? declName | return false
    unless isScalarResult info.type do return false
    return borrowedBinder info.type i
  if let some bits ← getLends? declName then
    return bits[i]?.getD false
  return false

namespace Lend

structure State where
  /-- Variables that are a parameter or a tracked part of one, with the parameter's index. -/
  derived : FVarIdMap Nat := {}
  kept : Array Bool
  /-- Whether constructor allocations are followed too, each with an index after the parameters'. -/
  allocs : Bool := false
  /-- Values built from literals alone, which `extractClosed` turns into constants. -/
  closed : FVarIdSet := {}

abbrev M := ReaderT (NameMap (Array Bool)) <| StateRefT State CompilerM

private def keep (fvarId : FVarId) : M Unit := do
  if let some p := (← get).derived.get? fvarId then
    modify fun s => { s with kept := s.kept.set! p true }

private def keepArg (arg : Arg .pure) : M Unit := do
  if let .fvar fvarId := arg then keep fvarId

/-- `fvarId`, of type `type`, may be or hold a part of `parent`. A scalar holds nothing. -/
private def derive (fvarId : FVarId) (type : Expr) (parent : FVarId) : M Unit := do
  if isScalarType type then return
  if let some p := (← get).derived.get? parent then
    modify fun s => { s with derived := s.derived.insert fvarId p }

private def trackAlloc (decl : LetDecl .pure) (ctor : ConstructorVal) (args : Array (Arg .pure)) :
    M Unit := do
  let s ← get
  let closed := args.all fun
    | .fvar fvarId => s.closed.contains fvarId
    | _ => true
  if closed then
    set { s with closed := s.closed.insert decl.fvarId }
  else if ctor.numFields > 0 && !isScalarType decl.type then
    set { s with derived := s.derived.insert decl.fvarId s.kept.size, kept := s.kept.push false }

private def visitLet (decl : LetDecl .pure) : M Unit := do
  match decl.value with
  | .const declName _ args =>
    if let some (.ctorInfo ctor) := (← getEnv).find? declName then
      args.forM keepArg
      if (← get).allocs then trackAlloc decl ctor args
    else if let some c ← trustedContract? declName then
      for h : i in *...args.size do
        let .fvar fvarId := args[i] | continue
        let ts := c.params[i]?.getD .plain
        if c.result.hasTVar && ts.hasTVar then
          -- The result may be, or hold, a part of this argument.
          derive decl.fvarId decl.type fvarId
        else if (← get).derived.contains fvarId then
          unless c.borrowed[i]?.getD false do keep fvarId
    else
      for h : i in *...args.size do
        if let .fvar fvarId := args[i] then
          if (← get).derived.contains fvarId then
            unless (← lendsAt (← read) declName i) do keep fvarId
  | .fvar _ args => args.forM keepArg
  | .proj _ _ fvarId => derive decl.fvarId decl.type fvarId
  | .lit _ => modify fun s => { s with closed := s.closed.insert decl.fvarId }
  | .erased => return ()

private partial def visit (code : Code .pure) : M Unit := do
  match code with
  | .let decl k => visitLet decl; visit k
  | .fun decl k =>
    -- A local function may capture anything in scope.
    modify fun s => { s with kept := s.kept.map fun _ => true }
    visit decl.value; visit k
  | .jp decl k => visit decl.value; visit k
  | .jmp _ args => args.forM keepArg
  | .return fvarId => keep fvarId
  | .unreach _ => return ()
  | .cases c =>
    let layout? ← getLayout? c.typeName
    for alt in c.alts do
      match alt with
      | .alt ctorName params k =>
        let fields? := layout?.bind (·.fields? ctorName)
        for h : j in *...params.size do
          let tracked := match fields? with
            | some fields => !(fields[j]? matches some .untracked)
            | none => true
          if tracked then derive params[j].fvarId params[j].type c.discr
        visit k
      | .default k => visit k

def analyse (decl : Decl .pure) (assumed : NameMap (Array Bool)) : CompilerM (Array Bool) := do
  let .code code := decl.value | return decl.params.map fun _ => false
  let derived := decl.params.size.fold (init := ({} : FVarIdMap Nat)) fun i _ m =>
    m.insert decl.params[i].fvarId i
  let (_, s) ← (visit code).run assumed |>.run { derived, kept := decl.params.map fun _ => false }
  return s.kept.map (!·)

/--
The constructor allocations of `decl` that are not constants, and how many of them the function
neither returns, nor stores, nor passes to anything that keeps them.
-/
def allocStats (decl : Decl .pure) : CompilerM (Nat × Nat) := do
  let .code code := decl.value | return (0, 0)
  let n := decl.params.size
  let derived := n.fold (init := ({} : FVarIdMap Nat)) fun i _ m => m.insert decl.params[i].fvarId i
  let (_, s) ← (visit code).run {} |>.run { derived, kept := decl.params.map fun _ => false, allocs := true }
  let sites := s.kept.extract n s.kept.size
  return (sites.size, (sites.filter (!·)).size)

end Lend

/-- Compute and record the bits for a group of declarations that may call each other. -/
def computeLends (decls : Array (Decl .pure)) : CompilerM Unit := do
  -- Start from "keeps nothing" and withdraw it until nothing changes.
  let mut assumed : NameMap (Array Bool) := {}
  for decl in decls do
    assumed := assumed.insert decl.name (decl.params.map fun _ => true)
  let mut changed := true
  while changed do
    changed := false
    for decl in decls do
      let bits ← Lend.analyse decl assumed
      if assumed.find? decl.name != some bits then
        assumed := assumed.insert decl.name bits
        changed := true
  for decl in decls do
    unless decl.value matches .code .. do continue
    if let some bits := assumed.find? decl.name then
      unless (lendExt.find? (← getEnv) decl.name).isSome do
        modifyEnv (lendExt.insert · decl.name bits)

end Lean.Compiler.LCNF.Uniqueness
