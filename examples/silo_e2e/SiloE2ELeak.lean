/-!
# Deliberate Leaky Negative Control (`SiloE2ELeak`)

Layout-identical non-`@[secret]` copy of `Fe` implementing a short-circuit comparison that
returns early on the first differing limb (leaving real data-dependent `jne` branches even at
`-O3`). Because it omits `@[secret]`, Lean compiles it without error; `lean-bincheck sail-audit`
MUST catch `l_feSameLeak` with finding `secret-branch`.
-/

structure PlainFe where
  a0 : UInt64
  a1 : UInt64
  a2 : UInt64
  a3 : UInt64

/-- Deliberate short-circuit branch on limbs of `a` and `b` (negative control for `sail-audit`). -/
@[noinline]
def feSameLeak (a b : @& PlainFe) : UInt64 :=
  if a.a0 != b.a0 then a.a0 ^^^ 1
  else if a.a1 != b.a1 then a.a1 ^^^ 2
  else if a.a2 != b.a2 then a.a2 ^^^ 3
  else if a.a3 != b.a3 then a.a3 ^^^ 4
  else 0
