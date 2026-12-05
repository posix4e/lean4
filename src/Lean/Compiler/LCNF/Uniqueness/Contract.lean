/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Init.While
public import Lean.CoreM
public import Lean.Compiler.BorrowedAnnotation

/-!
# What a declaration's type says about uniqueness

Read from the declaration's type in the environment: which binders and which result are `@*`.
-/

public section

namespace Lean.Compiler.LCNF.Unique
open Lean

/-- What a declaration's type says about uniqueness, binder by binder. -/
structure Contract where
  /-- Binder name and whether it is `@*`, in order. -/
  params : Array (Name × Bool)
  /-- Whether the result is `@*`. -/
  result : Bool
  /-- Whether each binder is an array whose elements are `@*`, as in `Array (@* T)`. -/
  elemParams : Array Bool := #[]
  /-- Whether the result is an array whose elements are `@*`. -/
  resultElems : Bool := false
  /-- Which type arguments of the result are `@*`, as both are in `@* Array Nat × @* Array Nat`. -/
  resultArgs : Array Bool := #[]
  /-- The same for each binder: `(p : @* (@* Array Nat × Nat))`. -/
  paramArgs : Array (Array Bool) := #[]
  deriving Inhabited, Repr

/-- `Array (@* T)`, with or without `@*` on the array itself. -/
def hasUniqueElems (type : Expr) : Bool :=
  let type := type.consumeMData
  type.isAppOfArity ``Array 1 && isMarkedUnique type.appArg!

def Contract.ofType (type : Expr) : Contract := Id.run do
  let mut params := #[]
  let mut elemParams := #[]
  let mut paramArgs := #[]
  let typeArgs (t : Expr) : Array Bool :=
    if t.consumeMData.isAppOf ``Array then #[] else t.consumeMData.getAppArgs.map isMarkedUnique
  let mut e := type
  repeat
    match e with
    | .forallE n d b _ =>
      params := params.push (n, isMarkedUnique d)
      elemParams := elemParams.push (hasUniqueElems d)
      paramArgs := paramArgs.push (typeArgs d)
      e := b
    | _ => break
  -- `Array (@* T)` is about elements, which have rules of their own.
  return { params, result := isMarkedUnique e, elemParams, resultElems := hasUniqueElems e
           resultArgs := typeArgs e, paramArgs }

/-- The types of a declaration's binders, in order. -/
def binderTypes (type : Expr) : Array Expr := Id.run do
  let mut types := #[]
  let mut e := type
  repeat
    match e with
    | .forallE _ d b _ =>
      types := types.push d
      e := b
    | _ => break
  return types

/-- What is left of a declaration's type after its binders. -/
def resultType : Expr → Expr
  | .forallE _ _ b _ => resultType b
  | e => e

def Contract.isTrivial (c : Contract) : Bool :=
  !c.result && !c.resultElems && c.resultArgs.all (!·) && c.paramArgs.all (·.all (!·)) && c.params.all (!·.2) && c.elemParams.all (!·)

/-- The contract of `declName`, or `none` when its type has no `@*` at a binder or the result. -/
def getContract? (declName : Name) : CoreM (Option Contract) := do
  let some info := (← getEnv).find? declName | return none
  let c := Contract.ofType info.type
  return if c.isTrivial then none else some c

end Lean.Compiler.LCNF.Unique
