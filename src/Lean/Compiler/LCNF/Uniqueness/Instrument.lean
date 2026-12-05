/-
Copyright (c) 2026 Alex Newman. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Alex Newman
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
public import Lean.Compiler.LCNF.Uniqueness.Check
import Lean.Compiler.LCNF.InferType
import Lean.Compiler.LCNF.ElimDead

/-!
# Contracts become markers

Inlining and specialisation move a function's body into other functions, so "check the contract
at the call" has no stable place to happen. Before any optimisation each `@*` binder therefore
gets a marker that travels with the code:

    let xs := dbgTraceIfShared "uniq:f/xs" xs₀     -- parameter, at entry
    let r  := dbgTraceIfShared "uniq:f/result" r₀  -- result, at each return

The check reads a marker as "this value must be unique here". Once the check has run the markers
are removed, unless `compiler.unique.debug` is set: then they stay, and `dbgTraceIfShared` reports
at run time any value the check wrongly took to be unique.
-/

public section

namespace Lean.Compiler.LCNF.Uniqueness

register_builtin_option compiler.unique.debug : Bool := {
  defValue := false
  descr := "(compiler) keep the run-time markers of `@*` contracts, so that a value wrongly taken to be unique is reported as `shared RC uniq:<declaration>/<binder>`"
}

private def typeLevel (type : Expr) : CompilerM Level := do
  match (← InferType.Pure.getLevel? type |>.run {}) with
  | some u => return u.dec.getD .zero
  | none => return .zero

