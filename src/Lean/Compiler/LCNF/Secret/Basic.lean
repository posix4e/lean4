/-
Copyright (c) 2026 Alex Newman. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Alex Newman
-/
module

prelude
public import Lean.EnvExtension

/-!
# `@[secret]` declaration tables

Shared environment extensions read by both the mono-phase secrecy/uniqueness checks and the
impure/C lowering passes (`ExpandResetReuse`, `ExplicitRC`, `ExtractClosed`, `SimpleGroundExpr`,
`EmitC`). See `doc/dev/secret.md`.
-/

public section

namespace Lean.Compiler.LCNF.Secret

/-- Inductive/structure or opaque types marked `@[secret]`. -/
builtin_initialize secretTypeExt : TagDeclarationExtension ←
  mkTagDeclarationExtension (asyncMode := .sync)

/-- Functions marked `@[secret]`. -/
builtin_initialize secretFnExt : TagDeclarationExtension ←
  mkTagDeclarationExtension (asyncMode := .sync)

/-- Optional epilogue stack-scrub byte count on `@[secret (scrub := N)]` functions. -/
builtin_initialize secretScrubExt : MapDeclarationExtension Nat ←
  mkMapDeclarationExtension (asyncMode := .sync)

/-- For the batch currently in `.impure`: variables proven uniquely owned (`m_rc == 1`) at `reset` / `dec`. -/
builtin_initialize uniqueOwnedDeclExt : TagDeclarationExtension ←
  mkTagDeclarationExtension (asyncMode := .sync)

def isSecretType (env : Environment) (typeName : Name) : Bool :=
  secretTypeExt.isTagged env typeName

def isSecretCtor (env : Environment) (ctorName : Name) : Bool :=
  match ctorName with
  | .str p _ => secretTypeExt.isTagged env p
  | _ => false

def isSecretFn (env : Environment) (declName : Name) : Bool :=
  secretFnExt.isTagged env declName

def getSecretScrubBytes? (env : Environment) (declName : Name) : Option Nat :=
  secretScrubExt.find? env declName

end Lean.Compiler.LCNF.Secret
