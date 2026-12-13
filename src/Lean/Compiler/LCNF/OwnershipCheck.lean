/-
Copyright (c) 2026 Lean FRO, LLC. All rights reserved.
Released under Apache 2.0 license as described in the file LICENSE.
-/
module

prelude
public import Lean.Compiler.LCNF.PassManager
public import Lean.Compiler.LCNF.NonDowngradeable
import Lean.AuxRecursor
import Lean.Compiler.LCNF.MonoTypes
import Lean.Compiler.LCNF.PhaseExt
import Lean.Compiler.LCNF.ToImpureType
import Lean.Compiler.LCNF.Uniqueness.Check
import Lean.Compiler.LCNF.Uniqueness.Contract

/-!
# CFG/NLL ownership verifier after reference counting (`E0001`–`E0008`)

Runs at the end of the impure phase on the exact code the C emitter sees, verifying ownership and
borrowing invariants for every `@*` (`.unique`) and non-downgradeable handle (along with `@&`
borrowed parameters and derived `oproj` loans):

- **E0001** (use after move): using, incrementing, freeing, or consuming a moved handle.
- **E0002** (use after free / double free / non-exclusive drop): using or freeing a freed handle,
  freeing a possibly-freed handle, freeing a borrowed/unowned/persistent handle, or dropping a
  non-downgradeable handle while another local reference or parent slot still holds it.
- **E0003** (aliasing / invalid `inc` / unguarded mutation): root `inc`, `n > 1`, or borrowed `inc`
  on a non-downgradeable handle; passing a downgraded `@*` handle where `@*` is required or
  mutating it without an `isShared == false` exclusivity guard; duplicate aliasing of a unique or
  non-downgradeable handle across consuming call arguments.
- **E0004** (write through borrowed / persistent): `oset`/`uset`/`sset`/`setTag`/`reset`/`reuse` or
  un-`inc`'d consuming pass on a borrowed parameter, un-`inc`'d derived borrow, or persistent
  zero-arity constant.
- **E0005** (dangling / borrow / closure escape): escaping a borrowed or un-`inc`'d `oproj` ref via
  `return`/`ctor`/`oset`/`pap`/consuming call, escaping a `reset` token, or capturing a
  non-downgradeable handle in a `pap` closure.
- **E0006** (NLL mutate/consume/drop while borrowed): dropping/consuming/resetting a parent while
  an un-`inc`'d derived `oproj` or `Array.*Borrowed` ref is in `liveAfter`, or overwriting slot `i`
  via `oset parent i` while an un-`inc`'d `oproj i parent` is in `liveAfter` (disjoint slots exempt).
- **E0007** (owned leak at `return`): tracked owned handle still holding unspent local ownership at
  `return` (with scalar `ctorAlt` refinement).
- **E0008** (CFG merge conflict at `jp`): using or freeing a `MaybeMoved` handle or using a
  `MaybeFreed` handle after a `jp` merge, or using a `unique ⊔ downgraded` merged handle where
  `.unique` is required (while preserving correlated `(isShared, resetToken)` `resetjp` edges).
-/

public section

namespace Lean.Compiler.LCNF

register_builtin_option compiler.ownership.check : Bool := {
  defValue := true
  descr := "after reference counting, verify CFG/NLL ownership and borrow invariants (`E0001`–`E0008`) on `@*` and non-downgradeable handles"
}

register_builtin_option compiler.ownership.testFault : String := {
  defValue := ""
  descr := "(for tests of the ownership check) plant a fault in the code that is checked, never in the code that is compiled: `dropinc`, `dupdec`, `dropdec`, `useaftermove`, `rootinc`, `writeborrow`, `papcapture`, `retborrow`, `osetborrow`, or `branchdec`"
}

namespace Ownership

open ImpureType

/-! ## Backward SSA liveness (`liveAfter`) for Non-Lexical Lifetimes -/

def addArgLive (s : FVarIdSet) : Arg .impure → FVarIdSet
  | .fvar x => s.insert x
  | .erased => s

def addArgsLive (s : FVarIdSet) (args : Array (Arg .impure)) : FVarIdSet :=
  args.foldl addArgLive s

def letValueUses (v : LetValue .impure) : FVarIdSet :=
  match v with
  | .ctor _ args | .fap _ args | .pap _ args => addArgsLive {} args
  | .fvar f args => addArgsLive (({} : FVarIdSet).insert f) args
  | .oproj _ x | .uproj _ x | .sproj _ _ x | .reset _ x | .box _ x | .unbox x | .isShared x =>
    ({} : FVarIdSet).insert x
  | .reuse x _ _ args => addArgsLive (({} : FVarIdSet).insert x) args
  | .lit _ | .erased => {}

/-- `Code .impure` annotated with exact backward SSA `liveAfter` sets at every instruction. -/
inductive LCode where
  | let (decl : LetDecl .impure) (liveAfter : FVarIdSet) (k : LCode)
  | jp (decl : FunDecl .impure) (body : LCode) (bodyLiveIn : FVarIdSet) (k : LCode)
  | jmp (fvarId : FVarId) (args : Array (Arg .impure))
  | cases (typeName : Name) (resultType : Expr) (discr : FVarId) (alts : Array (Option CtorInfo × LCode))
  | return (fvarId : FVarId)
  | unreach
  | oset (fvarId : FVarId) (i : Nat) (y : Arg .impure) (liveAfter : FVarIdSet) (k : LCode)
  | uset (fvarId : FVarId) (i : Nat) (y : FVarId) (liveAfter : FVarIdSet) (k : LCode)
  | sset (fvarId : FVarId) (i : Nat) (offset : Nat) (y : FVarId) (ty : Expr) (liveAfter : FVarIdSet) (k : LCode)
  | setTag (fvarId : FVarId) (cidx : Nat) (liveAfter : FVarIdSet) (k : LCode)
  | inc (fvarId : FVarId) (n : Nat) (check : Bool) (persistent : Bool) (liveAfter : FVarIdSet) (k : LCode)
  | dec (fvarId : FVarId) (n : Nat) (check : Bool) (persistent : Bool) (objs? : Option Nat) (liveAfter : FVarIdSet) (k : LCode)
  | del (fvarId : FVarId) (liveAfter : FVarIdSet) (k : LCode)
  deriving Inhabited

