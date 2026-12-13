import Lean.Compiler.LCNF.OwnershipCheck
import Lean.Compiler.LCNF.Types
import Lean.Compiler.LCNF.PhaseExt
import Lean.Compiler.LCNF.Internalize
import Lean.Compiler.LCNF.Verification.OwnershipSoundness
import Lean.Elab.Command

/-!
# Layer 1 Mechanized Soundness & Direct Correspondence Tests (`OwnershipSoundness`)

1. Verifies `#print axioms` (`0` `sorry`, strictly `[propext, Classical.choice, Quot.sound]`) across
   `ownership_check_sound`, `ownership_check_memory_safe`, `ownership_check_total_safety`, positive
   execution proofs, and negative-control theorems `neg_control_E0001`–`neg_control_E0008`.
2. Translates real compiled `Lean.Compiler.LCNF.Decl .impure` declarations (both clean and
   fault-mutated via `Ownership.mutate`) through `RawLCNFDecl → translateRawLCNFDecl` and verifies
   direct diagnostic correspondence between `Lean.Compiler.LCNF.Ownership.checkDecl` and
   `Lean.Compiler.LCNF.Verification.checkFnDecl`, plus execution on `ImpureSemantics.stepsN`.
-/

section AxiomAudit

open Lean.Compiler.LCNF.Verification

/-- info: 'Lean.Compiler.LCNF.Verification.ownership_check_sound' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms ownership_check_sound

/-- info: 'Lean.Compiler.LCNF.Verification.ownership_check_memory_safe' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms ownership_check_memory_safe

/--
info: 'Lean.Compiler.LCNF.Verification.ownership_check_total_safety' depends on axioms: [propext,
 Classical.choice,
 Quot.sound]
-/
#guard_msgs in
#print axioms ownership_check_total_safety

/--
info: 'Lean.Compiler.LCNF.Verification.positive_bumpFresh_accepted_and_executes' depends on axioms: [propext,
 Classical.choice,
 Quot.sound]
-/
#guard_msgs in
#print axioms positive_bumpFresh_accepted_and_executes

/--
info: 'Lean.Compiler.LCNF.Verification.positive_takeFstClean_accepted' depends on axioms: [propext,
 Classical.choice,
 Quot.sound]
-/
#guard_msgs in
#print axioms positive_takeFstClean_accepted

/--
info: 'Lean.Compiler.LCNF.Verification.positive_resetDiamond_accepted' depends on axioms: [propext,
 Classical.choice,
 Quot.sound]
-/
#guard_msgs in
#print axioms positive_resetDiamond_accepted

/--
info: 'Lean.Compiler.LCNF.Verification.positive_mutatingLoop_accepted_and_executes' depends on axioms: [propext,
 Classical.choice,
 Quot.sound]
-/
#guard_msgs in
#print axioms positive_mutatingLoop_accepted_and_executes

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0001' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0001

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0002' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0002

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0003' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0003

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0004' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0004

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0005' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0005

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0006' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0006

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0007' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0007

/-- info: 'Lean.Compiler.LCNF.Verification.neg_control_E0008' depends on axioms: [propext, Classical.choice, Quot.sound] -/
#guard_msgs in
#print axioms neg_control_E0008

end AxiomAudit

/-! ## Direct Correspondence Against Real Compiled `Lean.Compiler.LCNF` Declarations -/

namespace CorrespondenceTest

structure CorrespBox where
  a : UInt64
  b : UInt64

structure CorrespPair where
  fst : @* CorrespBox
  snd : @* CorrespBox

structure CorrespLocked where
  v : UInt64
  w : UInt64

open Lean Elab Command in
#eval show CommandElabM Unit from do
  modifyEnv (Lean.Compiler.LCNF.registerNonDowngradeableType · ``CorrespLocked)

@[noinline] def correspAlloc (x : UInt64) : @* CorrespBox :=
  { a := x, b := x + 1 }

@[noinline] def correspConsume (b : @* CorrespBox) : @* CorrespBox :=
  { b with a := b.a + 1 }

@[noinline] def correspBump (x : UInt64) : @* CorrespBox :=
  let b := correspAlloc x
  { b with a := b.a + 1 }

