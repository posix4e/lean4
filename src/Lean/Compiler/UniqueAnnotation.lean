/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Environment
public import Lean.Compiler.BorrowedAnnotation

public section
namespace Lean

/--
Whether `declName` promises a unique result (`... → @* T`). Such a value must not be merged with
another or hoisted into a constant: two calls are two values, each with one reference.
-/
def hasUniqueResult (env : Environment) (declName : Name) : Bool :=
  match env.find? declName with
  | some info => hasUniqueResultType info.type
  | none => false

/-- Whether parameter `i` of `declName` is marked `@*`. -/
def hasUniqueParam (env : Environment) (declName : Name) (i : Nat) : Bool :=
  match env.find? declName with
  | some info => (uniqueBinders info.type)[i]?.getD false
  | none => false

end Lean