private def mkMarkerValue (tag : String) (y : FVarId) (type : Expr) :
    CompilerM (LetDecl .pure × LetValue .pure) := do
  let str ← mkAuxLetDecl (.lit (.str tag))
  let u ← typeLevel type
  return (str, .const ``dbgTraceIfShared [u] #[.type type, .fvar str.fvarId, .fvar y])

/-- Wrap every `return` of the function itself, not of a local function, in the result marker. -/
private partial def markReturns (tag : String) (code : Code .pure) : CompilerM (Code .pure) := do
  match code with
  | .let decl k => return code.updateLet! decl (← markReturns tag k)
  | .fun decl k => return code.updateFun! decl (← markReturns tag k)
  | .jp decl k =>
    let decl ← decl.updateValue (← markReturns tag decl.value)
    return code.updateFun! decl (← markReturns tag k)
  | .cases c =>
    let alts ← c.alts.mapM fun alt => return alt.updateCode (← markReturns tag alt.getCode)
    return code.updateAlts! alts
  | .return fvarId =>
    let type ← getType fvarId
    let (str, value) ← mkMarkerValue tag fvarId type
    let r ← mkLetDecl (← mkFreshBinderName `_r) type value
    return .let str (.let r (.return r.fvarId))
  | .jmp .. | .unreach .. => return code

/-- `fun p => body` becomes `fun p₀ => let p := dbgTraceIfShared tag p₀; body`. -/
private def markParam (tag : String) (p : Param .pure) (body : Code .pure) :
    CompilerM (Param .pure × Code .pure) := do
  let p₀ ← mkParam p.binderName p.type (borrow := false)
  let (str, value) ← mkMarkerValue tag p₀.fvarId p.type
  let decl : LetDecl .pure := { fvarId := p.fvarId, binderName := p.binderName, type := p.type, value }
  modifyLCtx fun lctx => (lctx.eraseParam p).addLetDecl decl
  return (p₀, .let str (.let decl body))

def instrumentDecl (decl : Decl .pure) : CompilerM (Decl .pure) := do
  let .code body := decl.value | return decl
  let some info := (← getEnv).find? decl.name | return decl
  unless (← mentionsMarkDeep info.type) do return decl
  let some contract ← getContract? decl.name | return decl
  if contract.result.mark == .hard && decl.params.isEmpty then
    logError m!"`{.ofConstName decl.name}` is a constant, which is created once and shared, so its result cannot be `@*`"
    return decl
  unless contract.params.size == decl.params.size do return decl
  let mut body := body
  if contract.result.mark == .hard then
    body ← markReturns (resultTag decl.name) body
  let mut params := decl.params
  for i in *...params.size do
    if contract.params[i]!.mark == .hard then
      let tag := paramTag decl.name (binderLabel contract.binderNames[i]! i)
      let (p₀, body') ← markParam tag params[i]! body
      params := params.set! i p₀
      body := body'
  return { decl with params, value := .code body }

def instrument : Pass :=
  .mkPerDeclaration `uniqueInstrument .base instrumentDecl

/-! ## Removing the markers -/

private structure StripState where
  strs : FVarIdMap String := {}
  subst : FVarSubst .pure := {}

private partial def stripCode (code : Code .pure) : StateRefT StripState CompilerM (Code .pure) := do
  match code with
  | .let decl k =>
    if let .lit (.str s) := decl.value then
      modify fun st => { st with strs := st.strs.insert decl.fvarId s }
    if let .const ``dbgTraceIfShared _ #[_, .fvar tagVar, .fvar y] := decl.value then
      if let some tag := (← get).strs.get? tagVar then
        if tag.startsWith "uniq:" || tag.startsWith "claim:" then
          eraseLetDecl decl
          modify fun st =>
            let y' : Arg .pure := (st.subst[y]?).getD (.fvar y)
            { st with subst := st.subst.insert decl.fvarId y' }
          return ← stripCode k
    return code.updateLet! decl (← stripCode k)
  | .fun decl k =>
    let decl ← decl.updateValue (← stripCode decl.value)
    return code.updateFun! decl (← stripCode k)
  | .jp decl k =>
    let decl ← decl.updateValue (← stripCode decl.value)
    return code.updateFun! decl (← stripCode k)
  | .cases c =>
    let alts ← c.alts.mapM fun alt => return alt.updateCode (← stripCode alt.getCode)
    return code.updateAlts! alts
  | .return _ | .jmp .. | .unreach .. => return code

/--
The join points of the form `jp j y := return y` that every jump reaches with a variable. A
result marker shared by several returns leaves one behind when it is removed.
-/
private partial def returnJps (code : Code .pure) (acc : Std.HashSet FVarId × Std.HashSet FVarId) :
    Std.HashSet FVarId × Std.HashSet FVarId :=
  match code with
  | .let _ k => returnJps k acc
  | .fun decl k => returnJps k (returnJps decl.value acc)
  | .jp decl k =>
    let acc := returnJps decl.value acc
    let acc := match decl.params, decl.value with
      | #[p], .return x => if x == p.fvarId then (acc.1.insert decl.fvarId, acc.2) else acc
      | _, _ => acc
    returnJps k acc
  | .cases c => c.alts.foldl (init := acc) fun acc alt => returnJps alt.getCode acc
  | .jmp _ #[.fvar _] => acc
  | .jmp j _ => (acc.1, acc.2.insert j)
  | .return _ | .unreach _ => acc

/--
Turn jumps to such join points back into returns. Otherwise a call that was a tail call before
the function got its `@*` result is not one after, and a loop becomes a recursion.
-/
private partial def inlineReturnJps (jps : Std.HashSet FVarId) (code : Code .pure) :
    CompilerM (Code .pure) := do
  match code with
  | .let decl k => return code.updateLet! decl (← inlineReturnJps jps k)
  | .fun decl k =>
    let decl ← decl.updateValue (← inlineReturnJps jps decl.value)
    return code.updateFun! decl (← inlineReturnJps jps k)
  | .jp decl k =>
    if jps.contains decl.fvarId then
      eraseFunDecl decl
      inlineReturnJps jps k
    else
      let decl ← decl.updateValue (← inlineReturnJps jps decl.value)
      return code.updateFun! decl (← inlineReturnJps jps k)
  | .cases c =>
    let alts ← c.alts.mapM fun alt => return alt.updateCode (← inlineReturnJps jps alt.getCode)
    return code.updateAlts! alts
  | .jmp j #[.fvar x] => if jps.contains j then return .return x else return code
  | .jmp .. | .return _ | .unreach _ => return code

/-- Remove contract markers and claims; they have been checked and cost a call each. -/
def stripMarkers (decl : Decl .pure) : CompilerM (Decl .pure) := do
  let .code code := decl.value | return decl
  let (code, st) ← (stripCode code).run {}
  if st.subst.isEmpty then return decl
  let code ← replaceFVars code st.subst (translator := false)
  -- The tag strings have to be gone before a join point shows as a bare `return`.
  let decl ← Decl.elimDeadVars { decl with value := .code code }
  let .code code := decl.value | return decl
  let (found, bad) := returnJps code ({}, {})
  let jps := bad.fold (init := found) fun acc j => acc.erase j
  if jps.isEmpty then return decl
  return { decl with value := .code (← inlineReturnJps jps code) }

/-- The check, and what follows from it, for one batch at the end of the mono phase. -/
def checkAndStrip (sccs : Array (Array (Decl .pure))) : CompilerM (Array (Array (Decl .pure))) := do
  checkBatch sccs
  if compiler.unique.debug.get (← getOptions) then
    return sccs
  sccs.mapM (·.mapM stripMarkers)

end Lean.Compiler.LCNF.Uniqueness