@[noinline] def correspBorrowRead (b : @& CorrespBox) : UInt64 :=
  b.a + b.b

@[noinline] def correspTakeFst (p : @* CorrespPair) : @* CorrespBox :=
  correspConsume p.fst

@[noinline] def correspBranchUse (flag : Bool) (b : @* CorrespBox) : UInt64 :=
  if flag then b.a else b.b

@[noinline] def correspMergeAfterIf (flag : Bool) (b : @* CorrespBox) : UInt64 :=
  let n : UInt64 := if flag then 1 else 2
  n + b.a

@[noinline] def correspLockedRead (k : @* CorrespLocked) : UInt64 :=
  k.v

open Lean
open Lean.Compiler
open Lean.Compiler.LCNF
open Lean.Compiler.LCNF.Verification

private def mapOwn : LCNF.Ownership → Verification.ParamOwn
  | .shared => .shared
  | .borrowed => .borrowed
  | .unique => .unique

private def correspLayouts : Verification.LayoutEnv :=
  [ ("CorrespTest.CorrespBox",    { fields := [], numBytes := 16 })
  , ("CorrespondenceTest.CorrespBox",    { fields := [], numBytes := 16 })
  , ("CorrespondenceTest.CorrespPair",   { fields := [(.obj "CorrespondenceTest.CorrespBox", .unique), (.obj "CorrespondenceTest.CorrespBox", .unique)], numBytes := 0 })
  , ("CorrespondenceTest.CorrespLocked", { fields := [], numBytes := 16 }) ]

private def monoExprToTypeTag (e : Expr) : Verification.TypeTag :=
  match e.consumeMData.getAppFn.consumeMData with
  | .const n _ =>
    if n == ``CorrespBox || n == ``CorrespPair || n == ``CorrespLocked then
      .obj n.toString
    else
      .scalar
  | _ => .scalar

private structure BridgeSt where
  nextId : Nat := 1
  ids : Std.HashMap FVarId Nat := {}
  varTys : Std.HashMap FVarId Verification.TypeTag := {}
  isSharedVars : FVarIdSet := {}

private abbrev BridgeM := StateRefT BridgeSt CompilerM

private def idOf (x : FVarId) : BridgeM Nat := do
  if let some n := (← get).ids[x]? then return n
  let st ← get
  let n := st.nextId
  set { st with nextId := n + 1, ids := st.ids.insert x n }
  return n

private def translateArg (a : LCNF.Arg .impure) : BridgeM Verification.Arg := do
  match a with
  | .fvar x => return .var (← idOf x)
  | .erased => return .erased

private def inferCallRetTag (env : Environment) (fn : Name) : CompilerM Verification.TypeTag := do
  let baseFn := if isBoxedName fn then fn.getPrefix else fn
  if let some md ← getMonoDecl? baseFn then
    return monoExprToTypeTag md.type.getForallBody
  if let some info := env.find? baseFn then
    return monoExprToTypeTag info.type.getForallBody
  return .scalar

private def isRefImpureTy (ty : Expr) : Bool :=
  ty == ImpureType.object || ty == ImpureType.tobject

