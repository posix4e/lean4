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

/-- `@*? T`: unique if the caller's arguments marked the same way are. -/
def markUniqueIf (e : Expr) : Expr :=
  mkAnnotation `uniqueIf e

def isMarkedUniqueIf (e : Expr) : Bool :=
  annotation? `uniqueIf e |>.isSome

end Lean
