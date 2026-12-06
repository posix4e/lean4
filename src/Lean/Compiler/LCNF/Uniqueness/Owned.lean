/-
Copyright (c) 2026 Alex Newman. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
Authors: Alex Newman
-/
module

prelude
public import Lean.Environment

/-!
# Parameters the uniqueness check needs owned

The check treats a parameter as released at its last use. That holds for an owned parameter. A
borrowed one is held by the caller for the whole call, so a part read out of it is never the only
reference, however early the parameter's last use is. `inferBorrow` therefore leaves owned every
parameter recorded here.
-/

public section

namespace Lean.Compiler.LCNF.Uniqueness

/-- For the batch being compiled: declaration name to the positions of such parameters. -/
builtin_initialize ownedExt : EnvExtension (NameMap (Array Nat)) ←
  registerEnvExtension (pure {}) (asyncMode := .local)

def ownedParams (env : Environment) (declName : Name) : Array Nat :=
  ((ownedExt.getState env).find? declName).getD #[]

end Lean.Compiler.LCNF.Uniqueness