private partial def translateCode (code : LCNF.Code .impure) : BridgeM RawLCNFCode := do
  let env ← getEnv
  match code with
  | .let ld k =>
    let xid ← idOf ld.fvarId
    let own := mapOwn ld.own
    let (ty, rhs) ← match ld.value with
      | .lit (.uint64 v) => pure (.scalar, RawLCNFLetValue.litNat v.toNat)
      | .lit (.uint32 v) => pure (.scalar, RawLCNFLetValue.litNat v.toNat)
      | .lit (.uint16 v) => pure (.scalar, RawLCNFLetValue.litNat v.toNat)
      | .lit (.uint8 v)  => pure (.scalar, RawLCNFLetValue.litNat v.toNat)
      | .lit (.usize v)  => pure (.scalar, RawLCNFLetValue.litNat v.toNat)
      | .lit (.nat v)    => pure (.scalar, RawLCNFLetValue.litNat v)
      | .lit _           => pure (.scalar, RawLCNFLetValue.litNat 0)
      | .erased          => pure (.scalar, RawLCNFLetValue.litNat 0)
      | .sproj slot off y =>
        pure (.scalar, RawLCNFLetValue.sproj (slot * 8 + off) (← idOf y))
      | .uproj slot y =>
        pure (.scalar, RawLCNFLetValue.sproj (slot * 8) (← idOf y))
      | .oproj slot y =>
        let pty := ((← get).varTys[y]?).getD (.obj "CorrespondenceTest.CorrespPair")
        let cty := match pty with
          | .obj pname =>
            match lookupLayout correspLayouts pname >>= (·.fields[slot]?) with
            | some (ft, _) => ft
            | none => .obj "CorrespondenceTest.CorrespBox"
          | .scalar => .obj "CorrespondenceTest.CorrespBox"
        pure (cty, RawLCNFLetValue.oproj slot (← idOf y))
      | .isShared y =>
        modify fun s => { s with isSharedVars := s.isSharedVars.insert ld.fvarId }
        pure (.scalar, RawLCNFLetValue.isShared (← idOf y))
      | .ctor info args =>
        let tname := info.name.getPrefix.toString
        let nargs ← args.toList.mapM translateArg
        let nbytes := match lookupLayout correspLayouts tname with
          | some l => l.numBytes
          | none => info.ssize
        pure (.obj tname, RawLCNFLetValue.ctor tname info.cidx nargs (List.replicate nbytes 0))
      | .reset n y =>
        let yty := ((← get).varTys[y]?).getD (.obj "CorrespondenceTest.CorrespBox")
        pure (yty, RawLCNFLetValue.reset n (← idOf y))
      | .reuse tok info _ args =>
        let tname := info.name.getPrefix.toString
        let nargs ← args.toList.mapM translateArg
        let nbytes := match lookupLayout correspLayouts tname with
          | some l => l.numBytes
          | none => info.ssize
        pure (.obj tname, RawLCNFLetValue.reuse (← idOf tok) tname info.cidx nargs (List.replicate nbytes 0))
      | .pap fn args =>
        let nargs ← args.toList.mapM translateArg
        pure (.obj "closure", RawLCNFLetValue.pap fn.toString nargs)
      | .fap fn args =>
        let nargs ← args.toList.mapM translateArg
        if fn == ``UInt64.add && nargs.length == 2 then
          pure (.scalar, RawLCNFLetValue.scalarBinOp .add nargs[0]! nargs[1]!)
        else if fn == ``UInt64.sub && nargs.length == 2 then
          pure (.scalar, RawLCNFLetValue.scalarBinOp .sub nargs[0]! nargs[1]!)
        else if fn == ``UInt64.xor && nargs.length == 2 then
          pure (.scalar, RawLCNFLetValue.scalarBinOp .xor nargs[0]! nargs[1]!)
        else
          let rty ← inferCallRetTag env fn
          pure (rty, RawLCNFLetValue.fap fn.toString nargs)
      | .box _ y | .unbox y =>
        let yty := ((← get).varTys[y]?).getD .scalar
        pure (yty, RawLCNFLetValue.fvarCopy (← idOf y))
      | .fvar g _ =>
        let gty := ((← get).varTys[g]?).getD .scalar
        pure (gty, RawLCNFLetValue.fvarCopy (← idOf g))
    modify fun s => { s with varTys := s.varTys.insert ld.fvarId ty }
    return .letDecl xid own ty rhs (← translateCode k)
  | .jp jd k =>
    let jid ← idOf jd.fvarId
    let mut ps : List Verification.Param := []
    for p in jd.params do
      let pid ← idOf p.fvarId
      let pty := if isRefImpureTy p.type then Verification.TypeTag.obj "CorrespondenceTest.CorrespBox" else .scalar
      modify fun s => { s with varTys := s.varTys.insert p.fvarId pty }
      let vp : Verification.Param := { id := pid, ty := pty, own := mapOwn p.own }
      ps := ps ++ [vp]
    let val' ← translateCode jd.value
    let k' ← translateCode k
    return .jpDecl jid ps val' k'
  | .jmp j args =>
    return .jmp (← idOf j) (← args.toList.mapM translateArg)
  | .cases cs =>
    let did ← idOf cs.discr
    let isSharedDiscr := (← get).isSharedVars.contains cs.discr
    let rec buildAlts (idx : Nat) (alts : List (LCNF.Alt .impure)) : BridgeM RawLCNFAlts := do
      match alts with
      | [] => return .nil
      | [last] =>
        match last with
        | .default body => return .cons (.defaultAlt (← translateCode body)) .nil
        | .ctorAlt info body =>
          if isSharedDiscr then
            return .cons (.ctorAlt info.cidx (← translateCode body)) .nil
          else
            return .cons (.defaultAlt (← translateCode body)) .nil
      | a :: rest =>
        let head ← match a with
          | .ctorAlt info body => pure (RawLCNFAlt.ctorAlt info.cidx (← translateCode body))
          | .default body => pure (RawLCNFAlt.defaultAlt (← translateCode body))
        return .cons head (← buildAlts (idx + 1) rest)
    return .cases did (← buildAlts 0 cs.alts.toList)
  | .return x => return .returnVar (← idOf x)
  | .unreach _ => return .unreach
  | .oset x i y k => return .oset (← idOf x) i (← translateArg y) (← translateCode k)
  | .sset x slot off y _ k => return .sset (← idOf x) (slot * 8 + off) (← idOf y) (← translateCode k)
  | .uset x slot y k => return .sset (← idOf x) (slot * 8) (← idOf y) (← translateCode k)
  | .setTag x cidx k => return .setTag (← idOf x) cidx (← translateCode k)
  | .inc x n _ p k => return .inc (← idOf x) n p (← translateCode k)
  | .dec x n _ p _ k => return .dec (← idOf x) n p (← translateCode k)
  | .del x k => return .del (← idOf x) (← translateCode k)

