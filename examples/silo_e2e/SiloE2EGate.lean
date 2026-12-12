import Lean
import SiloE2E

/-!
# Kernel Axiom Gate for `SiloE2E`

Verifies that every algebraic theorem in `SiloE2E` has `0` `sorry` and depends ONLY on
standard Lean axioms (`[propext, Classical.choice, Quot.sound]`).
-/

open Lean in
#eval show CoreM Unit from do
  let allowed : Array Name := #[`propext, `Classical.choice, `Quot.sound]
  let targets : Array Name := #[
    `silo_fe_select_word_one,
    `silo_fe_select_word_zero,
    `feCtEq_eq_one_iff,
    `silo_fe_consume_wipe_eq,
    `feAddInPlace_mod_p
  ]
  for nm in targets do
    let axioms ← collectAxioms nm
    for ax in axioms do
      unless allowed.contains ax do
        throwError s!"theorem `{nm}` uses disallowed axiom `{ax}` (allowed: {allowed})"
    IO.println s!"[AXIOM OK] {nm}: {axioms.toList}"
