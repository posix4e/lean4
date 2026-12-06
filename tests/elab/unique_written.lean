import Lean

/-!
A uniqueness mark is part of a declaration's type only where the declaration wrote it. A type the
elaborator inferred, from a call of a `@*` function or from a `@*` binder, carries none.
-/

open Lean

@[noinline] def put (b : @* ByteArray) (x : UInt8) : @* ByteArray :=
  b.push x

@[noinline] def mkRows (n : Nat) : @* Array (@* ByteArray) :=
  (Array.emptyWithCapacity n).push (ByteArray.emptyWithCapacity n)

/-! The result type is left out. -/
def omitted (b : @* ByteArray) := put b 1

def omittedOwn (b : @* ByteArray) := b

def omittedNested (n : Nat) := mkRows n

/-!
The binder's type is left out. The function then has no contract, so its body may not hand the
value to `put`.
-/
/--
error: `put` needs `b` unique (`@*`), but in `binder` the value passed may have another reference
-/
#guard_msgs in
def binder (b) := put b 1

/-! A `where` function is a declaration of its own: what it promises has to be written. -/
/--
error: the result of `whereClause` is declared unique (`@*`), but in `whereClause` it may have another reference
-/
#guard_msgs in
def whereClause (b : @* ByteArray) : @* ByteArray :=
  go b
where
  go (c : @* ByteArray) := put c 1

def whereWritten (b : @* ByteArray) : @* ByteArray :=
  go b
where
  go (c : @* ByteArray) : @* ByteArray := put c 1

theorem same (b : ByteArray) : put b 1 = put b 1 := rfl

/-! A function passed as a value: its type is unified with the type of `foldl`'s argument. -/
def viaValue (bs : Array UInt8) (init : @* ByteArray) := bs.foldl put init

def viaMatch (b : @* ByteArray) : Nat :=
  match put b 1 with
  | c => c.size

set_option pp.mdata true

/-- info: omitted : ([mdata unique:true] ByteArray) → ByteArray -/
#guard_msgs in #check @omitted

/-- info: omittedOwn : ([mdata unique:true] ByteArray) → ByteArray -/
#guard_msgs in #check @omittedOwn

/-- info: omittedNested : Nat → Array ByteArray -/
#guard_msgs in #check @omittedNested

/-- info: binder : ByteArray → ByteArray -/
#guard_msgs in #check @binder

/-- info: whereClause.go : ([mdata unique:true] ByteArray) → ByteArray -/
#guard_msgs in #check @whereClause.go

/-- info: viaValue : Array UInt8 → ([mdata unique:true] ByteArray) → ByteArray -/
#guard_msgs in #check @viaValue

def marked (e : Expr) : Bool :=
  (e.find? fun e => isMarkedUnique e || isMarkedUniqueIf e).isSome

/-!
Every constant of this file whose type has a mark. `binder`, `omittedNested` and the theorem
`same`, whose statement mentions two calls of `put`, are not among them.
-/
/--
info: [mkRows, omitted, omittedOwn, put, viaMatch, viaValue, whereClause, whereWritten, whereClause.go, whereWritten.go]
-/
#guard_msgs in
#eval show CoreM Unit from do
  let names := (← getEnv).constants.map₂.foldl (init := #[]) fun acc n c =>
    if marked c.type then acc.push n else acc
  logInfo m!"{names.qsort Name.lt}"

/-! No declaration of the library has one. -/
/-- info: [] -/
#guard_msgs in
#eval show CoreM Unit from do
  let names := (← getEnv).constants.map₁.fold (init := #[]) fun acc n c =>
    if marked c.type then acc.push n else acc
  logInfo m!"{names.qsort Name.lt}"
