/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Expr
public import Lean.Util.ReplaceExpr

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

/-- `@*? T`: unique if the caller's arguments marked the same way are. -/
def markUniqueIf (e : Expr) : Expr :=
  mkAnnotation `uniqueIf e

def isMarkedUniqueIf (e : Expr) : Bool :=
  annotation? `uniqueIf e |>.isSome

/-- Removes every `@*` and `@*?` mark in `e`. -/
partial def Expr.eraseUniqueMarks (e : Expr) : Expr :=
  e.replace fun e =>
    if isMarkedUnique e || isMarkedUniqueIf e then some e.mdataExpr!.eraseUniqueMarks else none

/--
A type as it is inferred for a value, in contrast to a type somebody wrote: a mark at its head is
dropped, with every mark below that head. A contract is part of a signature only where the
signature states it, so the type of `f x` must not repeat the mark on the result of `f`.
-/
def Expr.dropInferredUniqueMarks (e : Expr) : Expr :=
  if isMarkedUnique e || isMarkedUniqueIf e then e.eraseUniqueMarks else e

/--
`after` is `before` with its metavariables assigned. Removes the marks of `after` in the positions
that were a metavariable in `before`: those parts were inferred, not written.
-/
partial def Expr.eraseUniqueMarksAtHoles (before after : Expr) : Expr :=
  if !before.hasExprMVar then after
  else if before.getAppFn.isMVar then after.eraseUniqueMarks
  else match before, after with
    | .forallE _ d₁ b₁ _, .forallE _ d₂ b₂ _ =>
      after.updateForallE! (eraseUniqueMarksAtHoles d₁ d₂) (eraseUniqueMarksAtHoles b₁ b₂)
    | .lam _ d₁ b₁ _, .lam _ d₂ b₂ _ =>
      after.updateLambdaE! (eraseUniqueMarksAtHoles d₁ d₂) (eraseUniqueMarksAtHoles b₁ b₂)
    | .app f₁ a₁, .app f₂ a₂ =>
      after.updateApp! (eraseUniqueMarksAtHoles f₁ f₂) (eraseUniqueMarksAtHoles a₁ a₂)
    | .mdata _ e₁, .mdata _ e₂ => after.updateMData! (eraseUniqueMarksAtHoles e₁ e₂)
    | _, _ => after

end Lean