private def translateImpureDecl (d : LCNF.Decl .impure) (retTypeOverride? : Option Verification.TypeTag := none) :
    CompilerM FnDecl := do
  let mono? ← getMonoDecl? d.name
  let action : BridgeM RawLCNFDecl := do
    let mut ps : List Verification.Param := []
    for h : i in *...d.params.size do
      let p := d.params[i]
      let pid ← idOf p.fvarId
      let pty := match mono? >>= (·.params[i]?) with
        | some mp => if isRefImpureTy p.type then monoExprToTypeTag mp.type else .scalar
        | none => if isRefImpureTy p.type then Verification.TypeTag.obj "CorrespondenceTest.CorrespBox" else .scalar
      modify fun s => { s with varTys := s.varTys.insert p.fvarId pty }
      let vp : Verification.Param := { id := pid, ty := pty, own := mapOwn p.own }
      ps := ps ++ [vp]
    let resTy := match retTypeOverride? with
      | some t => t
      | none =>
        match mono? with
        | some md => if isRefImpureTy d.type then monoExprToTypeTag md.type.getForallBody else .scalar
        | none => if isRefImpureTy d.type then Verification.TypeTag.obj "CorrespondenceTest.CorrespBox" else .scalar
    let .code body := d.value | throwError "expected code"
    let rawBody ← translateCode body
    return {
      name := d.name.toString
      params := ps
      resultOwn := mapOwn d.resultOwn
      resultTy := resTy
      body := rawBody
    }
  let (raw, _) ← action.run {}
  return translateRawLCNFDecl raw

private def hasErrCode (errs : Array String) (code : String) : Bool :=
  errs.any fun s => (s.splitOn s!"[{code}]").length > 1

private def bridgeNonDowngrade (env : Environment) : Verification.TypeTag → Bool
  | .scalar => false
  | .obj s =>
    if s == "CorrespondenceTest.CorrespLocked" then
      LCNF.isNonDowngradeable env ``CorrespLocked
    else
      false