/-- Compute exact backward SSA liveness (`liveAfter`) across `Code .impure` (including `jp`/`jmp`). -/
partial def computeLiveness (jpLive : Std.HashMap FVarId FVarIdSet) (code : Code .impure) :
    LCode × FVarIdSet :=
  match code with
  | .let decl k =>
    let (k', after) := computeLiveness jpLive k
    let liveIn := (after.erase decl.fvarId).union (letValueUses decl.value)
    (.let decl after k', liveIn)
  | .jp decl k =>
    let (body', bodyIn0) := computeLiveness jpLive decl.value
    let bodyIn := decl.params.foldl (init := bodyIn0) fun acc p => acc.erase p.fvarId
    let jpLive' := jpLive.insert decl.fvarId bodyIn
    let (k', kIn) := computeLiveness jpLive' k
    (.jp decl body' bodyIn k', kIn)
  | .jmp j args =>
    let base := jpLive.getD j {}
    (.jmp j args, addArgsLive base args)
  | .cases cs => Id.run do
    let mut alts := Array.emptyWithCapacity cs.alts.size
    let mut liveIn : FVarIdSet := ({} : FVarIdSet).insert cs.discr
    for alt in cs.alts do
      let (ac, aIn) := computeLiveness jpLive alt.getCode
      let info? := match alt with
        | .ctorAlt info _ => some info
        | .default _ => none
      alts := alts.push (info?, ac)
      liveIn := liveIn.union aIn
    return (.cases cs.typeName cs.resultType cs.discr alts, liveIn)
  | .return x => (.return x, ({} : FVarIdSet).insert x)
  | .unreach _ => (.unreach, {})
  | .oset x i y k =>
    let (k', after) := computeLiveness jpLive k
    let liveIn := addArgLive (after.insert x) y
    (.oset x i y after k', liveIn)
  | .uset x i y k =>
    let (k', after) := computeLiveness jpLive k
    (.uset x i y after k', (after.insert x).insert y)
  | .sset x i off y ty k =>
    let (k', after) := computeLiveness jpLive k
    (.sset x i off y ty after k', (after.insert x).insert y)
  | .setTag x cidx k =>
    let (k', after) := computeLiveness jpLive k
    (.setTag x cidx after k', after.insert x)
  | .inc x n check persistent k =>
    let (k', after) := computeLiveness jpLive k
    (.inc x n check persistent after k', after.insert x)
  | .dec x n check persistent objs? k =>
    let (k', after) := computeLiveness jpLive k
    (.dec x n check persistent objs? after k', after.insert x)
  | .del x k =>
    let (k', after) := computeLiveness jpLive k
    (.del x after k', after.insert x)

/-! ## Monotone Ownership & Borrow Lattice -/

/-- Monotone lifecycle lattice (finite height 4). -/
inductive Life where
  | live
  /-- Downgradeable `@*` downgraded to shared via root `inc`: no longer usable as `.unique`. -/
  | downgraded
  /-- Downgradeable `@*` live on one CFG branch and downgraded/shared on another. -/
  | maybeDowngraded
  | moved (why : String)
  | freed (why : String)
  | maybeMoved (why : String)
  | maybeFreed (why : String)
  deriving Inhabited, BEq

def Life.join : Life → Life → Life
  | .live, .live => .live
  | .downgraded, .downgraded => .downgraded
  | .live, .downgraded | .downgraded, .live => .maybeDowngraded
  | .maybeDowngraded, .live | .live, .maybeDowngraded
  | .maybeDowngraded, .downgraded | .downgraded, .maybeDowngraded
  | .maybeDowngraded, .maybeDowngraded => .maybeDowngraded
  | .moved w, .moved _ => .moved w
  | .freed w, .freed _ => .freed w
  | .maybeFreed w, _ | _, .maybeFreed w => .maybeFreed w
  | .freed w, _ | _, .freed w => .maybeFreed w
  | .maybeMoved w, _ | _, .maybeMoved w => .maybeMoved w
  | .moved w, _ | _, .moved w => .maybeMoved w

inductive OwnerCount where
  | exact (n : Nat)
  | conflict
  deriving Inhabited, BEq

def OwnerCount.join : OwnerCount → OwnerCount → OwnerCount
  | .exact a, .exact b => if a == b then .exact a else .conflict
  | _, _ => .conflict

def OwnerCount.isZero : OwnerCount → Bool
  | .exact 0 => true
  | _ => false

def OwnerCount.isPositive : OwnerCount → Bool
  | .exact n => n > 0
  | .conflict => true

def OwnerCount.gtOne : OwnerCount → Bool
  | .exact n => n > 1
  | .conflict => false

def OwnerCount.add (oc : OwnerCount) (k : Nat) : OwnerCount :=
  match oc with
  | .exact n => .exact (n + k)
  | .conflict => .conflict

def OwnerCount.sub1 (oc : OwnerCount) : OwnerCount :=
  match oc with
  | .exact (n + 1) => .exact n
  | .exact 0 => .exact 0
  | .conflict => .conflict

def OwnerCount.sub (oc : OwnerCount) (k : Nat) : OwnerCount :=
  match oc with
  | .exact n => .exact (n - k)
  | .conflict => .conflict

def OwnerCount.lt (oc : OwnerCount) (k : Nat) : Bool :=
  match oc with
  | .exact n => n < k
  | .conflict => false

/-- Abstract ownership record for one canonical tracked handle. -/
structure Obj where
  name : Name
  /-- Registered non-downgradeable type (never downgradeable via root `inc`). -/
  nonDowngradeable : Bool := false
  /-- Statically unique (`@*` or owned non-downgradeable handle). -/
  isUnique : Bool := false
  /-- Caller-borrowed (`@&` param or derived borrow from one). -/
  borrowed : Bool := false
  /-- Zero-arity persistent constant (read-only, never mutated or freed). -/
  persistent : Bool := false
  /-- Non-escaping `reset` token for an underlying allocation. -/
  resetOf : Option FVarId := none
  /-- Derived borrow from `Array.*Borrowed` (does not have an `oset` slot index). -/
  isArrayBorrow : Bool := false
  /-- References directly owned by local variables of this function. -/
  owners : OwnerCount := .exact 0
  /-- Parent handle and slot index holding this child while parent lives. -/
  heldBy : Option (FVarId × Nat) := none
  /-- Object slots whose ownership was moved out via `eraseProjIncFor` without `inc` (not yet refilled). -/
  emptySlots : Array Nat := #[]
  /-- Object slots from which an `oproj` child has already been promoted via `inc` while held here. -/
  promotedSlots : Array Nat := #[]
  /-- Transferred to caller or an untracked sink (exempt from leak check). -/
  escaped : Bool := false
  /-- Refined to a scalar tag on a scalar `ctorAlt` (e.g., `Option.none`). -/
  refinedScalar : Bool := false
  /-- Lifecycle state in `Life`. -/
  life : Life := .live
  /-- True after a single-owner `inc 1` promoted an `oproj` child while parent lived. -/
  promoted : Bool := false
  /-- Seeded solely because this value (or a projection from it) flows into `dbgTraceIfShared`/`claim%`. -/
  fromClaimSeed : Bool := false
  deriving Inhabited, BEq

def unionSlots (a b : Array Nat) : Array Nat :=
  b.foldl (init := a) fun acc s => if acc.contains s then acc else acc.push s

def Obj.join (a b : Obj) : Obj where
  name := a.name
  nonDowngradeable := a.nonDowngradeable || b.nonDowngradeable
  isUnique := a.isUnique && b.isUnique
  borrowed := a.borrowed || b.borrowed
  persistent := a.persistent || b.persistent
  resetOf := a.resetOf <|> b.resetOf
  isArrayBorrow := a.isArrayBorrow || b.isArrayBorrow
  owners := a.owners.join b.owners
  heldBy := if a.heldBy == b.heldBy then a.heldBy else a.heldBy <|> b.heldBy
  emptySlots := unionSlots a.emptySlots b.emptySlots
  promotedSlots := unionSlots a.promotedSlots b.promotedSlots
  escaped := a.escaped && b.escaped
  refinedScalar := a.refinedScalar && b.refinedScalar
  life := a.life.join b.life
  promoted := a.promoted || b.promoted
  fromClaimSeed := a.fromClaimSeed && b.fromClaimSeed

/-- Abstract state at one program point. -/
structure St where
  /-- Variable `FVarId` → canonical handle `FVarId`. -/
  aliasOf : Std.HashMap FVarId FVarId := {}
  /-- Canonical handle `FVarId` → abstract ownership state. -/
  objs : Std.HashMap FVarId Obj := {}
  /-- `flag ↦ target` for `let flag := isShared target`. -/
  isSharedOf : Std.HashMap FVarId FVarId := {}
  /-- Statically known `Bool` values along the current branch (for `resetjp` correlation). -/
  knownBool : Std.HashMap FVarId Bool := {}
  /-- Handles dynamically proven exclusive by a dominating `isShared x == false` branch. -/
  exclusiveVars : FVarIdSet := {}
  deriving Inhabited

def St.join (a b : St) : St where
  aliasOf := b.aliasOf.fold (init := a.aliasOf) fun acc k v =>
    if acc.contains k then acc else acc.insert k v
  objs := b.objs.fold (init := a.objs) fun acc k vb =>
    match acc[k]? with
    | some va => acc.insert k (va.join vb)
    | none => acc.insert k vb
  isSharedOf := a.isSharedOf.fold (init := {}) fun acc k v =>
    if b.isSharedOf[k]? == some v then acc.insert k v else acc
  knownBool := a.knownBool.fold (init := {}) fun acc k v =>
    if b.knownBool[k]? == some v then acc.insert k v else acc
  exclusiveVars := a.exclusiveVars.foldl (init := {}) fun acc x =>
    if b.exclusiveVars.contains x then acc.insert x else acc

def St.canon (st : St) (x : FVarId) : FVarId :=
  st.aliasOf.getD x x

def St.obj? (st : St) (x : FVarId) : Option (FVarId × Obj) :=
  let id := st.canon x
  (st.objs[id]?).map (id, ·)

def St.newObj (st : St) (x : FVarId) (o : Obj) : St :=
  let cleanName := match o.name with
    | .num p _ => if !p.isAnonymous && !p.getRoot.toString.startsWith "_" then p else o.name
    | n => n
  { st with aliasOf := st.aliasOf.insert x x, objs := st.objs.insert x { o with name := cleanName } }

def St.set (st : St) (id : FVarId) (o : Obj) : St :=
  { st with objs := st.objs.insert id o }

def St.isExclusive (st : St) (id : FVarId) (o : Obj) : Bool :=
  !o.borrowed && !o.persistent && o.heldBy.isNone &&
  ((o.isUnique && o.life == .live && o.owners == .exact 1) ||
   (st.exclusiveVars.contains id && o.owners == .exact 1 &&
    o.life matches .live | .downgraded | .maybeDowngraded))

/--
Return `true` iff `id` and every enclosing `heldBy` ancestor are live, statically unique,
non-borrowed, non-persistent, and hold at most one local reference. Prevents projecting or
promoting an `oproj` child from fabricating `.live` uniqueness out of a downgraded/shared parent.
-/
partial def St.ancestorsLiveUnique (st : St) (id : FVarId) : Bool :=
  match st.objs[id]? with
  | none => false
  | some o =>
    if o.borrowed || o.persistent || !o.isUnique || o.life != .live ||
        !(o.owners matches .exact 0 | .exact 1) then
      false
    else
      match o.heldBy with
      | none => true
      | some (pid, _) => st.ancestorsLiveUnique pid

/-! ## Analysis Context & Diagnostics -/

structure JpInfo where
  decl : FunDecl .impure
  body : LCode
  liveIn : FVarIdSet

abbrev JpKey := FVarId × Option (Nat × Bool)

structure Ctx where
  root : Name
  resultUnique : Bool
  nonDowngradeableVars : FVarIdSet
  /-- Variables flowing into `dbgTraceIfShared` (and their `oproj`/`reset`/`jp` origins). -/
  claimTracked : FVarIdSet := {}
  /-- Closed zero-arity string-literal declarations in the current compilation batch. -/
  closedStrs : Std.HashMap Name String := {}
  /-- `true` when checking a declaration that has tracked handles or a testFault. -/
  trackBorrows : Bool

structure Out where
  errors : Array String := #[]
  jpInfos : Std.HashMap FVarId JpInfo := {}
  jpEntries : Std.HashMap JpKey St := {}
  /-- Join points visited in the current run. -/
  steps : Nat := 0

abbrev M := ReaderT Ctx <| StateRefT Out CompilerM

def err (code : String) (msg : String) : M Unit := do
  let msg := s!"ownership [{code}]: in `{(← read).root}`, {msg}"
  modify fun o => if o.errors.contains msg then o else { o with errors := o.errors.push msg }

def prettyVarName (n : Name) : Name :=
  match n with
  | .num p _ => if !p.isAnonymous && !p.getRoot.toString.startsWith "_" then p else n
  | _ => n

def nameOf (x : FVarId) : M Name := do
  if let some p ← findParam? (pu := .impure) x then return prettyVarName p.binderName
  if let some d ← findLetDecl? (pu := .impure) x then return prettyVarName d.binderName
  return prettyVarName x.name

def displayNameOf (x : FVarId) (o : Obj) : M Name := do
  let n ← nameOf x
  if n.getRoot.toString.startsWith "_" && !o.name.getRoot.toString.startsWith "_" then
    return o.name
  return n

def isNonDowngradeableVar (x : FVarId) : M Bool := do
  return (← read).nonDowngradeableVars.contains x

def isArrayBorrowFn (f : Name) : Bool :=
  f == ``Array.getInternalBorrowed || f == ``Array.get!InternalBorrowed || f == ``Array.ugetBorrowed

def extractClosedStrLit? (d : Decl .impure) : Option String :=
  if !d.params.isEmpty then none
  else
    match d.value with
    | .code (.let ld (.return r)) =>
      if ld.fvarId == r then
        match ld.value with
        | .lit (.str s) => some s
        | _ => none
      else none
    | _ => none

inductive DbgTraceTagKind where
  | claim
  | uniqMarker
  | other
  deriving BEq

def dbgTraceTagKind (arg : Arg .impure) : M DbgTraceTagKind := do
  let .fvar tv := arg | return .other
  let s? ← match ← findLetValue? (pu := .impure) tv with
    | some (.lit (.str s)) => pure (some s)
    | some (.fap fn #[]) =>
      if let some s := (← read).closedStrs[fn]? then
        pure (some s)
      else if let some d ← getLocalImpureDecl? fn then
        pure (extractClosedStrLit? d)
      else
        pure none
    | _ => pure none
  let some s := s? | return .other
  if s.startsWith "claim:" then return .claim
  if s.startsWith "uniq:" then return .uniqMarker
  return .other

def calleeParamRequiresUnique (f : Name) (ps : Array (Param .impure)) (i : Nat) : CompilerM Bool := do
  if (ps[i]?.map (·.isUnique)).getD false then
    return true
  if let some c ← Uniqueness.getContract? f then
    if c.params.size == ps.size then
      if let some ts := c.params[i]? then
        return ts.mark == .hard
  return false

def calleeResultIsUnique (f : Name) (sig? : Option (Signature .impure)) (numArgs : Nat) :
    CompilerM Bool := do
  if numArgs == 0 then return false
  if sig?.any (·.resultOwn == .unique) then return true
  if let some c ← Uniqueness.getContract? f then
    if c.params.size == numArgs && c.result.mark == .hard then return true
  return false

/-! ## Rule Checks (`E0001`–`E0008`) -/

/-- Check readability (`E0001`, `E0002`, `E0008`) of a variable `x`. -/
def checkReadable (st : St) (x : FVarId) (what : String := "used") : M Unit := do
  let some (_, o) := st.obj? x | return
  if o.refinedScalar then return
  match o.life with
  | .moved why =>
    err "E0001" s!"`{← nameOf x}` is {what} after it was {why}"
  | .freed why =>
    err "E0002" s!"`{← nameOf x}` is {what} after it was {why}"
  | .maybeMoved why =>
    err "E0008" s!"`{← nameOf x}` is {what} after it was possibly {why} across a control-flow merge"
  | .maybeFreed why =>
    err "E0008" s!"`{← nameOf x}` is {what} after it was possibly {why} across a control-flow merge"
  | .live | .downgraded | .maybeDowngraded => return

/--
Check NLL active loans (`E0006`) on `parentId` before consuming, dropping, resetting, or
overwriting `slot?`. If `slot? = some i`, disjoint slots `j ≠ i` are exempt; if `slot? = none`,
any active un-`inc`'d derived borrow (including transitively through un-`inc`'d intermediate
projections, e.g. `Level3 → Level2 → Level1`) in `liveAfter` conflicts.
-/
partial def checkLoans (st : St) (parentId : FVarId) (parentName : Name) (liveAfter : FVarIdSet)
    (action : String) (slot? : Option Nat := none) (exemptVar? : Option FVarId := none)
    (visited : FVarIdSet := {}) : M Unit := do
  if visited.contains parentId then return
  let visited := visited.insert parentId
  for (cid, co) in st.objs do
    if co.refinedScalar then continue
    if co.life matches .moved _ | .freed _ then continue
    let some (pid, cslot) := co.heldBy | continue
    if pid != parentId then continue
    -- Only un-`inc`'d derived borrows (`owners == 0`) depend on `parentId` keeping the slot alive.
    unless co.owners.isZero do continue
    if let some ex := exemptVar? then
      if st.canon ex == cid then continue
    if let some s := slot? then
      if !co.isArrayBorrow && cslot != s then continue
    -- Check if any variable aliasing `cid` is still live after this instruction (NLL).
    let isLive := liveAfter.contains cid ||
      st.aliasOf.fold (init := false) fun acc v target =>
        acc || (target == cid && liveAfter.contains v)
    if isLive then
      err "E0006" s!"cannot {action} `{parentName}` while `{co.name}` is still borrowed from it"
    -- Transitive check: freeing/moving/overwriting `cid` also frees any un-`inc`'d children of `cid`.
    checkLoans st cid parentName liveAfter action (slot? := none) (exemptVar? := exemptVar?) (visited := visited)

/-- Check whether `x` is valid to mutate in place (`E0001`, `E0002`, `E0003`, `E0004`, `E0006`, `E0008`). -/
def checkWritable (st : St) (x : FVarId) (liveAfter : FVarIdSet) (action : String)
    (slot? : Option Nat := none) (exemptVar? : Option FVarId := none)
    (checkObjLoans : Bool := true) : M Unit := do
  let some (id, o) := st.obj? x | return
  if o.refinedScalar then return
  checkReadable st x action
  if o.life matches .moved _ | .freed _ | .maybeMoved _ | .maybeFreed _ then return
  if o.borrowed then
    err "E0004" s!"cannot {action} borrowed handle `{← nameOf x}`"
    return
  if o.persistent then
    err "E0004" s!"cannot {action} persistent constant `{← nameOf x}`"
    return
  if o.owners.isZero && o.heldBy.isSome then
    err "E0004" s!"cannot {action} un-owned projected borrow `{← nameOf x}`"
    return
  if !st.isExclusive id o then
    match o.life with
    | .maybeDowngraded =>
      err "E0008" s!"cannot {action} `{← nameOf x}` because exclusivity was lost on another branch"
    | _ =>
      err "E0003" s!"cannot {action} shared/aliased handle `{← nameOf x}` without an exclusivity guard"
  if checkObjLoans then
    checkLoans st id (← nameOf x) liveAfter action (slot? := slot?) (exemptVar? := exemptVar?)

/-- Check whether `x` satisfies a `.unique` (`@*`) requirement at a call or return (`E0003`, `E0004`, `E0008`). -/
def checkUniqueRequired (st : St) (x : FVarId) (where_ : String) : M Unit := do
  let some (id, o) := st.obj? x | return
  if o.refinedScalar then return
  if o.life matches .moved _ | .freed _ | .maybeMoved _ | .maybeFreed _ then return
  let disp ← displayNameOf x o
  if o.borrowed then
    err "E0004" s!"cannot pass borrowed handle `{disp}` where {where_} requires unique (`@*`)"
    return
  if o.persistent then
    err "E0004" s!"cannot pass persistent constant `{disp}` where {where_} requires unique (`@*`)"
    return
  match o.life with
  | .downgraded =>
    err "E0003" s!"`{disp}` was downgraded to shared by `inc` and cannot satisfy unique (`@*`) requirement at {where_}"
  | .maybeDowngraded =>
    err "E0008" s!"`{disp}` may have been downgraded on another branch and cannot satisfy unique (`@*`) requirement at {where_}"
  | _ =>
    if o.owners.gtOne then
      err "E0003" s!"`{disp}` has multiple local references and cannot satisfy unique (`@*`) requirement at {where_}"
    else if let some (pid, _) := o.heldBy then
      if o.owners.isPositive then
        -- Promoted child whose parent has not yet been dropped (m_rc == 2): cannot be unique yet
        -- unless parent is gone.
        if let some po := st.objs[pid]? then
          if !(po.life matches .freed _ | .moved _) then
            err "E0003" s!"`{disp}` is still held by `{po.name}` and cannot satisfy unique (`@*`) requirement at {where_}"
    else if !o.isUnique && !st.exclusiveVars.contains id then
      err "E0003" s!"`{disp}` is not uniquely owned where {where_} requires unique (`@*`)"

/--
Transfer one owned reference of `x` out of the current scope (`fap`, `ctor`, `oset`, `pap`,
`fvar`, `reuse`, `jmp`, `return`).
-/
def consume (st : St) (x : FVarId) (to : String) (liveAfter : FVarIdSet)
    (field : Option (FVarId × Nat) := none) (unknown : Bool := false)
    (requireUnique : Bool := false) (isReturn : Bool := false) : M St := do
  let some (id, o) := st.obj? x | return st
  if o.refinedScalar then return st
  -- Reset tokens may never escape via calls/ctors/return (only `reuse` or `del`).
  if o.resetOf.isSome then
    err "E0005" s!"reset token `{← nameOf x}` cannot escape by being {to}"
    return st
  match o.life with
  | .moved why =>
    err "E0001" s!"`{← nameOf x}` is {to} after it was {why}"; return st
  | .freed why =>
    err "E0002" s!"`{← nameOf x}` is {to} after it was {why}"; return st
  | .maybeMoved why =>
    err "E0008" s!"`{← nameOf x}` is {to} after it was possibly {why} across a control-flow merge"; return st
  | .maybeFreed why =>
    err "E0008" s!"`{← nameOf x}` is {to} after it was possibly {why} across a control-flow merge"; return st
  | .live | .downgraded | .maybeDowngraded => pure ()
  if !o.emptySlots.isEmpty then
    err "E0002" s!"`{← nameOf x}` is {to} while dismantled slot(s) remain uninitialized"
  if requireUnique then
    checkUniqueRequired st x to
  -- Borrowed / persistent / un-owned derived borrow checks:
  if o.borrowed && o.owners.isZero then
    if isReturn || unknown || field.isSome then
      err "E0005" s!"borrowed handle `{← nameOf x}` escapes by being {to} without an owned reference"
    else if !requireUnique then
      err "E0004" s!"borrowed handle `{← nameOf x}` is {to}, but this function holds no reference of its own to it"
    return st
  if o.persistent && o.owners.isZero then
    -- Passing an immortal persistent constant (`m_rc == 0`) to a shared owned position or shared
    -- return is legal (`lean_dec` on `m_rc == 0` is a no-op); unique-requiring positions were
    -- already rejected by `checkUniqueRequired` above.
    return st
  let mut st := st
  if o.owners.isZero then
    -- Check for `eraseProjIncFor` slot-ownership transfer out of an exclusive parent container:
    -- legal iff parent is exclusive, slot is not already empty, and parent will refill via `oset`
    -- or shallow-free via `del` (never deep `dec`).
    if let some (pid, slot) := o.heldBy then
      if !o.isArrayBorrow then
        if let some po := st.objs[pid]? then
          if st.isExclusive pid po && !po.emptySlots.contains slot then
            checkLoans st pid po.name liveAfter s!"move slot {slot} of" (slot? := some slot) (exemptVar? := some x)
            let po' := { po with
              emptySlots := po.emptySlots.push slot
              promotedSlots := po.promotedSlots.filter (· != slot)
            }
            st := st.set pid po'
            -- Detach any other projections referencing the now-emptied `(pid, slot)`.
            let siblingIds := st.objs.fold (init := #[]) fun acc cid co =>
              if cid != id && co.heldBy == some (pid, slot) then acc.push cid else acc
            for cid in siblingIds do
              if let some co := st.objs[cid]? then
                let co' := { co with heldBy := none }
                let co' := if co'.owners.isZero && !(co'.life matches .freed _ | .moved _)
                  then { co' with life := .moved "moved" } else co'
                st := st.set cid co'
            let o' := { o with heldBy := none }
            let o' := match field with
              | some (fp, fs) => { o' with heldBy := some (fp, fs) }
              | none => if unknown then { o' with escaped := true } else o'
            let o' := if o'.heldBy.isNone && !o'.escaped
              then { o' with life := .moved "moved" } else o'
            return st.set id o'
    err "E0005" s!"un-owned borrow `{← nameOf x}` escapes by being {to}"
    return st
  -- Check NLL loans if consuming `x` drops its local owners to 0.
  let nextOwners := o.owners.sub1
  if nextOwners.isZero && !o.borrowed then
    checkLoans st id (← nameOf x) liveAfter s!"consume (`{to}`)"
  let mut o := { o with owners := nextOwners }
  o := match field with
    | some (fp, fs) => { o with heldBy := some (fp, fs) }
    | none => if unknown then { o with escaped := true } else o
  if o.owners.isZero && o.heldBy.isNone && !o.borrowed && !o.escaped then
    o := { o with life := .moved "moved" }
  return st.set id o

/--
Detach children held by `parentId` when `parentId` is freed.
- Shallow `del` (`isDel = true`) transfers slot ownership (`owners := 1`) to direct un-`inc`'d
  children without freeing them.
- Deep `dec` (`isDel = false`) frees un-`inc`'d children (`owners == 0`) and **recursively**
  detaches/frees their descendants along `heldBy` chains (`Level3 → Level2 → Level1`), while
  leaving promoted children (`owners > 0`, e.g. `l1` after `inc l1`) alive and detached.
-/
partial def detachAndFreeChildren (st : St) (parentId : FVarId) (isDel : Bool)
    (visited : FVarIdSet := {}) : St := Id.run do
  if visited.contains parentId then return st
  let visited := visited.insert parentId
  let childIds := st.objs.fold (init := #[]) fun acc cid co =>
    if (co.heldBy.map (·.1)) == some parentId then acc.push cid else acc
  let mut st := st
  for cid in childIds do
    let some c := st.objs[cid]? | continue
    let c := { c with heldBy := none }
    if isDel then
      let c :=
        if c.owners.isZero && !(c.life matches .freed _ | .moved _) then
          { c with owners := .exact 1 }
        else c
      st := st.set cid c
    else
      if c.owners.isZero && !(c.life matches .freed _ | .moved _) then
        st := st.set cid { c with life := .freed "freed" }
        st := detachAndFreeChildren st cid (isDel := false) (visited := visited)
      else
        st := st.set cid c
  return st

/-- Deep `dec x n` (when `!persistent`) or shallow `del x`. -/
def dropHandle (st : St) (x : FVarId) (n : Nat) (isDel : Bool) (decPersistent : Bool)
    (liveAfter : FVarIdSet) : M St := do
  let some (id, o) := st.obj? x | return st
  if o.refinedScalar then return st
  if !isDel && n == 0 then return st
  if decPersistent && o.persistent then return st
  match o.life with
  | .moved why =>
    err "E0001" s!"`{← nameOf x}` is freed after it was {why}"; return st
  | .freed why =>
    err "E0002" s!"`{← nameOf x}` is freed after it was {why}"; return st
  | .maybeMoved why =>
    err "E0008" s!"`{← nameOf x}` cannot be freed after it was possibly {why} across a control-flow merge"; return st
  | .maybeFreed why =>
    err "E0002" s!"`{← nameOf x}` is possibly double-freed after it was {why} across a control-flow merge"; return st
  | .live | .downgraded | .maybeDowngraded => pure ()
  if o.borrowed && o.owners.isZero then
    err "E0002" s!"`{← nameOf x}` is freed, but it is only borrowed"; return st
  if o.persistent && o.owners.isZero then
    err "E0002" s!"persistent constant `{← nameOf x}` cannot be freed"; return st
  -- `del` on an un-owned reset token shell or `dec` on an un-owned handle:
  if o.owners.isZero then
    -- Check `eraseProjIncFor` slot-ownership transfer for `dec field` on an unread field of an
    -- exclusive container (emitted by `expandUnique` / `mkFastPath`).
    if !isDel && n == 1 then
      if let some (pid, slot) := o.heldBy then
        if !o.isArrayBorrow then
          if let some po := st.objs[pid]? then
            if st.isExclusive pid po && !po.emptySlots.contains slot &&
                !(o.nonDowngradeable && po.promotedSlots.contains slot) then
              checkLoans st pid po.name liveAfter s!"free slot {slot} of" (slot? := some slot) (exemptVar? := some x)
              checkLoans st id (← nameOf x) liveAfter "free"
              let mut st := st.set pid { po with
                emptySlots := po.emptySlots.push slot
                promotedSlots := po.promotedSlots.filter (· != slot)
              }
              st := st.set id { o with heldBy := none, life := .freed "freed" }
              -- Detach other projections of `(pid, slot)`: un-`inc`'d borrows die, while already-
              -- `inc`'d handles (e.g. `fst` before `unused := oproj[0]; dec unused`) keep their own ref.
              let siblingIds := st.objs.fold (init := #[]) fun acc cid co =>
                if cid != id && co.heldBy == some (pid, slot) then acc.push cid else acc
              for cid in siblingIds do
                if let some co := st.objs[cid]? then
                  let co' := { co with heldBy := none }
                  let co' := if co'.owners.isZero && !(co'.life matches .freed _ | .moved _)
                    then { co' with life := .freed "freed" } else co'
                  st := st.set cid co'
              -- Detach children held by `id` itself (transitively along `heldBy` chains).
              st := detachAndFreeChildren st id (isDel := false)
              return st
    err "E0002" s!"`{← nameOf x}` is freed, but this function holds no reference of its own to it"
    return st
  if !isDel && !o.emptySlots.isEmpty then
    err "E0002" s!"`{← nameOf x}` is deeply freed while slot(s) were already moved out"
  if !isDel && o.owners.lt n then
    err "E0002" s!"`{← nameOf x}` is freed {n} times, but this function holds fewer references to it"
  -- Check exclusivity invariant on non-downgradeable drop.
  if o.nonDowngradeable then
    if !isDel && n > 1 then
      err "E0002" s!"cannot decrement non-downgradeable handle `{← nameOf x}` by {n}"
    else if o.owners != .exact 1 then
      err "E0002" s!"`{← nameOf x}` is freed while another reference to it is held here"
    else if let some (pid, _) := o.heldBy then
      if let some po := st.objs[pid]? then
        err "E0002" s!"`{← nameOf x}` is freed while a field of `{po.name}` still holds it"
  let nextOwners := if isDel || o.nonDowngradeable then .exact 0 else o.owners.sub n
  -- NLL check: dropping `x` to 0 owners while an un-`inc`'d derived borrow is still live.
  -- Note: shallow `del` (from `expandResetReuse`) does NOT free children — it transfers slot
  -- ownership to surviving un-`inc`'d projections instead.
  if !isDel && nextOwners.isZero then
    checkLoans st id (← nameOf x) liveAfter "free"
  let mut st := st
  if nextOwners.isZero then
    let freed := o.owners == .exact 1 || isDel || o.nonDowngradeable || o.life == .live
    let o' := { o with
      owners := .exact 0
      life := if freed then .freed "freed" else .moved "dropped" }
    st := st.set id o'
    -- Update children whose `heldBy` was `id` (transitively for deep `dec`).
    st := detachAndFreeChildren st id (isDel := isDel)
  else
    st := st.set id { o with owners := nextOwners }
  return st

/-- Check `Code.inc x n` (`E0001`, `E0002`, `E0003`, `E0008`). -/
def evalInc (st : St) (x : FVarId) (n : Nat) (incPersistent : Bool) : M St := do
  let some (id, o) := st.obj? x | return st
  if o.refinedScalar then return st
  if incPersistent && o.persistent then return st
  match o.life with
  | .moved why =>
    err "E0001" s!"`{← nameOf x}` gets a new reference after it was {why}"; return st
  | .freed why =>
    err "E0002" s!"`{← nameOf x}` gets a new reference after it was {why}"; return st
  | .maybeMoved why =>
    err "E0008" s!"`{← nameOf x}` gets a new reference after it was possibly {why} across a control-flow merge"; return st
  | .maybeFreed why =>
    err "E0008" s!"`{← nameOf x}` gets a new reference after it was possibly {why} across a control-flow merge"; return st
  | .live | .downgraded | .maybeDowngraded => pure ()
  let invalidateExcl (st : St) : St :=
    let isSharedOf' := st.isSharedOf.fold (init := {}) fun acc k v =>
      if v == id then acc else acc.insert k v
    { st with exclusiveVars := st.exclusiveVars.erase id, isSharedOf := isSharedOf' }
  if o.nonDowngradeable then
    -- On a non-downgradeable handle, ONLY single-owner `oproj` child handoff (`n == 1`,
    -- `owners == 0`, `heldBy.isSome`, `!borrowed`, `!promoted`, slot not already promoted,
    -- ancestors live-unique) is legal (`useOuter`).
    if o.borrowed then
      err "E0003" s!"cannot increment (`inc`) borrowed non-downgradeable handle `{← nameOf x}`"
    else if let some (pid, slot) := o.heldBy then
      let alreadyPromoted := ((st.objs[pid]?).map (·.promotedSlots.contains slot)).getD false
      if n != 1 || !o.owners.isZero || o.promoted || alreadyPromoted || !st.ancestorsLiveUnique pid then
        err "E0003" s!"cannot duplicate non-downgradeable handle `{← nameOf x}` via `inc[{n}]`"
      else
        let mut st := st
        if let some po := st.objs[pid]? then
          st := st.set pid { po with promotedSlots := unionSlots po.promotedSlots #[slot] }
        return st.set id { o with owners := .exact 1, promoted := true }
    else
      err "E0003" s!"cannot duplicate non-downgradeable handle `{← nameOf x}` via `inc[{n}]`"
    return (invalidateExcl st).set id { o with owners := o.owners.add n }
  -- Downgradeable handle:
  if o.isUnique then
    if n == 1 && o.owners.isZero && !o.borrowed && !o.promoted && o.life == .live then
      if let some (pid, slot) := o.heldBy then
        let alreadyPromoted := ((st.objs[pid]?).map (·.promotedSlots.contains slot)).getD false
        if !alreadyPromoted && st.ancestorsLiveUnique pid then
          -- Single-owner `oproj` child handoff (`takeFstClean`): stays `.live` (not downgraded).
          let mut st := st
          if let some po := st.objs[pid]? then
            st := st.set pid { po with promotedSlots := unionSlots po.promotedSlots #[slot] }
          return st.set id { o with owners := .exact 1, promoted := true }
    -- One-way downgrade `unique -> downgraded` (legal unless later used as `.unique`!).
    return (invalidateExcl st).set id { o with owners := o.owners.add n, life := .downgraded }
  -- Borrowed / shared tracked handle receiving `inc` (gives local owned token(s)):
  let mut st := invalidateExcl st
  if n == 1 && o.owners.isZero then
    if let some (pid, slot) := o.heldBy then
      let alreadyPromoted := ((st.objs[pid]?).map (·.promotedSlots.contains slot)).getD false
      if let some po := st.objs[pid]? then
        st := st.set pid { po with promotedSlots := unionSlots po.promotedSlots #[slot] }
      let nextLife :=
        if o.fromClaimSeed && (o.promoted || alreadyPromoted || poDowngraded st pid) then
          .downgraded
        else o.life
      return st.set id { o with owners := o.owners.add n, promoted := true, life := nextLife }
  let nextLife := if o.fromClaimSeed && !o.borrowed then .downgraded else o.life
  return st.set id { o with owners := o.owners.add n, life := nextLife }
where
  poDowngraded (st : St) (pid : FVarId) : Bool :=
    match st.objs[pid]? with
    | some po => po.life == .downgraded || po.life == .maybeDowngraded || po.borrowed || po.persistent
    | none => false

/-- Check for duplicate tracked arguments in a single call/ctor (`E0003`). -/
def checkAliasedCallArgs (st : St) (fName : String) (args : Array (Arg .impure))
    (isConsuming : Nat → Bool) (isUniqueParam : Nat → Bool) : M Unit := do
  -- Record per canonical handle: (seenBorrowed, seenConsuming, seenUniqueParam, firstVar)
  let mut seen : Std.HashMap FVarId (Bool × Bool × Bool × FVarId) := {}
  for h : i in *...args.size do
    let .fvar x := args[i] | continue
    let some (id, o) := st.obj? x | continue
    if o.refinedScalar then continue
    let cons := isConsuming i
    let uniqP := isUniqueParam i
    if let some (hadB, hadC, hadU, _) := seen[id]? then
      let bothReadOnly := !hadC && !cons && !hadU && !uniqP
      let downgradedSharedOnly := !o.nonDowngradeable && !(o.life == .live && o.isUnique) && !hadU && !uniqP
      if !bothReadOnly && !downgradedSharedOnly then
        err "E0003" s!"aliased handle `{← nameOf x}` passed multiple times to {fName}"
      seen := seen.insert id (hadB || !cons, hadC || cons, hadU || uniqP, x)
    else
      seen := seen.insert id (!cons, cons, uniqP, x)

/-- Bind a newly allocated/returned tracked handle if `decl` is `.unique`, non-downgradeable, or claim-tracked. -/
def bindTrackedResult (st : St) (decl : LetDecl .impure) (forceNonDown : Bool := false) : M St := do
  let nd := forceNonDown || (← isNonDowngradeableVar decl.fvarId)
  if decl.isUnique || nd then
    return st.newObj decl.fvarId {
      name := decl.binderName
      nonDowngradeable := nd
      isUnique := true
      owners := .exact 1
      life := .live
    }
  if (← read).claimTracked.contains decl.fvarId && decl.type.isPossibleRef then
    return st.newObj decl.fvarId {
      name := decl.binderName
      nonDowngradeable := false
      isUnique := false
      fromClaimSeed := true
      owners := .exact 1
      life := .live
    }
  return st

def evalLet (st : St) (decl : LetDecl .impure) (liveAfter : FVarIdSet) : M St := do
  let x := decl.fvarId
  match decl.value with
  | .oproj i y =>
    checkReadable st y
    let xNonDown ← isNonDowngradeableVar x
    match st.obj? y with
    | some (pid, po) =>
      if po.emptySlots.contains i then
        err "E0001" s!"slot {i} of `{← nameOf y}` is read after it was moved out"
      -- Track projected children of any tracked handle (or if `x` itself is unique/non-downgradeable/claim-tracked).
      -- Each `oproj` SSA binding gets its own `Obj` so an already-`inc`'d projection (`fst`) stays
      -- distinct from a later un-`inc`'d slot-drop projection (`unused := oproj[i]; dec unused`).
      let xClaim := (← read).claimTracked.contains x
      if decl.isUnique || xNonDown || xClaim || po.isUnique || po.nonDowngradeable || po.borrowed then
        let parentLiveUniq := st.ancestorsLiveUnique pid
        let childLife :=
          if po.life == .downgraded || po.life == .maybeDowngraded then po.life
          else if decl.isUnique && !xNonDown && !parentLiveUniq then .downgraded
          else .live
        let childUniq := xNonDown || (decl.isUnique && parentLiveUniq)
        let childFromClaim := xClaim && !decl.isUnique && !xNonDown && !po.isUnique && !po.nonDowngradeable && !po.borrowed
        return st.newObj x {
          name := decl.binderName
          nonDowngradeable := xNonDown
          isUnique := childUniq
          borrowed := po.borrowed
          fromClaimSeed := childFromClaim
          owners := .exact 0
          heldBy := some (pid, i)
          life := childLife
        }
      return st
    | none =>
      if decl.isUnique || xNonDown then
        return st.newObj x {
          name := decl.binderName
          nonDowngradeable := xNonDown
          isUnique := true
          escaped := true
          owners := .exact 0
          life := .live
        }
      return st
  | .uproj _ y | .sproj _ _ y | .unbox y =>
    checkReadable st y
    return st
  | .box _ y =>
    checkReadable st y
    if (← read).claimTracked.contains x then
      return st.newObj x {
        name := decl.binderName
        fromClaimSeed := true
        owners := .exact 1
        life := .live
      }
    return st
  | .isShared y =>
    checkReadable st y
    let target := st.canon y
    return { st with isSharedOf := st.isSharedOf.insert x target }
  | .ctor info args =>
    let xNonDown ← isNonDowngradeableVar x
    checkAliasedCallArgs st s!"constructor `{info.name}`" args (fun _ => true) (fun _ => false)
    let mut st ← if info.isRef then bindTrackedResult st decl (forceNonDown := xNonDown) else pure st
    let self? := (st.obj? x).map (·.1)
    for h : i in *...args.size do
      if let .fvar a := args[i] then
        st ← consume st a s!"stored in `{info.name}`" liveAfter
          (field := self?.map (·, i)) (unknown := self?.isNone)
    return st
  | .fap f args =>
    if args.isEmpty then
      -- Persistent zero-arity heap global constant (read-only); skip scalar constants.
      if (← read).trackBorrows && decl.type.isPossibleRef then
        return st.newObj x {
          name := decl.binderName
          persistent := true
          owners := .exact 0
          life := .live
        }
      return st
    -- `Array.*Borrowed` returns a derived borrow of `args[1]` (no new ownership).
    if isArrayBorrowFn f then
      for a in args do
        if let .fvar v := a then checkReadable st v
      if let some (Arg.fvar parent) := args[1]? then
        if let some (pid, _) := st.obj? parent then
          return st.newObj x {
            name := decl.binderName
            nonDowngradeable := ← isNonDowngradeableVar x
            isUnique := false
            borrowed := true
            isArrayBorrow := true
            owners := .exact 0
            heldBy := some (pid, 0)
            life := .live
          }
      return st
    -- `dbgTraceIfShared` (`claim%` / uniqueness markers / manual tracing) returns its value
    -- argument `args[2]` directly (alias, NOT a fresh object), transferring that owned reference.
    if f == ``dbgTraceIfShared then
      if let some (Arg.fvar tagVar) := args[1]? then
        checkReadable st tagVar
      let some (Arg.fvar y) := args[2]? | return st
      checkReadable st y
      let tagKind ← match args[1]? with
        | some ta => dbgTraceTagKind ta
        | none => pure .other
      let isClaim := tagKind == .claim
      match st.obj? y with
      | some (yid, yo) =>
        if yo.refinedScalar then
          return { st with aliasOf := st.aliasOf.insert x yid }
        if yo.life matches .moved _ | .freed _ | .maybeMoved _ | .maybeFreed _ then
          return { st with aliasOf := st.aliasOf.insert x yid }
        if yo.borrowed && yo.owners.isZero then
          if isClaim then
            err "E0004" s!"cannot claim borrowed handle `{← nameOf y}` as unique (`@*`)"
          else
            err "E0004" s!"borrowed handle `{← nameOf y}` is passed to `dbgTraceIfShared`, but this function holds no reference of its own to it"
          return { st with aliasOf := st.aliasOf.insert x yid }
        if yo.persistent && yo.owners.isZero then
          if isClaim then
            err "E0004" s!"cannot claim persistent constant `{← nameOf y}` as unique (`@*`)"
          return { st with aliasOf := st.aliasOf.insert x yid }
        let mut st := st
        let mut yo := yo
        if yo.owners.isZero then
          -- Allow `eraseProjIncFor` slot-ownership transfer out of an exclusive parent container
          -- into `dbgTraceIfShared` (e.g. `compiler.unique.debug = true` markers on `resetjp` fast
          -- path before `oset` refills the slot).
          let mut transferred := false
          if let some (pid, slot) := yo.heldBy then
            if !yo.isArrayBorrow then
              if let some po := st.objs[pid]? then
                if st.isExclusive pid po && !po.emptySlots.contains slot then
                  checkLoans st pid po.name liveAfter s!"move slot {slot} of" (slot? := some slot) (exemptVar? := some y)
                  st := st.set pid { po with
                    emptySlots := po.emptySlots.push slot
                    promotedSlots := po.promotedSlots.filter (· != slot)
                  }
                  let siblingIds := st.objs.fold (init := #[]) fun acc cid co =>
                    if cid != yid && co.heldBy == some (pid, slot) then acc.push cid else acc
                  for cid in siblingIds do
                    if let some co := st.objs[cid]? then
                      let co' := { co with heldBy := none }
                      let co' := if co'.owners.isZero && !(co'.life matches .freed _ | .moved _)
                        then { co' with life := .moved "moved" } else co'
                      st := st.set cid co'
                  yo := { yo with heldBy := none, owners := .exact 1 }
                  st := st.set yid yo
                  transferred := true
          if !transferred then
            if isClaim then
              err "E0003" s!"cannot claim un-owned borrow `{← nameOf y}` as unique (`@*`)"
            else
              err "E0005" s!"un-owned borrow `{← nameOf y}` escapes by being passed to `dbgTraceIfShared`"
            return { st with aliasOf := st.aliasOf.insert x yid }
        st := { st with aliasOf := st.aliasOf.insert x yid }
        let liveParent? : Option Obj :=
          match yo.heldBy with
          | some (pid, _) =>
            match st.objs[pid]? with
            | some po => if !(po.life matches .freed _ | .moved _) then some po else none
            | none => none
          | none => none
        if isClaim then
          if yo.borrowed then
            err "E0004" s!"cannot claim borrowed handle `{← nameOf y}` as unique (`@*`)"
          else if yo.persistent then
            err "E0004" s!"cannot claim persistent constant `{← nameOf y}` as unique (`@*`)"
          else if yo.owners != .exact 1 then
            err "E0003" s!"cannot claim `{← nameOf y}` as unique (`@*`) while another local reference to it is held"
          else if let some po := liveParent? then
            err "E0003" s!"cannot claim `{← nameOf y}` as unique (`@*`) while `{po.name}` still holds it"
          else if yo.life == .downgraded then
            err "E0003" s!"cannot claim `{← nameOf y}` as unique (`@*`) after it was downgraded to shared by `inc`"
          else if yo.life == .maybeDowngraded then
            err "E0008" s!"cannot claim `{← nameOf y}` as unique (`@*`) after it was possibly downgraded on another branch"
          else
            st := st.set yid { yo with isUnique := true, fromClaimSeed := false, life := .live }
        else if tagKind == .uniqMarker && decl.isUnique then
          -- Under `compiler.unique.debug = true`, `uniq:` markers remain on compiler-verified
          -- unique values (e.g., extracted from a generic `Prod`/`Option` container). Promote
          -- only when exclusivity holds locally.
          if !yo.borrowed && !yo.persistent && yo.owners == .exact 1 && liveParent?.isNone && yo.life == .live then
            st := st.set yid { yo with isUnique := true, fromClaimSeed := false, life := .live }
        return st
      | none =>
        return st
    let sig? ← getImpureSignature? f
    let ps := (sig?.map (·.params)).getD #[]
    let mut reqUnique := Array.replicate args.size false
    for i in *...args.size do
      reqUnique := reqUnique.set! i (← calleeParamRequiresUnique f ps i)
    checkAliasedCallArgs st s!"`{f}`" args
      (fun i => !((ps[i]?.map (·.borrow)).getD false))
      (fun i => reqUnique.getD i false)
    let mut st := st
    for h : i in *...args.size do
      let .fvar a := args[i] | continue
      let isBorrow := (ps[i]?.map (·.borrow)).getD false
      if isBorrow then
        checkReadable st a
      else
        st ← consume st a s!"passed to `{f}`" liveAfter (requireUnique := reqUnique.getD i false)
    let retUniq ← calleeResultIsUnique f sig? args.size
    let retNonDown ← isNonDowngradeableVar x
    if decl.isUnique || retUniq || retNonDown then
      return st.newObj x {
        name := decl.binderName
        nonDowngradeable := retNonDown
        isUnique := true
        owners := .exact 1
        life := .live
      }
    if (← read).claimTracked.contains x && decl.type.isPossibleRef then
      return st.newObj x {
        name := decl.binderName
        nonDowngradeable := false
        isUnique := false
        fromClaimSeed := true
        owners := .exact 1
        life := .live
      }
    return st
  | .pap f args =>
    let mut st := st
    for a in args do
      let .fvar v := a | continue
      if let some (_, o) := st.obj? v then
        if !o.refinedScalar && o.nonDowngradeable then
          err "E0005" s!"non-downgradeable handle `{← nameOf v}` cannot be captured in closure `pap {f}`"
      st ← consume st v s!"captured by closure `pap {f}`" liveAfter (unknown := true)
    return st
  | .fvar g args =>
    checkReadable st g
    let mut st ← consume st g "invoked as closure" liveAfter
    checkAliasedCallArgs st "indirect closure call" args (fun _ => true) (fun _ => false)
    for a in args do
      if let .fvar v := a then
        if let some (_, o) := st.obj? v then
          if !o.refinedScalar && o.nonDowngradeable then
            err "E0005" s!"non-downgradeable handle `{← nameOf v}` cannot be passed to indirect closure call"
        st ← consume st v "passed to a closure" liveAfter
    bindTrackedResult st decl
  | .reset _ y =>
    checkWritable st y liveAfter "reset"
    let mut st ← consume st y "reset" liveAfter
    if let some (yid, yo) := st.obj? y then
      st := st.newObj x {
        name := decl.binderName
        nonDowngradeable := yo.nonDowngradeable
        isUnique := yo.isUnique
        resetOf := some yid
        owners := .exact 1
        life := .live
      }
    return st
  | .reuse tok info _ args =>
    checkWritable st tok liveAfter "reuse"
    let mut st := st
    if let some (tid, to_) := st.obj? tok then
      st := st.set tid { to_ with owners := .exact 0, life := .moved "reused" }
    checkAliasedCallArgs st s!"reuse `{info.name}`" args (fun _ => true) (fun _ => false)
    st ← bindTrackedResult st decl
    let self? := (st.obj? x).map (·.1)
    for h : i in *...args.size do
      if let .fvar a := args[i] then
        st ← consume st a s!"stored in reused `{info.name}`" liveAfter
          (field := self?.map (·, i)) (unknown := self?.isNone)
    return st
  | .lit _ | .erased => return st

/-- Check for leaked owned handles at `Code.return` (`E0007`). -/
def checkLeaks (st : St) : M Unit := do
  for (_, o) in st.objs do
    if o.refinedScalar || o.borrowed || o.persistent || o.escaped || o.fromClaimSeed then
      continue
    match o.life with
    | .moved _ | .freed _ => continue
    | .live | .downgraded | .maybeDowngraded | .maybeMoved _ | .maybeFreed _ =>
      if o.owners.isPositive then
        err "E0007" s!"`{o.name}` is neither returned, passed on nor freed on some path"

/--
Prepare incoming state for a `.jmp j args` edge, binding `jp` parameters and projecting away
already-discharged branch-local handles so `St.join` stays compact and canonical.
-/
def transferJmp (st : St) (info : JpInfo) (args : Array (Arg .impure)) : M (JpKey × St) := do
  let mut st := st
  let ps := info.decl.params
  -- Map moved non-borrowed argument canonical IDs to their target `jp` parameter IDs so
  -- `isSharedOf[flagParam]` tracks the new `jp` parameter name inside `resetjp`.
  let mut argCanonToParam : Std.HashMap FVarId FVarId := {}
  for h : i in *...ps.size do
    if !ps[i].borrow then
      if let some (.fvar a) := args[i]? then
        argCanonToParam := argCanonToParam.insert (st.canon a) ps[i].fvarId
  -- Detect correlated `(isShared, resetToken)` join point (`resetjp`): split ONLY on the single
  -- `uint8` parameter that receives an `isShared` check with known `Bool` branch value.
  let mut splitKey : Option (Nat × Bool) := none
  let mut newKnownBool := st.knownBool
  let mut newIsSharedOf := st.isSharedOf
  for h : i in *...ps.size do
    if let some (.fvar a) := args[i]? then
      if st.isSharedOf.contains a then
        if let some target := st.isSharedOf[a]? then
          let mappedTarget := argCanonToParam.getD target target
          newIsSharedOf := newIsSharedOf.insert ps[i].fvarId mappedTarget
        if let some bv := st.knownBool[a]? then
          newKnownBool := newKnownBool.insert ps[i].fvarId bv
          if splitKey.isNone then
            splitKey := some (i, bv)
  st := { st with knownBool := newKnownBool, isSharedOf := newIsSharedOf }
  -- First validate duplicate tracked arguments passed to `jp`.
  -- Join-point parameters are compiler phi nodes rather than user `@*` contract boundaries, so
  -- only non-downgradeable parameters enforce strict uniqueness at the `jmp` edge; downgradeable
  -- uniqueness/downgrade state flows into the `jp` parameter and is checked at actual uses.
  let mut nonDownJpParams := Array.replicate ps.size false
  for h : i in *...ps.size do
    if (← isNonDowngradeableVar ps[i].fvarId) then
      nonDownJpParams := nonDownJpParams.set! i true
  checkAliasedCallArgs st s!"join point `{info.decl.binderName}`" args
    (fun i => !((ps[i]?.map (·.borrow)).getD false))
    (fun i => nonDownJpParams.getD i false)
  -- Transfer each `args[i]` to `ps[i]`.
  let mut paramObjs : Array (FVarId × Obj) := #[]
  let mut paramExclusive : Array FVarId := #[]
  for h : i in *...ps.size do
    let p := ps[i]
    let pNonDownParam := nonDownJpParams.getD i false
    match args[i]? with
    | some (.fvar a) =>
      if p.borrow then
        checkReadable st a
        if let some (_, ao) := st.obj? a then
          paramObjs := paramObjs.push (p.fvarId, {
            ao with
            name := p.binderName
            borrowed := true
            owners := .exact 0
            heldBy := none
            escaped := false
          })
      else
        if let some (aid, ao) := st.obj? a then
          let wasExcl := st.isExclusive aid ao ||
            (st.exclusiveVars.contains aid && !ao.borrowed && !ao.persistent &&
              (ao.life matches .live | .downgraded | .maybeDowngraded))
          let savedEmpty := ao.emptySlots
          let savedPromoted := ao.promotedSlots
          -- Moving `a` directly into a `jp` param `p` (such as `goto resetjp orig isShared`)
          -- preserves the same underlying live object under the new SSA parameter name `p`,
          -- so re-parent any un-`inc`'d `oproj` children from `aid` to `p.fvarId` before consuming `a`.
          if !ao.borrowed && !ao.persistent && !(ao.life matches .moved _ | .freed _ | .maybeMoved _ | .maybeFreed _) then
            let childIds := st.objs.fold (init := #[]) fun acc cid co =>
              if (co.heldBy.map (·.1)) == some aid then acc.push cid else acc
            for cid in childIds do
              if let some co := st.objs[cid]? then
                if let some (_, slot) := co.heldBy then
                  st := st.set cid { co with heldBy := some (p.fvarId, slot) }
            if !savedEmpty.isEmpty then
              st := st.set aid { ao with emptySlots := #[] }
          let aoSnap := (st.objs[aid]?).getD ao
          st ← consume st a s!"passed to join point `{info.decl.binderName}`" info.liveIn
            (requireUnique := pNonDownParam)
          if !(aoSnap.life matches .moved _ | .freed _ | .maybeMoved _ | .maybeFreed _) then
            let pNonDown := aoSnap.nonDowngradeable || pNonDownParam
            let pLife := if aoSnap.life == .downgraded || aoSnap.life == .maybeDowngraded
              then aoSnap.life else .live
            let pUniq := pNonDown || (!aoSnap.persistent && pLife == .live && (p.isUnique || aoSnap.isUnique))
            paramObjs := paramObjs.push (p.fvarId, {
              name := p.binderName
              nonDowngradeable := pNonDown
              isUnique := pUniq
              borrowed := false
              fromClaimSeed := aoSnap.fromClaimSeed && !pUniq && !pNonDown
              owners := .exact 1
              emptySlots := savedEmpty
              promotedSlots := savedPromoted
              life := pLife
            })
            if wasExcl then
              paramExclusive := paramExclusive.push p.fvarId
        else if p.isUnique || pNonDownParam then
          paramObjs := paramObjs.push (p.fvarId, {
            name := p.binderName
            nonDowngradeable := pNonDownParam
            isUnique := true
            owners := .exact 1
            life := .live
          })
    | some .erased =>
      -- e.g. `goto resetjp ◾ isSharedCheck`: `p` receives tagged `lean_box(0)` (scalar, no drop).
      paramObjs := paramObjs.push (p.fvarId, {
        name := p.binderName
        refinedScalar := true
        owners := .exact 0
        life := .live
      })
    | none => pure ()
  for (pid, po) in paramObjs do
    st := st.newObj pid po
  for pid in paramExclusive do
    st := { st with exclusiveVars := st.exclusiveVars.insert pid }
  -- Prune dead, already-discharged local variables not live in `info.liveIn` so `St.join` stays
  -- compact while preserving any leaked branch-local handles (`owners > 0`).
  let paramSet := ps.foldl (init := ({} : FVarIdSet)) fun acc p => acc.insert p.fvarId
  -- Keep transitive `heldBy` ancestors of any variable live in `info.liveIn` / `paramSet`.
  let mut neededAncestors : FVarIdSet := info.liveIn.union paramSet
  for (cid, _) in st.objs do
    if neededAncestors.contains cid then
      let mut cur := cid
      for _ in *...16 do
        match st.objs[cur]?.bind (·.heldBy) with
        | some (pid, _) =>
          neededAncestors := neededAncestors.insert pid
          cur := pid
        | none => break
  let keepVar (id : FVarId) (o : Obj) : Bool :=
    neededAncestors.contains id ||
    -- Keep if any live alias points to `id`, or if `id` is an un-discharged owned leak.
    (!o.refinedScalar && !o.borrowed && !o.persistent && !o.escaped && !o.fromClaimSeed &&
      !(o.life matches .moved _ | .freed _) && o.owners.isPositive)
  let mut prunedObjs : Std.HashMap FVarId Obj := {}
  for (id, o) in st.objs do
    if keepVar id o then
      prunedObjs := prunedObjs.insert id o
  let mut prunedAliases : Std.HashMap FVarId FVarId := {}
  for (v, target) in st.aliasOf do
    if prunedObjs.contains target && (info.liveIn.contains v || paramSet.contains v || v == target) then
      prunedAliases := prunedAliases.insert v target
  st := { st with objs := prunedObjs, aliasOf := prunedAliases }
  return ((info.decl.fvarId, splitKey), st)

/--
Forward CFG evaluation over `LCode`. LCNF join points are lexically scoped and acyclic, so
evaluating `k` before `decl.value` visits every `jp` body once per key (`1` normally, at most `2`
for correlated `(isShared, resetToken)` `resetjp`) in topological order without unfolding diamonds.
-/
partial def evalCode (st : St) (code : LCode) : M Unit := do
  modify fun o => { o with steps := o.steps + 1 }
  match code with
  | .let decl liveAfter k =>
    let st ← evalLet st decl liveAfter
    evalCode st k
  | .jp decl body bodyLiveIn k =>
    let info : JpInfo := { decl, body, liveIn := bodyLiveIn }
    modify fun o =>
      let entries := o.jpEntries.fold (init := {}) fun acc key val =>
        if key.1 == decl.fvarId then acc else acc.insert key val
      { o with jpInfos := o.jpInfos.insert decl.fvarId info, jpEntries := entries }
    evalCode st k
    -- Collect all joined entry states recorded for `decl.fvarId` (at most 1 normally, or 2 for `resetjp`).
    let keys := (← get).jpEntries.fold (init := #[]) fun acc key _ =>
      if key.1 == decl.fvarId then acc.push key else acc
    for key in keys do
      if let some entrySt := (← get).jpEntries[key]? then
        evalCode entrySt body
  | .jmp j args =>
    let some info := (← get).jpInfos[j]? | return
    let (key, nextSt) ← transferJmp st info args
    modify fun o =>
      let merged := match o.jpEntries[key]? with
        | some prev => prev.join nextSt
        | none => nextSt
      { o with jpEntries := o.jpEntries.insert key merged }
  | .cases typeName _ discr alts =>
    checkReadable st discr
    let known? := st.knownBool[discr]?
    let isSharedTarget? := st.isSharedOf[discr]?
    let defaultIsScalar ← do
      if alts.any (·.1.isNone) then
        let env ← getEnv
        match env.find? typeName with
        | some (.inductInfo iv) =>
          let matchedCtors := alts.foldl (init := ({} : NameSet)) fun acc (i?, _) =>
            match i? with | some ci => acc.insert ci.name | none => acc
          let mut allRemainingScalar := true
          for c in iv.ctors do
            unless matchedCtors.contains c do
              let layout? ← (try some <$> getCtorLayout c catch _ => pure none)
              if !(layout?.any (·.ctorInfo.isScalar)) then
                allRemainingScalar := false
                break
          pure allRemainingScalar
        | _ => pure false
      else
        pure false
    for (info?, altCode) in alts do
      match info?, known? with
      | some info, some true =>
        if info.name == ``Bool.false then continue
      | some info, some false =>
        if info.name == ``Bool.true then continue
      | _, _ => pure ()
      let mut armSt := st
      match info? with
      | some info =>
        if info.name == ``Bool.false then
          armSt := { armSt with knownBool := armSt.knownBool.insert discr false }
          if let some target := isSharedTarget? then
            armSt := { armSt with exclusiveVars := armSt.exclusiveVars.insert target }
        else if info.name == ``Bool.true then
          armSt := { armSt with knownBool := armSt.knownBool.insert discr true }
        else if info.isScalar then
          -- Scalar constructor refinement (e.g. `Option.none`, `List.nil`): no heap drop needed.
          if let some (did, do_) := armSt.obj? discr then
            armSt := armSt.set did { do_ with refinedScalar := true }
      | none =>
        if defaultIsScalar then
          if let some (did, do_) := armSt.obj? discr then
            armSt := armSt.set did { do_ with refinedScalar := true }
      evalCode armSt altCode
  | .return x =>
    checkReadable st x "returned"
    let resUniq := (← read).resultUnique
    let st ← consume st x "returned" {} (unknown := true) (requireUnique := resUniq) (isReturn := true)
    checkLeaks st
  | .unreach => return
  | .inc x n _ persistent _ k =>
    let st ← evalInc st x n persistent
    evalCode st k
  | .dec x n _ persistent _ liveAfter k =>
    let st ← dropHandle st x n (isDel := false) (decPersistent := persistent) liveAfter
    evalCode st k
  | .del x liveAfter k =>
    let st ← dropHandle st x 1 (isDel := true) (decPersistent := false) liveAfter
    evalCode st k
  | .oset x i y liveAfter k =>
    let exempt? := match y with | .fvar v => some v | .erased => none
    checkWritable st x liveAfter s!"write slot {i} of" (slot? := some i) (exemptVar? := exempt?)
    let mut st := st
    -- Refilling a previously emptied slot of `x` clears it from `emptySlots` and `promotedSlots`.
    if let some (xid, xo) := st.obj? x then
      if xo.emptySlots.contains i || xo.promotedSlots.contains i then
        st := st.set xid { xo with
          emptySlots := xo.emptySlots.filter (· != i)
          promotedSlots := xo.promotedSlots.filter (· != i)
        }
    if let .fvar a := y then
      let p? := (st.obj? x).map (·.1)
      -- Self-oset (impossible after `isSelfOset`, but safe to guard):
      let isSelf := match st.obj? a, p? with
        | some (_, ao), some pid => ao.heldBy == some (pid, i) && ao.owners.isZero
        | _, _ => false
      if !isSelf then
        st ← consume st a s!"stored in slot {i} of `{← nameOf x}`" liveAfter
          (field := p?.map (·, i)) (unknown := p?.isNone)
    evalCode st k
  | .uset x _ _ liveAfter k | .sset x _ _ _ _ liveAfter k =>
    checkWritable st x liveAfter "write scalar field of" (checkObjLoans := false)
    evalCode st k
  | .setTag x _ liveAfter k =>
    checkWritable st x liveAfter "set tag of" (checkObjLoans := false)
    evalCode st k

/-! ## Non-Downgradeable Mono-Type Propagation & Declaration Screening -/

partial def isInductiveAuxDecl (env : Environment) (declName : Name) : Bool :=
  isAuxRecursor env declName ||
  isNoConfusion env declName ||
  match declName with
  | .str p "_redArg" | .str p "_impl" | .str p "_boxed" =>
    isInductiveAuxDecl env p
  | .str p "ctorElim" | .str p "ctorIdx" | .str p "casesOn" | .str p "recOn" | .str p "below" =>
    (env.find? p matches some (.inductInfo _))
  | .str p "elim" =>
    (env.find? p matches some (.ctorInfo _))
  | _ => false

private def monoResultForArity (type : Expr) : Nat → Expr
  | 0 => type
  | n + 1 =>
    match type with
    | .forallE _ _ b _ => monoResultForArity (b.instantiate1 erasedExpr) n
    | _ => type.getForallBody

private def instantiateForallPrefix (t : Expr) (args : Array Expr) : Expr :=
  let rec go (i : Nat) (e : Expr) (subst : List Expr) : Expr :=
    if h : i < args.size then
      match e with
      | .forallE _ _ b _ => go (i + 1) b (args[i] :: subst)
      | _ => e.instantiate subst.toArray
    else
      e.instantiate subst.toArray
  go 0 t []

private def oprojMonoTypeForCtor? (env : Environment) (ctorName : Name) (typeArgs : Array Expr)
    (objIdx : Nat) : CoreM (Option Expr) := do
  let some (.ctorInfo cv) := env.find? ctorName | return none
  let some layout ← (try some <$> getCtorLayout ctorName catch _ => pure none) | return none
  if typeArgs.size < cv.numParams then return none
  let mut cur := instantiateForallPrefix cv.type (typeArgs.extract 0 cv.numParams)
  for j in 0...cv.numFields do
    let .forallE _ fieldTy body _ := cur | return none
    if let some (.object i _) := layout.fieldInfo[j]? then
      if i == objIdx then
        return some fieldTy.consumeMData
    cur := body.instantiate1 erasedExpr
  return none

private def oprojMonoType? (env : Environment) (baseTy : Expr) (objIdx : Nat) :
    CoreM (Option Expr) := do
  let baseTy := baseTy.consumeMData
  let .const indName _ := baseTy.getAppFn.consumeMData | return none
  let some (.inductInfo iv) := env.find? indName | return none
  let [ctorName] := iv.ctors | return none
  oprojMonoTypeForCtor? env ctorName baseTy.getAppArgs objIdx

private partial def isResolvedNonDowngradeable (env : Environment) (mty : Expr)
    (visited : List Name := []) : CoreM Bool := do
  let .const typeName _ := mty.consumeMData.getAppFn.consumeMData | return false
  if visited.contains typeName then return false
  if isNonDowngradeable env typeName then return true
  let some (.inductInfo _) := env.find? typeName | return false
  if let some triv ← hasTrivialStructure? typeName then
    let some (.ctorInfo cv) := env.find? triv.ctorName | return false
    let mut cur := cv.type
    for _ in 0...(triv.numParams + triv.fieldIdx) do
      let .forallE _ _ body _ := cur | return false
      cur := body.instantiate1 erasedExpr
    let .forallE _ fieldTy _ _ := cur | return false
    return ← isResolvedNonDowngradeable env fieldTy (typeName :: visited)
  return false

private structure NonDownScanState where
  varMono : Std.HashMap FVarId Expr := {}
  possibleRef : FVarIdSet := {}
  branchCtor : Std.HashMap FVarId CtorInfo := {}
  ctorFields : Std.HashMap FVarId (Array (Option Expr)) := {}
  jpArgs : Std.HashMap FVarId (Array (Option Expr)) := {}

/--
Collect all `FVarId`s (parameters, let-bindings, and join-point parameters) in `decl` whose
monomorphic type resolves to a registered non-downgradeable heap type (`isNonDowngradeable`).
Returns `{}` in `O(1)` when no non-downgradeable types are registered in the environment.
-/
partial def collectNonDowngradeableVars (decl : Decl .impure) (code : Code .impure) :
    CompilerM FVarIdSet := do
  if isBoxedName decl.name then return {}
  let env ← getEnv
  unless hasAnyNonDowngradeableTypes env do return {}
  let mut initSt : NonDownScanState := {}
  for p in decl.params do
    if p.type.isPossibleRef then
      initSt := { initSt with possibleRef := initSt.possibleRef.insert p.fvarId }
  if let some monoDecl ← getMonoDecl? decl.name then
    let n := Nat.min decl.params.size monoDecl.params.size
    for i in 0...n do
      initSt := { initSt with varMono := initSt.varMono.insert decl.params[i]!.fvarId monoDecl.params[i]!.type }
  let (_, finalSt) ← visit code |>.run initSt
  let mut out : FVarIdSet := {}
  for (fvarId, mty) in finalSt.varMono do
    if finalSt.possibleRef.contains fvarId then
      if ← isResolvedNonDowngradeable env mty then
        out := out.insert fvarId
  return out
where
  visit (c : Code .impure) : StateRefT NonDownScanState CompilerM Unit := do
    let env ← getEnv
    match c with
    | .let ld k =>
      if ld.type.isPossibleRef then
        modify fun s => { s with possibleRef := s.possibleRef.insert ld.fvarId }
      match ld.value with
      | .ctor info args | .reuse _ info _ args =>
        let st ← get
        let fieldTys := args.map fun
          | .fvar x => st.varMono[x]?
          | .erased => none
        modify fun s => { s with
          ctorFields := s.ctorFields.insert ld.fvarId fieldTys
          varMono := if info.isRef then s.varMono.insert ld.fvarId (mkConst info.name.getPrefix) else s.varMono
        }
      | .reset _ orig =>
        let st ← get
        if let some ty := st.varMono[orig]? then
          modify fun s => { s with varMono := s.varMono.insert ld.fvarId ty }
      | .fap fn args =>
        if fn == ``dbgTraceIfShared then
          if let some (Arg.fvar orig) := args[2]? then
            let st ← get
            if let some ty := st.varMono[orig]? then
              modify fun s => { s with varMono := s.varMono.insert ld.fvarId ty }
        else
          let baseFn := if isBoxedName fn then fn.getPrefix else fn
          let retTy? ← match ← getMonoDecl? baseFn with
            | some md => pure (some (monoResultForArity md.type md.params.size))
            | none =>
              match monoTypeExt.find? env baseFn with
              | some mty => pure (some mty.getForallBody)
              | none => pure ((env.find? baseFn).map (·.type.getForallBody))
          if let some retTy := retTy? then
            modify fun s => { s with varMono := s.varMono.insert ld.fvarId retTy }
      | .oproj idx base =>
        let st ← get
        let ty? ← match st.ctorFields[base]? >>= (·[idx]? |>.join) with
          | some ty => pure (some ty)
          | none =>
            match st.branchCtor[base]? with
            | some ci =>
              let typeArgs := (st.varMono[base]?).map (·.consumeMData.getAppArgs) |>.getD #[]
              oprojMonoTypeForCtor? env ci.name typeArgs idx
            | none =>
              match st.varMono[base]? with
              | some baseTy => oprojMonoType? env baseTy idx
              | none => pure none
        if let some ty := ty? then
          modify fun s => { s with varMono := s.varMono.insert ld.fvarId ty }
      | _ => pure ()
      visit k
    | .jp jpDecl k =>
      for p in jpDecl.params do
        if p.type.isPossibleRef then
          modify fun s => { s with possibleRef := s.possibleRef.insert p.fvarId }
      visit k
      let st ← get
      if let some argTys := st.jpArgs[jpDecl.fvarId]? then
        for h : i in 0...jpDecl.params.size do
          if let some (some ty) := argTys[i]? then
            modify fun s => { s with varMono := s.varMono.insert jpDecl.params[i].fvarId ty }
      visit jpDecl.value
    | .jmp jpId args =>
      let st ← get
      let cur := args.map fun
        | .fvar x => st.varMono[x]?
        | .erased => none
      let merged := match st.jpArgs[jpId]? with
        | none => cur
        | some prev => prev.mapIdx fun i pty? => pty? <|> cur.getD i none
      modify fun s => { s with jpArgs := s.jpArgs.insert jpId merged }
    | .cases cs =>
      for alt in cs.alts do
        match alt with
        | .ctorAlt info body =>
          let prevBranch := (← get).branchCtor
          modify fun s => { s with branchCtor := s.branchCtor.insert cs.discr info }
          if isNonDowngradeableCtor env info.name then
            modify fun s => { s with varMono := s.varMono.insert cs.discr (mkConst info.name.getPrefix) }
          visit body
          modify fun s => { s with branchCtor := prevBranch }
        | .default body =>
          visit body
    | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k
    | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k =>
      visit k
    | .return _ | .unreach _ => pure ()

partial def codeHasUniqueOrReset (code : Code .impure) : Bool :=
  match code with
  | .let decl k =>
    decl.isUnique || (decl.value matches .reset .. | .reuse ..) || codeHasUniqueOrReset k
  | .jp decl k =>
    decl.params.any (·.isUnique) || codeHasUniqueOrReset decl.value || codeHasUniqueOrReset k
  | .cases cs => cs.alts.any fun alt => codeHasUniqueOrReset alt.getCode
  | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k
  | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k => codeHasUniqueOrReset k
  | .jmp .. | .return .. | .unreach .. => false

partial def collectClaimTracked (code : Code .impure) : FVarIdSet := Id.run do
  -- Collect direct value args of `dbgTraceIfShared` and map `jp` params for backward closure.
  let mut tracked : FVarIdSet := {}
  let mut jpParams : Std.HashMap FVarId (Array (Param .impure)) := {}
  let rec seed (c : Code .impure) (acc : FVarIdSet) (jps : Std.HashMap FVarId (Array (Param .impure))) :
      FVarIdSet × Std.HashMap FVarId (Array (Param .impure)) :=
    match c with
    | .let decl k =>
      let acc := match decl.value with
        | .fap f args =>
          if f == ``dbgTraceIfShared then
            match args[2]? with
            | some (Arg.fvar y) => acc.insert y
            | _ => acc
          else acc
        | _ => acc
      seed k acc jps
    | .jp decl k =>
      let jps := jps.insert decl.fvarId decl.params
      let (acc, jps) := seed decl.value acc jps
      seed k acc jps
    | .cases cs =>
      cs.alts.foldl (init := (acc, jps)) fun (a, j) alt => seed alt.getCode a j
    | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k
    | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k => seed k acc jps
    | .jmp .. | .return .. | .unreach .. => (acc, jps)
  let (t0, jps) := seed code {} {}
  tracked := t0
  jpParams := jps
  if tracked.isEmpty then return tracked
  -- Backward closure across `oproj`, `reset`, `dbgTraceIfShared`, and `jmp` edges so parents and
  -- branch inputs flowing into a `claim%` are tracked before any `inc` on them.
  let rec step (c : Code .impure) (acc : FVarIdSet) : FVarIdSet :=
    match c with
    | .let decl k =>
      let acc :=
        if acc.contains decl.fvarId then
          match decl.value with
          | .oproj _ parent | .reset _ parent => acc.insert parent
          | .fap f args =>
            if f == ``dbgTraceIfShared then
              match args[2]? with
              | some (Arg.fvar y) => acc.insert y
              | _ => acc
            else acc
          | _ => acc
        else acc
      step k acc
    | .jp decl k =>
      step k (step decl.value acc)
    | .jmp j args =>
      match jpParams[j]? with
      | some ps =>
        Id.run do
          let mut a := acc
          for h : i in *...ps.size do
            if a.contains ps[i].fvarId then
              if let some (.fvar v) := args[i]? then
                a := a.insert v
          return a
      | none => acc
    | .cases cs =>
      cs.alts.foldl (init := acc) fun a alt => step alt.getCode a
    | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k
    | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k => step k acc
    | .return .. | .unreach .. => acc
  for _ in *...16 do
    let next := step code tracked
    if next.size == tracked.size then break
    tracked := next
  return tracked

/-- Check one declaration. Returns diagnostics, tracked root count, and CFG steps taken. -/
def checkDecl (d : Decl .impure) (forceTrack : Bool := false)
    (closedStrs : Std.HashMap Name String := {}) :
    CompilerM (Array String × Nat × Nat) := do
  if isBoxedName d.name then return (#[], 0, 0)
  let .code body := d.value | return (#[], 0, 0)
  let nonDowngradeableVars ← collectNonDowngradeableVars d body
  let claimTracked := collectClaimTracked body
  let hasTracked :=
    forceTrack || !nonDowngradeableVars.isEmpty || !claimTracked.isEmpty ||
    d.resultOwn == .unique || d.params.any (·.isUnique) || codeHasUniqueOrReset body
  unless hasTracked do return (#[], 0, 0)
  let mut st : St := {}
  let mut trackedCount := nonDowngradeableVars.size
  for p in d.params do
    let nd := nonDowngradeableVars.contains p.fvarId
    if p.isUnique || nd then
      trackedCount := trackedCount + 1
      st := st.newObj p.fvarId {
        name := p.binderName
        nonDowngradeable := nd
        isUnique := !p.borrow
        borrowed := p.borrow
        owners := if p.borrow then .exact 0 else .exact 1
        life := .live
      }
    else if p.borrow && p.type.isPossibleRef then
      trackedCount := trackedCount + 1
      st := st.newObj p.fvarId {
        name := p.binderName
        nonDowngradeable := false
        isUnique := false
        borrowed := true
        owners := .exact 0
        life := .live
      }
    else if claimTracked.contains p.fvarId && p.type.isPossibleRef then
      trackedCount := trackedCount + 1
      st := st.newObj p.fvarId {
        name := p.binderName
        nonDowngradeable := false
        isUnique := false
        fromClaimSeed := true
        owners := .exact 1
        life := .live
      }
  let (lbody, _) := computeLiveness {} body
  let ctx : Ctx := {
    root := d.name
    resultUnique := d.resultOwn == .unique
    nonDowngradeableVars
    claimTracked
    closedStrs
    trackBorrows := true
  }
  let (_, out) ← (evalCode st lbody).run ctx |>.run {}
  return (out.errors, trackedCount, out.steps)

/-! ## Test Fault Injection (`compiler.ownership.testFault`) -/

partial def collectTrackedVars (d : Decl .impure) (nonDownVars : FVarIdSet)
    (code : Code .impure) : FVarIdSet :=
  let init := d.params.foldl (init := ({} : FVarIdSet)) fun acc p =>
    if p.isUnique || nonDownVars.contains p.fvarId then
      acc.insert p.fvarId
    else acc
  go init code
where
  go (acc : FVarIdSet) (c : Code .impure) : FVarIdSet :=
    match c with
    | .let ld k =>
      let fromParent := match ld.value with
        | .oproj _ parent => acc.contains parent
        | _ => false
      let acc :=
        if ld.isUnique || nonDownVars.contains ld.fvarId || fromParent then
          acc.insert ld.fvarId
        else acc
      go acc k
    | .jp jd k =>
      let acc := jd.params.foldl (init := acc) fun a p =>
        if p.isUnique || nonDownVars.contains p.fvarId then a.insert p.fvarId else a
      go (go acc jd.value) k
    | .cases cs => cs.alts.foldl (init := acc) fun a alt => go a alt.getCode
    | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k
    | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k => go acc k
    | .jmp .. | .return .. | .unreach .. => acc

/--
Test hook: plant a deliberate fault in the copy of the code passed to `checkDecl` (never in the
code that is compiled), so that every rule `E0001`–`E0008` is exercised directly.
-/
partial def mutate (kind : String) (d : Decl .impure) (tracked : FVarIdSet) (code : Code .impure) :
    CompilerM (Code .impure × Bool) := do
  if kind == "rootinc" then
    if let some p := d.params.find? fun p => !p.borrow && tracked.contains p.fvarId then
      return (.inc p.fvarId 1 false false code, true)
    return (code, false)
  if kind == "writeborrow" then
    if let some p := d.params.find? fun p => p.borrow && p.type.isPossibleRef then
      return (.setTag p.fvarId 0 code, true)
    return (code, false)
  if kind == "retborrow" then
    if let some p := d.params.find? fun p => p.borrow && p.type.isPossibleRef then
      let (c', ok) ← (replaceFirstReturn p.fvarId code).run false
      return (c', ok)
    return (code, false)
  if kind == "papcapture" then
    if let some p := d.params.find? fun p => tracked.contains p.fvarId then
      let (c', ok) ← (insertPapCapture d.name p.fvarId code).run false
      return (c', ok)
    return (code, false)
  if kind == "branchdec" then
    if let some p := d.params.find? fun p => !p.borrow && tracked.contains p.fvarId then
      let (c', ok) ← (insertBranchDec p.fvarId code).run false
      return (c', ok)
    return (code, false)
  (go code).run false
where
  hit (x : FVarId) : StateT Bool CompilerM Bool := do
    if (← get) || !tracked.contains x then return false
    set true; return true

  replaceFirstReturn (target : FVarId) (c : Code .impure) : StateT Bool CompilerM (Code .impure) := do
    match c with
    | .return _ =>
      if !(← get) then set true; return .return target
      return c
    | .let _ k | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k
    | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k =>
      return c.updateCont! (← replaceFirstReturn target k)
    | .jp jd k =>
      let jd ← jd.updateValue (← replaceFirstReturn target jd.value)
      return c.updateFun! jd (← replaceFirstReturn target k)
    | .cases cs =>
      let alts ← cs.alts.mapM fun alt => return alt.updateCode (← replaceFirstReturn target alt.getCode)
      return c.updateAlts! alts
    | .jmp .. | .unreach .. => return c

  insertPapCapture (fnName : Name) (target : FVarId) (c : Code .impure) :
      StateT Bool CompilerM (Code .impure) := do
    match c with
    | .return _ =>
      if !(← get) then
        set true
        let papDecl ← mkLetDecl (← mkFreshBinderName `_papFault) ImpureType.object (.pap fnName #[.fvar target])
        return .let papDecl (.return papDecl.fvarId)
      return c
    | .let _ k | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k
    | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k =>
      return c.updateCont! (← insertPapCapture fnName target k)
    | .jp jd k =>
      let jd ← jd.updateValue (← insertPapCapture fnName target jd.value)
      return c.updateFun! jd (← insertPapCapture fnName target k)
    | .cases cs =>
      let alts ← cs.alts.mapM fun alt => return alt.updateCode (← insertPapCapture fnName target alt.getCode)
      return c.updateAlts! alts
    | .jmp .. | .unreach .. => return c

  insertBranchDec (target : FVarId) (c : Code .impure) : StateT Bool CompilerM (Code .impure) := do
    match c with
    | .cases cs =>
      if !(← get) && cs.alts.size >= 2 then
        set true
        let alt0 := cs.alts[0]!
        let alts := cs.alts.set! 0 (alt0.updateCode (.dec target 1 false false none alt0.getCode))
        return c.updateAlts! alts
      let alts ← cs.alts.mapM fun alt => return alt.updateCode (← insertBranchDec target alt.getCode)
      return c.updateAlts! alts
    | .let _ k | .inc _ _ _ _ k | .dec _ _ _ _ _ k | .del _ k
    | .oset _ _ _ k | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k =>
      return c.updateCont! (← insertBranchDec target k)
    | .jp jd k =>
      let jd ← jd.updateValue (← insertBranchDec target jd.value)
      return c.updateFun! jd (← insertBranchDec target k)
    | .jmp .. | .return .. | .unreach .. => return c

  go (c : Code .impure) : StateT Bool CompilerM (Code .impure) := do
    match c with
    | .inc x _ _ _ k =>
      if kind == "dropinc" then
        if ← hit x then return k
      return c.updateCont! (← go k)
    | .dec x _ _ _ _ k | .del x k =>
      if kind == "dropdec" then
        if ← hit x then return k
      if kind == "dupdec" then
        if ← hit x then return .del x c
      return c.updateCont! (← go k)
    | .let ld k =>
      if kind == "useaftermove" then
        if let .fap f args := ld.value then
          if !args.isEmpty then
            let ps := ((← getImpureSignature? f).map (·.params)).getD #[]
            for h : i in *...args.size do
              if let .fvar a := args[i] then
                if !((ps[i]?.map (·.borrow)).getD false) then
                  if ← hit a then
                    let chk ← mkLetDecl (← mkFreshBinderName `_uam) ImpureType.uint8 (.isShared a)
                    return c.updateCont! (.let chk k)
      if kind == "osetborrow" then
        if let .oproj slot parent := ld.value then
          if ← hit parent then
            return c.updateCont! (.oset parent slot .erased k)
      return c.updateCont! (← go k)
    | .uset _ _ _ k | .sset _ _ _ _ _ k | .setTag _ _ k | .oset _ _ _ k =>
      return c.updateCont! (← go k)
    | .jp decl k =>
      let decl ← decl.updateValue (← go decl.value)
      return c.updateFun! decl (← go k)
    | .cases cs =>
      let alts ← cs.alts.mapM fun alt => return alt.updateCode (← go alt.getCode)
      return c.updateAlts! alts
    | .jmp .. | .return .. | .unreach .. => return c

end Ownership

/-- The CFG/NLL ownership verifier pass at the end of the impure phase. -/
def ownershipCheck : Pass where
  name := `ownershipCheck
  phase := .impure
  phaseOut := .impure
  run decls := do
    unless compiler.ownership.check.get (← getOptions) do return decls
    let kind := compiler.ownership.testFault.get (← getOptions)
    let env ← getEnv
    let mut closedStrs : Std.HashMap Name String := {}
    for d in decls do
      if let some s := Ownership.extractClosedStrLit? d then
        closedStrs := closedStrs.insert d.name s
    for d in decls do
      if isBoxedName d.name || Ownership.isInductiveAuxDecl env d.name then continue
      if kind.isEmpty && Uniqueness.isFailedDecl env d.name then continue
      let d' ← match d.value with
        | .code body =>
          if kind.isEmpty then pure d else
            let nonDownVars ← Ownership.collectNonDowngradeableVars d body
            let tracked := Ownership.collectTrackedVars d nonDownVars body
            let (body', changed) ← Ownership.mutate kind d tracked body
            pure (if changed then { d with value := .code body' } else d)
        | _ => pure d
      let (errs, _, _) ← Ownership.checkDecl d' (forceTrack := !kind.isEmpty) (closedStrs := closedStrs)
      for e in errs do logError e
    return decls

builtin_initialize
  registerTraceClass `Compiler.ownershipCheck (inherited := true)

end Lean.Compiler.LCNF
