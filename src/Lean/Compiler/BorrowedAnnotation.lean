/-
Copyright (c) 2020 Microsoft Corporation. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Leonardo de Moura
-/
module

prelude
public import Lean.Expr
public import Lean.Util.ReplaceExpr
public import Lean.Util.FindExpr
public import Lean.EnvExtension
public import Lean.Syntax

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
  if isMarkedUnique e || isMarkedUniqueIf e then
    e.eraseUniqueMarks
  else if isMarkedBorrowed e && (isMarkedUnique e.mdataExpr! || isMarkedUniqueIf e.mdataExpr!) then
    e.eraseUniqueMarks
  else
    e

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

def Expr.hasUniqueMarks (e : Expr) : Bool :=
  (e.find? fun e => isMarkedUnique e || isMarkedUniqueIf e).isSome

/--
The signature of a definition as it was written, with its `@*` and `@*?` marks. The type the
environment holds for the definition has none: type checking, unification and every tactic see
the plain type, and only the uniqueness check reads this. A mark kept in the type itself would be
seen by everything that compares types.
-/
builtin_initialize uniqueSigExt : MapDeclarationExtension Expr ←
  mkMapDeclarationExtension (exportEntriesFn := fun _ s =>
    -- A private definition can be called from code that another module inlines.
    let ents := s.toArray
    { exported := ents, server := ents, «private» := ents })

/--
Where the file being elaborated names declarations that have a recorded signature: by the
declaration named, the declaration whose body names it and the place. Read only to give a
contract error the position of a call.
-/
builtin_initialize uniqueCallSiteExt : EnvExtension (NameMap (Array (Name × Syntax.Range))) ←
  registerEnvExtension (pure {}) (asyncMode := .local)

def recordUniqueCallSite (env : Environment) (declName within : Name) (range : Syntax.Range) :
    Environment :=
  uniqueCallSiteExt.modifyState env fun m =>
    m.insert declName (((m.find? declName).getD #[]).push (within, range))

/-- The type of `info` with the uniqueness marks its declaration wrote. -/
def markedType (env : Environment) (info : ConstantInfo) : Expr :=
  (uniqueSigExt.find? env info.name).getD info.type

/--
`decl` without uniqueness marks in the types of what it declares, and the marked signatures of its
definitions. A theorem or an axiom has no contract, so its marks are only dropped.
-/
def Declaration.takeUniqueMarks (decl : Declaration) : Declaration × Array (Name × Expr) :=
  match decl with
  | .defnDecl val =>
    if val.type.hasUniqueMarks then
      (.defnDecl { val with type := val.type.eraseUniqueMarks, value := val.value.eraseUniqueMarks },
        #[(val.name, val.type)])
    else (decl, #[])
  | .opaqueDecl val =>
    if val.type.hasUniqueMarks then
      (.opaqueDecl { val with type := val.type.eraseUniqueMarks, value := val.value.eraseUniqueMarks },
        #[(val.name, val.type)])
    else (decl, #[])
  | .mutualDefnDecl vals =>
    if vals.any (·.type.hasUniqueMarks) then
      (.mutualDefnDecl (vals.map fun val =>
          { val with type := val.type.eraseUniqueMarks, value := val.value.eraseUniqueMarks }),
        vals.toArray.filterMap fun val => if val.type.hasUniqueMarks then some (val.name, val.type) else none)
    else (decl, #[])
  | .thmDecl val =>
    if val.type.hasUniqueMarks then (.thmDecl { val with type := val.type.eraseUniqueMarks }, #[]) else (decl, #[])
  | .axiomDecl val =>
    if val.type.hasUniqueMarks then (.axiomDecl { val with type := val.type.eraseUniqueMarks }, #[]) else (decl, #[])
  | .inductDecl _ _ types _ =>
    -- A constructor keeps the marks of its fields in its type. It is recorded as well, so that
    -- everything with a mark can be found without reading types.
    (decl, types.foldl (init := #[]) fun acc type =>
      type.ctors.foldl (init := acc) fun acc ctor =>
        if ctor.type.hasUniqueMarks then acc.push (ctor.name, ctor.type) else acc)
  | _ => (decl, #[])

end Lean
