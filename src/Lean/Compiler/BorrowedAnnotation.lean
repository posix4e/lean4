/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Expr

public section
namespace Lean

def markBorrowed (e : Expr) : Expr :=
  mkAnnotation `borrowed e

def isMarkedBorrowed (e : Expr) : Bool :=
  annotation? `borrowed e |>.isSome

/-- `@* T`: a value with exactly one reference. Like `@&`, an annotation the kernel does not see. -/
def markUnique (e : Expr) : Expr :=
  mkAnnotation `unique e

def isMarkedUnique (e : Expr) : Bool :=
  annotation? `unique e |>.isSome

/-- Whether the result of a function of this type is marked `@*`. -/
def hasUniqueResultType : Expr → Bool
  | .forallE _ _ b _ => hasUniqueResultType b
  | e => isMarkedUnique e

/-- For each binder of a function of this type, whether it is marked `@*`. -/
def uniqueBinders (type : Expr) : Array Bool :=
  go type #[]
where
  go : Expr → Array Bool → Array Bool
    | .forallE _ d b _, flags => go b (flags.push (isMarkedUnique d))
    | _, flags => flags

end Lean