#eval show CoreM Unit from do
  let env ← getEnv
  let nonDown := bridgeNonDowngrade env
  let loadDecl (n : Name) : CoreM (LCNF.Decl .impure) := do
    let some d ← getLocalImpureDecl? n
      | throwError m!"missing compiled impure decl {n}"
    return d

  let dAlloc ← loadDecl ``correspAlloc
  let dConsume ← loadDecl ``correspConsume
  let dBump ← loadDecl ``correspBump
  let dBorrow ← loadDecl ``correspBorrowRead
  let dTakeFst ← loadDecl ``correspTakeFst
  let dBranch ← loadDecl ``correspBranchUse
  let dMerge ← loadDecl ``correspMergeAfterIf
  let dLocked ← loadDecl ``correspLockedRead

  CompilerM.run (phase := .impure) do
    let checkBothClean (d : LCNF.Decl .impure) (prog : Prog) : CompilerM FnDecl := do
      let d ← d.internalize
      let (realErrs, _, _) ← Ownership.checkDecl d (forceTrack := true)
      unless realErrs.isEmpty do
        throwError m!"Ownership.checkDecl unexpectedly rejected {d.name}: {realErrs}"
      let fn ← translateImpureDecl d
      let verifErrs := Verification.checkFnDecl nonDown correspLayouts (prog ++ [fn]) fn
      unless verifErrs.isEmpty do
        throwError m!"Verification.checkFnDecl unexpectedly rejected {d.name}: {repr verifErrs}"
      return fn

    -- 1. Clean correspondence across all 7 compiled functions:
    let fnAlloc ← checkBothClean dAlloc []
    let fnConsume ← checkBothClean dConsume []
    let fnBump ← checkBothClean dBump [fnAlloc]
    let _ ← checkBothClean dBorrow []
    let _ ← checkBothClean dTakeFst [fnConsume]
    let _ ← checkBothClean dBranch []
    let _ ← checkBothClean dMerge []
    let _ ← checkBothClean dLocked []

    -- Concrete execution of translated `correspBump 10` on `ImpureSemantics.stepsN`:
    let res := stepsN [fnAlloc, fnBump] 30 (mkEntryState fnBump [] [(1, .scalar 10)])
    match res with
    | .halted (.ptr (.heap _)) _ => pure ()
    | other => throwError m!"unexpected execution result for correspBump: {repr other}"

    -- 2. Fault-injection correspondence (`E0001`–`E0008` + non-downgradeable hook):
    let checkBothReject (base : LCNF.Decl .impure) (fault : String)
        (expectedStr : String) (expectedCode : Verification.ErrCode)
        (prog : Prog := []) (retOverride? : Option Verification.TypeTag := none) : CompilerM Unit := do
      let d ← base.internalize
      let .code body := d.value | throwError "expected code"
      let nonDownVars ← Ownership.collectNonDowngradeableVars d body
      let tracked := Ownership.collectTrackedVars d nonDownVars body
      let (body', changed) ← Ownership.mutate fault d tracked body
      unless changed do
        throwError m!"Ownership.mutate {fault} did not fire on {d.name}"
      let dMut := { d with value := .code body' }
      let (realErrs, _, _) ← Ownership.checkDecl dMut (forceTrack := true)
      unless hasErrCode realErrs expectedStr do
        throwError m!"expected Ownership.checkDecl [{expectedStr}] on {d.name}/{fault}, got {realErrs}"
      let fnMut ← translateImpureDecl dMut retOverride?
      let verifErrs := Verification.checkFnDecl nonDown correspLayouts (prog ++ [fnMut]) fnMut
      unless verifErrs.any (·.code == expectedCode) do
        throwError m!"expected Verification.checkFnDecl {repr expectedCode} on {d.name}/{fault}, got {repr verifErrs}"

    checkBothReject dTakeFst "useaftermove" "E0001" .E0001 [fnConsume]
    checkBothReject dBranch "dupdec" "E0002" .E0002
    checkBothReject dConsume "rootinc" "E0003" .E0003
    checkBothReject dLocked "rootinc" "E0003" .E0003
    checkBothReject dBorrow "writeborrow" "E0004" .E0004
    checkBothReject dBorrow "retborrow" "E0005" .E0005 [] (some (.obj "CorrespondenceTest.CorrespBox"))
    checkBothReject dTakeFst "dropinc" "E0006" .E0006 [fnConsume]
    checkBothReject dBranch "dropdec" "E0007" .E0007
    checkBothReject dMerge "branchdec" "E0008" .E0008

end CorrespondenceTest
