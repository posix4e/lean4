// Lean compiler output
// Module: Lean.Compiler.LCNF.Uniqueness.Contract
// Imports: public import Lean.Compiler.LCNF.CompilerM import Lean.Compiler.BorrowedAnnotation import Lean.Compiler.ExternAttr import Lean.Compiler.LCNF.MonoTypes import Lean.Meta.Basic import Lean.Meta.WHNF import Lean.Meta.InferType
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_st_ref_put(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_getForallBody(lean_object*);
uint8_t l_Lean_Expr_isSort(lean_object*);
lean_object* l_Lean_annotation_x3f(lean_object*, lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t l_Lean_Expr_containsFVar(lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Lean_Expr_headBeta(lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_instBEqTransparencyMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_unfoldDefinition_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_registerTagAttribute(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Lean_mkTagDeclarationExtension(lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_TagDeclarationExtension_isTagged(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_markedType(lean_object*, lean_object*);
uint8_t l_Lean_TagAttribute_hasTag(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasUniqueMarks(lean_object*);
lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Compiler_mkUnsafeRecName(lean_object*);
lean_object* l_Lean_Meta_isTypeFormer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark_default;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_instBEqMark___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqMark___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instBEqMark___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqMark = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instBEqMark___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Compiler.LCNF.Uniqueness.Mark.none"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Compiler.LCNF.Uniqueness.Mark.cond"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__2_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Compiler.LCNF.Uniqueness.Mark.hard"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__4_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__5_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_instReprMark___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprMark___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_Mark_max(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_max___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_plain_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_plain_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_tvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_tvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_node_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_node_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lean.Compiler.LCNF.Uniqueness.TShape.plain"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lean.Compiler.LCNF.Uniqueness.TShape.tvar"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__2_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lean.Compiler.LCNF.Uniqueness.TShape.node"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__5_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__7_value;
static const lean_string_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__0_value;
static lean_once_cell_t l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__5;
static lean_once_cell_t l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__6;
static const lean_ctor_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__7_value;
static const lean_string_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__8_value;
static const lean_string_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__9 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__9_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__9_value)}};
static const lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__10 = (const lean_object*)&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__10_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__1(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_instReprTShape___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprTShape___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_mark(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_mark___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_hasMark(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasMark_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasMark_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_hasMark___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_hasHard(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasHard_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasHard_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_hasHard___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_mentions(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_mentions_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_mentions_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_mentions___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_param_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_param_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_marked_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_marked_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_untracked_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_untracked_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instInhabitedFieldPos_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedFieldPos_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedFieldPos_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedFieldPos_default = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedFieldPos_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedFieldPos = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedFieldPos_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Lean.Compiler.LCNF.Uniqueness.FieldPos.untracked"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Lean.Compiler.LCNF.Uniqueness.FieldPos.param"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__2_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Compiler.LCNF.Uniqueness.FieldPos.marked"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__5_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos___closed__0_value;
static const lean_array_object l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__0_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__0_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedIndLayout_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_numKids(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_numKids___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__0_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__0_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedContract_default___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_Contract_hasMark(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Contract_hasMark___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_Contract_hasHardParam(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Contract_hasHardParam___boxed(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unique"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 122, 7, 109, 163, 97, 25, 219)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "uniqueIf"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__2_value),LEAN_SCALAR_PTR_LITERAL(87, 70, 90, 120, 31, 156, 70, 181)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "borrowed"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__4_value),LEAN_SCALAR_PTR_LITERAL(225, 236, 131, 74, 166, 247, 60, 76)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_mentionsMark(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unsafeMerge"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(25, 100, 103, 244, 164, 70, 204, 201)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__0_value),LEAN_SCALAR_PTR_LITERAL(19, 154, 147, 150, 192, 21, 34, 89)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(178, 55, 95, 95, 7, 7, 93, 84)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 162, .m_capacity = 162, .m_length = 161, .m_data = "(compiler) for measurement only: let identical calls with a `@*` result be merged into one, which makes two values the check takes to be distinct the same object"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Uniqueness"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_2),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 227, 231, 138, 227, 131, 238, 32)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_4 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_3),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(208, 253, 201, 0, 54, 140, 97, 43)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_5 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_4),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__0_value),LEAN_SCALAR_PTR_LITERAL(230, 31, 196, 159, 189, 89, 199, 45)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value_aux_5),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(139, 252, 232, 46, 104, 126, 130, 221)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_compiler_unique_unsafeMerge;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__1;
static const lean_array_object l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "cacheExt"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 227, 231, 138, 227, 131, 238, 32)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value_aux_3),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(179, 195, 77, 69, 213, 159, 222, 119)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_headOf(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_headOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0_value;
static const lean_array_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 24, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 1, 1, 0),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 1, 1, 1, 2, 1),LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 1, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint64_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__1;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__2;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__4;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__6;
static const lean_array_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__7 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__7_value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__8;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__9;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__11;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__12;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__13;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__14;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__15;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__3___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Uniqueness_readType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_readType___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_readType___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unique_prim"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(214, 55, 214, 95, 23, 84, 39, 13)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "the signature of this primitive is its uniqueness contract, taken on trust"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "uniquePrimAttr"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 227, 231, 138, 227, 131, 238, 32)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value_aux_3),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(226, 110, 14, 180, 82, 227, 92, 243)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_uniquePrimAttr;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__0(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0_value),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0_value),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__0_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__0 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__0_value;
static const lean_array_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__0_value)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__1 = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "get!Internal"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__2_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__1_value),LEAN_SCALAR_PTR_LITERAL(210, 153, 180, 99, 106, 134, 125, 232)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__3;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__4;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__1_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__5_value;
static const lean_array_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__6_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__8;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "get!InternalBorrowed"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__9_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__10_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__9_value),LEAN_SCALAR_PTR_LITERAL(133, 131, 217, 159, 167, 207, 74, 149)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__10_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__11;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__12;
static lean_once_cell_t l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__13;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_primTable;
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_primContract_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_primContract_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_statesContract(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_statesContract___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "getInternal"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__1_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 205, 20, 178, 155, 84, 168)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "uget"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__3_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__2_value),LEAN_SCALAR_PTR_LITERAL(11, 244, 52, 162, 138, 167, 154, 217)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "getInternalBorrowed"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__5_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__4_value),LEAN_SCALAR_PTR_LITERAL(109, 149, 133, 58, 23, 222, 178, 51)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__5_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "ugetBorrowed"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__7_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__6_value),LEAN_SCALAR_PTR_LITERAL(152, 167, 221, 233, 168, 102, 210, 8)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__7_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isElementRead(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___boxed(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__4_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__5_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Unit"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__6_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__7_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PUnit"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__8_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__8_value),LEAN_SCALAR_PTR_LITERAL(23, 153, 158, 141, 176, 162, 235, 153)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__9_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Char"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__10_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__10_value),LEAN_SCALAR_PTR_LITERAL(18, 67, 155, 167, 151, 71, 146, 196)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__11_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "UInt8"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__12_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__12_value),LEAN_SCALAR_PTR_LITERAL(144, 254, 64, 72, 7, 99, 197, 218)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__13 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__13_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UInt16"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__14 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__14_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__14_value),LEAN_SCALAR_PTR_LITERAL(6, 214, 154, 233, 192, 74, 99, 135)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__15 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__15_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UInt32"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__16 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__16_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__16_value),LEAN_SCALAR_PTR_LITERAL(98, 192, 58, 241, 186, 14, 255, 186)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__17 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__17_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "UInt64"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__18 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__18_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__18_value),LEAN_SCALAR_PTR_LITERAL(58, 113, 45, 150, 103, 228, 0, 41)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__19 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__19_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "USize"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__20 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__20_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__20_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__21 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__21_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Int8"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__22 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__22_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__22_value),LEAN_SCALAR_PTR_LITERAL(17, 171, 155, 218, 43, 77, 1, 67)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__23 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__23_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Int16"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__24 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__24_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__24_value),LEAN_SCALAR_PTR_LITERAL(61, 121, 89, 120, 57, 100, 28, 22)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__25 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__25_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Int32"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__26 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__26_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__26_value),LEAN_SCALAR_PTR_LITERAL(202, 24, 245, 188, 10, 96, 206, 241)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__27 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__27_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Int64"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__28 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__28_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__28_value),LEAN_SCALAR_PTR_LITERAL(67, 100, 38, 50, 157, 43, 83, 90)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__29 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__29_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ISize"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__30 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__30_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__30_value),LEAN_SCALAR_PTR_LITERAL(110, 52, 237, 35, 121, 142, 86, 222)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__31 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__31_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Float"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__32 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__32_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__32_value),LEAN_SCALAR_PTR_LITERAL(56, 69, 114, 85, 163, 177, 220, 67)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__33 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__33_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Float32"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__34 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__34_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__34_value),LEAN_SCALAR_PTR_LITERAL(246, 232, 182, 48, 64, 193, 160, 231)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__35 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__35_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Ordering"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__36 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__36_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__36_value),LEAN_SCALAR_PTR_LITERAL(226, 44, 125, 228, 251, 150, 72, 72)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__37 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__37_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Decidable"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__38 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__38_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__38_value),LEAN_SCALAR_PTR_LITERAL(87, 187, 205, 215, 218, 218, 68, 60)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__39 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__39_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lcErased"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__40 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__40_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__40_value),LEAN_SCALAR_PTR_LITERAL(171, 218, 234, 194, 194, 57, 75, 5)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__41 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__41_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__41_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__42 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__42_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__39_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__42_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__43 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__43_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__37_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__43_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__44 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__44_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__35_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__44_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__45 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__45_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__33_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__45_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__46 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__46_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__31_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__46_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__47 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__47_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__29_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__47_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__48 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__48_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__27_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__48_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__49 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__49_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__25_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__49_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__50 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__50_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__23_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__50_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__51 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__51_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__21_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__51_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__52 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__52_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__19_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__52_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__53 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__53_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__17_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__53_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__54 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__54_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__15_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__54_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__55 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__55_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__13_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__55_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__56 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__56_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__11_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__56_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__57 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__57_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__9_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__57_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__58 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__58_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__7_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__58_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__59 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__59_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__5_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__59_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__60 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__60_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__3_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__60_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__61 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__61_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__1_value),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__61_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__62 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__62_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isScalarType(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isScalarResult(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarResult___boxed(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "set"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__1_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 27, 248, 22, 165, 105, 163, 43)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "uset"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 46, 193, 1, 46, 43, 107, 121)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__3_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__2_value),LEAN_SCALAR_PTR_LITERAL(94, 60, 218, 202, 150, 167, 67, 245)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__3_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isElementStore(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementStore___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Compiler_LCNF_Uniqueness_hasUniqueResult_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Compiler_LCNF_Uniqueness_hasUniqueResult_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__1(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "demandExt"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(94, 227, 231, 138, 227, 131, 238, 32)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value_aux_3),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(219, 108, 199, 162, 6, 105, 148, 137)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandExt;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandsUnique(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "dbgTraceIfShared"};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__0_value),LEAN_SCALAR_PTR_LITERAL(83, 217, 201, 13, 52, 163, 132, 43)}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__1(lean_object*, lean_object*, size_t, size_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim___redArg(lean_object* v_none_22_){
_start:
{
lean_inc(v_none_22_);
return v_none_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim___redArg___boxed(lean_object* v_none_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim___redArg(v_none_23_);
lean_dec(v_none_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_none_28_){
_start:
{
lean_inc(v_none_28_);
return v_none_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_none_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_none_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_none_32_);
lean_dec(v_none_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim___redArg(lean_object* v_cond_35_){
_start:
{
lean_inc(v_cond_35_);
return v_cond_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim___redArg___boxed(lean_object* v_cond_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim___redArg(v_cond_36_);
lean_dec(v_cond_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_cond_41_){
_start:
{
lean_inc(v_cond_41_);
return v_cond_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_cond_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_cond_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_cond_45_);
lean_dec(v_cond_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim___redArg(lean_object* v_hard_48_){
_start:
{
lean_inc(v_hard_48_);
return v_hard_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim___redArg___boxed(lean_object* v_hard_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim___redArg(v_hard_49_);
lean_dec(v_hard_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_hard_54_){
_start:
{
lean_inc(v_hard_54_);
return v_hard_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_hard_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_hard_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_hard_58_);
lean_dec(v_hard_58_);
return v_res_60_;
}
}
static uint8_t _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark_default(void){
_start:
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
static uint8_t _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark(void){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(uint8_t v_x_63_, uint8_t v_y_64_){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_65_ = lean_box(v_x_63_);
v___x_66_ = lean_obj_tag_nat(v___x_65_);
lean_dec(v___x_65_);
v___x_67_ = lean_box(v_y_64_);
v___x_68_ = lean_obj_tag_nat(v___x_67_);
lean_dec(v___x_67_);
v___x_69_ = lean_nat_dec_eq(v___x_66_, v___x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq___boxed(lean_object* v_x_70_, lean_object* v_y_71_){
_start:
{
uint8_t v_x_24__boxed_72_; uint8_t v_y_25__boxed_73_; uint8_t v_res_74_; lean_object* v_r_75_; 
v_x_24__boxed_72_ = lean_unbox(v_x_70_);
v_y_25__boxed_73_ = lean_unbox(v_y_71_);
v_res_74_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(v_x_24__boxed_72_, v_y_25__boxed_73_);
v_r_75_ = lean_box(v_res_74_);
return v_r_75_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6(void){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_unsigned_to_nat(2u);
v___x_88_ = lean_nat_to_int(v___x_87_);
return v___x_88_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7(void){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_89_ = lean_unsigned_to_nat(1u);
v___x_90_ = lean_nat_to_int(v___x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr(uint8_t v_x_91_, lean_object* v_prec_92_){
_start:
{
lean_object* v___y_94_; lean_object* v___y_101_; lean_object* v___y_108_; 
switch(v_x_91_)
{
case 0:
{
lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_114_ = lean_unsigned_to_nat(1024u);
v___x_115_ = lean_nat_dec_le(v___x_114_, v_prec_92_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; 
v___x_116_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_94_ = v___x_116_;
goto v___jp_93_;
}
else
{
lean_object* v___x_117_; 
v___x_117_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_94_ = v___x_117_;
goto v___jp_93_;
}
}
case 1:
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_unsigned_to_nat(1024u);
v___x_119_ = lean_nat_dec_le(v___x_118_, v_prec_92_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; 
v___x_120_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_101_ = v___x_120_;
goto v___jp_100_;
}
else
{
lean_object* v___x_121_; 
v___x_121_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_101_ = v___x_121_;
goto v___jp_100_;
}
}
default: 
{
lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_122_ = lean_unsigned_to_nat(1024u);
v___x_123_ = lean_nat_dec_le(v___x_122_, v_prec_92_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; 
v___x_124_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_108_ = v___x_124_;
goto v___jp_107_;
}
else
{
lean_object* v___x_125_; 
v___x_125_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_108_ = v___x_125_;
goto v___jp_107_;
}
}
}
v___jp_93_:
{
lean_object* v___x_95_; lean_object* v___x_96_; uint8_t v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_95_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__1));
lean_inc(v___y_94_);
v___x_96_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_96_, 0, v___y_94_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
v___x_97_ = 0;
v___x_98_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set_uint8(v___x_98_, sizeof(void*)*1, v___x_97_);
v___x_99_ = l_Repr_addAppParen(v___x_98_, v_prec_92_);
return v___x_99_;
}
v___jp_100_:
{
lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_102_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__3));
lean_inc(v___y_101_);
v___x_103_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_103_, 0, v___y_101_);
lean_ctor_set(v___x_103_, 1, v___x_102_);
v___x_104_ = 0;
v___x_105_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_105_, 0, v___x_103_);
lean_ctor_set_uint8(v___x_105_, sizeof(void*)*1, v___x_104_);
v___x_106_ = l_Repr_addAppParen(v___x_105_, v_prec_92_);
return v___x_106_;
}
v___jp_107_:
{
lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_109_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__5));
lean_inc(v___y_108_);
v___x_110_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_110_, 0, v___y_108_);
lean_ctor_set(v___x_110_, 1, v___x_109_);
v___x_111_ = 0;
v___x_112_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_112_, 0, v___x_110_);
lean_ctor_set_uint8(v___x_112_, sizeof(void*)*1, v___x_111_);
v___x_113_ = l_Repr_addAppParen(v___x_112_, v_prec_92_);
return v___x_113_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___boxed(lean_object* v_x_126_, lean_object* v_prec_127_){
_start:
{
uint8_t v_x_171__boxed_128_; lean_object* v_res_129_; 
v_x_171__boxed_128_ = lean_unbox(v_x_126_);
v_res_129_ = l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr(v_x_171__boxed_128_, v_prec_127_);
lean_dec(v_prec_127_);
return v_res_129_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_Mark_max(uint8_t v_x_132_, uint8_t v_x_133_){
_start:
{
switch(v_x_132_)
{
case 0:
{
return v_x_133_;
}
case 1:
{
switch(v_x_133_)
{
case 2:
{
return v_x_133_;
}
case 1:
{
return v_x_133_;
}
default: 
{
return v_x_132_;
}
}
}
default: 
{
return v_x_132_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Mark_max___boxed(lean_object* v_x_134_, lean_object* v_x_135_){
_start:
{
uint8_t v_x_40__boxed_136_; uint8_t v_x_41__boxed_137_; uint8_t v_res_138_; lean_object* v_r_139_; 
v_x_40__boxed_136_ = lean_unbox(v_x_134_);
v_x_41__boxed_137_ = lean_unbox(v_x_135_);
v_res_138_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_max(v_x_40__boxed_136_, v_x_41__boxed_137_);
v_r_139_ = lean_box(v_res_138_);
return v_r_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorIdx___impl(lean_object* v_x_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = lean_obj_tag_nat(v_x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorIdx___impl___boxed(lean_object* v_x_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorIdx___impl(v_x_142_);
lean_dec(v_x_142_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(lean_object* v_t_144_, lean_object* v_k_145_){
_start:
{
switch(lean_obj_tag(v_t_144_))
{
case 0:
{
return v_k_145_;
}
case 1:
{
lean_object* v_idx_146_; lean_object* v___x_147_; 
v_idx_146_ = lean_ctor_get(v_t_144_, 0);
lean_inc(v_idx_146_);
lean_dec_ref_known(v_t_144_, 1);
v___x_147_ = lean_apply_1(v_k_145_, v_idx_146_);
return v___x_147_;
}
default: 
{
uint8_t v_mark_148_; lean_object* v_kids_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v_mark_148_ = lean_ctor_get_uint8(v_t_144_, sizeof(void*)*1);
v_kids_149_ = lean_ctor_get(v_t_144_, 0);
lean_inc_ref(v_kids_149_);
lean_dec_ref_known(v_t_144_, 1);
v___x_150_ = lean_box(v_mark_148_);
v___x_151_ = lean_apply_2(v_k_145_, v___x_150_, v_kids_149_);
return v___x_151_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim(lean_object* v_motive__1_152_, lean_object* v_ctorIdx_153_, lean_object* v_t_154_, lean_object* v_h_155_, lean_object* v_k_156_){
_start:
{
lean_object* v___x_157_; 
v___x_157_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(v_t_154_, v_k_156_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___boxed(lean_object* v_motive__1_158_, lean_object* v_ctorIdx_159_, lean_object* v_t_160_, lean_object* v_h_161_, lean_object* v_k_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim(v_motive__1_158_, v_ctorIdx_159_, v_t_160_, v_h_161_, v_k_162_);
lean_dec(v_ctorIdx_159_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_plain_elim___redArg(lean_object* v_t_164_, lean_object* v_plain_165_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(v_t_164_, v_plain_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_plain_elim(lean_object* v_motive__1_167_, lean_object* v_t_168_, lean_object* v_h_169_, lean_object* v_plain_170_){
_start:
{
lean_object* v___x_171_; 
v___x_171_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(v_t_168_, v_plain_170_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_tvar_elim___redArg(lean_object* v_t_172_, lean_object* v_tvar_173_){
_start:
{
lean_object* v___x_174_; 
v___x_174_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(v_t_172_, v_tvar_173_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_tvar_elim(lean_object* v_motive__1_175_, lean_object* v_t_176_, lean_object* v_h_177_, lean_object* v_tvar_178_){
_start:
{
lean_object* v___x_179_; 
v___x_179_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(v_t_176_, v_tvar_178_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_node_elim___redArg(lean_object* v_t_180_, lean_object* v_node_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(v_t_180_, v_node_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_node_elim(lean_object* v_motive__1_183_, lean_object* v_t_184_, lean_object* v_h_185_, lean_object* v_node_186_){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_ctorElim___redArg(v_t_184_, v_node_186_);
return v___x_187_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape_default(void){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = lean_box(0);
return v___x_188_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape(void){
_start:
{
lean_object* v___x_189_; 
v___x_189_ = lean_box(0);
return v___x_189_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq(lean_object* v_x_190_, lean_object* v_x_191_){
_start:
{
switch(lean_obj_tag(v_x_190_))
{
case 0:
{
if (lean_obj_tag(v_x_191_) == 0)
{
uint8_t v___x_192_; 
v___x_192_ = 1;
return v___x_192_;
}
else
{
uint8_t v___x_193_; 
v___x_193_ = 0;
return v___x_193_;
}
}
case 1:
{
if (lean_obj_tag(v_x_191_) == 1)
{
lean_object* v_idx_194_; lean_object* v_idx_195_; uint8_t v___x_196_; 
v_idx_194_ = lean_ctor_get(v_x_190_, 0);
v_idx_195_ = lean_ctor_get(v_x_191_, 0);
v___x_196_ = lean_nat_dec_eq(v_idx_194_, v_idx_195_);
return v___x_196_;
}
else
{
uint8_t v___x_197_; 
v___x_197_ = 0;
return v___x_197_;
}
}
default: 
{
if (lean_obj_tag(v_x_191_) == 2)
{
uint8_t v_mark_198_; lean_object* v_kids_199_; uint8_t v_mark_200_; lean_object* v_kids_201_; uint8_t v___x_202_; 
v_mark_198_ = lean_ctor_get_uint8(v_x_190_, sizeof(void*)*1);
v_kids_199_ = lean_ctor_get(v_x_190_, 0);
v_mark_200_ = lean_ctor_get_uint8(v_x_191_, sizeof(void*)*1);
v_kids_201_ = lean_ctor_get(v_x_191_, 0);
v___x_202_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(v_mark_198_, v_mark_200_);
if (v___x_202_ == 0)
{
return v___x_202_;
}
else
{
lean_object* v___x_203_; lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_203_ = lean_array_get_size(v_kids_199_);
v___x_204_ = lean_array_get_size(v_kids_201_);
v___x_205_ = lean_nat_dec_eq(v___x_203_, v___x_204_);
if (v___x_205_ == 0)
{
return v___x_205_;
}
else
{
uint8_t v___x_206_; 
v___x_206_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___redArg(v_kids_199_, v_kids_201_, v___x_203_);
return v___x_206_;
}
}
}
else
{
uint8_t v___x_207_; 
v___x_207_ = 0;
return v___x_207_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___redArg(lean_object* v_xs_208_, lean_object* v_ys_209_, lean_object* v_x_210_){
_start:
{
lean_object* v_zero_211_; uint8_t v_isZero_212_; 
v_zero_211_ = lean_unsigned_to_nat(0u);
v_isZero_212_ = lean_nat_dec_eq(v_x_210_, v_zero_211_);
if (v_isZero_212_ == 1)
{
lean_dec(v_x_210_);
return v_isZero_212_;
}
else
{
lean_object* v_one_213_; lean_object* v_n_214_; lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; 
v_one_213_ = lean_unsigned_to_nat(1u);
v_n_214_ = lean_nat_sub(v_x_210_, v_one_213_);
lean_dec(v_x_210_);
v___x_215_ = lean_array_fget_borrowed(v_xs_208_, v_n_214_);
v___x_216_ = lean_array_fget_borrowed(v_ys_209_, v_n_214_);
v___x_217_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq(v___x_215_, v___x_216_);
if (v___x_217_ == 0)
{
lean_dec(v_n_214_);
return v___x_217_;
}
else
{
v_x_210_ = v_n_214_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___redArg___boxed(lean_object* v_xs_219_, lean_object* v_ys_220_, lean_object* v_x_221_){
_start:
{
uint8_t v_res_222_; lean_object* v_r_223_; 
v_res_222_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___redArg(v_xs_219_, v_ys_220_, v_x_221_);
lean_dec_ref(v_ys_220_);
lean_dec_ref(v_xs_219_);
v_r_223_ = lean_box(v_res_222_);
return v_r_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq___boxed(lean_object* v_x_224_, lean_object* v_x_225_){
_start:
{
uint8_t v_res_226_; lean_object* v_r_227_; 
v_res_226_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq(v_x_224_, v_x_225_);
lean_dec(v_x_225_);
lean_dec(v_x_224_);
v_r_227_ = lean_box(v_res_226_);
return v_r_227_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0(lean_object* v_xs_228_, lean_object* v_ys_229_, lean_object* v_hsz_230_, lean_object* v_x_231_, lean_object* v_x_232_){
_start:
{
uint8_t v___x_233_; 
v___x_233_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___redArg(v_xs_228_, v_ys_229_, v_x_231_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0___boxed(lean_object* v_xs_234_, lean_object* v_ys_235_, lean_object* v_hsz_236_, lean_object* v_x_237_, lean_object* v_x_238_){
_start:
{
uint8_t v_res_239_; lean_object* v_r_240_; 
v_res_239_ = l_Array_isEqvAux___at___00Lean_Compiler_LCNF_Uniqueness_instBEqTShape_beq_spec__0(v_xs_234_, v_ys_235_, v_hsz_236_, v_x_237_, v_x_238_);
lean_dec_ref(v_ys_235_);
lean_dec_ref(v_xs_234_);
v_r_240_ = lean_box(v_res_239_);
return v_r_240_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0_spec__1_spec__3(lean_object* v_x_264_, lean_object* v_x_265_, lean_object* v_x_266_){
_start:
{
if (lean_obj_tag(v_x_266_) == 0)
{
lean_dec(v_x_264_);
return v_x_265_;
}
else
{
lean_object* v_head_267_; lean_object* v_tail_268_; lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_279_; 
v_head_267_ = lean_ctor_get(v_x_266_, 0);
v_tail_268_ = lean_ctor_get(v_x_266_, 1);
v_isSharedCheck_279_ = !lean_is_exclusive(v_x_266_);
if (v_isSharedCheck_279_ == 0)
{
v___x_270_ = v_x_266_;
v_isShared_271_ = v_isSharedCheck_279_;
goto v_resetjp_269_;
}
else
{
lean_inc(v_tail_268_);
lean_inc(v_head_267_);
lean_dec(v_x_266_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_279_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
lean_object* v___x_273_; 
lean_inc(v_x_264_);
if (v_isShared_271_ == 0)
{
lean_ctor_set_tag(v___x_270_, 5);
lean_ctor_set(v___x_270_, 1, v_x_264_);
lean_ctor_set(v___x_270_, 0, v_x_265_);
v___x_273_ = v___x_270_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_278_; 
v_reuseFailAlloc_278_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_278_, 0, v_x_265_);
lean_ctor_set(v_reuseFailAlloc_278_, 1, v_x_264_);
v___x_273_ = v_reuseFailAlloc_278_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_274_ = lean_unsigned_to_nat(0u);
v___x_275_ = l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr(v_head_267_, v___x_274_);
v___x_276_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_276_, 0, v___x_273_);
lean_ctor_set(v___x_276_, 1, v___x_275_);
v_x_265_ = v___x_276_;
v_x_266_ = v_tail_268_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0_spec__1(lean_object* v_x_280_, lean_object* v_x_281_, lean_object* v_x_282_){
_start:
{
if (lean_obj_tag(v_x_282_) == 0)
{
lean_dec(v_x_280_);
return v_x_281_;
}
else
{
lean_object* v_head_283_; lean_object* v_tail_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_295_; 
v_head_283_ = lean_ctor_get(v_x_282_, 0);
v_tail_284_ = lean_ctor_get(v_x_282_, 1);
v_isSharedCheck_295_ = !lean_is_exclusive(v_x_282_);
if (v_isSharedCheck_295_ == 0)
{
v___x_286_ = v_x_282_;
v_isShared_287_ = v_isSharedCheck_295_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_tail_284_);
lean_inc(v_head_283_);
lean_dec(v_x_282_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_295_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
lean_object* v___x_289_; 
lean_inc(v_x_280_);
if (v_isShared_287_ == 0)
{
lean_ctor_set_tag(v___x_286_, 5);
lean_ctor_set(v___x_286_, 1, v_x_280_);
lean_ctor_set(v___x_286_, 0, v_x_281_);
v___x_289_ = v___x_286_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v_x_281_);
lean_ctor_set(v_reuseFailAlloc_294_, 1, v_x_280_);
v___x_289_ = v_reuseFailAlloc_294_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_290_ = lean_unsigned_to_nat(0u);
v___x_291_ = l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr(v_head_283_, v___x_290_);
v___x_292_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_289_);
lean_ctor_set(v___x_292_, 1, v___x_291_);
v___x_293_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0_spec__1_spec__3(v_x_280_, v___x_292_, v_tail_284_);
return v___x_293_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0(lean_object* v_x_296_, lean_object* v_x_297_){
_start:
{
if (lean_obj_tag(v_x_296_) == 0)
{
lean_object* v___x_298_; 
lean_dec(v_x_297_);
v___x_298_ = lean_box(0);
return v___x_298_;
}
else
{
lean_object* v_tail_299_; 
v_tail_299_ = lean_ctor_get(v_x_296_, 1);
if (lean_obj_tag(v_tail_299_) == 0)
{
lean_object* v_head_300_; lean_object* v___x_301_; 
lean_dec(v_x_297_);
v_head_300_ = lean_ctor_get(v_x_296_, 0);
lean_inc(v_head_300_);
lean_dec_ref_known(v_x_296_, 2);
v___x_301_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0___lam__0(v_head_300_);
return v___x_301_;
}
else
{
lean_object* v_head_302_; lean_object* v___x_303_; lean_object* v___x_304_; 
lean_inc(v_tail_299_);
v_head_302_ = lean_ctor_get(v_x_296_, 0);
lean_inc(v_head_302_);
lean_dec_ref_known(v_x_296_, 2);
v___x_303_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0___lam__0(v_head_302_);
v___x_304_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0_spec__1(v_x_297_, v___x_303_, v_tail_299_);
return v___x_304_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__5(void){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__0));
v___x_307_ = lean_string_length(v___x_306_);
return v___x_307_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__6(void){
_start:
{
lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_308_ = lean_obj_once(&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__5, &l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__5_once, _init_l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__5);
v___x_309_ = lean_nat_to_int(v___x_308_);
return v___x_309_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0(lean_object* v_xs_318_){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; 
v___x_319_ = lean_array_get_size(v_xs_318_);
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_nat_dec_eq(v___x_319_, v___x_320_);
if (v___x_321_ == 0)
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_322_ = lean_array_to_list(v_xs_318_);
v___x_323_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__3));
v___x_324_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0(v___x_322_, v___x_323_);
v___x_325_ = lean_obj_once(&l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__6, &l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__6_once, _init_l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__6);
v___x_326_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__7));
v___x_327_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_327_, 0, v___x_326_);
lean_ctor_set(v___x_327_, 1, v___x_324_);
v___x_328_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__8));
v___x_329_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_327_);
lean_ctor_set(v___x_329_, 1, v___x_328_);
v___x_330_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_330_, 0, v___x_325_);
lean_ctor_set(v___x_330_, 1, v___x_329_);
v___x_331_ = l_Std_Format_fill(v___x_330_);
return v___x_331_;
}
else
{
lean_object* v___x_332_; 
lean_dec_ref(v_xs_318_);
v___x_332_ = ((lean_object*)(l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0___closed__10));
return v___x_332_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr(lean_object* v_x_333_, lean_object* v_prec_334_){
_start:
{
lean_object* v___y_336_; 
switch(lean_obj_tag(v_x_333_))
{
case 0:
{
lean_object* v___x_342_; uint8_t v___x_343_; 
v___x_342_ = lean_unsigned_to_nat(1024u);
v___x_343_ = lean_nat_dec_le(v___x_342_, v_prec_334_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; 
v___x_344_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_336_ = v___x_344_;
goto v___jp_335_;
}
else
{
lean_object* v___x_345_; 
v___x_345_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_336_ = v___x_345_;
goto v___jp_335_;
}
}
case 1:
{
lean_object* v_idx_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_366_; 
v_idx_346_ = lean_ctor_get(v_x_333_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v_x_333_);
if (v_isSharedCheck_366_ == 0)
{
v___x_348_ = v_x_333_;
v_isShared_349_ = v_isSharedCheck_366_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_idx_346_);
lean_dec(v_x_333_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_366_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v___y_351_; lean_object* v___x_362_; uint8_t v___x_363_; 
v___x_362_ = lean_unsigned_to_nat(1024u);
v___x_363_ = lean_nat_dec_le(v___x_362_, v_prec_334_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; 
v___x_364_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_351_ = v___x_364_;
goto v___jp_350_;
}
else
{
lean_object* v___x_365_; 
v___x_365_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_351_ = v___x_365_;
goto v___jp_350_;
}
v___jp_350_:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_355_; 
v___x_352_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__4));
v___x_353_ = l_Nat_reprFast(v_idx_346_);
if (v_isShared_349_ == 0)
{
lean_ctor_set_tag(v___x_348_, 3);
lean_ctor_set(v___x_348_, 0, v___x_353_);
v___x_355_ = v___x_348_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v___x_353_);
v___x_355_ = v_reuseFailAlloc_361_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_356_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_352_);
lean_ctor_set(v___x_356_, 1, v___x_355_);
lean_inc(v___y_351_);
v___x_357_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_357_, 0, v___y_351_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
v___x_358_ = 0;
v___x_359_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_359_, 0, v___x_357_);
lean_ctor_set_uint8(v___x_359_, sizeof(void*)*1, v___x_358_);
v___x_360_ = l_Repr_addAppParen(v___x_359_, v_prec_334_);
return v___x_360_;
}
}
}
}
default: 
{
uint8_t v_mark_367_; lean_object* v_kids_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_392_; 
v_mark_367_ = lean_ctor_get_uint8(v_x_333_, sizeof(void*)*1);
v_kids_368_ = lean_ctor_get(v_x_333_, 0);
v_isSharedCheck_392_ = !lean_is_exclusive(v_x_333_);
if (v_isSharedCheck_392_ == 0)
{
v___x_370_ = v_x_333_;
v_isShared_371_ = v_isSharedCheck_392_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_kids_368_);
lean_dec(v_x_333_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_392_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___y_373_; lean_object* v___x_388_; uint8_t v___x_389_; 
v___x_388_ = lean_unsigned_to_nat(1024u);
v___x_389_ = lean_nat_dec_le(v___x_388_, v_prec_334_);
if (v___x_389_ == 0)
{
lean_object* v___x_390_; 
v___x_390_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_373_ = v___x_390_;
goto v___jp_372_;
}
else
{
lean_object* v___x_391_; 
v___x_391_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_373_ = v___x_391_;
goto v___jp_372_;
}
v___jp_372_:
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; uint8_t v___x_383_; lean_object* v___x_385_; 
v___x_374_ = lean_box(1);
v___x_375_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__7));
v___x_376_ = lean_unsigned_to_nat(1024u);
v___x_377_ = l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr(v_mark_367_, v___x_376_);
v___x_378_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_378_, 0, v___x_375_);
lean_ctor_set(v___x_378_, 1, v___x_377_);
v___x_379_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_379_, 0, v___x_378_);
lean_ctor_set(v___x_379_, 1, v___x_374_);
v___x_380_ = l_Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0(v_kids_368_);
v___x_381_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_381_, 0, v___x_379_);
lean_ctor_set(v___x_381_, 1, v___x_380_);
lean_inc(v___y_373_);
v___x_382_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_382_, 0, v___y_373_);
lean_ctor_set(v___x_382_, 1, v___x_381_);
v___x_383_ = 0;
if (v_isShared_371_ == 0)
{
lean_ctor_set_tag(v___x_370_, 6);
lean_ctor_set(v___x_370_, 0, v___x_382_);
v___x_385_ = v___x_370_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v___x_382_);
v___x_385_ = v_reuseFailAlloc_387_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
lean_object* v___x_386_; 
lean_ctor_set_uint8(v___x_385_, sizeof(void*)*1, v___x_383_);
v___x_386_ = l_Repr_addAppParen(v___x_385_, v_prec_334_);
return v___x_386_;
}
}
}
}
}
v___jp_335_:
{
lean_object* v___x_337_; lean_object* v___x_338_; uint8_t v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_337_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___closed__1));
lean_inc(v___y_336_);
v___x_338_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_338_, 0, v___y_336_);
lean_ctor_set(v___x_338_, 1, v___x_337_);
v___x_339_ = 0;
v___x_340_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_340_, 0, v___x_338_);
lean_ctor_set_uint8(v___x_340_, sizeof(void*)*1, v___x_339_);
v___x_341_ = l_Repr_addAppParen(v___x_340_, v_prec_334_);
return v___x_341_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__0___lam__0(lean_object* v___y_393_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; 
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr(v___y_393_, v___x_394_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr___boxed(lean_object* v_x_396_, lean_object* v_prec_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l_Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr(v_x_396_, v_prec_397_);
lean_dec(v_prec_397_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Array_repr___at___00Lean_Compiler_LCNF_Uniqueness_instReprTShape_repr_spec__0_spec__1(lean_object* v_a_399_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = lean_nat_to_int(v_a_399_);
return v___x_400_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_mark(lean_object* v_x_403_){
_start:
{
if (lean_obj_tag(v_x_403_) == 2)
{
uint8_t v_mark_404_; 
v_mark_404_ = lean_ctor_get_uint8(v_x_403_, sizeof(void*)*1);
return v_mark_404_;
}
else
{
uint8_t v___x_405_; 
v___x_405_ = 0;
return v___x_405_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_mark___boxed(lean_object* v_x_406_){
_start:
{
uint8_t v_res_407_; lean_object* v_r_408_; 
v_res_407_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_mark(v_x_406_);
lean_dec(v_x_406_);
v_r_408_ = lean_box(v_res_407_);
return v_r_408_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_hasMark(lean_object* v_x_409_){
_start:
{
if (lean_obj_tag(v_x_409_) == 2)
{
uint8_t v_mark_410_; lean_object* v_kids_411_; uint8_t v___x_412_; uint8_t v___x_413_; 
v_mark_410_ = lean_ctor_get_uint8(v_x_409_, sizeof(void*)*1);
v_kids_411_ = lean_ctor_get(v_x_409_, 0);
v___x_412_ = 0;
v___x_413_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(v_mark_410_, v___x_412_);
if (v___x_413_ == 0)
{
uint8_t v___x_414_; 
v___x_414_ = 1;
return v___x_414_;
}
else
{
lean_object* v___x_415_; lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_415_ = lean_unsigned_to_nat(0u);
v___x_416_ = lean_array_get_size(v_kids_411_);
v___x_417_ = lean_nat_dec_lt(v___x_415_, v___x_416_);
if (v___x_417_ == 0)
{
return v___x_417_;
}
else
{
if (v___x_417_ == 0)
{
return v___x_417_;
}
else
{
size_t v___x_418_; size_t v___x_419_; uint8_t v___x_420_; 
v___x_418_ = ((size_t)0ULL);
v___x_419_ = lean_usize_of_nat(v___x_416_);
v___x_420_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasMark_spec__0(v_kids_411_, v___x_418_, v___x_419_);
return v___x_420_;
}
}
}
}
else
{
uint8_t v___x_421_; 
v___x_421_ = 0;
return v___x_421_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasMark_spec__0(lean_object* v_as_422_, size_t v_i_423_, size_t v_stop_424_){
_start:
{
uint8_t v___x_425_; 
v___x_425_ = lean_usize_dec_eq(v_i_423_, v_stop_424_);
if (v___x_425_ == 0)
{
lean_object* v___x_426_; uint8_t v___x_427_; 
v___x_426_ = lean_array_uget_borrowed(v_as_422_, v_i_423_);
v___x_427_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasMark(v___x_426_);
if (v___x_427_ == 0)
{
size_t v___x_428_; size_t v___x_429_; 
v___x_428_ = ((size_t)1ULL);
v___x_429_ = lean_usize_add(v_i_423_, v___x_428_);
v_i_423_ = v___x_429_;
goto _start;
}
else
{
return v___x_427_;
}
}
else
{
uint8_t v___x_431_; 
v___x_431_ = 0;
return v___x_431_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasMark_spec__0___boxed(lean_object* v_as_432_, lean_object* v_i_433_, lean_object* v_stop_434_){
_start:
{
size_t v_i_boxed_435_; size_t v_stop_boxed_436_; uint8_t v_res_437_; lean_object* v_r_438_; 
v_i_boxed_435_ = lean_unbox_usize(v_i_433_);
lean_dec(v_i_433_);
v_stop_boxed_436_ = lean_unbox_usize(v_stop_434_);
lean_dec(v_stop_434_);
v_res_437_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasMark_spec__0(v_as_432_, v_i_boxed_435_, v_stop_boxed_436_);
lean_dec_ref(v_as_432_);
v_r_438_ = lean_box(v_res_437_);
return v_r_438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_hasMark___boxed(lean_object* v_x_439_){
_start:
{
uint8_t v_res_440_; lean_object* v_r_441_; 
v_res_440_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasMark(v_x_439_);
lean_dec(v_x_439_);
v_r_441_ = lean_box(v_res_440_);
return v_r_441_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_hasHard(lean_object* v_x_442_){
_start:
{
if (lean_obj_tag(v_x_442_) == 2)
{
uint8_t v_mark_443_; lean_object* v_kids_444_; uint8_t v___x_445_; uint8_t v___x_446_; 
v_mark_443_ = lean_ctor_get_uint8(v_x_442_, sizeof(void*)*1);
v_kids_444_ = lean_ctor_get(v_x_442_, 0);
v___x_445_ = 2;
v___x_446_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(v_mark_443_, v___x_445_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; lean_object* v___x_448_; uint8_t v___x_449_; 
v___x_447_ = lean_unsigned_to_nat(0u);
v___x_448_ = lean_array_get_size(v_kids_444_);
v___x_449_ = lean_nat_dec_lt(v___x_447_, v___x_448_);
if (v___x_449_ == 0)
{
return v___x_449_;
}
else
{
if (v___x_449_ == 0)
{
return v___x_449_;
}
else
{
size_t v___x_450_; size_t v___x_451_; uint8_t v___x_452_; 
v___x_450_ = ((size_t)0ULL);
v___x_451_ = lean_usize_of_nat(v___x_448_);
v___x_452_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasHard_spec__0(v_kids_444_, v___x_450_, v___x_451_);
return v___x_452_;
}
}
}
else
{
return v___x_446_;
}
}
else
{
uint8_t v___x_453_; 
v___x_453_ = 0;
return v___x_453_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasHard_spec__0(lean_object* v_as_454_, size_t v_i_455_, size_t v_stop_456_){
_start:
{
uint8_t v___x_457_; 
v___x_457_ = lean_usize_dec_eq(v_i_455_, v_stop_456_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; uint8_t v___x_459_; 
v___x_458_ = lean_array_uget_borrowed(v_as_454_, v_i_455_);
v___x_459_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasHard(v___x_458_);
if (v___x_459_ == 0)
{
size_t v___x_460_; size_t v___x_461_; 
v___x_460_ = ((size_t)1ULL);
v___x_461_ = lean_usize_add(v_i_455_, v___x_460_);
v_i_455_ = v___x_461_;
goto _start;
}
else
{
return v___x_459_;
}
}
else
{
uint8_t v___x_463_; 
v___x_463_ = 0;
return v___x_463_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasHard_spec__0___boxed(lean_object* v_as_464_, lean_object* v_i_465_, lean_object* v_stop_466_){
_start:
{
size_t v_i_boxed_467_; size_t v_stop_boxed_468_; uint8_t v_res_469_; lean_object* v_r_470_; 
v_i_boxed_467_ = lean_unbox_usize(v_i_465_);
lean_dec(v_i_465_);
v_stop_boxed_468_ = lean_unbox_usize(v_stop_466_);
lean_dec(v_stop_466_);
v_res_469_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasHard_spec__0(v_as_464_, v_i_boxed_467_, v_stop_boxed_468_);
lean_dec_ref(v_as_464_);
v_r_470_ = lean_box(v_res_469_);
return v_r_470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_hasHard___boxed(lean_object* v_x_471_){
_start:
{
uint8_t v_res_472_; lean_object* v_r_473_; 
v_res_472_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasHard(v_x_471_);
lean_dec(v_x_471_);
v_r_473_ = lean_box(v_res_472_);
return v_r_473_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar(lean_object* v_x_474_){
_start:
{
switch(lean_obj_tag(v_x_474_))
{
case 0:
{
uint8_t v___x_475_; 
v___x_475_ = 0;
return v___x_475_;
}
case 1:
{
uint8_t v___x_476_; 
v___x_476_ = 1;
return v___x_476_;
}
default: 
{
lean_object* v_kids_477_; lean_object* v___x_478_; lean_object* v___x_479_; uint8_t v___x_480_; 
v_kids_477_ = lean_ctor_get(v_x_474_, 0);
v___x_478_ = lean_unsigned_to_nat(0u);
v___x_479_ = lean_array_get_size(v_kids_477_);
v___x_480_ = lean_nat_dec_lt(v___x_478_, v___x_479_);
if (v___x_480_ == 0)
{
return v___x_480_;
}
else
{
if (v___x_480_ == 0)
{
return v___x_480_;
}
else
{
size_t v___x_481_; size_t v___x_482_; uint8_t v___x_483_; 
v___x_481_ = ((size_t)0ULL);
v___x_482_ = lean_usize_of_nat(v___x_479_);
v___x_483_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar_spec__0(v_kids_477_, v___x_481_, v___x_482_);
return v___x_483_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar_spec__0(lean_object* v_as_484_, size_t v_i_485_, size_t v_stop_486_){
_start:
{
uint8_t v___x_487_; 
v___x_487_ = lean_usize_dec_eq(v_i_485_, v_stop_486_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; uint8_t v___x_489_; 
v___x_488_ = lean_array_uget_borrowed(v_as_484_, v_i_485_);
v___x_489_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar(v___x_488_);
if (v___x_489_ == 0)
{
size_t v___x_490_; size_t v___x_491_; 
v___x_490_ = ((size_t)1ULL);
v___x_491_ = lean_usize_add(v_i_485_, v___x_490_);
v_i_485_ = v___x_491_;
goto _start;
}
else
{
return v___x_489_;
}
}
else
{
uint8_t v___x_493_; 
v___x_493_ = 0;
return v___x_493_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar_spec__0___boxed(lean_object* v_as_494_, lean_object* v_i_495_, lean_object* v_stop_496_){
_start:
{
size_t v_i_boxed_497_; size_t v_stop_boxed_498_; uint8_t v_res_499_; lean_object* v_r_500_; 
v_i_boxed_497_ = lean_unbox_usize(v_i_495_);
lean_dec(v_i_495_);
v_stop_boxed_498_ = lean_unbox_usize(v_stop_496_);
lean_dec(v_stop_496_);
v_res_499_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar_spec__0(v_as_494_, v_i_boxed_497_, v_stop_boxed_498_);
lean_dec_ref(v_as_494_);
v_r_500_ = lean_box(v_res_499_);
return v_r_500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar___boxed(lean_object* v_x_501_){
_start:
{
uint8_t v_res_502_; lean_object* v_r_503_; 
v_res_502_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar(v_x_501_);
lean_dec(v_x_501_);
v_r_503_ = lean_box(v_res_502_);
return v_r_503_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_mentions(lean_object* v_i_504_, lean_object* v_x_505_){
_start:
{
switch(lean_obj_tag(v_x_505_))
{
case 0:
{
uint8_t v___x_506_; 
v___x_506_ = 0;
return v___x_506_;
}
case 1:
{
lean_object* v_idx_507_; uint8_t v___x_508_; 
v_idx_507_ = lean_ctor_get(v_x_505_, 0);
v___x_508_ = lean_nat_dec_eq(v_i_504_, v_idx_507_);
return v___x_508_;
}
default: 
{
lean_object* v_kids_509_; lean_object* v___x_510_; lean_object* v___x_511_; uint8_t v___x_512_; 
v_kids_509_ = lean_ctor_get(v_x_505_, 0);
v___x_510_ = lean_unsigned_to_nat(0u);
v___x_511_ = lean_array_get_size(v_kids_509_);
v___x_512_ = lean_nat_dec_lt(v___x_510_, v___x_511_);
if (v___x_512_ == 0)
{
return v___x_512_;
}
else
{
if (v___x_512_ == 0)
{
return v___x_512_;
}
else
{
size_t v___x_513_; size_t v___x_514_; uint8_t v___x_515_; 
v___x_513_ = ((size_t)0ULL);
v___x_514_ = lean_usize_of_nat(v___x_511_);
v___x_515_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_mentions_spec__0(v_i_504_, v_kids_509_, v___x_513_, v___x_514_);
return v___x_515_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_mentions_spec__0(lean_object* v_i_516_, lean_object* v_as_517_, size_t v_i_518_, size_t v_stop_519_){
_start:
{
uint8_t v___x_520_; 
v___x_520_ = lean_usize_dec_eq(v_i_518_, v_stop_519_);
if (v___x_520_ == 0)
{
lean_object* v___x_521_; uint8_t v___x_522_; 
v___x_521_ = lean_array_uget_borrowed(v_as_517_, v_i_518_);
v___x_522_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_mentions(v_i_516_, v___x_521_);
if (v___x_522_ == 0)
{
size_t v___x_523_; size_t v___x_524_; 
v___x_523_ = ((size_t)1ULL);
v___x_524_ = lean_usize_add(v_i_518_, v___x_523_);
v_i_518_ = v___x_524_;
goto _start;
}
else
{
return v___x_522_;
}
}
else
{
uint8_t v___x_526_; 
v___x_526_ = 0;
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_mentions_spec__0___boxed(lean_object* v_i_527_, lean_object* v_as_528_, lean_object* v_i_529_, lean_object* v_stop_530_){
_start:
{
size_t v_i_boxed_531_; size_t v_stop_boxed_532_; uint8_t v_res_533_; lean_object* v_r_534_; 
v_i_boxed_531_ = lean_unbox_usize(v_i_529_);
lean_dec(v_i_529_);
v_stop_boxed_532_ = lean_unbox_usize(v_stop_530_);
lean_dec(v_stop_530_);
v_res_533_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_mentions_spec__0(v_i_527_, v_as_528_, v_i_boxed_531_, v_stop_boxed_532_);
lean_dec_ref(v_as_528_);
lean_dec(v_i_527_);
v_r_534_ = lean_box(v_res_533_);
return v_r_534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_TShape_mentions___boxed(lean_object* v_i_535_, lean_object* v_x_536_){
_start:
{
uint8_t v_res_537_; lean_object* v_r_538_; 
v_res_537_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_mentions(v_i_535_, v_x_536_);
lean_dec(v_x_536_);
lean_dec(v_i_535_);
v_r_538_ = lean_box(v_res_537_);
return v_r_538_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorIdx___impl(lean_object* v_x_539_){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = lean_obj_tag_nat(v_x_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorIdx___impl___boxed(lean_object* v_x_541_){
_start:
{
lean_object* v_res_542_; 
v_res_542_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorIdx___impl(v_x_541_);
lean_dec(v_x_541_);
return v_res_542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(lean_object* v_t_543_, lean_object* v_k_544_){
_start:
{
if (lean_obj_tag(v_t_543_) == 2)
{
return v_k_544_;
}
else
{
lean_object* v_i_545_; lean_object* v___x_546_; 
v_i_545_ = lean_ctor_get(v_t_543_, 0);
lean_inc(v_i_545_);
lean_dec(v_t_543_);
v___x_546_ = lean_apply_1(v_k_544_, v_i_545_);
return v___x_546_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim(lean_object* v_motive_547_, lean_object* v_ctorIdx_548_, lean_object* v_t_549_, lean_object* v_h_550_, lean_object* v_k_551_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(v_t_549_, v_k_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___boxed(lean_object* v_motive_553_, lean_object* v_ctorIdx_554_, lean_object* v_t_555_, lean_object* v_h_556_, lean_object* v_k_557_){
_start:
{
lean_object* v_res_558_; 
v_res_558_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim(v_motive_553_, v_ctorIdx_554_, v_t_555_, v_h_556_, v_k_557_);
lean_dec(v_ctorIdx_554_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_param_elim___redArg(lean_object* v_t_559_, lean_object* v_param_560_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(v_t_559_, v_param_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_param_elim(lean_object* v_motive_562_, lean_object* v_t_563_, lean_object* v_h_564_, lean_object* v_param_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(v_t_563_, v_param_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_marked_elim___redArg(lean_object* v_t_567_, lean_object* v_marked_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(v_t_567_, v_marked_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_marked_elim(lean_object* v_motive_570_, lean_object* v_t_571_, lean_object* v_h_572_, lean_object* v_marked_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(v_t_571_, v_marked_573_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_untracked_elim___redArg(lean_object* v_t_575_, lean_object* v_untracked_576_){
_start:
{
lean_object* v___x_577_; 
v___x_577_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(v_t_575_, v_untracked_576_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_FieldPos_untracked_elim(lean_object* v_motive_578_, lean_object* v_t_579_, lean_object* v_h_580_, lean_object* v_untracked_581_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_Lean_Compiler_LCNF_Uniqueness_FieldPos_ctorElim___redArg(v_t_579_, v_untracked_581_);
return v___x_582_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos_beq(lean_object* v_x_587_, lean_object* v_x_588_){
_start:
{
switch(lean_obj_tag(v_x_587_))
{
case 0:
{
if (lean_obj_tag(v_x_588_) == 0)
{
lean_object* v_i_589_; lean_object* v_i_590_; uint8_t v___x_591_; 
v_i_589_ = lean_ctor_get(v_x_587_, 0);
v_i_590_ = lean_ctor_get(v_x_588_, 0);
v___x_591_ = lean_nat_dec_eq(v_i_589_, v_i_590_);
return v___x_591_;
}
else
{
uint8_t v___x_592_; 
v___x_592_ = 0;
return v___x_592_;
}
}
case 1:
{
if (lean_obj_tag(v_x_588_) == 1)
{
lean_object* v_k_593_; lean_object* v_k_594_; uint8_t v___x_595_; 
v_k_593_ = lean_ctor_get(v_x_587_, 0);
v_k_594_ = lean_ctor_get(v_x_588_, 0);
v___x_595_ = lean_nat_dec_eq(v_k_593_, v_k_594_);
return v___x_595_;
}
else
{
uint8_t v___x_596_; 
v___x_596_ = 0;
return v___x_596_;
}
}
default: 
{
if (lean_obj_tag(v_x_588_) == 2)
{
uint8_t v___x_597_; 
v___x_597_ = 1;
return v___x_597_;
}
else
{
uint8_t v___x_598_; 
v___x_598_ = 0;
return v___x_598_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos_beq___boxed(lean_object* v_x_599_, lean_object* v_x_600_){
_start:
{
uint8_t v_res_601_; lean_object* v_r_602_; 
v_res_601_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqFieldPos_beq(v_x_599_, v_x_600_);
lean_dec(v_x_600_);
lean_dec(v_x_599_);
v_r_602_ = lean_box(v_res_601_);
return v_r_602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr(lean_object* v_x_620_, lean_object* v_prec_621_){
_start:
{
lean_object* v___y_623_; 
switch(lean_obj_tag(v_x_620_))
{
case 0:
{
lean_object* v_i_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_649_; 
v_i_629_ = lean_ctor_get(v_x_620_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v_x_620_);
if (v_isSharedCheck_649_ == 0)
{
v___x_631_ = v_x_620_;
v_isShared_632_ = v_isSharedCheck_649_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_i_629_);
lean_dec(v_x_620_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_649_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
lean_object* v___y_634_; lean_object* v___x_645_; uint8_t v___x_646_; 
v___x_645_ = lean_unsigned_to_nat(1024u);
v___x_646_ = lean_nat_dec_le(v___x_645_, v_prec_621_);
if (v___x_646_ == 0)
{
lean_object* v___x_647_; 
v___x_647_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_634_ = v___x_647_;
goto v___jp_633_;
}
else
{
lean_object* v___x_648_; 
v___x_648_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_634_ = v___x_648_;
goto v___jp_633_;
}
v___jp_633_:
{
lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_638_; 
v___x_635_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__4));
v___x_636_ = l_Nat_reprFast(v_i_629_);
if (v_isShared_632_ == 0)
{
lean_ctor_set_tag(v___x_631_, 3);
lean_ctor_set(v___x_631_, 0, v___x_636_);
v___x_638_ = v___x_631_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_636_);
v___x_638_ = v_reuseFailAlloc_644_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
lean_object* v___x_639_; lean_object* v___x_640_; uint8_t v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v___x_639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_635_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
lean_inc(v___y_634_);
v___x_640_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_640_, 0, v___y_634_);
lean_ctor_set(v___x_640_, 1, v___x_639_);
v___x_641_ = 0;
v___x_642_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_642_, 0, v___x_640_);
lean_ctor_set_uint8(v___x_642_, sizeof(void*)*1, v___x_641_);
v___x_643_ = l_Repr_addAppParen(v___x_642_, v_prec_621_);
return v___x_643_;
}
}
}
}
case 1:
{
lean_object* v_k_650_; lean_object* v___x_652_; uint8_t v_isShared_653_; uint8_t v_isSharedCheck_670_; 
v_k_650_ = lean_ctor_get(v_x_620_, 0);
v_isSharedCheck_670_ = !lean_is_exclusive(v_x_620_);
if (v_isSharedCheck_670_ == 0)
{
v___x_652_ = v_x_620_;
v_isShared_653_ = v_isSharedCheck_670_;
goto v_resetjp_651_;
}
else
{
lean_inc(v_k_650_);
lean_dec(v_x_620_);
v___x_652_ = lean_box(0);
v_isShared_653_ = v_isSharedCheck_670_;
goto v_resetjp_651_;
}
v_resetjp_651_:
{
lean_object* v___y_655_; lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_666_ = lean_unsigned_to_nat(1024u);
v___x_667_ = lean_nat_dec_le(v___x_666_, v_prec_621_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; 
v___x_668_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_655_ = v___x_668_;
goto v___jp_654_;
}
else
{
lean_object* v___x_669_; 
v___x_669_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_655_ = v___x_669_;
goto v___jp_654_;
}
v___jp_654_:
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_659_; 
v___x_656_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__7));
v___x_657_ = l_Nat_reprFast(v_k_650_);
if (v_isShared_653_ == 0)
{
lean_ctor_set_tag(v___x_652_, 3);
lean_ctor_set(v___x_652_, 0, v___x_657_);
v___x_659_ = v___x_652_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v___x_657_);
v___x_659_ = v_reuseFailAlloc_665_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
lean_object* v___x_660_; lean_object* v___x_661_; uint8_t v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_660_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_660_, 0, v___x_656_);
lean_ctor_set(v___x_660_, 1, v___x_659_);
lean_inc(v___y_655_);
v___x_661_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_661_, 0, v___y_655_);
lean_ctor_set(v___x_661_, 1, v___x_660_);
v___x_662_ = 0;
v___x_663_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_663_, 0, v___x_661_);
lean_ctor_set_uint8(v___x_663_, sizeof(void*)*1, v___x_662_);
v___x_664_ = l_Repr_addAppParen(v___x_663_, v_prec_621_);
return v___x_664_;
}
}
}
}
default: 
{
lean_object* v___x_671_; uint8_t v___x_672_; 
v___x_671_ = lean_unsigned_to_nat(1024u);
v___x_672_ = lean_nat_dec_le(v___x_671_, v_prec_621_);
if (v___x_672_ == 0)
{
lean_object* v___x_673_; 
v___x_673_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__6);
v___y_623_ = v___x_673_;
goto v___jp_622_;
}
else
{
lean_object* v___x_674_; 
v___x_674_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instReprMark_repr___closed__7);
v___y_623_ = v___x_674_;
goto v___jp_622_;
}
}
}
v___jp_622_:
{
lean_object* v___x_624_; lean_object* v___x_625_; uint8_t v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
v___x_624_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___closed__1));
lean_inc(v___y_623_);
v___x_625_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_625_, 0, v___y_623_);
lean_ctor_set(v___x_625_, 1, v___x_624_);
v___x_626_ = 0;
v___x_627_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_627_, 0, v___x_625_);
lean_ctor_set_uint8(v___x_627_, sizeof(void*)*1, v___x_626_);
v___x_628_ = l_Repr_addAppParen(v___x_627_, v_prec_621_);
return v___x_628_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr___boxed(lean_object* v_x_675_, lean_object* v_prec_676_){
_start:
{
lean_object* v_res_677_; 
v_res_677_ = l_Lean_Compiler_LCNF_Uniqueness_instReprFieldPos_repr(v_x_675_, v_prec_676_);
lean_dec(v_prec_676_);
return v_res_677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_numKids(lean_object* v_l_687_){
_start:
{
lean_object* v_numParams_688_; lean_object* v_marked_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v_numParams_688_ = lean_ctor_get(v_l_687_, 0);
v_marked_689_ = lean_ctor_get(v_l_687_, 1);
v___x_690_ = lean_array_get_size(v_marked_689_);
v___x_691_ = lean_nat_add(v_numParams_688_, v___x_690_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_numKids___boxed(lean_object* v_l_692_){
_start:
{
lean_object* v_res_693_; 
v_res_693_ = l_Lean_Compiler_LCNF_Uniqueness_IndLayout_numKids(v_l_692_);
lean_dec_ref(v_l_692_);
return v_res_693_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0(lean_object* v_ctorName_697_, lean_object* v_as_698_, size_t v_sz_699_, size_t v_i_700_, lean_object* v_b_701_){
_start:
{
uint8_t v___x_702_; 
v___x_702_ = lean_usize_dec_lt(v_i_700_, v_sz_699_);
if (v___x_702_ == 0)
{
lean_inc_ref(v_b_701_);
return v_b_701_;
}
else
{
lean_object* v_a_703_; lean_object* v_fst_704_; lean_object* v_snd_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_720_; 
v_a_703_ = lean_array_uget(v_as_698_, v_i_700_);
v_fst_704_ = lean_ctor_get(v_a_703_, 0);
v_snd_705_ = lean_ctor_get(v_a_703_, 1);
v_isSharedCheck_720_ = !lean_is_exclusive(v_a_703_);
if (v_isSharedCheck_720_ == 0)
{
v___x_707_ = v_a_703_;
v_isShared_708_ = v_isSharedCheck_720_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_snd_705_);
lean_inc(v_fst_704_);
lean_dec(v_a_703_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_720_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_709_; uint8_t v___x_710_; 
v___x_709_ = lean_box(0);
v___x_710_ = lean_name_eq(v_fst_704_, v_ctorName_697_);
lean_dec(v_fst_704_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; size_t v___x_712_; size_t v___x_713_; 
lean_del_object(v___x_707_);
lean_dec(v_snd_705_);
v___x_711_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0___closed__0));
v___x_712_ = ((size_t)1ULL);
v___x_713_ = lean_usize_add(v_i_700_, v___x_712_);
v_i_700_ = v___x_713_;
v_b_701_ = v___x_711_;
goto _start;
}
else
{
lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_718_; 
v___x_715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_715_, 0, v_snd_705_);
v___x_716_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_716_, 0, v___x_715_);
if (v_isShared_708_ == 0)
{
lean_ctor_set(v___x_707_, 1, v___x_709_);
lean_ctor_set(v___x_707_, 0, v___x_716_);
v___x_718_ = v___x_707_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v___x_716_);
lean_ctor_set(v_reuseFailAlloc_719_, 1, v___x_709_);
v___x_718_ = v_reuseFailAlloc_719_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
return v___x_718_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0___boxed(lean_object* v_ctorName_721_, lean_object* v_as_722_, lean_object* v_sz_723_, lean_object* v_i_724_, lean_object* v_b_725_){
_start:
{
size_t v_sz_boxed_726_; size_t v_i_boxed_727_; lean_object* v_res_728_; 
v_sz_boxed_726_ = lean_unbox_usize(v_sz_723_);
lean_dec(v_sz_723_);
v_i_boxed_727_ = lean_unbox_usize(v_i_724_);
lean_dec(v_i_724_);
v_res_728_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0(v_ctorName_721_, v_as_722_, v_sz_boxed_726_, v_i_boxed_727_, v_b_725_);
lean_dec_ref(v_b_725_);
lean_dec_ref(v_as_722_);
lean_dec(v_ctorName_721_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f(lean_object* v_l_729_, lean_object* v_ctorName_730_){
_start:
{
lean_object* v_ctors_731_; lean_object* v___x_732_; lean_object* v___x_733_; size_t v_sz_734_; size_t v___x_735_; lean_object* v___x_736_; lean_object* v_fst_737_; 
v_ctors_731_ = lean_ctor_get(v_l_729_, 2);
v___x_732_ = lean_box(0);
v___x_733_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0___closed__0));
v_sz_734_ = lean_array_size(v_ctors_731_);
v___x_735_ = ((size_t)0ULL);
v___x_736_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f_spec__0(v_ctorName_730_, v_ctors_731_, v_sz_734_, v___x_735_, v___x_733_);
v_fst_737_ = lean_ctor_get(v___x_736_, 0);
lean_inc(v_fst_737_);
lean_dec_ref(v___x_736_);
if (lean_obj_tag(v_fst_737_) == 0)
{
return v___x_732_;
}
else
{
lean_object* v_val_738_; 
v_val_738_ = lean_ctor_get(v_fst_737_, 0);
lean_inc(v_val_738_);
lean_dec_ref_known(v_fst_737_, 1);
return v_val_738_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f___boxed(lean_object* v_l_739_, lean_object* v_ctorName_740_){
_start:
{
lean_object* v_res_741_; 
v_res_741_ = l_Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f(v_l_739_, v_ctorName_740_);
lean_dec(v_ctorName_740_);
lean_dec_ref(v_l_739_);
return v_res_741_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_Contract_hasMark(lean_object* v_c_750_){
_start:
{
lean_object* v_params_751_; lean_object* v_result_752_; uint8_t v___x_753_; 
v_params_751_ = lean_ctor_get(v_c_750_, 0);
v_result_752_ = lean_ctor_get(v_c_750_, 3);
v___x_753_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasMark(v_result_752_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; lean_object* v___x_755_; uint8_t v___x_756_; 
v___x_754_ = lean_unsigned_to_nat(0u);
v___x_755_ = lean_array_get_size(v_params_751_);
v___x_756_ = lean_nat_dec_lt(v___x_754_, v___x_755_);
if (v___x_756_ == 0)
{
return v___x_756_;
}
else
{
if (v___x_756_ == 0)
{
return v___x_756_;
}
else
{
size_t v___x_757_; size_t v___x_758_; uint8_t v___x_759_; 
v___x_757_ = ((size_t)0ULL);
v___x_758_ = lean_usize_of_nat(v___x_755_);
v___x_759_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasMark_spec__0(v_params_751_, v___x_757_, v___x_758_);
return v___x_759_;
}
}
}
else
{
return v___x_753_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Contract_hasMark___boxed(lean_object* v_c_760_){
_start:
{
uint8_t v_res_761_; lean_object* v_r_762_; 
v_res_761_ = l_Lean_Compiler_LCNF_Uniqueness_Contract_hasMark(v_c_760_);
lean_dec_ref(v_c_760_);
v_r_762_ = lean_box(v_res_761_);
return v_r_762_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_Contract_hasHardParam(lean_object* v_c_763_){
_start:
{
lean_object* v_params_764_; lean_object* v___x_765_; lean_object* v___x_766_; uint8_t v___x_767_; 
v_params_764_ = lean_ctor_get(v_c_763_, 0);
v___x_765_ = lean_unsigned_to_nat(0u);
v___x_766_ = lean_array_get_size(v_params_764_);
v___x_767_ = lean_nat_dec_lt(v___x_765_, v___x_766_);
if (v___x_767_ == 0)
{
return v___x_767_;
}
else
{
if (v___x_767_ == 0)
{
return v___x_767_;
}
else
{
size_t v___x_768_; size_t v___x_769_; uint8_t v___x_770_; 
v___x_768_ = ((size_t)0ULL);
v___x_769_ = lean_usize_of_nat(v___x_766_);
v___x_770_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_TShape_hasHard_spec__0(v_params_764_, v___x_768_, v___x_769_);
return v___x_770_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Contract_hasHardParam___boxed(lean_object* v_c_771_){
_start:
{
uint8_t v_res_772_; lean_object* v_r_773_; 
v_res_772_ = l_Lean_Compiler_LCNF_Uniqueness_Contract_hasHardParam(v_c_771_);
lean_dec_ref(v_c_771_);
v_r_773_ = lean_box(v_res_772_);
return v_r_773_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks(lean_object* v_type_783_, uint8_t v_m_784_){
_start:
{
lean_object* v___x_785_; lean_object* v___x_786_; 
v___x_785_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__1));
v___x_786_ = l_Lean_annotation_x3f(v___x_785_, v_type_783_);
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_787_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__3));
v___x_788_ = l_Lean_annotation_x3f(v___x_787_, v_type_783_);
if (lean_obj_tag(v___x_788_) == 0)
{
lean_object* v___x_789_; lean_object* v___x_790_; 
v___x_789_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__5));
v___x_790_ = l_Lean_annotation_x3f(v___x_789_, v_type_783_);
if (lean_obj_tag(v___x_790_) == 0)
{
lean_object* v___x_791_; lean_object* v___x_792_; 
v___x_791_ = lean_box(v_m_784_);
v___x_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_792_, 0, v_type_783_);
lean_ctor_set(v___x_792_, 1, v___x_791_);
return v___x_792_;
}
else
{
lean_object* v_val_793_; 
lean_dec_ref(v_type_783_);
v_val_793_ = lean_ctor_get(v___x_790_, 0);
lean_inc(v_val_793_);
lean_dec_ref_known(v___x_790_, 1);
v_type_783_ = v_val_793_;
goto _start;
}
}
else
{
lean_object* v_val_795_; uint8_t v___x_796_; uint8_t v___x_797_; 
lean_dec_ref(v_type_783_);
v_val_795_ = lean_ctor_get(v___x_788_, 0);
lean_inc(v_val_795_);
lean_dec_ref_known(v___x_788_, 1);
v___x_796_ = 1;
v___x_797_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_max(v_m_784_, v___x_796_);
v_type_783_ = v_val_795_;
v_m_784_ = v___x_797_;
goto _start;
}
}
else
{
lean_object* v_val_799_; uint8_t v___x_800_; 
lean_dec_ref(v_type_783_);
v_val_799_ = lean_ctor_get(v___x_786_, 0);
lean_inc(v_val_799_);
lean_dec_ref_known(v___x_786_, 1);
v___x_800_ = 2;
v_type_783_ = v_val_799_;
v_m_784_ = v___x_800_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_peelMarks___boxed(lean_object* v_type_802_, lean_object* v_m_803_){
_start:
{
uint8_t v_m_boxed_804_; lean_object* v_res_805_; 
v_m_boxed_804_ = lean_unbox(v_m_803_);
v_res_805_ = l_Lean_Compiler_LCNF_Uniqueness_peelMarks(v_type_802_, v_m_boxed_804_);
return v_res_805_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___lam__0(lean_object* v_e_806_){
_start:
{
lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_807_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__1));
v___x_808_ = l_Lean_annotation_x3f(v___x_807_, v_e_806_);
if (lean_obj_tag(v___x_808_) == 0)
{
lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_809_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__3));
v___x_810_ = l_Lean_annotation_x3f(v___x_809_, v_e_806_);
if (lean_obj_tag(v___x_810_) == 0)
{
uint8_t v___x_811_; 
v___x_811_ = 0;
return v___x_811_;
}
else
{
uint8_t v___x_812_; 
lean_dec_ref_known(v___x_810_, 1);
v___x_812_ = 1;
return v___x_812_;
}
}
else
{
uint8_t v___x_813_; 
lean_dec_ref_known(v___x_808_, 1);
v___x_813_ = 1;
return v___x_813_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___lam__0___boxed(lean_object* v_e_814_){
_start:
{
uint8_t v_res_815_; lean_object* v_r_816_; 
v_res_815_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___lam__0(v_e_814_);
lean_dec_ref(v_e_814_);
v_r_816_ = lean_box(v_res_815_);
return v_r_816_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_mentionsMark(lean_object* v_type_818_){
_start:
{
lean_object* v___f_819_; lean_object* v___x_820_; 
v___f_819_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___closed__0));
v___x_820_ = lean_find_expr(v___f_819_, v_type_818_);
if (lean_obj_tag(v___x_820_) == 0)
{
uint8_t v___x_821_; 
v___x_821_ = 0;
return v___x_821_;
}
else
{
uint8_t v___x_822_; 
lean_dec_ref_known(v___x_820_, 1);
v___x_822_ = 1;
return v___x_822_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMark___boxed(lean_object* v_type_823_){
_start:
{
uint8_t v_res_824_; lean_object* v_r_825_; 
v_res_824_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMark(v_type_823_);
lean_dec_ref(v_type_823_);
v_r_825_ = lean_box(v_res_824_);
return v_r_825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__spec__0(lean_object* v_name_826_, lean_object* v_decl_827_, lean_object* v_ref_828_){
_start:
{
lean_object* v_defValue_830_; lean_object* v_descr_831_; lean_object* v_deprecation_x3f_832_; lean_object* v___x_833_; uint8_t v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; 
v_defValue_830_ = lean_ctor_get(v_decl_827_, 0);
v_descr_831_ = lean_ctor_get(v_decl_827_, 1);
v_deprecation_x3f_832_ = lean_ctor_get(v_decl_827_, 2);
v___x_833_ = lean_alloc_ctor(1, 0, 1);
v___x_834_ = lean_unbox(v_defValue_830_);
lean_ctor_set_uint8(v___x_833_, 0, v___x_834_);
lean_inc(v_deprecation_x3f_832_);
lean_inc_ref(v_descr_831_);
lean_inc_n(v_name_826_, 2);
v___x_835_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_835_, 0, v_name_826_);
lean_ctor_set(v___x_835_, 1, v_ref_828_);
lean_ctor_set(v___x_835_, 2, v___x_833_);
lean_ctor_set(v___x_835_, 3, v_descr_831_);
lean_ctor_set(v___x_835_, 4, v_deprecation_x3f_832_);
v___x_836_ = lean_register_option(v_name_826_, v___x_835_);
if (lean_obj_tag(v___x_836_) == 0)
{
lean_object* v___x_838_; uint8_t v_isShared_839_; uint8_t v_isSharedCheck_844_; 
v_isSharedCheck_844_ = !lean_is_exclusive(v___x_836_);
if (v_isSharedCheck_844_ == 0)
{
lean_object* v_unused_845_; 
v_unused_845_ = lean_ctor_get(v___x_836_, 0);
lean_dec(v_unused_845_);
v___x_838_ = v___x_836_;
v_isShared_839_ = v_isSharedCheck_844_;
goto v_resetjp_837_;
}
else
{
lean_dec(v___x_836_);
v___x_838_ = lean_box(0);
v_isShared_839_ = v_isSharedCheck_844_;
goto v_resetjp_837_;
}
v_resetjp_837_:
{
lean_object* v___x_840_; lean_object* v___x_842_; 
lean_inc(v_defValue_830_);
v___x_840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_840_, 0, v_name_826_);
lean_ctor_set(v___x_840_, 1, v_defValue_830_);
if (v_isShared_839_ == 0)
{
lean_ctor_set(v___x_838_, 0, v___x_840_);
v___x_842_ = v___x_838_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v___x_840_);
v___x_842_ = v_reuseFailAlloc_843_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
return v___x_842_;
}
}
}
else
{
lean_object* v_a_846_; lean_object* v___x_848_; uint8_t v_isShared_849_; uint8_t v_isSharedCheck_853_; 
lean_dec(v_name_826_);
v_a_846_ = lean_ctor_get(v___x_836_, 0);
v_isSharedCheck_853_ = !lean_is_exclusive(v___x_836_);
if (v_isSharedCheck_853_ == 0)
{
v___x_848_ = v___x_836_;
v_isShared_849_ = v_isSharedCheck_853_;
goto v_resetjp_847_;
}
else
{
lean_inc(v_a_846_);
lean_dec(v___x_836_);
v___x_848_ = lean_box(0);
v_isShared_849_ = v_isSharedCheck_853_;
goto v_resetjp_847_;
}
v_resetjp_847_:
{
lean_object* v___x_851_; 
if (v_isShared_849_ == 0)
{
v___x_851_ = v___x_848_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v_a_846_);
v___x_851_ = v_reuseFailAlloc_852_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
return v___x_851_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_854_, lean_object* v_decl_855_, lean_object* v_ref_856_, lean_object* v_a_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lean_Option_register___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__spec__0(v_name_854_, v_decl_855_, v_ref_856_);
lean_dec_ref(v_decl_855_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_884_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_));
v___x_885_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_));
v___x_886_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_));
v___x_887_ = l_Lean_Option_register___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4__spec__0(v___x_884_, v___x_885_, v___x_886_);
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4____boxed(lean_object* v_a_888_){
_start:
{
lean_object* v_res_889_; 
v_res_889_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_();
return v_res_889_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0(void){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_890_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__1(void){
_start:
{
lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_891_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0, &l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0);
v___x_892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_892_, 0, v___x_891_);
return v___x_892_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3(void){
_start:
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; 
v___x_895_ = lean_box(0);
v___x_896_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__2));
v___x_897_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__1);
v___x_898_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_898_, 0, v___x_897_);
lean_ctor_set(v___x_898_, 1, v___x_897_);
lean_ctor_set(v___x_898_, 2, v___x_896_);
lean_ctor_set(v___x_898_, 3, v___x_895_);
lean_ctor_set(v___x_898_, 4, v___x_897_);
lean_ctor_set(v___x_898_, 5, v___x_897_);
lean_ctor_set(v___x_898_, 6, v___x_897_);
return v___x_898_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default(void){
_start:
{
lean_object* v___x_899_; 
v___x_899_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3, &l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3);
return v___x_899_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache(void){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_(lean_object* v___x_901_){
_start:
{
lean_object* v___x_903_; 
v___x_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_903_, 0, v___x_901_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2____boxed(lean_object* v___x_904_, lean_object* v___y_905_){
_start:
{
lean_object* v_res_906_; 
v_res_906_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_(v___x_904_);
return v_res_906_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_907_; lean_object* v___f_908_; 
v___x_907_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3, &l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__3);
v___f_908_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_908_, 0, v___x_907_);
return v___f_908_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_917_; lean_object* v___f_918_; lean_object* v___x_919_; lean_object* v___x_920_; uint8_t v___x_921_; lean_object* v___x_922_; 
v___x_917_ = lean_box(0);
v___f_918_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_);
v___x_919_ = lean_box(1);
v___x_920_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_));
v___x_921_ = 0;
v___x_922_ = l_Lean_registerEnvExtension___redArg(v___f_918_, v___x_917_, v___x_919_, v___x_920_, v___x_921_, v___x_921_);
return v___x_922_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2____boxed(lean_object* v_a_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_();
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2_spec__5___redArg(lean_object* v_x_925_, lean_object* v_x_926_, lean_object* v_x_927_, lean_object* v_x_928_){
_start:
{
lean_object* v_ks_929_; lean_object* v_vs_930_; lean_object* v___x_932_; uint8_t v_isShared_933_; uint8_t v_isSharedCheck_954_; 
v_ks_929_ = lean_ctor_get(v_x_925_, 0);
v_vs_930_ = lean_ctor_get(v_x_925_, 1);
v_isSharedCheck_954_ = !lean_is_exclusive(v_x_925_);
if (v_isSharedCheck_954_ == 0)
{
v___x_932_ = v_x_925_;
v_isShared_933_ = v_isSharedCheck_954_;
goto v_resetjp_931_;
}
else
{
lean_inc(v_vs_930_);
lean_inc(v_ks_929_);
lean_dec(v_x_925_);
v___x_932_ = lean_box(0);
v_isShared_933_ = v_isSharedCheck_954_;
goto v_resetjp_931_;
}
v_resetjp_931_:
{
lean_object* v___x_934_; uint8_t v___x_935_; 
v___x_934_ = lean_array_get_size(v_ks_929_);
v___x_935_ = lean_nat_dec_lt(v_x_926_, v___x_934_);
if (v___x_935_ == 0)
{
lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_939_; 
lean_dec(v_x_926_);
v___x_936_ = lean_array_push(v_ks_929_, v_x_927_);
v___x_937_ = lean_array_push(v_vs_930_, v_x_928_);
if (v_isShared_933_ == 0)
{
lean_ctor_set(v___x_932_, 1, v___x_937_);
lean_ctor_set(v___x_932_, 0, v___x_936_);
v___x_939_ = v___x_932_;
goto v_reusejp_938_;
}
else
{
lean_object* v_reuseFailAlloc_940_; 
v_reuseFailAlloc_940_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_940_, 0, v___x_936_);
lean_ctor_set(v_reuseFailAlloc_940_, 1, v___x_937_);
v___x_939_ = v_reuseFailAlloc_940_;
goto v_reusejp_938_;
}
v_reusejp_938_:
{
return v___x_939_;
}
}
else
{
lean_object* v_k_x27_941_; uint8_t v___x_942_; 
v_k_x27_941_ = lean_array_fget_borrowed(v_ks_929_, v_x_926_);
v___x_942_ = lean_name_eq(v_x_927_, v_k_x27_941_);
if (v___x_942_ == 0)
{
lean_object* v___x_944_; 
if (v_isShared_933_ == 0)
{
v___x_944_ = v___x_932_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_948_; 
v_reuseFailAlloc_948_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_948_, 0, v_ks_929_);
lean_ctor_set(v_reuseFailAlloc_948_, 1, v_vs_930_);
v___x_944_ = v_reuseFailAlloc_948_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = lean_unsigned_to_nat(1u);
v___x_946_ = lean_nat_add(v_x_926_, v___x_945_);
lean_dec(v_x_926_);
v_x_925_ = v___x_944_;
v_x_926_ = v___x_946_;
goto _start;
}
}
else
{
lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_952_; 
v___x_949_ = lean_array_fset(v_ks_929_, v_x_926_, v_x_927_);
v___x_950_ = lean_array_fset(v_vs_930_, v_x_926_, v_x_928_);
lean_dec(v_x_926_);
if (v_isShared_933_ == 0)
{
lean_ctor_set(v___x_932_, 1, v___x_950_);
lean_ctor_set(v___x_932_, 0, v___x_949_);
v___x_952_ = v___x_932_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v___x_949_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v___x_950_);
v___x_952_ = v_reuseFailAlloc_953_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
return v___x_952_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2___redArg(lean_object* v_n_955_, lean_object* v_k_956_, lean_object* v_v_957_){
_start:
{
lean_object* v___x_958_; lean_object* v___x_959_; 
v___x_958_ = lean_unsigned_to_nat(0u);
v___x_959_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2_spec__5___redArg(v_n_955_, v___x_958_, v_k_956_, v_v_957_);
return v___x_959_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_960_; 
v___x_960_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg(lean_object* v_x_961_, size_t v_x_962_, size_t v_x_963_, lean_object* v_x_964_, lean_object* v_x_965_){
_start:
{
if (lean_obj_tag(v_x_961_) == 0)
{
lean_object* v_es_966_; size_t v___x_967_; size_t v___x_968_; lean_object* v_j_969_; lean_object* v___x_970_; uint8_t v___x_971_; 
v_es_966_ = lean_ctor_get(v_x_961_, 0);
v___x_967_ = ((size_t)31ULL);
v___x_968_ = lean_usize_land(v_x_962_, v___x_967_);
v_j_969_ = lean_usize_to_nat(v___x_968_);
v___x_970_ = lean_array_get_size(v_es_966_);
v___x_971_ = lean_nat_dec_lt(v_j_969_, v___x_970_);
if (v___x_971_ == 0)
{
lean_dec(v_j_969_);
lean_dec(v_x_965_);
lean_dec(v_x_964_);
return v_x_961_;
}
else
{
lean_object* v___x_973_; uint8_t v_isShared_974_; uint8_t v_isSharedCheck_1010_; 
lean_inc_ref(v_es_966_);
v_isSharedCheck_1010_ = !lean_is_exclusive(v_x_961_);
if (v_isSharedCheck_1010_ == 0)
{
lean_object* v_unused_1011_; 
v_unused_1011_ = lean_ctor_get(v_x_961_, 0);
lean_dec(v_unused_1011_);
v___x_973_ = v_x_961_;
v_isShared_974_ = v_isSharedCheck_1010_;
goto v_resetjp_972_;
}
else
{
lean_dec(v_x_961_);
v___x_973_ = lean_box(0);
v_isShared_974_ = v_isSharedCheck_1010_;
goto v_resetjp_972_;
}
v_resetjp_972_:
{
lean_object* v_v_975_; lean_object* v___x_976_; lean_object* v_xs_x27_977_; lean_object* v___y_979_; 
v_v_975_ = lean_array_fget(v_es_966_, v_j_969_);
v___x_976_ = lean_box(0);
v_xs_x27_977_ = lean_array_fset(v_es_966_, v_j_969_, v___x_976_);
switch(lean_obj_tag(v_v_975_))
{
case 0:
{
lean_object* v_key_984_; lean_object* v_val_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_995_; 
v_key_984_ = lean_ctor_get(v_v_975_, 0);
v_val_985_ = lean_ctor_get(v_v_975_, 1);
v_isSharedCheck_995_ = !lean_is_exclusive(v_v_975_);
if (v_isSharedCheck_995_ == 0)
{
v___x_987_ = v_v_975_;
v_isShared_988_ = v_isSharedCheck_995_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_val_985_);
lean_inc(v_key_984_);
lean_dec(v_v_975_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_995_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
uint8_t v___x_989_; 
v___x_989_ = lean_name_eq(v_x_964_, v_key_984_);
if (v___x_989_ == 0)
{
lean_object* v___x_990_; lean_object* v___x_991_; 
lean_del_object(v___x_987_);
v___x_990_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_984_, v_val_985_, v_x_964_, v_x_965_);
v___x_991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_991_, 0, v___x_990_);
v___y_979_ = v___x_991_;
goto v___jp_978_;
}
else
{
lean_object* v___x_993_; 
lean_dec(v_val_985_);
lean_dec(v_key_984_);
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 1, v_x_965_);
lean_ctor_set(v___x_987_, 0, v_x_964_);
v___x_993_ = v___x_987_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_x_964_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v_x_965_);
v___x_993_ = v_reuseFailAlloc_994_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
v___y_979_ = v___x_993_;
goto v___jp_978_;
}
}
}
}
case 1:
{
lean_object* v_node_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1008_; 
v_node_996_ = lean_ctor_get(v_v_975_, 0);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_v_975_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_998_ = v_v_975_;
v_isShared_999_ = v_isSharedCheck_1008_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_node_996_);
lean_dec(v_v_975_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1008_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
size_t v___x_1000_; size_t v___x_1001_; size_t v___x_1002_; size_t v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1006_; 
v___x_1000_ = ((size_t)5ULL);
v___x_1001_ = lean_usize_shift_right(v_x_962_, v___x_1000_);
v___x_1002_ = ((size_t)1ULL);
v___x_1003_ = lean_usize_add(v_x_963_, v___x_1002_);
v___x_1004_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg(v_node_996_, v___x_1001_, v___x_1003_, v_x_964_, v_x_965_);
if (v_isShared_999_ == 0)
{
lean_ctor_set(v___x_998_, 0, v___x_1004_);
v___x_1006_ = v___x_998_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_1004_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
v___y_979_ = v___x_1006_;
goto v___jp_978_;
}
}
}
default: 
{
lean_object* v___x_1009_; 
v___x_1009_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1009_, 0, v_x_964_);
lean_ctor_set(v___x_1009_, 1, v_x_965_);
v___y_979_ = v___x_1009_;
goto v___jp_978_;
}
}
v___jp_978_:
{
lean_object* v___x_980_; lean_object* v___x_982_; 
v___x_980_ = lean_array_fset(v_xs_x27_977_, v_j_969_, v___y_979_);
lean_dec(v_j_969_);
if (v_isShared_974_ == 0)
{
lean_ctor_set(v___x_973_, 0, v___x_980_);
v___x_982_ = v___x_973_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v___x_980_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
}
}
else
{
lean_object* v_ks_1012_; lean_object* v_vs_1013_; lean_object* v___x_1015_; uint8_t v_isShared_1016_; uint8_t v_isSharedCheck_1031_; 
v_ks_1012_ = lean_ctor_get(v_x_961_, 0);
v_vs_1013_ = lean_ctor_get(v_x_961_, 1);
v_isSharedCheck_1031_ = !lean_is_exclusive(v_x_961_);
if (v_isSharedCheck_1031_ == 0)
{
v___x_1015_ = v_x_961_;
v_isShared_1016_ = v_isSharedCheck_1031_;
goto v_resetjp_1014_;
}
else
{
lean_inc(v_vs_1013_);
lean_inc(v_ks_1012_);
lean_dec(v_x_961_);
v___x_1015_ = lean_box(0);
v_isShared_1016_ = v_isSharedCheck_1031_;
goto v_resetjp_1014_;
}
v_resetjp_1014_:
{
lean_object* v___x_1018_; 
if (v_isShared_1016_ == 0)
{
v___x_1018_ = v___x_1015_;
goto v_reusejp_1017_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v_ks_1012_);
lean_ctor_set(v_reuseFailAlloc_1030_, 1, v_vs_1013_);
v___x_1018_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1017_;
}
v_reusejp_1017_:
{
lean_object* v_newNode_1019_; size_t v___x_1020_; uint8_t v___x_1021_; 
v_newNode_1019_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2___redArg(v___x_1018_, v_x_964_, v_x_965_);
v___x_1020_ = ((size_t)7ULL);
v___x_1021_ = lean_usize_dec_le(v___x_1020_, v_x_963_);
if (v___x_1021_ == 0)
{
lean_object* v___x_1022_; lean_object* v___x_1023_; uint8_t v___x_1024_; 
v___x_1022_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1019_);
v___x_1023_ = lean_unsigned_to_nat(4u);
v___x_1024_ = lean_nat_dec_lt(v___x_1022_, v___x_1023_);
lean_dec(v___x_1022_);
if (v___x_1024_ == 0)
{
lean_object* v_ks_1025_; lean_object* v_vs_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; 
v_ks_1025_ = lean_ctor_get(v_newNode_1019_, 0);
lean_inc_ref(v_ks_1025_);
v_vs_1026_ = lean_ctor_get(v_newNode_1019_, 1);
lean_inc_ref(v_vs_1026_);
lean_dec_ref(v_newNode_1019_);
v___x_1027_ = lean_unsigned_to_nat(0u);
v___x_1028_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___closed__0);
v___x_1029_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___redArg(v_x_963_, v_ks_1025_, v_vs_1026_, v___x_1027_, v___x_1028_);
lean_dec_ref(v_vs_1026_);
lean_dec_ref(v_ks_1025_);
return v___x_1029_;
}
else
{
return v_newNode_1019_;
}
}
else
{
return v_newNode_1019_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___redArg(size_t v_depth_1032_, lean_object* v_keys_1033_, lean_object* v_vals_1034_, lean_object* v_i_1035_, lean_object* v_entries_1036_){
_start:
{
lean_object* v___x_1037_; uint8_t v___x_1038_; 
v___x_1037_ = lean_array_get_size(v_keys_1033_);
v___x_1038_ = lean_nat_dec_lt(v_i_1035_, v___x_1037_);
if (v___x_1038_ == 0)
{
lean_dec(v_i_1035_);
return v_entries_1036_;
}
else
{
lean_object* v_k_1039_; lean_object* v_v_1040_; uint64_t v___y_1042_; 
v_k_1039_ = lean_array_fget_borrowed(v_keys_1033_, v_i_1035_);
v_v_1040_ = lean_array_fget_borrowed(v_vals_1034_, v_i_1035_);
if (lean_obj_tag(v_k_1039_) == 0)
{
uint64_t v___x_1053_; 
v___x_1053_ = 1723ULL;
v___y_1042_ = v___x_1053_;
goto v___jp_1041_;
}
else
{
uint64_t v_hash_1054_; 
v_hash_1054_ = lean_ctor_get_uint64(v_k_1039_, sizeof(void*)*2);
v___y_1042_ = v_hash_1054_;
goto v___jp_1041_;
}
v___jp_1041_:
{
size_t v_h_1043_; size_t v___x_1044_; lean_object* v___x_1045_; size_t v___x_1046_; size_t v___x_1047_; size_t v___x_1048_; size_t v_h_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v_h_1043_ = lean_uint64_to_usize(v___y_1042_);
v___x_1044_ = ((size_t)5ULL);
v___x_1045_ = lean_unsigned_to_nat(1u);
v___x_1046_ = ((size_t)1ULL);
v___x_1047_ = lean_usize_sub(v_depth_1032_, v___x_1046_);
v___x_1048_ = lean_usize_mul(v___x_1044_, v___x_1047_);
v_h_1049_ = lean_usize_shift_right(v_h_1043_, v___x_1048_);
v___x_1050_ = lean_nat_add(v_i_1035_, v___x_1045_);
lean_dec(v_i_1035_);
lean_inc(v_v_1040_);
lean_inc(v_k_1039_);
v___x_1051_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg(v_entries_1036_, v_h_1049_, v_depth_1032_, v_k_1039_, v_v_1040_);
v_i_1035_ = v___x_1050_;
v_entries_1036_ = v___x_1051_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_depth_1055_, lean_object* v_keys_1056_, lean_object* v_vals_1057_, lean_object* v_i_1058_, lean_object* v_entries_1059_){
_start:
{
size_t v_depth_boxed_1060_; lean_object* v_res_1061_; 
v_depth_boxed_1060_ = lean_unbox_usize(v_depth_1055_);
lean_dec(v_depth_1055_);
v_res_1061_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___redArg(v_depth_boxed_1060_, v_keys_1056_, v_vals_1057_, v_i_1058_, v_entries_1059_);
lean_dec_ref(v_vals_1057_);
lean_dec_ref(v_keys_1056_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg___boxed(lean_object* v_x_1062_, lean_object* v_x_1063_, lean_object* v_x_1064_, lean_object* v_x_1065_, lean_object* v_x_1066_){
_start:
{
size_t v_x_2212__boxed_1067_; size_t v_x_2213__boxed_1068_; lean_object* v_res_1069_; 
v_x_2212__boxed_1067_ = lean_unbox_usize(v_x_1063_);
lean_dec(v_x_1063_);
v_x_2213__boxed_1068_ = lean_unbox_usize(v_x_1064_);
lean_dec(v_x_1064_);
v_res_1069_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg(v_x_1062_, v_x_2212__boxed_1067_, v_x_2213__boxed_1068_, v_x_1065_, v_x_1066_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(lean_object* v_x_1070_, lean_object* v_x_1071_, lean_object* v_x_1072_){
_start:
{
uint64_t v___y_1074_; 
if (lean_obj_tag(v_x_1071_) == 0)
{
uint64_t v___x_1078_; 
v___x_1078_ = 1723ULL;
v___y_1074_ = v___x_1078_;
goto v___jp_1073_;
}
else
{
uint64_t v_hash_1079_; 
v_hash_1079_ = lean_ctor_get_uint64(v_x_1071_, sizeof(void*)*2);
v___y_1074_ = v_hash_1079_;
goto v___jp_1073_;
}
v___jp_1073_:
{
size_t v___x_1075_; size_t v___x_1076_; lean_object* v___x_1077_; 
v___x_1075_ = lean_uint64_to_usize(v___y_1074_);
v___x_1076_ = ((size_t)1ULL);
v___x_1077_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg(v_x_1070_, v___x_1075_, v___x_1076_, v_x_1071_, v_x_1072_);
return v___x_1077_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___lam__0(lean_object* v_declName_1080_, uint8_t v_b_1081_, lean_object* v_s_1082_){
_start:
{
lean_object* v_layouts_1083_; lean_object* v_contracts_1084_; lean_object* v_batch_1085_; lean_object* v_batchDemands_x3f_1086_; lean_object* v_markedDefs_1087_; lean_object* v_typeDemands_1088_; lean_object* v_uniqueResults_1089_; lean_object* v___x_1091_; uint8_t v_isShared_1092_; uint8_t v_isSharedCheck_1098_; 
v_layouts_1083_ = lean_ctor_get(v_s_1082_, 0);
v_contracts_1084_ = lean_ctor_get(v_s_1082_, 1);
v_batch_1085_ = lean_ctor_get(v_s_1082_, 2);
v_batchDemands_x3f_1086_ = lean_ctor_get(v_s_1082_, 3);
v_markedDefs_1087_ = lean_ctor_get(v_s_1082_, 4);
v_typeDemands_1088_ = lean_ctor_get(v_s_1082_, 5);
v_uniqueResults_1089_ = lean_ctor_get(v_s_1082_, 6);
v_isSharedCheck_1098_ = !lean_is_exclusive(v_s_1082_);
if (v_isSharedCheck_1098_ == 0)
{
v___x_1091_ = v_s_1082_;
v_isShared_1092_ = v_isSharedCheck_1098_;
goto v_resetjp_1090_;
}
else
{
lean_inc(v_uniqueResults_1089_);
lean_inc(v_typeDemands_1088_);
lean_inc(v_markedDefs_1087_);
lean_inc(v_batchDemands_x3f_1086_);
lean_inc(v_batch_1085_);
lean_inc(v_contracts_1084_);
lean_inc(v_layouts_1083_);
lean_dec(v_s_1082_);
v___x_1091_ = lean_box(0);
v_isShared_1092_ = v_isSharedCheck_1098_;
goto v_resetjp_1090_;
}
v_resetjp_1090_:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1096_; 
v___x_1093_ = lean_box(v_b_1081_);
v___x_1094_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(v_markedDefs_1087_, v_declName_1080_, v___x_1093_);
if (v_isShared_1092_ == 0)
{
lean_ctor_set(v___x_1091_, 4, v___x_1094_);
v___x_1096_ = v___x_1091_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1097_; 
v_reuseFailAlloc_1097_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1097_, 0, v_layouts_1083_);
lean_ctor_set(v_reuseFailAlloc_1097_, 1, v_contracts_1084_);
lean_ctor_set(v_reuseFailAlloc_1097_, 2, v_batch_1085_);
lean_ctor_set(v_reuseFailAlloc_1097_, 3, v_batchDemands_x3f_1086_);
lean_ctor_set(v_reuseFailAlloc_1097_, 4, v___x_1094_);
lean_ctor_set(v_reuseFailAlloc_1097_, 5, v_typeDemands_1088_);
lean_ctor_set(v_reuseFailAlloc_1097_, 6, v_uniqueResults_1089_);
v___x_1096_ = v_reuseFailAlloc_1097_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
return v___x_1096_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___lam__0___boxed(lean_object* v_declName_1099_, lean_object* v_b_1100_, lean_object* v_s_1101_){
_start:
{
uint8_t v_b_boxed_1102_; lean_object* v_res_1103_; 
v_b_boxed_1102_ = lean_unbox(v_b_1100_);
v_res_1103_ = l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___lam__0(v_declName_1099_, v_b_boxed_1102_, v_s_1101_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___redArg(lean_object* v_keys_1104_, lean_object* v_vals_1105_, lean_object* v_i_1106_, lean_object* v_k_1107_){
_start:
{
lean_object* v___x_1108_; uint8_t v___x_1109_; 
v___x_1108_ = lean_array_get_size(v_keys_1104_);
v___x_1109_ = lean_nat_dec_lt(v_i_1106_, v___x_1108_);
if (v___x_1109_ == 0)
{
lean_object* v___x_1110_; 
lean_dec(v_i_1106_);
v___x_1110_ = lean_box(0);
return v___x_1110_;
}
else
{
lean_object* v_k_x27_1111_; uint8_t v___x_1112_; 
v_k_x27_1111_ = lean_array_fget_borrowed(v_keys_1104_, v_i_1106_);
v___x_1112_ = lean_name_eq(v_k_1107_, v_k_x27_1111_);
if (v___x_1112_ == 0)
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1113_ = lean_unsigned_to_nat(1u);
v___x_1114_ = lean_nat_add(v_i_1106_, v___x_1113_);
lean_dec(v_i_1106_);
v_i_1106_ = v___x_1114_;
goto _start;
}
else
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1116_ = lean_array_fget_borrowed(v_vals_1105_, v_i_1106_);
lean_dec(v_i_1106_);
lean_inc(v___x_1116_);
v___x_1117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1117_, 0, v___x_1116_);
return v___x_1117_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___redArg___boxed(lean_object* v_keys_1118_, lean_object* v_vals_1119_, lean_object* v_i_1120_, lean_object* v_k_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___redArg(v_keys_1118_, v_vals_1119_, v_i_1120_, v_k_1121_);
lean_dec(v_k_1121_);
lean_dec_ref(v_vals_1119_);
lean_dec_ref(v_keys_1118_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___redArg(lean_object* v_x_1123_, size_t v_x_1124_, lean_object* v_x_1125_){
_start:
{
if (lean_obj_tag(v_x_1123_) == 0)
{
lean_object* v_es_1126_; lean_object* v___x_1127_; size_t v___x_1128_; size_t v___x_1129_; lean_object* v_j_1130_; lean_object* v___x_1131_; 
v_es_1126_ = lean_ctor_get(v_x_1123_, 0);
v___x_1127_ = lean_box(2);
v___x_1128_ = ((size_t)31ULL);
v___x_1129_ = lean_usize_land(v_x_1124_, v___x_1128_);
v_j_1130_ = lean_usize_to_nat(v___x_1129_);
v___x_1131_ = lean_array_get_borrowed(v___x_1127_, v_es_1126_, v_j_1130_);
lean_dec(v_j_1130_);
switch(lean_obj_tag(v___x_1131_))
{
case 0:
{
lean_object* v_key_1132_; lean_object* v_val_1133_; uint8_t v___x_1134_; 
v_key_1132_ = lean_ctor_get(v___x_1131_, 0);
v_val_1133_ = lean_ctor_get(v___x_1131_, 1);
v___x_1134_ = lean_name_eq(v_x_1125_, v_key_1132_);
if (v___x_1134_ == 0)
{
lean_object* v___x_1135_; 
v___x_1135_ = lean_box(0);
return v___x_1135_;
}
else
{
lean_object* v___x_1136_; 
lean_inc(v_val_1133_);
v___x_1136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1136_, 0, v_val_1133_);
return v___x_1136_;
}
}
case 1:
{
lean_object* v_node_1137_; size_t v___x_1138_; size_t v___x_1139_; 
v_node_1137_ = lean_ctor_get(v___x_1131_, 0);
v___x_1138_ = ((size_t)5ULL);
v___x_1139_ = lean_usize_shift_right(v_x_1124_, v___x_1138_);
v_x_1123_ = v_node_1137_;
v_x_1124_ = v___x_1139_;
goto _start;
}
default: 
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_box(0);
return v___x_1141_;
}
}
}
else
{
lean_object* v_ks_1142_; lean_object* v_vs_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; 
v_ks_1142_ = lean_ctor_get(v_x_1123_, 0);
v_vs_1143_ = lean_ctor_get(v_x_1123_, 1);
v___x_1144_ = lean_unsigned_to_nat(0u);
v___x_1145_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___redArg(v_ks_1142_, v_vs_1143_, v___x_1144_, v_x_1125_);
return v___x_1145_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___redArg___boxed(lean_object* v_x_1146_, lean_object* v_x_1147_, lean_object* v_x_1148_){
_start:
{
size_t v_x_2420__boxed_1149_; lean_object* v_res_1150_; 
v_x_2420__boxed_1149_ = lean_unbox_usize(v_x_1147_);
lean_dec(v_x_1147_);
v_res_1150_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___redArg(v_x_1146_, v_x_2420__boxed_1149_, v_x_1148_);
lean_dec(v_x_1148_);
lean_dec_ref(v_x_1146_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(lean_object* v_x_1151_, lean_object* v_x_1152_){
_start:
{
uint64_t v___y_1154_; 
if (lean_obj_tag(v_x_1152_) == 0)
{
uint64_t v___x_1157_; 
v___x_1157_ = 1723ULL;
v___y_1154_ = v___x_1157_;
goto v___jp_1153_;
}
else
{
uint64_t v_hash_1158_; 
v_hash_1158_ = lean_ctor_get_uint64(v_x_1152_, sizeof(void*)*2);
v___y_1154_ = v_hash_1158_;
goto v___jp_1153_;
}
v___jp_1153_:
{
size_t v___x_1155_; lean_object* v___x_1156_; 
v___x_1155_ = lean_uint64_to_usize(v___y_1154_);
v___x_1156_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___redArg(v_x_1151_, v___x_1155_, v_x_1152_);
return v___x_1156_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg___boxed(lean_object* v_x_1159_, lean_object* v_x_1160_){
_start:
{
lean_object* v_res_1161_; 
v_res_1161_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(v_x_1159_, v_x_1160_);
lean_dec(v_x_1160_);
lean_dec_ref(v_x_1159_);
return v_res_1161_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__0(void){
_start:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1162_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0, &l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0);
v___x_1163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1163_, 0, v___x_1162_);
return v___x_1163_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1(void){
_start:
{
lean_object* v___x_1164_; lean_object* v___x_1165_; 
v___x_1164_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__0, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__0_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__0);
v___x_1165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1165_, 0, v___x_1164_);
lean_ctor_set(v___x_1165_, 1, v___x_1164_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(lean_object* v_type_1166_, lean_object* v_a_1167_, lean_object* v_a_1168_){
_start:
{
uint8_t v___x_1170_; 
v___x_1170_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMark(v_type_1166_);
if (v___x_1170_ == 0)
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; uint8_t v___x_1174_; 
v___x_1171_ = l_Lean_Expr_getUsedConstants(v_type_1166_);
v___x_1172_ = lean_unsigned_to_nat(0u);
v___x_1173_ = lean_array_get_size(v___x_1171_);
v___x_1174_ = lean_nat_dec_lt(v___x_1172_, v___x_1173_);
if (v___x_1174_ == 0)
{
lean_object* v___x_1175_; lean_object* v___x_1176_; 
lean_dec_ref(v___x_1171_);
v___x_1175_ = lean_box(v___x_1174_);
v___x_1176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1176_, 0, v___x_1175_);
return v___x_1176_;
}
else
{
if (v___x_1174_ == 0)
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
lean_dec_ref(v___x_1171_);
v___x_1177_ = lean_box(v___x_1174_);
v___x_1178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1178_, 0, v___x_1177_);
return v___x_1178_;
}
else
{
size_t v___x_1179_; size_t v___x_1180_; lean_object* v___x_1181_; 
v___x_1179_ = ((size_t)0ULL);
v___x_1180_ = lean_usize_of_nat(v___x_1173_);
v___x_1181_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3(v___x_1171_, v___x_1179_, v___x_1180_, v_a_1167_, v_a_1168_);
lean_dec_ref(v___x_1171_);
return v___x_1181_;
}
}
}
else
{
lean_object* v___x_1182_; lean_object* v___x_1183_; 
lean_dec_ref(v_type_1166_);
v___x_1182_ = lean_box(v___x_1170_);
v___x_1183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1183_, 0, v___x_1182_);
return v___x_1183_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark(lean_object* v_declName_1184_, lean_object* v_a_1185_, lean_object* v_a_1186_){
_start:
{
lean_object* v_nextMacroScope_1189_; lean_object* v_ngen_1190_; lean_object* v_auxDeclNGen_1191_; lean_object* v_traceState_1192_; lean_object* v_recordedDeps_1193_; lean_object* v_messages_1194_; lean_object* v_infoState_1195_; lean_object* v_snapshotTasks_1196_; lean_object* v___y_1197_; uint8_t v___y_1198_; lean_object* v___y_1199_; uint8_t v_b_1206_; lean_object* v___y_1207_; lean_object* v___y_1229_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v_env_1233_; lean_object* v___x_1234_; lean_object* v_asyncMode_1235_; lean_object* v___x_1236_; uint8_t v___x_1237_; lean_object* v___x_1238_; lean_object* v_markedDefs_1239_; lean_object* v___x_1240_; 
v___x_1231_ = l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
v___x_1232_ = lean_st_ref_get(v_a_1186_);
v_env_1233_ = lean_ctor_get(v___x_1232_, 0);
lean_inc_ref(v_env_1233_);
lean_dec(v___x_1232_);
v___x_1234_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_1235_ = lean_ctor_get(v___x_1234_, 2);
v___x_1236_ = lean_box(0);
v___x_1237_ = 0;
v___x_1238_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_1231_, v___x_1234_, v_env_1233_, v_asyncMode_1235_, v___x_1236_, v___x_1237_);
v_markedDefs_1239_ = lean_ctor_get(v___x_1238_, 4);
lean_inc_ref(v_markedDefs_1239_);
lean_dec(v___x_1238_);
v___x_1240_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(v_markedDefs_1239_, v_declName_1184_);
lean_dec_ref(v_markedDefs_1239_);
if (lean_obj_tag(v___x_1240_) == 1)
{
lean_object* v_val_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
lean_dec(v_declName_1184_);
v_val_1241_ = lean_ctor_get(v___x_1240_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1240_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___x_1240_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_val_1241_);
lean_dec(v___x_1240_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
lean_ctor_set_tag(v___x_1243_, 0);
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_val_1241_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
else
{
lean_object* v___x_1249_; lean_object* v_env_1250_; lean_object* v___x_1251_; 
lean_dec(v___x_1240_);
v___x_1249_ = lean_st_ref_get(v_a_1186_);
v_env_1250_ = lean_ctor_get(v___x_1249_, 0);
lean_inc_ref(v_env_1250_);
lean_dec(v___x_1249_);
lean_inc(v_declName_1184_);
v___x_1251_ = l_Lean_Environment_find_x3f(v_env_1250_, v_declName_1184_, v___x_1237_);
if (lean_obj_tag(v___x_1251_) == 1)
{
lean_object* v_val_1252_; 
v_val_1252_ = lean_ctor_get(v___x_1251_, 0);
lean_inc(v_val_1252_);
lean_dec_ref_known(v___x_1251_, 1);
if (lean_obj_tag(v_val_1252_) == 1)
{
lean_object* v_val_1253_; lean_object* v_toConstantVal_1254_; lean_object* v_value_1255_; lean_object* v_type_1256_; lean_object* v___x_1257_; uint8_t v___x_1258_; 
v_val_1253_ = lean_ctor_get(v_val_1252_, 0);
lean_inc_ref(v_val_1253_);
lean_dec_ref_known(v_val_1252_, 1);
v_toConstantVal_1254_ = lean_ctor_get(v_val_1253_, 0);
lean_inc_ref(v_toConstantVal_1254_);
v_value_1255_ = lean_ctor_get(v_val_1253_, 1);
lean_inc_ref(v_value_1255_);
lean_dec_ref(v_val_1253_);
v_type_1256_ = lean_ctor_get(v_toConstantVal_1254_, 2);
lean_inc_ref(v_type_1256_);
lean_dec_ref(v_toConstantVal_1254_);
v___x_1257_ = l_Lean_Expr_getForallBody(v_type_1256_);
lean_dec_ref(v_type_1256_);
v___x_1258_ = l_Lean_Expr_isSort(v___x_1257_);
lean_dec_ref(v___x_1257_);
if (v___x_1258_ == 0)
{
lean_dec_ref(v_value_1255_);
v_b_1206_ = v___x_1258_;
v___y_1207_ = v_a_1186_;
goto v___jp_1205_;
}
else
{
lean_object* v___x_1259_; 
v___x_1259_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(v_value_1255_, v_a_1185_, v_a_1186_);
if (lean_obj_tag(v___x_1259_) == 0)
{
lean_object* v_a_1260_; uint8_t v___x_1261_; 
v_a_1260_ = lean_ctor_get(v___x_1259_, 0);
lean_inc(v_a_1260_);
lean_dec_ref_known(v___x_1259_, 1);
v___x_1261_ = lean_unbox(v_a_1260_);
lean_dec(v_a_1260_);
v_b_1206_ = v___x_1261_;
v___y_1207_ = v_a_1186_;
goto v___jp_1205_;
}
else
{
lean_dec(v_declName_1184_);
return v___x_1259_;
}
}
}
else
{
lean_dec(v_val_1252_);
v___y_1229_ = v_a_1186_;
goto v___jp_1228_;
}
}
else
{
lean_dec(v___x_1251_);
v___y_1229_ = v_a_1186_;
goto v___jp_1228_;
}
}
v___jp_1188_:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; 
v___x_1200_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
v___x_1201_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_1201_, 0, v___y_1199_);
lean_ctor_set(v___x_1201_, 1, v_nextMacroScope_1189_);
lean_ctor_set(v___x_1201_, 2, v_ngen_1190_);
lean_ctor_set(v___x_1201_, 3, v_auxDeclNGen_1191_);
lean_ctor_set(v___x_1201_, 4, v_traceState_1192_);
lean_ctor_set(v___x_1201_, 5, v___x_1200_);
lean_ctor_set(v___x_1201_, 6, v_recordedDeps_1193_);
lean_ctor_set(v___x_1201_, 7, v_messages_1194_);
lean_ctor_set(v___x_1201_, 8, v_infoState_1195_);
lean_ctor_set(v___x_1201_, 9, v_snapshotTasks_1196_);
v___x_1202_ = lean_st_ref_put(v___y_1197_, v___x_1201_);
v___x_1203_ = lean_box(v___y_1198_);
v___x_1204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1204_, 0, v___x_1203_);
return v___x_1204_;
}
v___jp_1205_:
{
lean_object* v___x_1208_; lean_object* v___f_1209_; lean_object* v___x_1210_; lean_object* v_env_1211_; lean_object* v_nextMacroScope_1212_; lean_object* v_ngen_1213_; lean_object* v_auxDeclNGen_1214_; lean_object* v_traceState_1215_; lean_object* v_recordedDeps_1216_; lean_object* v_messages_1217_; lean_object* v_infoState_1218_; lean_object* v_snapshotTasks_1219_; lean_object* v___x_1220_; lean_object* v_asyncMode_1221_; uint8_t v_logWrites_1222_; lean_object* v___x_1223_; uint8_t v___x_1224_; 
v___x_1208_ = lean_box(v_b_1206_);
v___f_1209_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1209_, 0, v_declName_1184_);
lean_closure_set(v___f_1209_, 1, v___x_1208_);
v___x_1210_ = lean_st_ref_take(v___y_1207_);
v_env_1211_ = lean_ctor_get(v___x_1210_, 0);
lean_inc_ref(v_env_1211_);
v_nextMacroScope_1212_ = lean_ctor_get(v___x_1210_, 1);
lean_inc(v_nextMacroScope_1212_);
v_ngen_1213_ = lean_ctor_get(v___x_1210_, 2);
lean_inc_ref(v_ngen_1213_);
v_auxDeclNGen_1214_ = lean_ctor_get(v___x_1210_, 3);
lean_inc_ref(v_auxDeclNGen_1214_);
v_traceState_1215_ = lean_ctor_get(v___x_1210_, 4);
lean_inc_ref(v_traceState_1215_);
v_recordedDeps_1216_ = lean_ctor_get(v___x_1210_, 6);
lean_inc_ref(v_recordedDeps_1216_);
v_messages_1217_ = lean_ctor_get(v___x_1210_, 7);
lean_inc_ref(v_messages_1217_);
v_infoState_1218_ = lean_ctor_get(v___x_1210_, 8);
lean_inc_ref(v_infoState_1218_);
v_snapshotTasks_1219_ = lean_ctor_get(v___x_1210_, 9);
lean_inc_ref(v_snapshotTasks_1219_);
lean_dec(v___x_1210_);
v___x_1220_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_1221_ = lean_ctor_get(v___x_1220_, 2);
v_logWrites_1222_ = lean_ctor_get_uint8(v___x_1220_, sizeof(void*)*6);
v___x_1223_ = lean_box(0);
v___x_1224_ = 1;
if (v_logWrites_1222_ == 0)
{
lean_object* v___x_1225_; 
v___x_1225_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_1220_, v_env_1211_, v___f_1209_, v_asyncMode_1221_, v___x_1223_, v___x_1224_);
v_nextMacroScope_1189_ = v_nextMacroScope_1212_;
v_ngen_1190_ = v_ngen_1213_;
v_auxDeclNGen_1191_ = v_auxDeclNGen_1214_;
v_traceState_1192_ = v_traceState_1215_;
v_recordedDeps_1193_ = v_recordedDeps_1216_;
v_messages_1194_ = v_messages_1217_;
v_infoState_1195_ = v_infoState_1218_;
v_snapshotTasks_1196_ = v_snapshotTasks_1219_;
v___y_1197_ = v___y_1207_;
v___y_1198_ = v_b_1206_;
v___y_1199_ = v___x_1225_;
goto v___jp_1188_;
}
else
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1226_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_1220_, v_env_1211_);
lean_dec_ref(v_env_1211_);
v___x_1227_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_1220_, v___x_1226_, v___f_1209_, v_asyncMode_1221_, v___x_1223_, v___x_1224_);
v_nextMacroScope_1189_ = v_nextMacroScope_1212_;
v_ngen_1190_ = v_ngen_1213_;
v_auxDeclNGen_1191_ = v_auxDeclNGen_1214_;
v_traceState_1192_ = v_traceState_1215_;
v_recordedDeps_1193_ = v_recordedDeps_1216_;
v_messages_1194_ = v_messages_1217_;
v_infoState_1195_ = v_infoState_1218_;
v_snapshotTasks_1196_ = v_snapshotTasks_1219_;
v___y_1197_ = v___y_1207_;
v___y_1198_ = v_b_1206_;
v___y_1199_ = v___x_1227_;
goto v___jp_1188_;
}
}
v___jp_1228_:
{
uint8_t v___x_1230_; 
v___x_1230_ = 0;
v_b_1206_ = v___x_1230_;
v___y_1207_ = v___y_1229_;
goto v___jp_1205_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3(lean_object* v_as_1262_, size_t v_i_1263_, size_t v_stop_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_){
_start:
{
uint8_t v___x_1268_; 
v___x_1268_ = lean_usize_dec_eq(v_i_1263_, v_stop_1264_);
if (v___x_1268_ == 0)
{
uint8_t v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1269_ = 1;
v___x_1270_ = lean_array_uget_borrowed(v_as_1262_, v_i_1263_);
lean_inc(v___x_1270_);
v___x_1271_ = l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark(v___x_1270_, v___y_1265_, v___y_1266_);
if (lean_obj_tag(v___x_1271_) == 0)
{
lean_object* v_a_1272_; lean_object* v___x_1274_; uint8_t v_isShared_1275_; uint8_t v_isSharedCheck_1284_; 
v_a_1272_ = lean_ctor_get(v___x_1271_, 0);
v_isSharedCheck_1284_ = !lean_is_exclusive(v___x_1271_);
if (v_isSharedCheck_1284_ == 0)
{
v___x_1274_ = v___x_1271_;
v_isShared_1275_ = v_isSharedCheck_1284_;
goto v_resetjp_1273_;
}
else
{
lean_inc(v_a_1272_);
lean_dec(v___x_1271_);
v___x_1274_ = lean_box(0);
v_isShared_1275_ = v_isSharedCheck_1284_;
goto v_resetjp_1273_;
}
v_resetjp_1273_:
{
uint8_t v___x_1276_; 
v___x_1276_ = lean_unbox(v_a_1272_);
lean_dec(v_a_1272_);
if (v___x_1276_ == 0)
{
size_t v___x_1277_; size_t v___x_1278_; 
lean_del_object(v___x_1274_);
v___x_1277_ = ((size_t)1ULL);
v___x_1278_ = lean_usize_add(v_i_1263_, v___x_1277_);
v_i_1263_ = v___x_1278_;
goto _start;
}
else
{
lean_object* v___x_1280_; lean_object* v___x_1282_; 
v___x_1280_ = lean_box(v___x_1269_);
if (v_isShared_1275_ == 0)
{
lean_ctor_set(v___x_1274_, 0, v___x_1280_);
v___x_1282_ = v___x_1274_;
goto v_reusejp_1281_;
}
else
{
lean_object* v_reuseFailAlloc_1283_; 
v_reuseFailAlloc_1283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1283_, 0, v___x_1280_);
v___x_1282_ = v_reuseFailAlloc_1283_;
goto v_reusejp_1281_;
}
v_reusejp_1281_:
{
return v___x_1282_;
}
}
}
}
else
{
return v___x_1271_;
}
}
else
{
uint8_t v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; 
v___x_1285_ = 0;
v___x_1286_ = lean_box(v___x_1285_);
v___x_1287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1287_, 0, v___x_1286_);
return v___x_1287_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3___boxed(lean_object* v_as_1288_, lean_object* v_i_1289_, lean_object* v_stop_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_){
_start:
{
size_t v_i_boxed_1294_; size_t v_stop_boxed_1295_; lean_object* v_res_1296_; 
v_i_boxed_1294_ = lean_unbox_usize(v_i_1289_);
lean_dec(v_i_1289_);
v_stop_boxed_1295_ = lean_unbox_usize(v_stop_1290_);
lean_dec(v_stop_1290_);
v_res_1296_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3(v_as_1288_, v_i_boxed_1294_, v_stop_boxed_1295_, v___y_1291_, v___y_1292_);
lean_dec(v___y_1292_);
lean_dec_ref(v___y_1291_);
lean_dec_ref(v_as_1288_);
return v_res_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep___boxed(lean_object* v_type_1297_, lean_object* v_a_1298_, lean_object* v_a_1299_, lean_object* v_a_1300_){
_start:
{
lean_object* v_res_1301_; 
v_res_1301_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(v_type_1297_, v_a_1298_, v_a_1299_);
lean_dec(v_a_1299_);
lean_dec_ref(v_a_1298_);
return v_res_1301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___boxed(lean_object* v_declName_1302_, lean_object* v_a_1303_, lean_object* v_a_1304_, lean_object* v_a_1305_){
_start:
{
lean_object* v_res_1306_; 
v_res_1306_ = l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark(v_declName_1302_, v_a_1303_, v_a_1304_);
lean_dec(v_a_1304_);
lean_dec_ref(v_a_1303_);
return v_res_1306_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0(lean_object* v_00_u03b2_1307_, lean_object* v_x_1308_, lean_object* v_x_1309_, lean_object* v_x_1310_){
_start:
{
lean_object* v___x_1311_; 
v___x_1311_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(v_x_1308_, v_x_1309_, v_x_1310_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1(lean_object* v_00_u03b2_1312_, lean_object* v_x_1313_, lean_object* v_x_1314_){
_start:
{
lean_object* v___x_1315_; 
v___x_1315_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(v_x_1313_, v_x_1314_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___boxed(lean_object* v_00_u03b2_1316_, lean_object* v_x_1317_, lean_object* v_x_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1(v_00_u03b2_1316_, v_x_1317_, v_x_1318_);
lean_dec(v_x_1318_);
lean_dec_ref(v_x_1317_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0(lean_object* v_00_u03b2_1320_, lean_object* v_x_1321_, size_t v_x_1322_, size_t v_x_1323_, lean_object* v_x_1324_, lean_object* v_x_1325_){
_start:
{
lean_object* v___x_1326_; 
v___x_1326_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___redArg(v_x_1321_, v_x_1322_, v_x_1323_, v_x_1324_, v_x_1325_);
return v___x_1326_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1327_, lean_object* v_x_1328_, lean_object* v_x_1329_, lean_object* v_x_1330_, lean_object* v_x_1331_, lean_object* v_x_1332_){
_start:
{
size_t v_x_2693__boxed_1333_; size_t v_x_2694__boxed_1334_; lean_object* v_res_1335_; 
v_x_2693__boxed_1333_ = lean_unbox_usize(v_x_1329_);
lean_dec(v_x_1329_);
v_x_2694__boxed_1334_ = lean_unbox_usize(v_x_1330_);
lean_dec(v_x_1330_);
v_res_1335_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0(v_00_u03b2_1327_, v_x_1328_, v_x_2693__boxed_1333_, v_x_2694__boxed_1334_, v_x_1331_, v_x_1332_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2(lean_object* v_00_u03b2_1336_, lean_object* v_x_1337_, size_t v_x_1338_, lean_object* v_x_1339_){
_start:
{
lean_object* v___x_1340_; 
v___x_1340_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___redArg(v_x_1337_, v_x_1338_, v_x_1339_);
return v___x_1340_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1341_, lean_object* v_x_1342_, lean_object* v_x_1343_, lean_object* v_x_1344_){
_start:
{
size_t v_x_2710__boxed_1345_; lean_object* v_res_1346_; 
v_x_2710__boxed_1345_ = lean_unbox_usize(v_x_1343_);
lean_dec(v_x_1343_);
v_res_1346_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2(v_00_u03b2_1341_, v_x_1342_, v_x_2710__boxed_1345_, v_x_1344_);
lean_dec(v_x_1344_);
lean_dec_ref(v_x_1342_);
return v_res_1346_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_1347_, lean_object* v_n_1348_, lean_object* v_k_1349_, lean_object* v_v_1350_){
_start:
{
lean_object* v___x_1351_; 
v___x_1351_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2___redArg(v_n_1348_, v_k_1349_, v_v_1350_);
return v___x_1351_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_1352_, size_t v_depth_1353_, lean_object* v_keys_1354_, lean_object* v_vals_1355_, lean_object* v_heq_1356_, lean_object* v_i_1357_, lean_object* v_entries_1358_){
_start:
{
lean_object* v___x_1359_; 
v___x_1359_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___redArg(v_depth_1353_, v_keys_1354_, v_vals_1355_, v_i_1357_, v_entries_1358_);
return v___x_1359_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_1360_, lean_object* v_depth_1361_, lean_object* v_keys_1362_, lean_object* v_vals_1363_, lean_object* v_heq_1364_, lean_object* v_i_1365_, lean_object* v_entries_1366_){
_start:
{
size_t v_depth_boxed_1367_; lean_object* v_res_1368_; 
v_depth_boxed_1367_ = lean_unbox_usize(v_depth_1361_);
lean_dec(v_depth_1361_);
v_res_1368_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__3(v_00_u03b2_1360_, v_depth_boxed_1367_, v_keys_1362_, v_vals_1363_, v_heq_1364_, v_i_1365_, v_entries_1366_);
lean_dec_ref(v_vals_1363_);
lean_dec_ref(v_keys_1362_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6(lean_object* v_00_u03b2_1369_, lean_object* v_keys_1370_, lean_object* v_vals_1371_, lean_object* v_heq_1372_, lean_object* v_i_1373_, lean_object* v_k_1374_){
_start:
{
lean_object* v___x_1375_; 
v___x_1375_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___redArg(v_keys_1370_, v_vals_1371_, v_i_1373_, v_k_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6___boxed(lean_object* v_00_u03b2_1376_, lean_object* v_keys_1377_, lean_object* v_vals_1378_, lean_object* v_heq_1379_, lean_object* v_i_1380_, lean_object* v_k_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1_spec__2_spec__6(v_00_u03b2_1376_, v_keys_1377_, v_vals_1378_, v_heq_1379_, v_i_1380_, v_k_1381_);
lean_dec(v_k_1381_);
lean_dec_ref(v_vals_1378_);
lean_dec_ref(v_keys_1377_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2_spec__5(lean_object* v_00_u03b2_1383_, lean_object* v_x_1384_, lean_object* v_x_1385_, lean_object* v_x_1386_, lean_object* v_x_1387_){
_start:
{
lean_object* v___x_1388_; 
v___x_1388_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0_spec__0_spec__2_spec__5___redArg(v_x_1384_, v_x_1385_, v_x_1386_, v_x_1387_);
return v___x_1388_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_headOf(lean_object* v_type_1389_, uint8_t v_m_1390_, lean_object* v_a_1391_, lean_object* v_a_1392_, lean_object* v_a_1393_, lean_object* v_a_1394_){
_start:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v_fst_1398_; lean_object* v_snd_1399_; lean_object* v___y_1401_; lean_object* v___x_1421_; uint8_t v_transparency_1422_; uint8_t v___x_1423_; lean_object* v___y_1425_; uint8_t v___x_1455_; uint8_t v___x_1456_; 
v___x_1396_ = l_Lean_Expr_headBeta(v_type_1389_);
v___x_1397_ = l_Lean_Compiler_LCNF_Uniqueness_peelMarks(v___x_1396_, v_m_1390_);
v_fst_1398_ = lean_ctor_get(v___x_1397_, 0);
v_snd_1399_ = lean_ctor_get(v___x_1397_, 1);
v___x_1421_ = l_Lean_Meta_Context_config(v_a_1391_);
v_transparency_1422_ = lean_ctor_get_uint8(v___x_1421_, 9);
v___x_1423_ = 0;
v___x_1455_ = 0;
v___x_1456_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_1422_, v___x_1423_);
if (v___x_1456_ == 0)
{
lean_object* v_keyedConfig_1457_; uint8_t v_trackZetaDelta_1458_; lean_object* v_zetaDeltaSet_1459_; lean_object* v_lctx_1460_; lean_object* v_localInstances_1461_; lean_object* v_defEqCtx_x3f_1462_; lean_object* v_synthPendingDepth_1463_; lean_object* v_customCanUnfoldPredicate_x3f_1464_; uint8_t v_univApprox_1465_; uint8_t v_inTypeClassResolution_1466_; uint8_t v_cacheInferType_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; 
v_keyedConfig_1457_ = lean_ctor_get(v_a_1391_, 0);
v_trackZetaDelta_1458_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7);
v_zetaDeltaSet_1459_ = lean_ctor_get(v_a_1391_, 1);
v_lctx_1460_ = lean_ctor_get(v_a_1391_, 2);
v_localInstances_1461_ = lean_ctor_get(v_a_1391_, 3);
v_defEqCtx_x3f_1462_ = lean_ctor_get(v_a_1391_, 4);
v_synthPendingDepth_1463_ = lean_ctor_get(v_a_1391_, 5);
v_customCanUnfoldPredicate_x3f_1464_ = lean_ctor_get(v_a_1391_, 6);
v_univApprox_1465_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1466_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7 + 2);
v_cacheInferType_1467_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_1457_);
v___x_1468_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_1423_, v_keyedConfig_1457_);
lean_inc(v_customCanUnfoldPredicate_x3f_1464_);
lean_inc(v_synthPendingDepth_1463_);
lean_inc(v_defEqCtx_x3f_1462_);
lean_inc_ref(v_localInstances_1461_);
lean_inc_ref(v_lctx_1460_);
lean_inc(v_zetaDeltaSet_1459_);
v___x_1469_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1469_, 0, v___x_1468_);
lean_ctor_set(v___x_1469_, 1, v_zetaDeltaSet_1459_);
lean_ctor_set(v___x_1469_, 2, v_lctx_1460_);
lean_ctor_set(v___x_1469_, 3, v_localInstances_1461_);
lean_ctor_set(v___x_1469_, 4, v_defEqCtx_x3f_1462_);
lean_ctor_set(v___x_1469_, 5, v_synthPendingDepth_1463_);
lean_ctor_set(v___x_1469_, 6, v_customCanUnfoldPredicate_x3f_1464_);
lean_ctor_set_uint8(v___x_1469_, sizeof(void*)*7, v_trackZetaDelta_1458_);
lean_ctor_set_uint8(v___x_1469_, sizeof(void*)*7 + 1, v_univApprox_1465_);
lean_ctor_set_uint8(v___x_1469_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1466_);
lean_ctor_set_uint8(v___x_1469_, sizeof(void*)*7 + 3, v_cacheInferType_1467_);
lean_inc(v_fst_1398_);
v___x_1470_ = l_Lean_Meta_unfoldDefinition_x3f(v_fst_1398_, v___x_1455_, v___x_1469_, v_a_1392_, v_a_1393_, v_a_1394_);
lean_dec_ref_known(v___x_1469_, 7);
v___y_1425_ = v___x_1470_;
goto v___jp_1424_;
}
else
{
lean_object* v___x_1471_; 
lean_inc(v_fst_1398_);
v___x_1471_ = l_Lean_Meta_unfoldDefinition_x3f(v_fst_1398_, v___x_1455_, v_a_1391_, v_a_1392_, v_a_1393_, v_a_1394_);
v___y_1425_ = v___x_1471_;
goto v___jp_1424_;
}
v___jp_1400_:
{
if (lean_obj_tag(v___y_1401_) == 0)
{
lean_object* v_a_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1412_; 
v_a_1402_ = lean_ctor_get(v___y_1401_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___y_1401_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1404_ = v___y_1401_;
v_isShared_1405_ = v_isSharedCheck_1412_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_a_1402_);
lean_dec(v___y_1401_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1412_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
uint8_t v___x_1406_; 
v___x_1406_ = lean_expr_eqv(v_a_1402_, v_fst_1398_);
if (v___x_1406_ == 0)
{
uint8_t v___x_1407_; 
lean_inc(v_snd_1399_);
lean_del_object(v___x_1404_);
lean_dec_ref(v___x_1397_);
v___x_1407_ = lean_unbox(v_snd_1399_);
lean_dec(v_snd_1399_);
v_type_1389_ = v_a_1402_;
v_m_1390_ = v___x_1407_;
goto _start;
}
else
{
lean_object* v___x_1410_; 
lean_dec(v_a_1402_);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 0, v___x_1397_);
v___x_1410_ = v___x_1404_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1397_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
}
else
{
lean_object* v_a_1413_; lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1420_; 
lean_dec_ref(v___x_1397_);
v_a_1413_ = lean_ctor_get(v___y_1401_, 0);
v_isSharedCheck_1420_ = !lean_is_exclusive(v___y_1401_);
if (v_isSharedCheck_1420_ == 0)
{
v___x_1415_ = v___y_1401_;
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
else
{
lean_inc(v_a_1413_);
lean_dec(v___y_1401_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1420_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v___x_1418_; 
if (v_isShared_1416_ == 0)
{
v___x_1418_ = v___x_1415_;
goto v_reusejp_1417_;
}
else
{
lean_object* v_reuseFailAlloc_1419_; 
v_reuseFailAlloc_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1419_, 0, v_a_1413_);
v___x_1418_ = v_reuseFailAlloc_1419_;
goto v_reusejp_1417_;
}
v_reusejp_1417_:
{
return v___x_1418_;
}
}
}
}
v___jp_1424_:
{
if (lean_obj_tag(v___y_1425_) == 0)
{
lean_object* v_a_1426_; 
v_a_1426_ = lean_ctor_get(v___y_1425_, 0);
lean_inc(v_a_1426_);
lean_dec_ref_known(v___y_1425_, 1);
if (lean_obj_tag(v_a_1426_) == 1)
{
lean_object* v_val_1427_; uint8_t v___x_1428_; 
lean_inc(v_snd_1399_);
lean_dec_ref(v___x_1421_);
lean_dec_ref(v___x_1397_);
v_val_1427_ = lean_ctor_get(v_a_1426_, 0);
lean_inc(v_val_1427_);
lean_dec_ref_known(v_a_1426_, 1);
v___x_1428_ = lean_unbox(v_snd_1399_);
lean_dec(v_snd_1399_);
v_type_1389_ = v_val_1427_;
v_m_1390_ = v___x_1428_;
goto _start;
}
else
{
uint8_t v_transparency_1430_; uint8_t v___x_1431_; 
lean_dec(v_a_1426_);
v_transparency_1430_ = lean_ctor_get_uint8(v___x_1421_, 9);
lean_dec_ref(v___x_1421_);
v___x_1431_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_1430_, v___x_1423_);
if (v___x_1431_ == 0)
{
lean_object* v_keyedConfig_1432_; uint8_t v_trackZetaDelta_1433_; lean_object* v_zetaDeltaSet_1434_; lean_object* v_lctx_1435_; lean_object* v_localInstances_1436_; lean_object* v_defEqCtx_x3f_1437_; lean_object* v_synthPendingDepth_1438_; lean_object* v_customCanUnfoldPredicate_x3f_1439_; uint8_t v_univApprox_1440_; uint8_t v_inTypeClassResolution_1441_; uint8_t v_cacheInferType_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; 
v_keyedConfig_1432_ = lean_ctor_get(v_a_1391_, 0);
v_trackZetaDelta_1433_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7);
v_zetaDeltaSet_1434_ = lean_ctor_get(v_a_1391_, 1);
v_lctx_1435_ = lean_ctor_get(v_a_1391_, 2);
v_localInstances_1436_ = lean_ctor_get(v_a_1391_, 3);
v_defEqCtx_x3f_1437_ = lean_ctor_get(v_a_1391_, 4);
v_synthPendingDepth_1438_ = lean_ctor_get(v_a_1391_, 5);
v_customCanUnfoldPredicate_x3f_1439_ = lean_ctor_get(v_a_1391_, 6);
v_univApprox_1440_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_1441_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7 + 2);
v_cacheInferType_1442_ = lean_ctor_get_uint8(v_a_1391_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_1432_);
v___x_1443_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_1423_, v_keyedConfig_1432_);
lean_inc(v_customCanUnfoldPredicate_x3f_1439_);
lean_inc(v_synthPendingDepth_1438_);
lean_inc(v_defEqCtx_x3f_1437_);
lean_inc_ref(v_localInstances_1436_);
lean_inc_ref(v_lctx_1435_);
lean_inc(v_zetaDeltaSet_1434_);
v___x_1444_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1444_, 0, v___x_1443_);
lean_ctor_set(v___x_1444_, 1, v_zetaDeltaSet_1434_);
lean_ctor_set(v___x_1444_, 2, v_lctx_1435_);
lean_ctor_set(v___x_1444_, 3, v_localInstances_1436_);
lean_ctor_set(v___x_1444_, 4, v_defEqCtx_x3f_1437_);
lean_ctor_set(v___x_1444_, 5, v_synthPendingDepth_1438_);
lean_ctor_set(v___x_1444_, 6, v_customCanUnfoldPredicate_x3f_1439_);
lean_ctor_set_uint8(v___x_1444_, sizeof(void*)*7, v_trackZetaDelta_1433_);
lean_ctor_set_uint8(v___x_1444_, sizeof(void*)*7 + 1, v_univApprox_1440_);
lean_ctor_set_uint8(v___x_1444_, sizeof(void*)*7 + 2, v_inTypeClassResolution_1441_);
lean_ctor_set_uint8(v___x_1444_, sizeof(void*)*7 + 3, v_cacheInferType_1442_);
lean_inc(v_a_1394_);
lean_inc_ref(v_a_1393_);
lean_inc(v_a_1392_);
lean_inc(v_fst_1398_);
v___x_1445_ = lean_whnf(v_fst_1398_, v___x_1444_, v_a_1392_, v_a_1393_, v_a_1394_);
v___y_1401_ = v___x_1445_;
goto v___jp_1400_;
}
else
{
lean_object* v___x_1446_; 
lean_inc(v_a_1394_);
lean_inc_ref(v_a_1393_);
lean_inc(v_a_1392_);
lean_inc_ref(v_a_1391_);
lean_inc(v_fst_1398_);
v___x_1446_ = lean_whnf(v_fst_1398_, v_a_1391_, v_a_1392_, v_a_1393_, v_a_1394_);
v___y_1401_ = v___x_1446_;
goto v___jp_1400_;
}
}
}
else
{
lean_object* v_a_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1454_; 
lean_dec_ref(v___x_1421_);
lean_dec_ref(v___x_1397_);
v_a_1447_ = lean_ctor_get(v___y_1425_, 0);
v_isSharedCheck_1454_ = !lean_is_exclusive(v___y_1425_);
if (v_isSharedCheck_1454_ == 0)
{
v___x_1449_ = v___y_1425_;
v_isShared_1450_ = v_isSharedCheck_1454_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_a_1447_);
lean_dec(v___y_1425_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1454_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v___x_1452_; 
if (v_isShared_1450_ == 0)
{
v___x_1452_ = v___x_1449_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v_a_1447_);
v___x_1452_ = v_reuseFailAlloc_1453_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
return v___x_1452_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_headOf___boxed(lean_object* v_type_1472_, lean_object* v_m_1473_, lean_object* v_a_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_, lean_object* v_a_1478_){
_start:
{
uint8_t v_m_boxed_1479_; lean_object* v_res_1480_; 
v_m_boxed_1479_ = lean_unbox(v_m_1473_);
v_res_1480_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_headOf(v_type_1472_, v_m_boxed_1479_, v_a_1474_, v_a_1475_, v_a_1476_, v_a_1477_);
lean_dec(v_a_1477_);
lean_dec_ref(v_a_1476_);
lean_dec(v_a_1475_);
lean_dec_ref(v_a_1474_);
return v_res_1480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___lam__0(lean_object* v_k_1481_, lean_object* v_b_1482_, lean_object* v_c_1483_, lean_object* v___y_1484_, lean_object* v___y_1485_, lean_object* v___y_1486_, lean_object* v___y_1487_){
_start:
{
lean_object* v___x_1489_; 
lean_inc(v___y_1487_);
lean_inc_ref(v___y_1486_);
lean_inc(v___y_1485_);
lean_inc_ref(v___y_1484_);
v___x_1489_ = lean_apply_7(v_k_1481_, v_b_1482_, v_c_1483_, v___y_1484_, v___y_1485_, v___y_1486_, v___y_1487_, lean_box(0));
return v___x_1489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___lam__0___boxed(lean_object* v_k_1490_, lean_object* v_b_1491_, lean_object* v_c_1492_, lean_object* v___y_1493_, lean_object* v___y_1494_, lean_object* v___y_1495_, lean_object* v___y_1496_, lean_object* v___y_1497_){
_start:
{
lean_object* v_res_1498_; 
v_res_1498_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___lam__0(v_k_1490_, v_b_1491_, v_c_1492_, v___y_1493_, v___y_1494_, v___y_1495_, v___y_1496_);
lean_dec(v___y_1496_);
lean_dec_ref(v___y_1495_);
lean_dec(v___y_1494_);
lean_dec_ref(v___y_1493_);
return v_res_1498_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(lean_object* v_type_1499_, lean_object* v_k_1500_, uint8_t v_cleanupAnnotations_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_){
_start:
{
lean_object* v___f_1507_; uint8_t v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; 
v___f_1507_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1507_, 0, v_k_1500_);
v___x_1508_ = 0;
v___x_1509_ = lean_box(0);
v___x_1510_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_1508_, v___x_1509_, v_type_1499_, v___f_1507_, v_cleanupAnnotations_1501_, v___x_1508_, v___y_1502_, v___y_1503_, v___y_1504_, v___y_1505_);
if (lean_obj_tag(v___x_1510_) == 0)
{
lean_object* v_a_1511_; lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1518_; 
v_a_1511_ = lean_ctor_get(v___x_1510_, 0);
v_isSharedCheck_1518_ = !lean_is_exclusive(v___x_1510_);
if (v_isSharedCheck_1518_ == 0)
{
v___x_1513_ = v___x_1510_;
v_isShared_1514_ = v_isSharedCheck_1518_;
goto v_resetjp_1512_;
}
else
{
lean_inc(v_a_1511_);
lean_dec(v___x_1510_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1518_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
lean_object* v___x_1516_; 
if (v_isShared_1514_ == 0)
{
v___x_1516_ = v___x_1513_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1517_; 
v_reuseFailAlloc_1517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1517_, 0, v_a_1511_);
v___x_1516_ = v_reuseFailAlloc_1517_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
return v___x_1516_;
}
}
}
else
{
lean_object* v_a_1519_; lean_object* v___x_1521_; uint8_t v_isShared_1522_; uint8_t v_isSharedCheck_1526_; 
v_a_1519_ = lean_ctor_get(v___x_1510_, 0);
v_isSharedCheck_1526_ = !lean_is_exclusive(v___x_1510_);
if (v_isSharedCheck_1526_ == 0)
{
v___x_1521_ = v___x_1510_;
v_isShared_1522_ = v_isSharedCheck_1526_;
goto v_resetjp_1520_;
}
else
{
lean_inc(v_a_1519_);
lean_dec(v___x_1510_);
v___x_1521_ = lean_box(0);
v_isShared_1522_ = v_isSharedCheck_1526_;
goto v_resetjp_1520_;
}
v_resetjp_1520_:
{
lean_object* v___x_1524_; 
if (v_isShared_1522_ == 0)
{
v___x_1524_ = v___x_1521_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v_a_1519_);
v___x_1524_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
return v___x_1524_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___boxed(lean_object* v_type_1527_, lean_object* v_k_1528_, lean_object* v_cleanupAnnotations_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_, lean_object* v___y_1533_, lean_object* v___y_1534_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1535_; lean_object* v_res_1536_; 
v_cleanupAnnotations_boxed_1535_ = lean_unbox(v_cleanupAnnotations_1529_);
v_res_1536_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(v_type_1527_, v_k_1528_, v_cleanupAnnotations_boxed_1535_, v___y_1530_, v___y_1531_, v___y_1532_, v___y_1533_);
lean_dec(v___y_1533_);
lean_dec_ref(v___y_1532_);
lean_dec(v___y_1531_);
lean_dec_ref(v___y_1530_);
return v_res_1536_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3(lean_object* v_00_u03b1_1537_, lean_object* v_type_1538_, lean_object* v_k_1539_, uint8_t v_cleanupAnnotations_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_, lean_object* v___y_1544_){
_start:
{
lean_object* v___x_1546_; 
v___x_1546_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(v_type_1538_, v_k_1539_, v_cleanupAnnotations_1540_, v___y_1541_, v___y_1542_, v___y_1543_, v___y_1544_);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___boxed(lean_object* v_00_u03b1_1547_, lean_object* v_type_1548_, lean_object* v_k_1549_, lean_object* v_cleanupAnnotations_1550_, lean_object* v___y_1551_, lean_object* v___y_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1556_; lean_object* v_res_1557_; 
v_cleanupAnnotations_boxed_1556_ = lean_unbox(v_cleanupAnnotations_1550_);
v_res_1557_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3(v_00_u03b1_1547_, v_type_1548_, v_k_1549_, v_cleanupAnnotations_boxed_1556_, v___y_1551_, v___y_1552_, v___y_1553_, v___y_1554_);
lean_dec(v___y_1554_);
lean_dec_ref(v___y_1553_);
lean_dec(v___y_1552_);
lean_dec_ref(v___y_1551_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___redArg(lean_object* v_upperBound_1558_, lean_object* v___x_1559_, lean_object* v_fst_1560_, lean_object* v_next_1561_, lean_object* v_upperBound_1562_, lean_object* v_a_1563_, lean_object* v_b_1564_){
_start:
{
lean_object* v_a_1567_; uint8_t v___x_1571_; 
v___x_1571_ = lean_nat_dec_lt(v_a_1563_, v_upperBound_1558_);
if (v___x_1571_ == 0)
{
lean_object* v___x_1572_; 
lean_dec(v_a_1563_);
v___x_1572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1572_, 0, v_b_1564_);
return v___x_1572_;
}
else
{
lean_object* v___x_1573_; lean_object* v___x_1574_; uint8_t v___x_1575_; 
v___x_1573_ = lean_array_fget_borrowed(v___x_1559_, v_a_1563_);
v___x_1574_ = l_Lean_Expr_fvarId_x21(v___x_1573_);
v___x_1575_ = l_Lean_Expr_containsFVar(v_fst_1560_, v___x_1574_);
lean_dec(v___x_1574_);
if (v___x_1575_ == 0)
{
v_a_1567_ = v_b_1564_;
goto v___jp_1566_;
}
else
{
uint8_t v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1576_ = lean_nat_dec_lt(v_next_1561_, v_upperBound_1562_);
v___x_1577_ = lean_box(v___x_1576_);
v___x_1578_ = lean_array_set(v_b_1564_, v_a_1563_, v___x_1577_);
v_a_1567_ = v___x_1578_;
goto v___jp_1566_;
}
}
v___jp_1566_:
{
lean_object* v___x_1568_; lean_object* v___x_1569_; 
v___x_1568_ = lean_unsigned_to_nat(1u);
v___x_1569_ = lean_nat_add(v_a_1563_, v___x_1568_);
lean_dec(v_a_1563_);
v_a_1563_ = v___x_1569_;
v_b_1564_ = v_a_1567_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___redArg___boxed(lean_object* v_upperBound_1579_, lean_object* v___x_1580_, lean_object* v_fst_1581_, lean_object* v_next_1582_, lean_object* v_upperBound_1583_, lean_object* v_a_1584_, lean_object* v_b_1585_, lean_object* v___y_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___redArg(v_upperBound_1579_, v___x_1580_, v_fst_1581_, v_next_1582_, v_upperBound_1583_, v_a_1584_, v_b_1585_);
lean_dec(v_upperBound_1583_);
lean_dec(v_next_1582_);
lean_dec_ref(v_fst_1581_);
lean_dec_ref(v___x_1580_);
lean_dec(v_upperBound_1579_);
return v_res_1587_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__0(lean_object* v_fst_1588_, lean_object* v_as_1589_, lean_object* v_j_1590_){
_start:
{
lean_object* v___x_1591_; uint8_t v___x_1592_; 
v___x_1591_ = lean_array_get_size(v_as_1589_);
v___x_1592_ = lean_nat_dec_lt(v_j_1590_, v___x_1591_);
if (v___x_1592_ == 0)
{
lean_object* v___x_1593_; 
lean_dec(v_j_1590_);
v___x_1593_ = lean_box(0);
return v___x_1593_;
}
else
{
lean_object* v___x_1594_; uint8_t v___x_1595_; 
v___x_1594_ = lean_array_fget_borrowed(v_as_1589_, v_j_1590_);
v___x_1595_ = lean_expr_eqv(v___x_1594_, v_fst_1588_);
if (v___x_1595_ == 0)
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
v___x_1596_ = lean_unsigned_to_nat(1u);
v___x_1597_ = lean_nat_add(v_j_1590_, v___x_1596_);
lean_dec(v_j_1590_);
v_j_1590_ = v___x_1597_;
goto _start;
}
else
{
lean_object* v___x_1599_; 
v___x_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1599_, 0, v_j_1590_);
return v___x_1599_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__0___boxed(lean_object* v_fst_1600_, lean_object* v_as_1601_, lean_object* v_j_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__0(v_fst_1600_, v_as_1601_, v_j_1602_);
lean_dec_ref(v_as_1601_);
lean_dec_ref(v_fst_1600_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___redArg(lean_object* v_upperBound_1604_, lean_object* v_xs_1605_, lean_object* v___x_1606_, lean_object* v_a_1607_, lean_object* v___x_1608_, lean_object* v_a_1609_, lean_object* v_b_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_){
_start:
{
lean_object* v_a_1617_; uint8_t v___x_1621_; 
v___x_1621_ = lean_nat_dec_lt(v_a_1609_, v_upperBound_1604_);
if (v___x_1621_ == 0)
{
lean_object* v___x_1622_; 
lean_dec(v_a_1609_);
lean_dec(v_a_1607_);
v___x_1622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1622_, 0, v_b_1610_);
return v___x_1622_;
}
else
{
lean_object* v_snd_1623_; lean_object* v_fst_1624_; lean_object* v___x_1626_; uint8_t v_isShared_1627_; uint8_t v_isSharedCheck_1711_; 
v_snd_1623_ = lean_ctor_get(v_b_1610_, 1);
v_fst_1624_ = lean_ctor_get(v_b_1610_, 0);
v_isSharedCheck_1711_ = !lean_is_exclusive(v_b_1610_);
if (v_isSharedCheck_1711_ == 0)
{
v___x_1626_ = v_b_1610_;
v_isShared_1627_ = v_isSharedCheck_1711_;
goto v_resetjp_1625_;
}
else
{
lean_inc(v_snd_1623_);
lean_inc(v_fst_1624_);
lean_dec(v_b_1610_);
v___x_1626_ = lean_box(0);
v_isShared_1627_ = v_isSharedCheck_1711_;
goto v_resetjp_1625_;
}
v_resetjp_1625_:
{
lean_object* v_fst_1628_; lean_object* v_snd_1629_; lean_object* v___x_1631_; uint8_t v_isShared_1632_; uint8_t v_isSharedCheck_1710_; 
v_fst_1628_ = lean_ctor_get(v_snd_1623_, 0);
v_snd_1629_ = lean_ctor_get(v_snd_1623_, 1);
v_isSharedCheck_1710_ = !lean_is_exclusive(v_snd_1623_);
if (v_isSharedCheck_1710_ == 0)
{
v___x_1631_ = v_snd_1623_;
v_isShared_1632_ = v_isSharedCheck_1710_;
goto v_resetjp_1630_;
}
else
{
lean_inc(v_snd_1629_);
lean_inc(v_fst_1628_);
lean_dec(v_snd_1623_);
v___x_1631_ = lean_box(0);
v_isShared_1632_ = v_isSharedCheck_1710_;
goto v_resetjp_1630_;
}
v_resetjp_1630_:
{
lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; 
v___x_1633_ = lean_array_fget_borrowed(v_xs_1605_, v_a_1609_);
v___x_1634_ = l_Lean_Expr_fvarId_x21(v___x_1633_);
v___x_1635_ = l_Lean_FVarId_getDecl___redArg(v___x_1634_, v___y_1611_, v___y_1613_, v___y_1614_);
if (lean_obj_tag(v___x_1635_) == 0)
{
lean_object* v_a_1636_; lean_object* v___x_1637_; uint8_t v___x_1638_; lean_object* v___x_1639_; lean_object* v_fst_1640_; lean_object* v_snd_1641_; lean_object* v___x_1643_; uint8_t v_isShared_1644_; uint8_t v_isSharedCheck_1701_; 
v_a_1636_ = lean_ctor_get(v___x_1635_, 0);
lean_inc(v_a_1636_);
lean_dec_ref_known(v___x_1635_, 1);
v___x_1637_ = l_Lean_LocalDecl_type(v_a_1636_);
lean_dec(v_a_1636_);
v___x_1638_ = 0;
v___x_1639_ = l_Lean_Compiler_LCNF_Uniqueness_peelMarks(v___x_1637_, v___x_1638_);
v_fst_1640_ = lean_ctor_get(v___x_1639_, 0);
v_snd_1641_ = lean_ctor_get(v___x_1639_, 1);
v_isSharedCheck_1701_ = !lean_is_exclusive(v___x_1639_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1643_ = v___x_1639_;
v_isShared_1644_ = v_isSharedCheck_1701_;
goto v_resetjp_1642_;
}
else
{
lean_inc(v_snd_1641_);
lean_inc(v_fst_1640_);
lean_dec(v___x_1639_);
v___x_1643_ = lean_box(0);
v_isShared_1644_ = v_isSharedCheck_1701_;
goto v_resetjp_1642_;
}
v_resetjp_1642_:
{
lean_object* v___x_1645_; 
lean_inc(v_fst_1640_);
v___x_1645_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(v_fst_1640_, v___y_1613_, v___y_1614_);
if (lean_obj_tag(v___x_1645_) == 0)
{
lean_object* v_a_1646_; uint8_t v___x_1662_; uint8_t v___x_1663_; 
v_a_1646_ = lean_ctor_get(v___x_1645_, 0);
lean_inc(v_a_1646_);
lean_dec_ref_known(v___x_1645_, 1);
v___x_1662_ = lean_unbox(v_snd_1641_);
lean_dec(v_snd_1641_);
v___x_1663_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(v___x_1662_, v___x_1638_);
if (v___x_1663_ == 0)
{
lean_dec(v_a_1646_);
lean_dec(v_fst_1640_);
goto v___jp_1647_;
}
else
{
uint8_t v___x_1664_; 
v___x_1664_ = lean_unbox(v_a_1646_);
lean_dec(v_a_1646_);
if (v___x_1664_ == 0)
{
lean_object* v___x_1665_; lean_object* v___x_1666_; 
lean_del_object(v___x_1643_);
lean_del_object(v___x_1631_);
lean_del_object(v___x_1626_);
v___x_1665_ = lean_unsigned_to_nat(0u);
v___x_1666_ = l_Array_findIdx_x3f_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__0(v_fst_1640_, v___x_1608_, v___x_1665_);
if (lean_obj_tag(v___x_1666_) == 0)
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; 
v___x_1667_ = lean_array_get_size(v___x_1608_);
v___x_1668_ = lean_box(2);
v___x_1669_ = lean_array_push(v_fst_1624_, v___x_1668_);
v___x_1670_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___redArg(v___x_1667_, v___x_1608_, v_fst_1640_, v_a_1609_, v_upperBound_1604_, v___x_1665_, v_snd_1629_);
lean_dec(v_fst_1640_);
if (lean_obj_tag(v___x_1670_) == 0)
{
lean_object* v_a_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; 
v_a_1671_ = lean_ctor_get(v___x_1670_, 0);
lean_inc(v_a_1671_);
lean_dec_ref_known(v___x_1670_, 1);
v___x_1672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1672_, 0, v_fst_1628_);
lean_ctor_set(v___x_1672_, 1, v_a_1671_);
v___x_1673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1673_, 0, v___x_1669_);
lean_ctor_set(v___x_1673_, 1, v___x_1672_);
v_a_1617_ = v___x_1673_;
goto v___jp_1616_;
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1681_; 
lean_dec_ref(v___x_1669_);
lean_dec(v_fst_1628_);
lean_dec(v_a_1609_);
lean_dec(v_a_1607_);
v_a_1674_ = lean_ctor_get(v___x_1670_, 0);
v_isSharedCheck_1681_ = !lean_is_exclusive(v___x_1670_);
if (v_isSharedCheck_1681_ == 0)
{
v___x_1676_ = v___x_1670_;
v_isShared_1677_ = v_isSharedCheck_1681_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_a_1674_);
lean_dec(v___x_1670_);
v___x_1676_ = lean_box(0);
v_isShared_1677_ = v_isSharedCheck_1681_;
goto v_resetjp_1675_;
}
v_resetjp_1675_:
{
lean_object* v___x_1679_; 
if (v_isShared_1677_ == 0)
{
v___x_1679_ = v___x_1676_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1680_; 
v_reuseFailAlloc_1680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1680_, 0, v_a_1674_);
v___x_1679_ = v_reuseFailAlloc_1680_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
return v___x_1679_;
}
}
}
}
else
{
lean_object* v_val_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1692_; 
lean_dec(v_fst_1640_);
v_val_1682_ = lean_ctor_get(v___x_1666_, 0);
v_isSharedCheck_1692_ = !lean_is_exclusive(v___x_1666_);
if (v_isSharedCheck_1692_ == 0)
{
v___x_1684_ = v___x_1666_;
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_val_1682_);
lean_dec(v___x_1666_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1687_; 
if (v_isShared_1685_ == 0)
{
lean_ctor_set_tag(v___x_1684_, 0);
v___x_1687_ = v___x_1684_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v_val_1682_);
v___x_1687_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1688_ = lean_array_push(v_fst_1624_, v___x_1687_);
v___x_1689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1689_, 0, v_fst_1628_);
lean_ctor_set(v___x_1689_, 1, v_snd_1629_);
v___x_1690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1690_, 0, v___x_1688_);
lean_ctor_set(v___x_1690_, 1, v___x_1689_);
v_a_1617_ = v___x_1690_;
goto v___jp_1616_;
}
}
}
}
else
{
lean_dec(v_fst_1640_);
goto v___jp_1647_;
}
}
v___jp_1647_:
{
lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1653_; 
v___x_1648_ = lean_array_get_size(v_fst_1628_);
v___x_1649_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1648_);
v___x_1650_ = lean_array_push(v_fst_1624_, v___x_1649_);
v___x_1651_ = lean_nat_sub(v_a_1609_, v___x_1606_);
lean_inc(v_a_1607_);
if (v_isShared_1644_ == 0)
{
lean_ctor_set(v___x_1643_, 1, v___x_1651_);
lean_ctor_set(v___x_1643_, 0, v_a_1607_);
v___x_1653_ = v___x_1643_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v_a_1607_);
lean_ctor_set(v_reuseFailAlloc_1661_, 1, v___x_1651_);
v___x_1653_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
lean_object* v___x_1654_; lean_object* v___x_1656_; 
v___x_1654_ = lean_array_push(v_fst_1628_, v___x_1653_);
if (v_isShared_1632_ == 0)
{
lean_ctor_set(v___x_1631_, 0, v___x_1654_);
v___x_1656_ = v___x_1631_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v___x_1654_);
lean_ctor_set(v_reuseFailAlloc_1660_, 1, v_snd_1629_);
v___x_1656_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
lean_object* v___x_1658_; 
if (v_isShared_1627_ == 0)
{
lean_ctor_set(v___x_1626_, 1, v___x_1656_);
lean_ctor_set(v___x_1626_, 0, v___x_1650_);
v___x_1658_ = v___x_1626_;
goto v_reusejp_1657_;
}
else
{
lean_object* v_reuseFailAlloc_1659_; 
v_reuseFailAlloc_1659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1659_, 0, v___x_1650_);
lean_ctor_set(v_reuseFailAlloc_1659_, 1, v___x_1656_);
v___x_1658_ = v_reuseFailAlloc_1659_;
goto v_reusejp_1657_;
}
v_reusejp_1657_:
{
v_a_1617_ = v___x_1658_;
goto v___jp_1616_;
}
}
}
}
}
else
{
lean_object* v_a_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1700_; 
lean_del_object(v___x_1643_);
lean_dec(v_snd_1641_);
lean_dec(v_fst_1640_);
lean_del_object(v___x_1631_);
lean_dec(v_snd_1629_);
lean_dec(v_fst_1628_);
lean_del_object(v___x_1626_);
lean_dec(v_fst_1624_);
lean_dec(v_a_1609_);
lean_dec(v_a_1607_);
v_a_1693_ = lean_ctor_get(v___x_1645_, 0);
v_isSharedCheck_1700_ = !lean_is_exclusive(v___x_1645_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1695_ = v___x_1645_;
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_a_1693_);
lean_dec(v___x_1645_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
lean_object* v___x_1698_; 
if (v_isShared_1696_ == 0)
{
v___x_1698_ = v___x_1695_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v_a_1693_);
v___x_1698_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
return v___x_1698_;
}
}
}
}
}
else
{
lean_object* v_a_1702_; lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1709_; 
lean_del_object(v___x_1631_);
lean_dec(v_snd_1629_);
lean_dec(v_fst_1628_);
lean_del_object(v___x_1626_);
lean_dec(v_fst_1624_);
lean_dec(v_a_1609_);
lean_dec(v_a_1607_);
v_a_1702_ = lean_ctor_get(v___x_1635_, 0);
v_isSharedCheck_1709_ = !lean_is_exclusive(v___x_1635_);
if (v_isSharedCheck_1709_ == 0)
{
v___x_1704_ = v___x_1635_;
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
else
{
lean_inc(v_a_1702_);
lean_dec(v___x_1635_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1709_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v___x_1707_; 
if (v_isShared_1705_ == 0)
{
v___x_1707_ = v___x_1704_;
goto v_reusejp_1706_;
}
else
{
lean_object* v_reuseFailAlloc_1708_; 
v_reuseFailAlloc_1708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1708_, 0, v_a_1702_);
v___x_1707_ = v_reuseFailAlloc_1708_;
goto v_reusejp_1706_;
}
v_reusejp_1706_:
{
return v___x_1707_;
}
}
}
}
}
}
v___jp_1616_:
{
lean_object* v___x_1618_; lean_object* v___x_1619_; 
v___x_1618_ = lean_unsigned_to_nat(1u);
v___x_1619_ = lean_nat_add(v_a_1609_, v___x_1618_);
lean_dec(v_a_1609_);
v_a_1609_ = v___x_1619_;
v_b_1610_ = v_a_1617_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___redArg___boxed(lean_object* v_upperBound_1712_, lean_object* v_xs_1713_, lean_object* v___x_1714_, lean_object* v_a_1715_, lean_object* v___x_1716_, lean_object* v_a_1717_, lean_object* v_b_1718_, lean_object* v___y_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_){
_start:
{
lean_object* v_res_1724_; 
v_res_1724_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___redArg(v_upperBound_1712_, v_xs_1713_, v___x_1714_, v_a_1715_, v___x_1716_, v_a_1717_, v_b_1718_, v___y_1719_, v___y_1720_, v___y_1721_, v___y_1722_);
lean_dec(v___y_1722_);
lean_dec_ref(v___y_1721_);
lean_dec(v___y_1720_);
lean_dec_ref(v___y_1719_);
lean_dec_ref(v___x_1716_);
lean_dec(v___x_1714_);
lean_dec_ref(v_xs_1713_);
lean_dec(v_upperBound_1712_);
return v_res_1724_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0(lean_object* v___x_1727_, lean_object* v_fst_1728_, lean_object* v_snd_1729_, lean_object* v_head_1730_, lean_object* v_xs_1731_, lean_object* v_x_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_, lean_object* v___y_1736_){
_start:
{
lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; 
v___x_1738_ = lean_unsigned_to_nat(0u);
lean_inc_n(v___x_1727_, 2);
v___x_1739_ = l_Array_extract___redArg(v_xs_1731_, v___x_1738_, v___x_1727_);
v___x_1740_ = lean_array_get_size(v_xs_1731_);
v___x_1741_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0___closed__0));
v___x_1742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1742_, 0, v_fst_1728_);
lean_ctor_set(v___x_1742_, 1, v_snd_1729_);
v___x_1743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1743_, 0, v___x_1741_);
lean_ctor_set(v___x_1743_, 1, v___x_1742_);
v___x_1744_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___redArg(v___x_1740_, v_xs_1731_, v___x_1727_, v_head_1730_, v___x_1739_, v___x_1727_, v___x_1743_, v___y_1733_, v___y_1734_, v___y_1735_, v___y_1736_);
lean_dec_ref(v___x_1739_);
lean_dec(v___x_1727_);
if (lean_obj_tag(v___x_1744_) == 0)
{
lean_object* v_a_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1770_; 
v_a_1745_ = lean_ctor_get(v___x_1744_, 0);
v_isSharedCheck_1770_ = !lean_is_exclusive(v___x_1744_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1747_ = v___x_1744_;
v_isShared_1748_ = v_isSharedCheck_1770_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_a_1745_);
lean_dec(v___x_1744_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1770_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v_snd_1749_; lean_object* v_fst_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1769_; 
v_snd_1749_ = lean_ctor_get(v_a_1745_, 1);
v_fst_1750_ = lean_ctor_get(v_a_1745_, 0);
v_isSharedCheck_1769_ = !lean_is_exclusive(v_a_1745_);
if (v_isSharedCheck_1769_ == 0)
{
v___x_1752_ = v_a_1745_;
v_isShared_1753_ = v_isSharedCheck_1769_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_snd_1749_);
lean_inc(v_fst_1750_);
lean_dec(v_a_1745_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1769_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
lean_object* v_fst_1754_; lean_object* v_snd_1755_; lean_object* v___x_1757_; uint8_t v_isShared_1758_; uint8_t v_isSharedCheck_1768_; 
v_fst_1754_ = lean_ctor_get(v_snd_1749_, 0);
v_snd_1755_ = lean_ctor_get(v_snd_1749_, 1);
v_isSharedCheck_1768_ = !lean_is_exclusive(v_snd_1749_);
if (v_isSharedCheck_1768_ == 0)
{
v___x_1757_ = v_snd_1749_;
v_isShared_1758_ = v_isSharedCheck_1768_;
goto v_resetjp_1756_;
}
else
{
lean_inc(v_snd_1755_);
lean_inc(v_fst_1754_);
lean_dec(v_snd_1749_);
v___x_1757_ = lean_box(0);
v_isShared_1758_ = v_isSharedCheck_1768_;
goto v_resetjp_1756_;
}
v_resetjp_1756_:
{
lean_object* v___x_1760_; 
if (v_isShared_1758_ == 0)
{
v___x_1760_ = v___x_1757_;
goto v_reusejp_1759_;
}
else
{
lean_object* v_reuseFailAlloc_1767_; 
v_reuseFailAlloc_1767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1767_, 0, v_fst_1754_);
lean_ctor_set(v_reuseFailAlloc_1767_, 1, v_snd_1755_);
v___x_1760_ = v_reuseFailAlloc_1767_;
goto v_reusejp_1759_;
}
v_reusejp_1759_:
{
lean_object* v___x_1762_; 
if (v_isShared_1753_ == 0)
{
lean_ctor_set(v___x_1752_, 1, v___x_1760_);
v___x_1762_ = v___x_1752_;
goto v_reusejp_1761_;
}
else
{
lean_object* v_reuseFailAlloc_1766_; 
v_reuseFailAlloc_1766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1766_, 0, v_fst_1750_);
lean_ctor_set(v_reuseFailAlloc_1766_, 1, v___x_1760_);
v___x_1762_ = v_reuseFailAlloc_1766_;
goto v_reusejp_1761_;
}
v_reusejp_1761_:
{
lean_object* v___x_1764_; 
if (v_isShared_1748_ == 0)
{
lean_ctor_set(v___x_1747_, 0, v___x_1762_);
v___x_1764_ = v___x_1747_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v___x_1762_);
v___x_1764_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
return v___x_1764_;
}
}
}
}
}
}
}
else
{
return v___x_1744_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0___boxed(lean_object* v___x_1771_, lean_object* v_fst_1772_, lean_object* v_snd_1773_, lean_object* v_head_1774_, lean_object* v_xs_1775_, lean_object* v_x_1776_, lean_object* v___y_1777_, lean_object* v___y_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_){
_start:
{
lean_object* v_res_1782_; 
v_res_1782_ = l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0(v___x_1771_, v_fst_1772_, v_snd_1773_, v_head_1774_, v_xs_1775_, v_x_1776_, v___y_1777_, v___y_1778_, v___y_1779_, v___y_1780_);
lean_dec(v___y_1780_);
lean_dec_ref(v___y_1779_);
lean_dec(v___y_1778_);
lean_dec_ref(v___y_1777_);
lean_dec_ref(v_x_1776_);
lean_dec_ref(v_xs_1775_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg(lean_object* v___x_1785_, lean_object* v_as_x27_1786_, lean_object* v_b_1787_, lean_object* v___y_1788_, lean_object* v___y_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_){
_start:
{
if (lean_obj_tag(v_as_x27_1786_) == 0)
{
lean_object* v___x_1793_; 
lean_dec(v___x_1785_);
v___x_1793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1793_, 0, v_b_1787_);
return v___x_1793_;
}
else
{
lean_object* v_snd_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1867_; 
v_snd_1794_ = lean_ctor_get(v_b_1787_, 1);
v_isSharedCheck_1867_ = !lean_is_exclusive(v_b_1787_);
if (v_isSharedCheck_1867_ == 0)
{
lean_object* v_unused_1868_; 
v_unused_1868_ = lean_ctor_get(v_b_1787_, 0);
lean_dec(v_unused_1868_);
v___x_1796_ = v_b_1787_;
v_isShared_1797_ = v_isSharedCheck_1867_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_snd_1794_);
lean_dec(v_b_1787_);
v___x_1796_ = lean_box(0);
v_isShared_1797_ = v_isSharedCheck_1867_;
goto v_resetjp_1795_;
}
v_resetjp_1795_:
{
lean_object* v_snd_1798_; lean_object* v_head_1799_; lean_object* v_tail_1800_; lean_object* v_fst_1801_; lean_object* v___x_1803_; uint8_t v_isShared_1804_; uint8_t v_isSharedCheck_1865_; 
v_snd_1798_ = lean_ctor_get(v_snd_1794_, 1);
lean_inc(v_snd_1798_);
v_head_1799_ = lean_ctor_get(v_as_x27_1786_, 0);
v_tail_1800_ = lean_ctor_get(v_as_x27_1786_, 1);
v_fst_1801_ = lean_ctor_get(v_snd_1794_, 0);
v_isSharedCheck_1865_ = !lean_is_exclusive(v_snd_1794_);
if (v_isSharedCheck_1865_ == 0)
{
lean_object* v_unused_1866_; 
v_unused_1866_ = lean_ctor_get(v_snd_1794_, 1);
lean_dec(v_unused_1866_);
v___x_1803_ = v_snd_1794_;
v_isShared_1804_ = v_isSharedCheck_1865_;
goto v_resetjp_1802_;
}
else
{
lean_inc(v_fst_1801_);
lean_dec(v_snd_1794_);
v___x_1803_ = lean_box(0);
v_isShared_1804_ = v_isSharedCheck_1865_;
goto v_resetjp_1802_;
}
v_resetjp_1802_:
{
lean_object* v_fst_1805_; lean_object* v_snd_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1864_; 
v_fst_1805_ = lean_ctor_get(v_snd_1798_, 0);
v_snd_1806_ = lean_ctor_get(v_snd_1798_, 1);
v_isSharedCheck_1864_ = !lean_is_exclusive(v_snd_1798_);
if (v_isSharedCheck_1864_ == 0)
{
v___x_1808_ = v_snd_1798_;
v_isShared_1809_ = v_isSharedCheck_1864_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_snd_1806_);
lean_inc(v_fst_1805_);
lean_dec(v_snd_1798_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1864_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
uint8_t v___x_1822_; lean_object* v___x_1823_; lean_object* v___f_1824_; lean_object* v___x_1825_; lean_object* v_env_1826_; lean_object* v___x_1827_; 
v___x_1822_ = 0;
v___x_1823_ = lean_box(0);
lean_inc_n(v_head_1799_, 2);
lean_inc(v_snd_1806_);
lean_inc(v_fst_1801_);
lean_inc(v___x_1785_);
v___f_1824_ = lean_alloc_closure((void*)(l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___lam__0___boxed), 11, 4);
lean_closure_set(v___f_1824_, 0, v___x_1785_);
lean_closure_set(v___f_1824_, 1, v_fst_1801_);
lean_closure_set(v___f_1824_, 2, v_snd_1806_);
lean_closure_set(v___f_1824_, 3, v_head_1799_);
v___x_1825_ = lean_st_ref_get(v___y_1791_);
v_env_1826_ = lean_ctor_get(v___x_1825_, 0);
lean_inc_ref(v_env_1826_);
lean_dec(v___x_1825_);
v___x_1827_ = l_Lean_Environment_find_x3f(v_env_1826_, v_head_1799_, v___x_1822_);
if (lean_obj_tag(v___x_1827_) == 1)
{
lean_object* v_val_1828_; 
v_val_1828_ = lean_ctor_get(v___x_1827_, 0);
lean_inc(v_val_1828_);
lean_dec_ref_known(v___x_1827_, 1);
if (lean_obj_tag(v_val_1828_) == 6)
{
lean_object* v_val_1829_; lean_object* v_toConstantVal_1830_; lean_object* v_type_1831_; lean_object* v___x_1832_; 
lean_del_object(v___x_1808_);
lean_dec(v_snd_1806_);
lean_del_object(v___x_1803_);
lean_dec(v_fst_1801_);
lean_del_object(v___x_1796_);
v_val_1829_ = lean_ctor_get(v_val_1828_, 0);
lean_inc_ref(v_val_1829_);
lean_dec_ref_known(v_val_1828_, 1);
v_toConstantVal_1830_ = lean_ctor_get(v_val_1829_, 0);
lean_inc_ref(v_toConstantVal_1830_);
lean_dec_ref(v_val_1829_);
v_type_1831_ = lean_ctor_get(v_toConstantVal_1830_, 2);
lean_inc_ref(v_type_1831_);
lean_dec_ref(v_toConstantVal_1830_);
v___x_1832_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(v_type_1831_, v___f_1824_, v___x_1822_, v___y_1788_, v___y_1789_, v___y_1790_, v___y_1791_);
if (lean_obj_tag(v___x_1832_) == 0)
{
lean_object* v_a_1833_; lean_object* v_snd_1834_; lean_object* v_fst_1835_; lean_object* v___x_1837_; uint8_t v_isShared_1838_; uint8_t v_isSharedCheck_1855_; 
v_a_1833_ = lean_ctor_get(v___x_1832_, 0);
lean_inc(v_a_1833_);
lean_dec_ref_known(v___x_1832_, 1);
v_snd_1834_ = lean_ctor_get(v_a_1833_, 1);
v_fst_1835_ = lean_ctor_get(v_a_1833_, 0);
v_isSharedCheck_1855_ = !lean_is_exclusive(v_a_1833_);
if (v_isSharedCheck_1855_ == 0)
{
v___x_1837_ = v_a_1833_;
v_isShared_1838_ = v_isSharedCheck_1855_;
goto v_resetjp_1836_;
}
else
{
lean_inc(v_snd_1834_);
lean_inc(v_fst_1835_);
lean_dec(v_a_1833_);
v___x_1837_ = lean_box(0);
v_isShared_1838_ = v_isSharedCheck_1855_;
goto v_resetjp_1836_;
}
v_resetjp_1836_:
{
lean_object* v_fst_1839_; lean_object* v_snd_1840_; lean_object* v___x_1842_; uint8_t v_isShared_1843_; uint8_t v_isSharedCheck_1854_; 
v_fst_1839_ = lean_ctor_get(v_snd_1834_, 0);
v_snd_1840_ = lean_ctor_get(v_snd_1834_, 1);
v_isSharedCheck_1854_ = !lean_is_exclusive(v_snd_1834_);
if (v_isSharedCheck_1854_ == 0)
{
v___x_1842_ = v_snd_1834_;
v_isShared_1843_ = v_isSharedCheck_1854_;
goto v_resetjp_1841_;
}
else
{
lean_inc(v_snd_1840_);
lean_inc(v_fst_1839_);
lean_dec(v_snd_1834_);
v___x_1842_ = lean_box(0);
v_isShared_1843_ = v_isSharedCheck_1854_;
goto v_resetjp_1841_;
}
v_resetjp_1841_:
{
lean_object* v___x_1845_; 
lean_inc(v_head_1799_);
if (v_isShared_1843_ == 0)
{
lean_ctor_set(v___x_1842_, 1, v_fst_1835_);
lean_ctor_set(v___x_1842_, 0, v_head_1799_);
v___x_1845_ = v___x_1842_;
goto v_reusejp_1844_;
}
else
{
lean_object* v_reuseFailAlloc_1853_; 
v_reuseFailAlloc_1853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1853_, 0, v_head_1799_);
lean_ctor_set(v_reuseFailAlloc_1853_, 1, v_fst_1835_);
v___x_1845_ = v_reuseFailAlloc_1853_;
goto v_reusejp_1844_;
}
v_reusejp_1844_:
{
lean_object* v___x_1846_; lean_object* v___x_1848_; 
v___x_1846_ = lean_array_push(v_fst_1805_, v___x_1845_);
if (v_isShared_1838_ == 0)
{
lean_ctor_set(v___x_1837_, 1, v_snd_1840_);
lean_ctor_set(v___x_1837_, 0, v___x_1846_);
v___x_1848_ = v___x_1837_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v___x_1846_);
lean_ctor_set(v_reuseFailAlloc_1852_, 1, v_snd_1840_);
v___x_1848_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1849_, 0, v_fst_1839_);
lean_ctor_set(v___x_1849_, 1, v___x_1848_);
v___x_1850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1850_, 0, v___x_1823_);
lean_ctor_set(v___x_1850_, 1, v___x_1849_);
v_as_x27_1786_ = v_tail_1800_;
v_b_1787_ = v___x_1850_;
goto _start;
}
}
}
}
}
else
{
lean_object* v_a_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1863_; 
lean_dec(v_fst_1805_);
lean_dec(v___x_1785_);
v_a_1856_ = lean_ctor_get(v___x_1832_, 0);
v_isSharedCheck_1863_ = !lean_is_exclusive(v___x_1832_);
if (v_isSharedCheck_1863_ == 0)
{
v___x_1858_ = v___x_1832_;
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_a_1856_);
lean_dec(v___x_1832_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1863_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1859_ == 0)
{
v___x_1861_ = v___x_1858_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1862_; 
v_reuseFailAlloc_1862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1862_, 0, v_a_1856_);
v___x_1861_ = v_reuseFailAlloc_1862_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
return v___x_1861_;
}
}
}
}
else
{
lean_dec(v_val_1828_);
lean_dec_ref(v___f_1824_);
lean_dec(v___x_1785_);
goto v___jp_1810_;
}
}
else
{
lean_dec(v___x_1827_);
lean_dec_ref(v___f_1824_);
lean_dec(v___x_1785_);
goto v___jp_1810_;
}
v___jp_1810_:
{
lean_object* v___x_1811_; lean_object* v___x_1813_; 
v___x_1811_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___closed__0));
if (v_isShared_1809_ == 0)
{
v___x_1813_ = v___x_1808_;
goto v_reusejp_1812_;
}
else
{
lean_object* v_reuseFailAlloc_1821_; 
v_reuseFailAlloc_1821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1821_, 0, v_fst_1805_);
lean_ctor_set(v_reuseFailAlloc_1821_, 1, v_snd_1806_);
v___x_1813_ = v_reuseFailAlloc_1821_;
goto v_reusejp_1812_;
}
v_reusejp_1812_:
{
lean_object* v___x_1815_; 
if (v_isShared_1804_ == 0)
{
lean_ctor_set(v___x_1803_, 1, v___x_1813_);
v___x_1815_ = v___x_1803_;
goto v_reusejp_1814_;
}
else
{
lean_object* v_reuseFailAlloc_1820_; 
v_reuseFailAlloc_1820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1820_, 0, v_fst_1801_);
lean_ctor_set(v_reuseFailAlloc_1820_, 1, v___x_1813_);
v___x_1815_ = v_reuseFailAlloc_1820_;
goto v_reusejp_1814_;
}
v_reusejp_1814_:
{
lean_object* v___x_1817_; 
if (v_isShared_1797_ == 0)
{
lean_ctor_set(v___x_1796_, 1, v___x_1815_);
lean_ctor_set(v___x_1796_, 0, v___x_1811_);
v___x_1817_ = v___x_1796_;
goto v_reusejp_1816_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v___x_1811_);
lean_ctor_set(v_reuseFailAlloc_1819_, 1, v___x_1815_);
v___x_1817_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1816_;
}
v_reusejp_1816_:
{
lean_object* v___x_1818_; 
v___x_1818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1818_, 0, v___x_1817_);
return v___x_1818_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg___boxed(lean_object* v___x_1869_, lean_object* v_as_x27_1870_, lean_object* v_b_1871_, lean_object* v___y_1872_, lean_object* v___y_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_, lean_object* v___y_1876_){
_start:
{
lean_object* v_res_1877_; 
v_res_1877_ = l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg(v___x_1869_, v_as_x27_1870_, v_b_1871_, v___y_1872_, v___y_1873_, v___y_1874_, v___y_1875_);
lean_dec(v___y_1875_);
lean_dec_ref(v___y_1874_);
lean_dec(v___y_1873_);
lean_dec_ref(v___y_1872_);
lean_dec(v_as_x27_1870_);
return v_res_1877_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout(lean_object* v_indName_1882_, lean_object* v_a_1883_, lean_object* v_a_1884_, lean_object* v_a_1885_, lean_object* v_a_1886_){
_start:
{
lean_object* v___x_1891_; lean_object* v_env_1892_; uint8_t v___x_1893_; lean_object* v___x_1894_; 
v___x_1891_ = lean_st_ref_get(v_a_1886_);
v_env_1892_ = lean_ctor_get(v___x_1891_, 0);
lean_inc_ref(v_env_1892_);
lean_dec(v___x_1891_);
v___x_1893_ = 0;
v___x_1894_ = l_Lean_Environment_find_x3f(v_env_1892_, v_indName_1882_, v___x_1893_);
if (lean_obj_tag(v___x_1894_) == 1)
{
lean_object* v_val_1895_; lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_1941_; 
v_val_1895_ = lean_ctor_get(v___x_1894_, 0);
v_isSharedCheck_1941_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1941_ == 0)
{
v___x_1897_ = v___x_1894_;
v_isShared_1898_ = v_isSharedCheck_1941_;
goto v_resetjp_1896_;
}
else
{
lean_inc(v_val_1895_);
lean_dec(v___x_1894_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_1941_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
if (lean_obj_tag(v_val_1895_) == 5)
{
lean_object* v_val_1899_; lean_object* v_numParams_1900_; lean_object* v_ctors_1901_; lean_object* v___x_1902_; lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; 
v_val_1899_ = lean_ctor_get(v_val_1895_, 0);
lean_inc_ref(v_val_1899_);
lean_dec_ref_known(v_val_1895_, 1);
v_numParams_1900_ = lean_ctor_get(v_val_1899_, 1);
lean_inc_n(v_numParams_1900_, 3);
v_ctors_1901_ = lean_ctor_get(v_val_1899_, 4);
lean_inc(v_ctors_1901_);
lean_dec_ref(v_val_1899_);
v___x_1902_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0));
v___x_1903_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__1));
v___x_1904_ = lean_box(v___x_1893_);
v___x_1905_ = lean_mk_array(v_numParams_1900_, v___x_1904_);
v___x_1906_ = lean_box(0);
v___x_1907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1907_, 0, v___x_1903_);
lean_ctor_set(v___x_1907_, 1, v___x_1905_);
v___x_1908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1902_);
lean_ctor_set(v___x_1908_, 1, v___x_1907_);
v___x_1909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1906_);
lean_ctor_set(v___x_1909_, 1, v___x_1908_);
v___x_1910_ = l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg(v_numParams_1900_, v_ctors_1901_, v___x_1909_, v_a_1883_, v_a_1884_, v_a_1885_, v_a_1886_);
lean_dec(v_ctors_1901_);
if (lean_obj_tag(v___x_1910_) == 0)
{
lean_object* v_a_1911_; lean_object* v___x_1913_; uint8_t v_isShared_1914_; uint8_t v_isSharedCheck_1932_; 
v_a_1911_ = lean_ctor_get(v___x_1910_, 0);
v_isSharedCheck_1932_ = !lean_is_exclusive(v___x_1910_);
if (v_isSharedCheck_1932_ == 0)
{
v___x_1913_ = v___x_1910_;
v_isShared_1914_ = v_isSharedCheck_1932_;
goto v_resetjp_1912_;
}
else
{
lean_inc(v_a_1911_);
lean_dec(v___x_1910_);
v___x_1913_ = lean_box(0);
v_isShared_1914_ = v_isSharedCheck_1932_;
goto v_resetjp_1912_;
}
v_resetjp_1912_:
{
lean_object* v_fst_1915_; 
v_fst_1915_ = lean_ctor_get(v_a_1911_, 0);
if (lean_obj_tag(v_fst_1915_) == 0)
{
lean_object* v_snd_1916_; lean_object* v_snd_1917_; lean_object* v_fst_1918_; lean_object* v_fst_1919_; lean_object* v_snd_1920_; lean_object* v___x_1921_; lean_object* v___x_1923_; 
v_snd_1916_ = lean_ctor_get(v_a_1911_, 1);
lean_inc(v_snd_1916_);
lean_dec(v_a_1911_);
v_snd_1917_ = lean_ctor_get(v_snd_1916_, 1);
lean_inc(v_snd_1917_);
v_fst_1918_ = lean_ctor_get(v_snd_1916_, 0);
lean_inc(v_fst_1918_);
lean_dec(v_snd_1916_);
v_fst_1919_ = lean_ctor_get(v_snd_1917_, 0);
lean_inc(v_fst_1919_);
v_snd_1920_ = lean_ctor_get(v_snd_1917_, 1);
lean_inc(v_snd_1920_);
lean_dec(v_snd_1917_);
v___x_1921_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1921_, 0, v_numParams_1900_);
lean_ctor_set(v___x_1921_, 1, v_fst_1918_);
lean_ctor_set(v___x_1921_, 2, v_fst_1919_);
lean_ctor_set(v___x_1921_, 3, v_snd_1920_);
if (v_isShared_1898_ == 0)
{
lean_ctor_set(v___x_1897_, 0, v___x_1921_);
v___x_1923_ = v___x_1897_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
lean_object* v___x_1925_; 
if (v_isShared_1914_ == 0)
{
lean_ctor_set(v___x_1913_, 0, v___x_1923_);
v___x_1925_ = v___x_1913_;
goto v_reusejp_1924_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v___x_1923_);
v___x_1925_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1924_;
}
v_reusejp_1924_:
{
return v___x_1925_;
}
}
}
else
{
lean_object* v_val_1928_; lean_object* v___x_1930_; 
lean_inc_ref(v_fst_1915_);
lean_dec(v_a_1911_);
lean_dec(v_numParams_1900_);
lean_del_object(v___x_1897_);
v_val_1928_ = lean_ctor_get(v_fst_1915_, 0);
lean_inc(v_val_1928_);
lean_dec_ref_known(v_fst_1915_, 1);
if (v_isShared_1914_ == 0)
{
lean_ctor_set(v___x_1913_, 0, v_val_1928_);
v___x_1930_ = v___x_1913_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v_val_1928_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
}
else
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1940_; 
lean_dec(v_numParams_1900_);
lean_del_object(v___x_1897_);
v_a_1933_ = lean_ctor_get(v___x_1910_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1910_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1935_ = v___x_1910_;
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1910_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1938_; 
if (v_isShared_1936_ == 0)
{
v___x_1938_ = v___x_1935_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_a_1933_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
return v___x_1938_;
}
}
}
}
else
{
lean_del_object(v___x_1897_);
lean_dec(v_val_1895_);
goto v___jp_1888_;
}
}
}
else
{
lean_dec(v___x_1894_);
goto v___jp_1888_;
}
v___jp_1888_:
{
lean_object* v___x_1889_; lean_object* v___x_1890_; 
v___x_1889_ = lean_box(0);
v___x_1890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1890_, 0, v___x_1889_);
return v___x_1890_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___boxed(lean_object* v_indName_1942_, lean_object* v_a_1943_, lean_object* v_a_1944_, lean_object* v_a_1945_, lean_object* v_a_1946_, lean_object* v_a_1947_){
_start:
{
lean_object* v_res_1948_; 
v_res_1948_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout(v_indName_1942_, v_a_1943_, v_a_1944_, v_a_1945_, v_a_1946_);
lean_dec(v_a_1946_);
lean_dec_ref(v_a_1945_);
lean_dec(v_a_1944_);
lean_dec_ref(v_a_1943_);
return v_res_1948_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1(lean_object* v_upperBound_1949_, lean_object* v___x_1950_, lean_object* v_fst_1951_, lean_object* v_next_1952_, lean_object* v_upperBound_1953_, lean_object* v_inst_1954_, lean_object* v_R_1955_, lean_object* v_a_1956_, lean_object* v_b_1957_, lean_object* v_c_1958_, lean_object* v___y_1959_, lean_object* v___y_1960_, lean_object* v___y_1961_, lean_object* v___y_1962_){
_start:
{
lean_object* v___x_1964_; 
v___x_1964_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___redArg(v_upperBound_1949_, v___x_1950_, v_fst_1951_, v_next_1952_, v_upperBound_1953_, v_a_1956_, v_b_1957_);
return v___x_1964_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1___boxed(lean_object* v_upperBound_1965_, lean_object* v___x_1966_, lean_object* v_fst_1967_, lean_object* v_next_1968_, lean_object* v_upperBound_1969_, lean_object* v_inst_1970_, lean_object* v_R_1971_, lean_object* v_a_1972_, lean_object* v_b_1973_, lean_object* v_c_1974_, lean_object* v___y_1975_, lean_object* v___y_1976_, lean_object* v___y_1977_, lean_object* v___y_1978_, lean_object* v___y_1979_){
_start:
{
lean_object* v_res_1980_; 
v_res_1980_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__1(v_upperBound_1965_, v___x_1966_, v_fst_1967_, v_next_1968_, v_upperBound_1969_, v_inst_1970_, v_R_1971_, v_a_1972_, v_b_1973_, v_c_1974_, v___y_1975_, v___y_1976_, v___y_1977_, v___y_1978_);
lean_dec(v___y_1978_);
lean_dec_ref(v___y_1977_);
lean_dec(v___y_1976_);
lean_dec_ref(v___y_1975_);
lean_dec(v_upperBound_1969_);
lean_dec(v_next_1968_);
lean_dec_ref(v_fst_1967_);
lean_dec_ref(v___x_1966_);
lean_dec(v_upperBound_1965_);
return v_res_1980_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2(lean_object* v_upperBound_1981_, lean_object* v_xs_1982_, lean_object* v___x_1983_, lean_object* v_a_1984_, lean_object* v___x_1985_, lean_object* v_inst_1986_, lean_object* v_R_1987_, lean_object* v_a_1988_, lean_object* v_b_1989_, lean_object* v_c_1990_, lean_object* v___y_1991_, lean_object* v___y_1992_, lean_object* v___y_1993_, lean_object* v___y_1994_){
_start:
{
lean_object* v___x_1996_; 
v___x_1996_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___redArg(v_upperBound_1981_, v_xs_1982_, v___x_1983_, v_a_1984_, v___x_1985_, v_a_1988_, v_b_1989_, v___y_1991_, v___y_1992_, v___y_1993_, v___y_1994_);
return v___x_1996_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2___boxed(lean_object* v_upperBound_1997_, lean_object* v_xs_1998_, lean_object* v___x_1999_, lean_object* v_a_2000_, lean_object* v___x_2001_, lean_object* v_inst_2002_, lean_object* v_R_2003_, lean_object* v_a_2004_, lean_object* v_b_2005_, lean_object* v_c_2006_, lean_object* v___y_2007_, lean_object* v___y_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_){
_start:
{
lean_object* v_res_2012_; 
v_res_2012_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__2(v_upperBound_1997_, v_xs_1998_, v___x_1999_, v_a_2000_, v___x_2001_, v_inst_2002_, v_R_2003_, v_a_2004_, v_b_2005_, v_c_2006_, v___y_2007_, v___y_2008_, v___y_2009_, v___y_2010_);
lean_dec(v___y_2010_);
lean_dec_ref(v___y_2009_);
lean_dec(v___y_2008_);
lean_dec_ref(v___y_2007_);
lean_dec_ref(v___x_2001_);
lean_dec(v___x_1999_);
lean_dec_ref(v_xs_1998_);
lean_dec(v_upperBound_1997_);
return v_res_2012_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4(lean_object* v___x_2013_, lean_object* v_as_2014_, lean_object* v_as_x27_2015_, lean_object* v_b_2016_, lean_object* v_a_2017_, lean_object* v___y_2018_, lean_object* v___y_2019_, lean_object* v___y_2020_, lean_object* v___y_2021_){
_start:
{
lean_object* v___x_2023_; 
v___x_2023_ = l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___redArg(v___x_2013_, v_as_x27_2015_, v_b_2016_, v___y_2018_, v___y_2019_, v___y_2020_, v___y_2021_);
return v___x_2023_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4___boxed(lean_object* v___x_2024_, lean_object* v_as_2025_, lean_object* v_as_x27_2026_, lean_object* v_b_2027_, lean_object* v_a_2028_, lean_object* v___y_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_, lean_object* v___y_2032_, lean_object* v___y_2033_){
_start:
{
lean_object* v_res_2034_; 
v_res_2034_ = l_List_forIn_x27_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__4(v___x_2024_, v_as_2025_, v_as_x27_2026_, v_b_2027_, v_a_2028_, v___y_2029_, v___y_2030_, v___y_2031_, v___y_2032_);
lean_dec(v___y_2032_);
lean_dec_ref(v___y_2031_);
lean_dec(v___y_2030_);
lean_dec_ref(v___y_2029_);
lean_dec(v_as_x27_2026_);
lean_dec(v_as_2025_);
return v_res_2034_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___redArg(lean_object* v_env_2035_, lean_object* v___y_2036_){
_start:
{
lean_object* v___x_2038_; lean_object* v_nextMacroScope_2039_; lean_object* v_ngen_2040_; lean_object* v_auxDeclNGen_2041_; lean_object* v_traceState_2042_; lean_object* v_recordedDeps_2043_; lean_object* v_messages_2044_; lean_object* v_infoState_2045_; lean_object* v_snapshotTasks_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2057_; 
v___x_2038_ = lean_st_ref_take(v___y_2036_);
v_nextMacroScope_2039_ = lean_ctor_get(v___x_2038_, 1);
v_ngen_2040_ = lean_ctor_get(v___x_2038_, 2);
v_auxDeclNGen_2041_ = lean_ctor_get(v___x_2038_, 3);
v_traceState_2042_ = lean_ctor_get(v___x_2038_, 4);
v_recordedDeps_2043_ = lean_ctor_get(v___x_2038_, 6);
v_messages_2044_ = lean_ctor_get(v___x_2038_, 7);
v_infoState_2045_ = lean_ctor_get(v___x_2038_, 8);
v_snapshotTasks_2046_ = lean_ctor_get(v___x_2038_, 9);
v_isSharedCheck_2057_ = !lean_is_exclusive(v___x_2038_);
if (v_isSharedCheck_2057_ == 0)
{
lean_object* v_unused_2058_; lean_object* v_unused_2059_; 
v_unused_2058_ = lean_ctor_get(v___x_2038_, 5);
lean_dec(v_unused_2058_);
v_unused_2059_ = lean_ctor_get(v___x_2038_, 0);
lean_dec(v_unused_2059_);
v___x_2048_ = v___x_2038_;
v_isShared_2049_ = v_isSharedCheck_2057_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_snapshotTasks_2046_);
lean_inc(v_infoState_2045_);
lean_inc(v_messages_2044_);
lean_inc(v_recordedDeps_2043_);
lean_inc(v_traceState_2042_);
lean_inc(v_auxDeclNGen_2041_);
lean_inc(v_ngen_2040_);
lean_inc(v_nextMacroScope_2039_);
lean_dec(v___x_2038_);
v___x_2048_ = lean_box(0);
v_isShared_2049_ = v_isSharedCheck_2057_;
goto v_resetjp_2047_;
}
v_resetjp_2047_:
{
lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2053_; 
v___x_2050_ = lean_box(0);
v___x_2051_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
if (v_isShared_2049_ == 0)
{
lean_ctor_set(v___x_2048_, 5, v___x_2051_);
lean_ctor_set(v___x_2048_, 0, v_env_2035_);
v___x_2053_ = v___x_2048_;
goto v_reusejp_2052_;
}
else
{
lean_object* v_reuseFailAlloc_2056_; 
v_reuseFailAlloc_2056_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2056_, 0, v_env_2035_);
lean_ctor_set(v_reuseFailAlloc_2056_, 1, v_nextMacroScope_2039_);
lean_ctor_set(v_reuseFailAlloc_2056_, 2, v_ngen_2040_);
lean_ctor_set(v_reuseFailAlloc_2056_, 3, v_auxDeclNGen_2041_);
lean_ctor_set(v_reuseFailAlloc_2056_, 4, v_traceState_2042_);
lean_ctor_set(v_reuseFailAlloc_2056_, 5, v___x_2051_);
lean_ctor_set(v_reuseFailAlloc_2056_, 6, v_recordedDeps_2043_);
lean_ctor_set(v_reuseFailAlloc_2056_, 7, v_messages_2044_);
lean_ctor_set(v_reuseFailAlloc_2056_, 8, v_infoState_2045_);
lean_ctor_set(v_reuseFailAlloc_2056_, 9, v_snapshotTasks_2046_);
v___x_2053_ = v_reuseFailAlloc_2056_;
goto v_reusejp_2052_;
}
v_reusejp_2052_:
{
lean_object* v___x_2054_; lean_object* v___x_2055_; 
v___x_2054_ = lean_st_ref_put(v___y_2036_, v___x_2053_);
v___x_2055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2055_, 0, v___x_2050_);
return v___x_2055_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___redArg___boxed(lean_object* v_env_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_){
_start:
{
lean_object* v_res_2063_; 
v_res_2063_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___redArg(v_env_2060_, v___y_2061_);
lean_dec(v___y_2061_);
return v_res_2063_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0(lean_object* v_env_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_){
_start:
{
lean_object* v___x_2068_; 
v___x_2068_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___redArg(v_env_2064_, v___y_2066_);
return v___x_2068_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___boxed(lean_object* v_env_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_){
_start:
{
lean_object* v_res_2073_; 
v_res_2073_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0(v_env_2069_, v___y_2070_, v___y_2071_);
lean_dec(v___y_2071_);
lean_dec_ref(v___y_2070_);
return v_res_2073_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___lam__0(lean_object* v_a_2074_, lean_object* v_ngen_2075_, lean_object* v_env_2076_, lean_object* v_a_x3f_2077_){
_start:
{
lean_object* v___x_2079_; lean_object* v_env_2080_; lean_object* v_nextMacroScope_2081_; lean_object* v_auxDeclNGen_2082_; lean_object* v_traceState_2083_; lean_object* v_cache_2084_; lean_object* v_recordedDeps_2085_; lean_object* v_messages_2086_; lean_object* v_infoState_2087_; lean_object* v_snapshotTasks_2088_; lean_object* v___x_2090_; uint8_t v_isShared_2091_; uint8_t v_isSharedCheck_2097_; 
v___x_2079_ = lean_st_ref_take(v_a_2074_);
v_env_2080_ = lean_ctor_get(v___x_2079_, 0);
v_nextMacroScope_2081_ = lean_ctor_get(v___x_2079_, 1);
v_auxDeclNGen_2082_ = lean_ctor_get(v___x_2079_, 3);
v_traceState_2083_ = lean_ctor_get(v___x_2079_, 4);
v_cache_2084_ = lean_ctor_get(v___x_2079_, 5);
v_recordedDeps_2085_ = lean_ctor_get(v___x_2079_, 6);
v_messages_2086_ = lean_ctor_get(v___x_2079_, 7);
v_infoState_2087_ = lean_ctor_get(v___x_2079_, 8);
v_snapshotTasks_2088_ = lean_ctor_get(v___x_2079_, 9);
v_isSharedCheck_2097_ = !lean_is_exclusive(v___x_2079_);
if (v_isSharedCheck_2097_ == 0)
{
lean_object* v_unused_2098_; 
v_unused_2098_ = lean_ctor_get(v___x_2079_, 2);
lean_dec(v_unused_2098_);
v___x_2090_ = v___x_2079_;
v_isShared_2091_ = v_isSharedCheck_2097_;
goto v_resetjp_2089_;
}
else
{
lean_inc(v_snapshotTasks_2088_);
lean_inc(v_infoState_2087_);
lean_inc(v_messages_2086_);
lean_inc(v_recordedDeps_2085_);
lean_inc(v_cache_2084_);
lean_inc(v_traceState_2083_);
lean_inc(v_auxDeclNGen_2082_);
lean_inc(v_nextMacroScope_2081_);
lean_inc(v_env_2080_);
lean_dec(v___x_2079_);
v___x_2090_ = lean_box(0);
v_isShared_2091_ = v_isSharedCheck_2097_;
goto v_resetjp_2089_;
}
v_resetjp_2089_:
{
lean_object* v___x_2093_; 
if (v_isShared_2091_ == 0)
{
lean_ctor_set(v___x_2090_, 2, v_ngen_2075_);
v___x_2093_ = v___x_2090_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2096_; 
v_reuseFailAlloc_2096_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2096_, 0, v_env_2080_);
lean_ctor_set(v_reuseFailAlloc_2096_, 1, v_nextMacroScope_2081_);
lean_ctor_set(v_reuseFailAlloc_2096_, 2, v_ngen_2075_);
lean_ctor_set(v_reuseFailAlloc_2096_, 3, v_auxDeclNGen_2082_);
lean_ctor_set(v_reuseFailAlloc_2096_, 4, v_traceState_2083_);
lean_ctor_set(v_reuseFailAlloc_2096_, 5, v_cache_2084_);
lean_ctor_set(v_reuseFailAlloc_2096_, 6, v_recordedDeps_2085_);
lean_ctor_set(v_reuseFailAlloc_2096_, 7, v_messages_2086_);
lean_ctor_set(v_reuseFailAlloc_2096_, 8, v_infoState_2087_);
lean_ctor_set(v_reuseFailAlloc_2096_, 9, v_snapshotTasks_2088_);
v___x_2093_ = v_reuseFailAlloc_2096_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___x_2094_ = lean_st_ref_put(v_a_2074_, v___x_2093_);
v___x_2095_ = l_Lean_setEnv___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__0___redArg(v_env_2076_, v_a_2074_);
return v___x_2095_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___lam__0___boxed(lean_object* v_a_2099_, lean_object* v_ngen_2100_, lean_object* v_env_2101_, lean_object* v_a_x3f_2102_, lean_object* v___y_2103_){
_start:
{
lean_object* v_res_2104_; 
v_res_2104_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___lam__0(v_a_2099_, v_ngen_2100_, v_env_2101_, v_a_x3f_2102_);
lean_dec(v_a_x3f_2102_);
lean_dec(v_a_2099_);
return v_res_2104_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2105_; lean_object* v___x_2106_; 
v___x_2105_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0, &l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0);
v___x_2106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2106_, 0, v___x_2105_);
return v___x_2106_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg(){
_start:
{
lean_object* v___x_2108_; 
v___x_2108_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___closed__0);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg___boxed(lean_object* v___dummy_2109_){
_start:
{
lean_object* v_res_2110_; 
v_res_2110_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg();
return v_res_2110_;
}
}
static uint64_t _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__1(void){
_start:
{
lean_object* v___x_2117_; uint64_t v___x_2118_; 
v___x_2117_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__0));
v___x_2118_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_2117_);
return v___x_2118_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__2(void){
_start:
{
uint64_t v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; 
v___x_2119_ = lean_uint64_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__1, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__1_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__1);
v___x_2120_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__0));
v___x_2121_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2121_, 0, v___x_2120_);
lean_ctor_set_uint64(v___x_2121_, sizeof(void*)*1, v___x_2119_);
return v___x_2121_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3(void){
_start:
{
lean_object* v___x_2122_; lean_object* v___x_2123_; 
v___x_2122_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0, &l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0_once, _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default___closed__0);
v___x_2123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2123_, 0, v___x_2122_);
return v___x_2123_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__4(void){
_start:
{
lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; 
v___x_2124_ = lean_unsigned_to_nat(32u);
v___x_2125_ = lean_mk_empty_array_with_capacity(v___x_2124_);
v___x_2126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2126_, 0, v___x_2125_);
return v___x_2126_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5(void){
_start:
{
size_t v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; 
v___x_2127_ = ((size_t)5ULL);
v___x_2128_ = lean_unsigned_to_nat(0u);
v___x_2129_ = lean_unsigned_to_nat(32u);
v___x_2130_ = lean_mk_empty_array_with_capacity(v___x_2129_);
v___x_2131_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__4, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__4_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__4);
v___x_2132_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2132_, 0, v___x_2131_);
lean_ctor_set(v___x_2132_, 1, v___x_2130_);
lean_ctor_set(v___x_2132_, 2, v___x_2128_);
lean_ctor_set(v___x_2132_, 3, v___x_2128_);
lean_ctor_set_usize(v___x_2132_, 4, v___x_2127_);
return v___x_2132_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__6(void){
_start:
{
lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; 
v___x_2133_ = lean_box(1);
v___x_2134_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5);
v___x_2135_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3);
v___x_2136_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2135_);
lean_ctor_set(v___x_2136_, 1, v___x_2134_);
lean_ctor_set(v___x_2136_, 2, v___x_2133_);
return v___x_2136_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__8(void){
_start:
{
uint8_t v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; uint8_t v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2139_ = 1;
v___x_2140_ = lean_unsigned_to_nat(0u);
v___x_2141_ = lean_box(0);
v___x_2142_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__7));
v___x_2143_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__6, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__6_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__6);
v___x_2144_ = lean_box(1);
v___x_2145_ = 0;
v___x_2146_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__2, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__2_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__2);
v___x_2147_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_2147_, 0, v___x_2146_);
lean_ctor_set(v___x_2147_, 1, v___x_2144_);
lean_ctor_set(v___x_2147_, 2, v___x_2143_);
lean_ctor_set(v___x_2147_, 3, v___x_2142_);
lean_ctor_set(v___x_2147_, 4, v___x_2141_);
lean_ctor_set(v___x_2147_, 5, v___x_2140_);
lean_ctor_set(v___x_2147_, 6, v___x_2141_);
lean_ctor_set_uint8(v___x_2147_, sizeof(void*)*7, v___x_2145_);
lean_ctor_set_uint8(v___x_2147_, sizeof(void*)*7 + 1, v___x_2145_);
lean_ctor_set_uint8(v___x_2147_, sizeof(void*)*7 + 2, v___x_2145_);
lean_ctor_set_uint8(v___x_2147_, sizeof(void*)*7 + 3, v___x_2139_);
return v___x_2147_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__9(void){
_start:
{
lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
v___x_2148_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3);
v___x_2149_ = lean_unsigned_to_nat(0u);
v___x_2150_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2150_, 0, v___x_2149_);
lean_ctor_set(v___x_2150_, 1, v___x_2149_);
lean_ctor_set(v___x_2150_, 2, v___x_2149_);
lean_ctor_set(v___x_2150_, 3, v___x_2149_);
lean_ctor_set(v___x_2150_, 4, v___x_2148_);
lean_ctor_set(v___x_2150_, 5, v___x_2148_);
lean_ctor_set(v___x_2150_, 6, v___x_2148_);
lean_ctor_set(v___x_2150_, 7, v___x_2148_);
lean_ctor_set(v___x_2150_, 8, v___x_2148_);
lean_ctor_set(v___x_2150_, 9, v___x_2148_);
lean_ctor_set(v___x_2150_, 10, v___x_2148_);
return v___x_2150_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10(void){
_start:
{
lean_object* v___x_2151_; 
v___x_2151_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1___redArg();
return v___x_2151_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__11(void){
_start:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; 
v___x_2152_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3);
v___x_2153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2153_, 0, v___x_2152_);
lean_ctor_set(v___x_2153_, 1, v___x_2152_);
return v___x_2153_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__12(void){
_start:
{
lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2154_ = lean_unsigned_to_nat(0u);
v___x_2155_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3);
v___x_2156_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2155_);
lean_ctor_set(v___x_2156_, 1, v___x_2155_);
lean_ctor_set(v___x_2156_, 2, v___x_2154_);
return v___x_2156_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__13(void){
_start:
{
lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; 
v___x_2157_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__12, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__12_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__12);
v___x_2158_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__11, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__11_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__11);
v___x_2159_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3);
v___x_2160_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10);
v___x_2161_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2161_, 0, v___x_2160_);
lean_ctor_set(v___x_2161_, 1, v___x_2159_);
lean_ctor_set(v___x_2161_, 2, v___x_2158_);
lean_ctor_set(v___x_2161_, 3, v___x_2159_);
lean_ctor_set(v___x_2161_, 4, v___x_2159_);
lean_ctor_set(v___x_2161_, 5, v___x_2159_);
lean_ctor_set(v___x_2161_, 6, v___x_2157_);
return v___x_2161_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__14(void){
_start:
{
lean_object* v___x_2162_; lean_object* v___x_2163_; 
v___x_2162_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__3);
v___x_2163_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2162_);
lean_ctor_set(v___x_2163_, 1, v___x_2162_);
lean_ctor_set(v___x_2163_, 2, v___x_2162_);
lean_ctor_set(v___x_2163_, 3, v___x_2162_);
lean_ctor_set(v___x_2163_, 4, v___x_2162_);
return v___x_2163_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__15(void){
_start:
{
lean_object* v___x_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2164_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__14, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__14_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__14);
v___x_2165_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__5);
v___x_2166_ = lean_box(1);
v___x_2167_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__13, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__13_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__13);
v___x_2168_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__9, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__9_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__9);
v___x_2169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2169_, 0, v___x_2168_);
lean_ctor_set(v___x_2169_, 1, v___x_2167_);
lean_ctor_set(v___x_2169_, 2, v___x_2166_);
lean_ctor_set(v___x_2169_, 3, v___x_2165_);
lean_ctor_set(v___x_2169_, 4, v___x_2164_);
return v___x_2169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg(lean_object* v_x_2170_, lean_object* v_a_2171_, lean_object* v_a_2172_){
_start:
{
lean_object* v___x_2174_; lean_object* v_ngen_2175_; lean_object* v___x_2176_; lean_object* v_env_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v___x_2174_ = lean_st_ref_get(v_a_2172_);
v_ngen_2175_ = lean_ctor_get(v___x_2174_, 2);
lean_inc_ref(v_ngen_2175_);
lean_dec(v___x_2174_);
v___x_2176_ = lean_st_ref_get(v_a_2172_);
v_env_2177_ = lean_ctor_get(v___x_2176_, 0);
lean_inc_ref(v_env_2177_);
lean_dec(v___x_2176_);
v___x_2178_ = lean_box(0);
v___x_2179_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__8, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__8_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__8);
v___x_2180_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__15, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__15_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__15);
v___x_2181_ = lean_st_mk_ref(v___x_2180_);
lean_inc(v_a_2172_);
lean_inc_ref(v_a_2171_);
lean_inc(v___x_2181_);
v___x_2182_ = lean_apply_5(v_x_2170_, v___x_2179_, v___x_2181_, v_a_2171_, v_a_2172_, lean_box(0));
if (lean_obj_tag(v___x_2182_) == 0)
{
lean_object* v_a_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2200_; 
v_a_2183_ = lean_ctor_get(v___x_2182_, 0);
v_isSharedCheck_2200_ = !lean_is_exclusive(v___x_2182_);
if (v_isSharedCheck_2200_ == 0)
{
v___x_2185_ = v___x_2182_;
v_isShared_2186_ = v_isSharedCheck_2200_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_a_2183_);
lean_dec(v___x_2182_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2200_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v___x_2187_; lean_object* v___x_2189_; 
v___x_2187_ = lean_st_ref_get(v___x_2181_);
lean_dec(v___x_2181_);
lean_dec(v___x_2187_);
lean_inc(v_a_2183_);
if (v_isShared_2186_ == 0)
{
lean_ctor_set_tag(v___x_2185_, 1);
v___x_2189_ = v___x_2185_;
goto v_reusejp_2188_;
}
else
{
lean_object* v_reuseFailAlloc_2199_; 
v_reuseFailAlloc_2199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2199_, 0, v_a_2183_);
v___x_2189_ = v_reuseFailAlloc_2199_;
goto v_reusejp_2188_;
}
v_reusejp_2188_:
{
lean_object* v___x_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2197_; 
v___x_2190_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___lam__0(v_a_2172_, v_ngen_2175_, v_env_2177_, v___x_2189_);
lean_dec_ref(v___x_2189_);
v_isSharedCheck_2197_ = !lean_is_exclusive(v___x_2190_);
if (v_isSharedCheck_2197_ == 0)
{
lean_object* v_unused_2198_; 
v_unused_2198_ = lean_ctor_get(v___x_2190_, 0);
lean_dec(v_unused_2198_);
v___x_2192_ = v___x_2190_;
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
else
{
lean_dec(v___x_2190_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2197_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v___x_2195_; 
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 0, v_a_2183_);
v___x_2195_ = v___x_2192_;
goto v_reusejp_2194_;
}
else
{
lean_object* v_reuseFailAlloc_2196_; 
v_reuseFailAlloc_2196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2196_, 0, v_a_2183_);
v___x_2195_ = v_reuseFailAlloc_2196_;
goto v_reusejp_2194_;
}
v_reusejp_2194_:
{
return v___x_2195_;
}
}
}
}
}
else
{
lean_object* v_a_2201_; lean_object* v___x_2202_; lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2209_; 
lean_dec(v___x_2181_);
v_a_2201_ = lean_ctor_get(v___x_2182_, 0);
lean_inc(v_a_2201_);
lean_dec_ref_known(v___x_2182_, 1);
v___x_2202_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___lam__0(v_a_2172_, v_ngen_2175_, v_env_2177_, v___x_2178_);
v_isSharedCheck_2209_ = !lean_is_exclusive(v___x_2202_);
if (v_isSharedCheck_2209_ == 0)
{
lean_object* v_unused_2210_; 
v_unused_2210_ = lean_ctor_get(v___x_2202_, 0);
lean_dec(v_unused_2210_);
v___x_2204_ = v___x_2202_;
v_isShared_2205_ = v_isSharedCheck_2209_;
goto v_resetjp_2203_;
}
else
{
lean_dec(v___x_2202_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2209_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v___x_2207_; 
if (v_isShared_2205_ == 0)
{
lean_ctor_set_tag(v___x_2204_, 1);
lean_ctor_set(v___x_2204_, 0, v_a_2201_);
v___x_2207_ = v___x_2204_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v_a_2201_);
v___x_2207_ = v_reuseFailAlloc_2208_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
return v___x_2207_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___boxed(lean_object* v_x_2211_, lean_object* v_a_2212_, lean_object* v_a_2213_, lean_object* v_a_2214_){
_start:
{
lean_object* v_res_2215_; 
v_res_2215_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg(v_x_2211_, v_a_2212_, v_a_2213_);
lean_dec(v_a_2213_);
lean_dec_ref(v_a_2212_);
return v_res_2215_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames(lean_object* v_00_u03b1_2216_, lean_object* v_x_2217_, lean_object* v_a_2218_, lean_object* v_a_2219_){
_start:
{
lean_object* v___x_2221_; 
v___x_2221_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg(v_x_2217_, v_a_2218_, v_a_2219_);
return v___x_2221_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___boxed(lean_object* v_00_u03b1_2222_, lean_object* v_x_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_){
_start:
{
lean_object* v_res_2227_; 
v_res_2227_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames(v_00_u03b1_2222_, v_x_2223_, v_a_2224_, v_a_2225_);
lean_dec(v_a_2225_);
lean_dec_ref(v_a_2224_);
return v_res_2227_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1_spec__1(lean_object* v_00_u03b2_2228_){
_start:
{
lean_object* v___x_2229_; 
v___x_2229_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10);
return v___x_2229_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1___redArg(){
_start:
{
lean_object* v___x_2231_; 
v___x_2231_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10);
return v___x_2231_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1___redArg___boxed(lean_object* v___dummy_2232_){
_start:
{
lean_object* v_res_2233_; 
v_res_2233_ = l_Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1___redArg();
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames_spec__1(lean_object* v_00_u03b2_2234_){
_start:
{
lean_object* v___x_2235_; 
v___x_2235_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10, &l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10_once, _init_l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg___closed__10);
return v___x_2235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f___lam__0(lean_object* v_indName_2236_, lean_object* v_a_2237_, lean_object* v_c_2238_){
_start:
{
lean_object* v_layouts_2239_; lean_object* v_contracts_2240_; lean_object* v_batch_2241_; lean_object* v_batchDemands_x3f_2242_; lean_object* v_markedDefs_2243_; lean_object* v_typeDemands_2244_; lean_object* v_uniqueResults_2245_; lean_object* v___x_2247_; uint8_t v_isShared_2248_; uint8_t v_isSharedCheck_2253_; 
v_layouts_2239_ = lean_ctor_get(v_c_2238_, 0);
v_contracts_2240_ = lean_ctor_get(v_c_2238_, 1);
v_batch_2241_ = lean_ctor_get(v_c_2238_, 2);
v_batchDemands_x3f_2242_ = lean_ctor_get(v_c_2238_, 3);
v_markedDefs_2243_ = lean_ctor_get(v_c_2238_, 4);
v_typeDemands_2244_ = lean_ctor_get(v_c_2238_, 5);
v_uniqueResults_2245_ = lean_ctor_get(v_c_2238_, 6);
v_isSharedCheck_2253_ = !lean_is_exclusive(v_c_2238_);
if (v_isSharedCheck_2253_ == 0)
{
v___x_2247_ = v_c_2238_;
v_isShared_2248_ = v_isSharedCheck_2253_;
goto v_resetjp_2246_;
}
else
{
lean_inc(v_uniqueResults_2245_);
lean_inc(v_typeDemands_2244_);
lean_inc(v_markedDefs_2243_);
lean_inc(v_batchDemands_x3f_2242_);
lean_inc(v_batch_2241_);
lean_inc(v_contracts_2240_);
lean_inc(v_layouts_2239_);
lean_dec(v_c_2238_);
v___x_2247_ = lean_box(0);
v_isShared_2248_ = v_isSharedCheck_2253_;
goto v_resetjp_2246_;
}
v_resetjp_2246_:
{
lean_object* v___x_2249_; lean_object* v___x_2251_; 
v___x_2249_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(v_layouts_2239_, v_indName_2236_, v_a_2237_);
if (v_isShared_2248_ == 0)
{
lean_ctor_set(v___x_2247_, 0, v___x_2249_);
v___x_2251_ = v___x_2247_;
goto v_reusejp_2250_;
}
else
{
lean_object* v_reuseFailAlloc_2252_; 
v_reuseFailAlloc_2252_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2252_, 0, v___x_2249_);
lean_ctor_set(v_reuseFailAlloc_2252_, 1, v_contracts_2240_);
lean_ctor_set(v_reuseFailAlloc_2252_, 2, v_batch_2241_);
lean_ctor_set(v_reuseFailAlloc_2252_, 3, v_batchDemands_x3f_2242_);
lean_ctor_set(v_reuseFailAlloc_2252_, 4, v_markedDefs_2243_);
lean_ctor_set(v_reuseFailAlloc_2252_, 5, v_typeDemands_2244_);
lean_ctor_set(v_reuseFailAlloc_2252_, 6, v_uniqueResults_2245_);
v___x_2251_ = v_reuseFailAlloc_2252_;
goto v_reusejp_2250_;
}
v_reusejp_2250_:
{
return v___x_2251_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f(lean_object* v_indName_2254_, lean_object* v_a_2255_, lean_object* v_a_2256_){
_start:
{
lean_object* v_nextMacroScope_2259_; lean_object* v_ngen_2260_; lean_object* v_auxDeclNGen_2261_; lean_object* v_traceState_2262_; lean_object* v_recordedDeps_2263_; lean_object* v_messages_2264_; lean_object* v_infoState_2265_; lean_object* v_snapshotTasks_2266_; lean_object* v___y_2267_; lean_object* v___y_2268_; lean_object* v_a_2274_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v_env_2296_; lean_object* v___x_2297_; lean_object* v_asyncMode_2298_; lean_object* v___x_2299_; uint8_t v___x_2300_; lean_object* v___x_2301_; lean_object* v_layouts_2302_; lean_object* v___x_2303_; 
v___x_2294_ = l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
v___x_2295_ = lean_st_ref_get(v_a_2256_);
v_env_2296_ = lean_ctor_get(v___x_2295_, 0);
lean_inc_ref(v_env_2296_);
lean_dec(v___x_2295_);
v___x_2297_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_2298_ = lean_ctor_get(v___x_2297_, 2);
v___x_2299_ = lean_box(0);
v___x_2300_ = 0;
v___x_2301_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_2294_, v___x_2297_, v_env_2296_, v_asyncMode_2298_, v___x_2299_, v___x_2300_);
v_layouts_2302_ = lean_ctor_get(v___x_2301_, 0);
lean_inc_ref(v_layouts_2302_);
lean_dec(v___x_2301_);
v___x_2303_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(v_layouts_2302_, v_indName_2254_);
lean_dec_ref(v_layouts_2302_);
if (lean_obj_tag(v___x_2303_) == 1)
{
lean_object* v_val_2304_; lean_object* v___x_2306_; uint8_t v_isShared_2307_; uint8_t v_isSharedCheck_2311_; 
lean_dec(v_indName_2254_);
v_val_2304_ = lean_ctor_get(v___x_2303_, 0);
v_isSharedCheck_2311_ = !lean_is_exclusive(v___x_2303_);
if (v_isSharedCheck_2311_ == 0)
{
v___x_2306_ = v___x_2303_;
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
else
{
lean_inc(v_val_2304_);
lean_dec(v___x_2303_);
v___x_2306_ = lean_box(0);
v_isShared_2307_ = v_isSharedCheck_2311_;
goto v_resetjp_2305_;
}
v_resetjp_2305_:
{
lean_object* v___x_2309_; 
if (v_isShared_2307_ == 0)
{
lean_ctor_set_tag(v___x_2306_, 0);
v___x_2309_ = v___x_2306_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2310_; 
v_reuseFailAlloc_2310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2310_, 0, v_val_2304_);
v___x_2309_ = v_reuseFailAlloc_2310_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
return v___x_2309_;
}
}
}
else
{
lean_object* v___x_2312_; lean_object* v___x_2313_; 
lean_dec(v___x_2303_);
lean_inc(v_indName_2254_);
v___x_2312_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___boxed), 6, 1);
lean_closure_set(v___x_2312_, 0, v_indName_2254_);
v___x_2313_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg(v___x_2312_, v_a_2255_, v_a_2256_);
if (lean_obj_tag(v___x_2313_) == 0)
{
lean_object* v_a_2314_; 
v_a_2314_ = lean_ctor_get(v___x_2313_, 0);
lean_inc(v_a_2314_);
lean_dec_ref_known(v___x_2313_, 1);
v_a_2274_ = v_a_2314_;
goto v___jp_2273_;
}
else
{
lean_object* v_a_2315_; uint8_t v___x_2316_; 
v_a_2315_ = lean_ctor_get(v___x_2313_, 0);
v___x_2316_ = l_Lean_Exception_isInterrupt(v_a_2315_);
if (v___x_2316_ == 0)
{
uint8_t v___x_2317_; 
lean_inc(v_a_2315_);
v___x_2317_ = l_Lean_Exception_isRuntime(v_a_2315_);
if (v___x_2317_ == 0)
{
lean_object* v___x_2318_; 
lean_dec_ref_known(v___x_2313_, 1);
v___x_2318_ = lean_box(0);
v_a_2274_ = v___x_2318_;
goto v___jp_2273_;
}
else
{
lean_dec(v_indName_2254_);
return v___x_2313_;
}
}
else
{
lean_dec(v_indName_2254_);
return v___x_2313_;
}
}
}
v___jp_2258_:
{
lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; 
v___x_2269_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
v___x_2270_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2270_, 0, v___y_2268_);
lean_ctor_set(v___x_2270_, 1, v_nextMacroScope_2259_);
lean_ctor_set(v___x_2270_, 2, v_ngen_2260_);
lean_ctor_set(v___x_2270_, 3, v_auxDeclNGen_2261_);
lean_ctor_set(v___x_2270_, 4, v_traceState_2262_);
lean_ctor_set(v___x_2270_, 5, v___x_2269_);
lean_ctor_set(v___x_2270_, 6, v_recordedDeps_2263_);
lean_ctor_set(v___x_2270_, 7, v_messages_2264_);
lean_ctor_set(v___x_2270_, 8, v_infoState_2265_);
lean_ctor_set(v___x_2270_, 9, v_snapshotTasks_2266_);
v___x_2271_ = lean_st_ref_put(v_a_2256_, v___x_2270_);
v___x_2272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2272_, 0, v___y_2267_);
return v___x_2272_;
}
v___jp_2273_:
{
lean_object* v___f_2275_; lean_object* v___x_2276_; lean_object* v_env_2277_; lean_object* v_nextMacroScope_2278_; lean_object* v_ngen_2279_; lean_object* v_auxDeclNGen_2280_; lean_object* v_traceState_2281_; lean_object* v_recordedDeps_2282_; lean_object* v_messages_2283_; lean_object* v_infoState_2284_; lean_object* v_snapshotTasks_2285_; lean_object* v___x_2286_; lean_object* v_asyncMode_2287_; uint8_t v_logWrites_2288_; lean_object* v___x_2289_; uint8_t v___x_2290_; 
lean_inc(v_a_2274_);
v___f_2275_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f___lam__0), 3, 2);
lean_closure_set(v___f_2275_, 0, v_indName_2254_);
lean_closure_set(v___f_2275_, 1, v_a_2274_);
v___x_2276_ = lean_st_ref_take(v_a_2256_);
v_env_2277_ = lean_ctor_get(v___x_2276_, 0);
lean_inc_ref(v_env_2277_);
v_nextMacroScope_2278_ = lean_ctor_get(v___x_2276_, 1);
lean_inc(v_nextMacroScope_2278_);
v_ngen_2279_ = lean_ctor_get(v___x_2276_, 2);
lean_inc_ref(v_ngen_2279_);
v_auxDeclNGen_2280_ = lean_ctor_get(v___x_2276_, 3);
lean_inc_ref(v_auxDeclNGen_2280_);
v_traceState_2281_ = lean_ctor_get(v___x_2276_, 4);
lean_inc_ref(v_traceState_2281_);
v_recordedDeps_2282_ = lean_ctor_get(v___x_2276_, 6);
lean_inc_ref(v_recordedDeps_2282_);
v_messages_2283_ = lean_ctor_get(v___x_2276_, 7);
lean_inc_ref(v_messages_2283_);
v_infoState_2284_ = lean_ctor_get(v___x_2276_, 8);
lean_inc_ref(v_infoState_2284_);
v_snapshotTasks_2285_ = lean_ctor_get(v___x_2276_, 9);
lean_inc_ref(v_snapshotTasks_2285_);
lean_dec(v___x_2276_);
v___x_2286_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_2287_ = lean_ctor_get(v___x_2286_, 2);
v_logWrites_2288_ = lean_ctor_get_uint8(v___x_2286_, sizeof(void*)*6);
v___x_2289_ = lean_box(0);
v___x_2290_ = 1;
if (v_logWrites_2288_ == 0)
{
lean_object* v___x_2291_; 
v___x_2291_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_2286_, v_env_2277_, v___f_2275_, v_asyncMode_2287_, v___x_2289_, v___x_2290_);
v_nextMacroScope_2259_ = v_nextMacroScope_2278_;
v_ngen_2260_ = v_ngen_2279_;
v_auxDeclNGen_2261_ = v_auxDeclNGen_2280_;
v_traceState_2262_ = v_traceState_2281_;
v_recordedDeps_2263_ = v_recordedDeps_2282_;
v_messages_2264_ = v_messages_2283_;
v_infoState_2265_ = v_infoState_2284_;
v_snapshotTasks_2266_ = v_snapshotTasks_2285_;
v___y_2267_ = v_a_2274_;
v___y_2268_ = v___x_2291_;
goto v___jp_2258_;
}
else
{
lean_object* v___x_2292_; lean_object* v___x_2293_; 
v___x_2292_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_2286_, v_env_2277_);
lean_dec_ref(v_env_2277_);
v___x_2293_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_2286_, v___x_2292_, v___f_2275_, v_asyncMode_2287_, v___x_2289_, v___x_2290_);
v_nextMacroScope_2259_ = v_nextMacroScope_2278_;
v_ngen_2260_ = v_ngen_2279_;
v_auxDeclNGen_2261_ = v_auxDeclNGen_2280_;
v_traceState_2262_ = v_traceState_2281_;
v_recordedDeps_2263_ = v_recordedDeps_2282_;
v_messages_2264_ = v_messages_2283_;
v_infoState_2265_ = v_infoState_2284_;
v_snapshotTasks_2266_ = v_snapshotTasks_2285_;
v___y_2267_ = v_a_2274_;
v___y_2268_ = v___x_2293_;
goto v___jp_2258_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f___boxed(lean_object* v_indName_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_){
_start:
{
lean_object* v_res_2323_; 
v_res_2323_ = l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f(v_indName_2319_, v_a_2320_, v_a_2321_);
lean_dec(v_a_2321_);
lean_dec_ref(v_a_2320_);
return v_res_2323_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___lam__0(lean_object* v_snd_2324_, lean_object* v_fst_2325_, lean_object* v_kid_2326_, lean_object* v___y_2327_, lean_object* v___y_2328_, lean_object* v___y_2329_, lean_object* v___y_2330_){
_start:
{
uint8_t v___x_2332_; uint8_t v___x_2333_; uint8_t v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; 
v___x_2332_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_mark(v_kid_2326_);
v___x_2333_ = lean_unbox(v_snd_2324_);
v___x_2334_ = l_Lean_Compiler_LCNF_Uniqueness_Mark_max(v___x_2333_, v___x_2332_);
v___x_2335_ = lean_array_push(v_fst_2325_, v_kid_2326_);
v___x_2336_ = lean_box(v___x_2334_);
v___x_2337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2337_, 0, v___x_2335_);
lean_ctor_set(v___x_2337_, 1, v___x_2336_);
v___x_2338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2338_, 0, v___x_2337_);
v___x_2339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2339_, 0, v___x_2338_);
return v___x_2339_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___lam__0___boxed(lean_object* v_snd_2340_, lean_object* v_fst_2341_, lean_object* v_kid_2342_, lean_object* v___y_2343_, lean_object* v___y_2344_, lean_object* v___y_2345_, lean_object* v___y_2346_, lean_object* v___y_2347_){
_start:
{
lean_object* v_res_2348_; 
v_res_2348_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___lam__0(v_snd_2340_, v_fst_2341_, v_kid_2342_, v___y_2343_, v___y_2344_, v___y_2345_, v___y_2346_);
lean_dec(v___y_2346_);
lean_dec_ref(v___y_2345_);
lean_dec(v___y_2344_);
lean_dec_ref(v___y_2343_);
lean_dec(v_snd_2340_);
return v_res_2348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0(lean_object* v_fvarId_2352_, lean_object* v_as_2353_, size_t v_sz_2354_, size_t v_i_2355_, lean_object* v_b_2356_){
_start:
{
uint8_t v___x_2357_; 
v___x_2357_ = lean_usize_dec_lt(v_i_2355_, v_sz_2354_);
if (v___x_2357_ == 0)
{
lean_inc_ref(v_b_2356_);
return v_b_2356_;
}
else
{
lean_object* v_a_2358_; lean_object* v_fst_2359_; lean_object* v___x_2360_; uint8_t v___x_2361_; 
v_a_2358_ = lean_array_uget_borrowed(v_as_2353_, v_i_2355_);
v_fst_2359_ = lean_ctor_get(v_a_2358_, 0);
v___x_2360_ = lean_box(0);
v___x_2361_ = l_Lean_instBEqFVarId_beq(v_fst_2359_, v_fvarId_2352_);
if (v___x_2361_ == 0)
{
lean_object* v___x_2362_; size_t v___x_2363_; size_t v___x_2364_; 
v___x_2362_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0___closed__0));
v___x_2363_ = ((size_t)1ULL);
v___x_2364_ = lean_usize_add(v_i_2355_, v___x_2363_);
v_i_2355_ = v___x_2364_;
v_b_2356_ = v___x_2362_;
goto _start;
}
else
{
lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; 
lean_inc(v_a_2358_);
v___x_2366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2366_, 0, v_a_2358_);
v___x_2367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2367_, 0, v___x_2366_);
v___x_2368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2368_, 0, v___x_2367_);
lean_ctor_set(v___x_2368_, 1, v___x_2360_);
return v___x_2368_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0___boxed(lean_object* v_fvarId_2369_, lean_object* v_as_2370_, lean_object* v_sz_2371_, lean_object* v_i_2372_, lean_object* v_b_2373_){
_start:
{
size_t v_sz_boxed_2374_; size_t v_i_boxed_2375_; lean_object* v_res_2376_; 
v_sz_boxed_2374_ = lean_unbox_usize(v_sz_2371_);
lean_dec(v_sz_2371_);
v_i_boxed_2375_ = lean_unbox_usize(v_i_2372_);
lean_dec(v_i_2372_);
v_res_2376_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0(v_fvarId_2369_, v_as_2370_, v_sz_boxed_2374_, v_i_boxed_2375_, v_b_2373_);
lean_dec_ref(v_b_2373_);
lean_dec_ref(v_as_2370_);
lean_dec(v_fvarId_2369_);
return v_res_2376_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__1(lean_object* v_f_2377_, lean_object* v_as_2378_, size_t v_i_2379_, size_t v_stop_2380_){
_start:
{
uint8_t v___x_2381_; 
v___x_2381_ = lean_usize_dec_eq(v_i_2379_, v_stop_2380_);
if (v___x_2381_ == 0)
{
lean_object* v___x_2382_; lean_object* v___x_2383_; uint8_t v___x_2384_; 
v___x_2382_ = lean_array_uget_borrowed(v_as_2378_, v_i_2379_);
v___x_2383_ = l_Lean_Expr_fvarId_x21(v___x_2382_);
v___x_2384_ = l_Lean_instBEqFVarId_beq(v___x_2383_, v_f_2377_);
lean_dec(v___x_2383_);
if (v___x_2384_ == 0)
{
size_t v___x_2385_; size_t v___x_2386_; 
v___x_2385_ = ((size_t)1ULL);
v___x_2386_ = lean_usize_add(v_i_2379_, v___x_2385_);
v_i_2379_ = v___x_2386_;
goto _start;
}
else
{
return v___x_2384_;
}
}
else
{
uint8_t v___x_2388_; 
v___x_2388_ = 0;
return v___x_2388_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__1___boxed(lean_object* v_f_2389_, lean_object* v_as_2390_, lean_object* v_i_2391_, lean_object* v_stop_2392_){
_start:
{
size_t v_i_boxed_2393_; size_t v_stop_boxed_2394_; uint8_t v_res_2395_; lean_object* v_r_2396_; 
v_i_boxed_2393_ = lean_unbox_usize(v_i_2391_);
lean_dec(v_i_2391_);
v_stop_boxed_2394_ = lean_unbox_usize(v_stop_2392_);
lean_dec(v_stop_2392_);
v_res_2395_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__1(v_f_2389_, v_as_2390_, v_i_boxed_2393_, v_stop_boxed_2394_);
lean_dec_ref(v_as_2390_);
lean_dec(v_f_2389_);
v_r_2396_ = lean_box(v_res_2395_);
return v_r_2396_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(lean_object* v_xs_2397_, lean_object* v_e_2398_){
_start:
{
uint8_t v___x_2399_; lean_object* v_d_2401_; lean_object* v_b_2402_; 
v___x_2399_ = l_Lean_Expr_hasFVar(v_e_2398_);
if (v___x_2399_ == 0)
{
return v___x_2399_;
}
else
{
switch(lean_obj_tag(v_e_2398_))
{
case 7:
{
lean_object* v_binderType_2405_; lean_object* v_body_2406_; 
v_binderType_2405_ = lean_ctor_get(v_e_2398_, 1);
v_body_2406_ = lean_ctor_get(v_e_2398_, 2);
v_d_2401_ = v_binderType_2405_;
v_b_2402_ = v_body_2406_;
goto v___jp_2400_;
}
case 6:
{
lean_object* v_binderType_2407_; lean_object* v_body_2408_; 
v_binderType_2407_ = lean_ctor_get(v_e_2398_, 1);
v_body_2408_ = lean_ctor_get(v_e_2398_, 2);
v_d_2401_ = v_binderType_2407_;
v_b_2402_ = v_body_2408_;
goto v___jp_2400_;
}
case 10:
{
lean_object* v_expr_2409_; 
v_expr_2409_ = lean_ctor_get(v_e_2398_, 1);
v_e_2398_ = v_expr_2409_;
goto _start;
}
case 8:
{
lean_object* v_type_2411_; lean_object* v_value_2412_; lean_object* v_body_2413_; uint8_t v___x_2414_; 
v_type_2411_ = lean_ctor_get(v_e_2398_, 1);
v_value_2412_ = lean_ctor_get(v_e_2398_, 2);
v_body_2413_ = lean_ctor_get(v_e_2398_, 3);
v___x_2414_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(v_xs_2397_, v_type_2411_);
if (v___x_2414_ == 0)
{
uint8_t v___x_2415_; 
v___x_2415_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(v_xs_2397_, v_value_2412_);
if (v___x_2415_ == 0)
{
v_e_2398_ = v_body_2413_;
goto _start;
}
else
{
return v___x_2399_;
}
}
else
{
return v___x_2399_;
}
}
case 5:
{
lean_object* v_fn_2417_; lean_object* v_arg_2418_; uint8_t v___x_2419_; 
v_fn_2417_ = lean_ctor_get(v_e_2398_, 0);
v_arg_2418_ = lean_ctor_get(v_e_2398_, 1);
v___x_2419_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(v_xs_2397_, v_fn_2417_);
if (v___x_2419_ == 0)
{
v_e_2398_ = v_arg_2418_;
goto _start;
}
else
{
return v___x_2399_;
}
}
case 11:
{
lean_object* v_struct_2421_; 
v_struct_2421_ = lean_ctor_get(v_e_2398_, 2);
v_e_2398_ = v_struct_2421_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; uint8_t v___x_2426_; 
v_fvarId_2423_ = lean_ctor_get(v_e_2398_, 0);
v___x_2424_ = lean_unsigned_to_nat(0u);
v___x_2425_ = lean_array_get_size(v_xs_2397_);
v___x_2426_ = lean_nat_dec_lt(v___x_2424_, v___x_2425_);
if (v___x_2426_ == 0)
{
return v___x_2426_;
}
else
{
if (v___x_2426_ == 0)
{
return v___x_2426_;
}
else
{
size_t v___x_2427_; size_t v___x_2428_; uint8_t v___x_2429_; 
v___x_2427_ = ((size_t)0ULL);
v___x_2428_ = lean_usize_of_nat(v___x_2425_);
v___x_2429_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__1(v_fvarId_2423_, v_xs_2397_, v___x_2427_, v___x_2428_);
return v___x_2429_;
}
}
}
default: 
{
uint8_t v___x_2430_; 
v___x_2430_ = 0;
return v___x_2430_;
}
}
}
v___jp_2400_:
{
uint8_t v___x_2403_; 
v___x_2403_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(v_xs_2397_, v_d_2401_);
if (v___x_2403_ == 0)
{
v_e_2398_ = v_b_2402_;
goto _start;
}
else
{
return v___x_2399_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2___boxed(lean_object* v_xs_2431_, lean_object* v_e_2432_){
_start:
{
uint8_t v_res_2433_; lean_object* v_r_2434_; 
v_res_2433_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(v_xs_2431_, v_e_2432_);
lean_dec_ref(v_e_2432_);
lean_dec_ref(v_xs_2431_);
v_r_2434_ = lean_box(v_res_2433_);
return v_r_2434_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__3(lean_object* v_a_2435_, lean_object* v_x_2436_){
_start:
{
if (lean_obj_tag(v_x_2436_) == 0)
{
uint8_t v___x_2437_; 
v___x_2437_ = 0;
return v___x_2437_;
}
else
{
lean_object* v_head_2438_; lean_object* v_tail_2439_; uint8_t v___x_2440_; 
v_head_2438_ = lean_ctor_get(v_x_2436_, 0);
v_tail_2439_ = lean_ctor_get(v_x_2436_, 1);
v___x_2440_ = lean_name_eq(v_a_2435_, v_head_2438_);
if (v___x_2440_ == 0)
{
v_x_2436_ = v_tail_2439_;
goto _start;
}
else
{
return v___x_2440_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__3___boxed(lean_object* v_a_2442_, lean_object* v_x_2443_){
_start:
{
uint8_t v_res_2444_; lean_object* v_r_2445_; 
v_res_2444_ = l_List_elem___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__3(v_a_2442_, v_x_2443_);
lean_dec(v_x_2443_);
lean_dec(v_a_2442_);
v_r_2445_ = lean_box(v_res_2444_);
return v_r_2445_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_readType___closed__1(void){
_start:
{
lean_object* v___x_2448_; lean_object* v_dummy_2449_; 
v___x_2448_ = lean_box(0);
v_dummy_2449_ = l_Lean_Expr_sort___override(v___x_2448_);
return v_dummy_2449_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___lam__0___boxed(lean_object* v_fieldIdx_2450_, lean_object* v_tvars_2451_, lean_object* v_snd_2452_, lean_object* v_stack_2453_, lean_object* v_xs_2454_, lean_object* v_x_2455_, lean_object* v___y_2456_, lean_object* v___y_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_){
_start:
{
uint8_t v_snd_12501__boxed_2461_; lean_object* v_res_2462_; 
v_snd_12501__boxed_2461_ = lean_unbox(v_snd_2452_);
v_res_2462_ = l_Lean_Compiler_LCNF_Uniqueness_readType___lam__0(v_fieldIdx_2450_, v_tvars_2451_, v_snd_12501__boxed_2461_, v_stack_2453_, v_xs_2454_, v_x_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_);
lean_dec(v___y_2459_);
lean_dec_ref(v___y_2458_);
lean_dec(v___y_2457_);
lean_dec_ref(v___y_2456_);
lean_dec_ref(v_x_2455_);
lean_dec_ref(v_xs_2454_);
lean_dec(v_fieldIdx_2450_);
return v_res_2462_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg(lean_object* v_upperBound_2463_, lean_object* v___x_2464_, lean_object* v_tvars_2465_, lean_object* v_stack_2466_, lean_object* v_a_2467_, lean_object* v_b_2468_, lean_object* v___y_2469_, lean_object* v___y_2470_, lean_object* v___y_2471_, lean_object* v___y_2472_){
_start:
{
lean_object* v___y_2475_; uint8_t v___x_2497_; 
v___x_2497_ = lean_nat_dec_lt(v_a_2467_, v_upperBound_2463_);
if (v___x_2497_ == 0)
{
lean_object* v___x_2498_; 
lean_dec(v_a_2467_);
lean_dec(v_stack_2466_);
lean_dec_ref(v_tvars_2465_);
v___x_2498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2498_, 0, v_b_2468_);
return v___x_2498_;
}
else
{
lean_object* v_fst_2499_; lean_object* v_snd_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; 
v_fst_2499_ = lean_ctor_get(v_b_2468_, 0);
lean_inc(v_fst_2499_);
v_snd_2500_ = lean_ctor_get(v_b_2468_, 1);
lean_inc(v_snd_2500_);
lean_dec_ref(v_b_2468_);
v___x_2501_ = l_Lean_instInhabitedExpr;
v___x_2502_ = lean_array_get_borrowed(v___x_2501_, v___x_2464_, v_a_2467_);
lean_inc(v___x_2502_);
v___x_2503_ = l_Lean_Meta_isTypeFormer(v___x_2502_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_);
if (lean_obj_tag(v___x_2503_) == 0)
{
lean_object* v_a_2504_; lean_object* v___x_2505_; 
v_a_2504_ = lean_ctor_get(v___x_2503_, 0);
lean_inc(v_a_2504_);
lean_dec_ref_known(v___x_2503_, 1);
lean_inc(v___x_2502_);
v___x_2505_ = l_Lean_Meta_isProp(v___x_2502_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_);
if (lean_obj_tag(v___x_2505_) == 0)
{
lean_object* v_a_2506_; uint8_t v___x_2510_; 
v_a_2506_ = lean_ctor_get(v___x_2505_, 0);
lean_inc(v_a_2506_);
lean_dec_ref_known(v___x_2505_, 1);
v___x_2510_ = lean_unbox(v_a_2504_);
lean_dec(v_a_2504_);
if (v___x_2510_ == 0)
{
lean_dec(v_a_2506_);
goto v___jp_2507_;
}
else
{
uint8_t v___x_2511_; 
v___x_2511_ = lean_unbox(v_a_2506_);
lean_dec(v_a_2506_);
if (v___x_2511_ == 0)
{
uint8_t v___x_2512_; lean_object* v___x_2513_; 
v___x_2512_ = 0;
lean_inc(v_stack_2466_);
lean_inc(v___x_2502_);
lean_inc_ref(v_tvars_2465_);
v___x_2513_ = l_Lean_Compiler_LCNF_Uniqueness_readType(v_tvars_2465_, v___x_2502_, v___x_2512_, v_stack_2466_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_);
if (lean_obj_tag(v___x_2513_) == 0)
{
lean_object* v_a_2514_; lean_object* v___x_2515_; 
v_a_2514_ = lean_ctor_get(v___x_2513_, 0);
lean_inc(v_a_2514_);
lean_dec_ref_known(v___x_2513_, 1);
v___x_2515_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___lam__0(v_snd_2500_, v_fst_2499_, v_a_2514_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_);
lean_dec(v_snd_2500_);
v___y_2475_ = v___x_2515_;
goto v___jp_2474_;
}
else
{
lean_object* v_a_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2523_; 
lean_dec(v_snd_2500_);
lean_dec(v_fst_2499_);
lean_dec(v_a_2467_);
lean_dec(v_stack_2466_);
lean_dec_ref(v_tvars_2465_);
v_a_2516_ = lean_ctor_get(v___x_2513_, 0);
v_isSharedCheck_2523_ = !lean_is_exclusive(v___x_2513_);
if (v_isSharedCheck_2523_ == 0)
{
v___x_2518_ = v___x_2513_;
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_a_2516_);
lean_dec(v___x_2513_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v___x_2521_; 
if (v_isShared_2519_ == 0)
{
v___x_2521_ = v___x_2518_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_a_2516_);
v___x_2521_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2520_;
}
v_reusejp_2520_:
{
return v___x_2521_;
}
}
}
}
else
{
goto v___jp_2507_;
}
}
v___jp_2507_:
{
lean_object* v___x_2508_; lean_object* v___x_2509_; 
v___x_2508_ = lean_box(0);
v___x_2509_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___lam__0(v_snd_2500_, v_fst_2499_, v___x_2508_, v___y_2469_, v___y_2470_, v___y_2471_, v___y_2472_);
lean_dec(v_snd_2500_);
v___y_2475_ = v___x_2509_;
goto v___jp_2474_;
}
}
else
{
lean_object* v_a_2524_; lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2531_; 
lean_dec(v_a_2504_);
lean_dec(v_snd_2500_);
lean_dec(v_fst_2499_);
lean_dec(v_a_2467_);
lean_dec(v_stack_2466_);
lean_dec_ref(v_tvars_2465_);
v_a_2524_ = lean_ctor_get(v___x_2505_, 0);
v_isSharedCheck_2531_ = !lean_is_exclusive(v___x_2505_);
if (v_isSharedCheck_2531_ == 0)
{
v___x_2526_ = v___x_2505_;
v_isShared_2527_ = v_isSharedCheck_2531_;
goto v_resetjp_2525_;
}
else
{
lean_inc(v_a_2524_);
lean_dec(v___x_2505_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2531_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v___x_2529_; 
if (v_isShared_2527_ == 0)
{
v___x_2529_ = v___x_2526_;
goto v_reusejp_2528_;
}
else
{
lean_object* v_reuseFailAlloc_2530_; 
v_reuseFailAlloc_2530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2530_, 0, v_a_2524_);
v___x_2529_ = v_reuseFailAlloc_2530_;
goto v_reusejp_2528_;
}
v_reusejp_2528_:
{
return v___x_2529_;
}
}
}
}
else
{
lean_object* v_a_2532_; lean_object* v___x_2534_; uint8_t v_isShared_2535_; uint8_t v_isSharedCheck_2539_; 
lean_dec(v_snd_2500_);
lean_dec(v_fst_2499_);
lean_dec(v_a_2467_);
lean_dec(v_stack_2466_);
lean_dec_ref(v_tvars_2465_);
v_a_2532_ = lean_ctor_get(v___x_2503_, 0);
v_isSharedCheck_2539_ = !lean_is_exclusive(v___x_2503_);
if (v_isSharedCheck_2539_ == 0)
{
v___x_2534_ = v___x_2503_;
v_isShared_2535_ = v_isSharedCheck_2539_;
goto v_resetjp_2533_;
}
else
{
lean_inc(v_a_2532_);
lean_dec(v___x_2503_);
v___x_2534_ = lean_box(0);
v_isShared_2535_ = v_isSharedCheck_2539_;
goto v_resetjp_2533_;
}
v_resetjp_2533_:
{
lean_object* v___x_2537_; 
if (v_isShared_2535_ == 0)
{
v___x_2537_ = v___x_2534_;
goto v_reusejp_2536_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v_a_2532_);
v___x_2537_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2536_;
}
v_reusejp_2536_:
{
return v___x_2537_;
}
}
}
}
v___jp_2474_:
{
if (lean_obj_tag(v___y_2475_) == 0)
{
lean_object* v_a_2476_; lean_object* v___x_2478_; uint8_t v_isShared_2479_; uint8_t v_isSharedCheck_2488_; 
v_a_2476_ = lean_ctor_get(v___y_2475_, 0);
v_isSharedCheck_2488_ = !lean_is_exclusive(v___y_2475_);
if (v_isSharedCheck_2488_ == 0)
{
v___x_2478_ = v___y_2475_;
v_isShared_2479_ = v_isSharedCheck_2488_;
goto v_resetjp_2477_;
}
else
{
lean_inc(v_a_2476_);
lean_dec(v___y_2475_);
v___x_2478_ = lean_box(0);
v_isShared_2479_ = v_isSharedCheck_2488_;
goto v_resetjp_2477_;
}
v_resetjp_2477_:
{
if (lean_obj_tag(v_a_2476_) == 0)
{
lean_object* v_a_2480_; lean_object* v___x_2482_; 
lean_dec(v_a_2467_);
lean_dec(v_stack_2466_);
lean_dec_ref(v_tvars_2465_);
v_a_2480_ = lean_ctor_get(v_a_2476_, 0);
lean_inc(v_a_2480_);
lean_dec_ref_known(v_a_2476_, 1);
if (v_isShared_2479_ == 0)
{
lean_ctor_set(v___x_2478_, 0, v_a_2480_);
v___x_2482_ = v___x_2478_;
goto v_reusejp_2481_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v_a_2480_);
v___x_2482_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2481_;
}
v_reusejp_2481_:
{
return v___x_2482_;
}
}
else
{
lean_object* v_a_2484_; lean_object* v___x_2485_; lean_object* v___x_2486_; 
lean_del_object(v___x_2478_);
v_a_2484_ = lean_ctor_get(v_a_2476_, 0);
lean_inc(v_a_2484_);
lean_dec_ref_known(v_a_2476_, 1);
v___x_2485_ = lean_unsigned_to_nat(1u);
v___x_2486_ = lean_nat_add(v_a_2467_, v___x_2485_);
lean_dec(v_a_2467_);
v_a_2467_ = v___x_2486_;
v_b_2468_ = v_a_2484_;
goto _start;
}
}
}
else
{
lean_object* v_a_2489_; lean_object* v___x_2491_; uint8_t v_isShared_2492_; uint8_t v_isSharedCheck_2496_; 
lean_dec(v_a_2467_);
lean_dec(v_stack_2466_);
lean_dec_ref(v_tvars_2465_);
v_a_2489_ = lean_ctor_get(v___y_2475_, 0);
v_isSharedCheck_2496_ = !lean_is_exclusive(v___y_2475_);
if (v_isSharedCheck_2496_ == 0)
{
v___x_2491_ = v___y_2475_;
v_isShared_2492_ = v_isSharedCheck_2496_;
goto v_resetjp_2490_;
}
else
{
lean_inc(v_a_2489_);
lean_dec(v___y_2475_);
v___x_2491_ = lean_box(0);
v_isShared_2492_ = v_isSharedCheck_2496_;
goto v_resetjp_2490_;
}
v_resetjp_2490_:
{
lean_object* v___x_2494_; 
if (v_isShared_2492_ == 0)
{
v___x_2494_ = v___x_2491_;
goto v_reusejp_2493_;
}
else
{
lean_object* v_reuseFailAlloc_2495_; 
v_reuseFailAlloc_2495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2495_, 0, v_a_2489_);
v___x_2494_ = v_reuseFailAlloc_2495_;
goto v_reusejp_2493_;
}
v_reusejp_2493_:
{
return v___x_2494_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___lam__0(lean_object* v_snd_2542_, lean_object* v_declName_2543_, lean_object* v_stack_2544_, lean_object* v_tvars_2545_, uint8_t v___x_2546_, lean_object* v_xs_2547_, lean_object* v_x_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_){
_start:
{
lean_object* v___x_2554_; uint8_t v___x_2555_; 
v___x_2554_ = lean_array_get_size(v_xs_2547_);
v___x_2555_ = lean_nat_dec_lt(v_snd_2542_, v___x_2554_);
if (v___x_2555_ == 0)
{
lean_object* v___x_2556_; lean_object* v___x_2557_; 
lean_dec_ref(v_tvars_2545_);
lean_dec(v_stack_2544_);
lean_dec(v_declName_2543_);
v___x_2556_ = lean_box(0);
v___x_2557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2557_, 0, v___x_2556_);
return v___x_2557_;
}
else
{
lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; 
v___x_2558_ = lean_array_fget_borrowed(v_xs_2547_, v_snd_2542_);
v___x_2559_ = l_Lean_Expr_fvarId_x21(v___x_2558_);
v___x_2560_ = l_Lean_FVarId_getDecl___redArg(v___x_2559_, v___y_2549_, v___y_2551_, v___y_2552_);
if (lean_obj_tag(v___x_2560_) == 0)
{
lean_object* v_a_2561_; lean_object* v___x_2563_; uint8_t v_isShared_2564_; uint8_t v_isSharedCheck_2573_; 
v_a_2561_ = lean_ctor_get(v___x_2560_, 0);
v_isSharedCheck_2573_ = !lean_is_exclusive(v___x_2560_);
if (v_isSharedCheck_2573_ == 0)
{
v___x_2563_ = v___x_2560_;
v_isShared_2564_ = v_isSharedCheck_2573_;
goto v_resetjp_2562_;
}
else
{
lean_inc(v_a_2561_);
lean_dec(v___x_2560_);
v___x_2563_ = lean_box(0);
v_isShared_2564_ = v_isSharedCheck_2573_;
goto v_resetjp_2562_;
}
v_resetjp_2562_:
{
lean_object* v___x_2565_; uint8_t v___x_2566_; 
v___x_2565_ = l_Lean_LocalDecl_type(v_a_2561_);
lean_dec(v_a_2561_);
v___x_2566_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(v_xs_2547_, v___x_2565_);
if (v___x_2566_ == 0)
{
lean_object* v___x_2567_; lean_object* v___x_2568_; 
lean_del_object(v___x_2563_);
v___x_2567_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2567_, 0, v_declName_2543_);
lean_ctor_set(v___x_2567_, 1, v_stack_2544_);
v___x_2568_ = l_Lean_Compiler_LCNF_Uniqueness_readType(v_tvars_2545_, v___x_2565_, v___x_2546_, v___x_2567_, v___y_2549_, v___y_2550_, v___y_2551_, v___y_2552_);
return v___x_2568_;
}
else
{
lean_object* v___x_2569_; lean_object* v___x_2571_; 
lean_dec_ref(v___x_2565_);
lean_dec_ref(v_tvars_2545_);
lean_dec(v_stack_2544_);
lean_dec(v_declName_2543_);
v___x_2569_ = lean_box(0);
if (v_isShared_2564_ == 0)
{
lean_ctor_set(v___x_2563_, 0, v___x_2569_);
v___x_2571_ = v___x_2563_;
goto v_reusejp_2570_;
}
else
{
lean_object* v_reuseFailAlloc_2572_; 
v_reuseFailAlloc_2572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2572_, 0, v___x_2569_);
v___x_2571_ = v_reuseFailAlloc_2572_;
goto v_reusejp_2570_;
}
v_reusejp_2570_:
{
return v___x_2571_;
}
}
}
}
else
{
lean_object* v_a_2574_; lean_object* v___x_2576_; uint8_t v_isShared_2577_; uint8_t v_isSharedCheck_2581_; 
lean_dec_ref(v_tvars_2545_);
lean_dec(v_stack_2544_);
lean_dec(v_declName_2543_);
v_a_2574_ = lean_ctor_get(v___x_2560_, 0);
v_isSharedCheck_2581_ = !lean_is_exclusive(v___x_2560_);
if (v_isSharedCheck_2581_ == 0)
{
v___x_2576_ = v___x_2560_;
v_isShared_2577_ = v_isSharedCheck_2581_;
goto v_resetjp_2575_;
}
else
{
lean_inc(v_a_2574_);
lean_dec(v___x_2560_);
v___x_2576_ = lean_box(0);
v_isShared_2577_ = v_isSharedCheck_2581_;
goto v_resetjp_2575_;
}
v_resetjp_2575_:
{
lean_object* v___x_2579_; 
if (v_isShared_2577_ == 0)
{
v___x_2579_ = v___x_2576_;
goto v_reusejp_2578_;
}
else
{
lean_object* v_reuseFailAlloc_2580_; 
v_reuseFailAlloc_2580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2580_, 0, v_a_2574_);
v___x_2579_ = v_reuseFailAlloc_2580_;
goto v_reusejp_2578_;
}
v_reusejp_2578_:
{
return v___x_2579_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___lam__0___boxed(lean_object* v_snd_2582_, lean_object* v_declName_2583_, lean_object* v_stack_2584_, lean_object* v_tvars_2585_, lean_object* v___x_2586_, lean_object* v_xs_2587_, lean_object* v_x_2588_, lean_object* v___y_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_){
_start:
{
uint8_t v___x_12525__boxed_2594_; lean_object* v_res_2595_; 
v___x_12525__boxed_2594_ = lean_unbox(v___x_2586_);
v_res_2595_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___lam__0(v_snd_2582_, v_declName_2583_, v_stack_2584_, v_tvars_2585_, v___x_12525__boxed_2594_, v_xs_2587_, v_x_2588_, v___y_2589_, v___y_2590_, v___y_2591_, v___y_2592_);
lean_dec(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec(v___y_2590_);
lean_dec_ref(v___y_2589_);
lean_dec_ref(v_x_2588_);
lean_dec_ref(v_xs_2587_);
lean_dec(v_snd_2582_);
return v_res_2595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4(uint8_t v___x_2596_, lean_object* v_declName_2597_, lean_object* v_stack_2598_, lean_object* v_tvars_2599_, lean_object* v___x_2600_, lean_object* v___x_2601_, lean_object* v_as_2602_, size_t v_sz_2603_, size_t v_i_2604_, lean_object* v_b_2605_, lean_object* v___y_2606_, lean_object* v___y_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_){
_start:
{
lean_object* v_a_2612_; uint8_t v___x_2616_; 
v___x_2616_ = lean_usize_dec_lt(v_i_2604_, v_sz_2603_);
if (v___x_2616_ == 0)
{
lean_object* v___x_2617_; 
lean_dec(v___x_2601_);
lean_dec_ref(v_tvars_2599_);
lean_dec(v_stack_2598_);
lean_dec(v_declName_2597_);
v___x_2617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2617_, 0, v_b_2605_);
return v___x_2617_;
}
else
{
lean_object* v_a_2618_; lean_object* v_fst_2619_; lean_object* v_snd_2620_; lean_object* v___x_2622_; uint8_t v_isShared_2623_; uint8_t v_isSharedCheck_2679_; 
v_a_2618_ = lean_array_uget(v_as_2602_, v_i_2604_);
v_fst_2619_ = lean_ctor_get(v_a_2618_, 0);
v_snd_2620_ = lean_ctor_get(v_a_2618_, 1);
v_isSharedCheck_2679_ = !lean_is_exclusive(v_a_2618_);
if (v_isSharedCheck_2679_ == 0)
{
v___x_2622_ = v_a_2618_;
v_isShared_2623_ = v_isSharedCheck_2679_;
goto v_resetjp_2621_;
}
else
{
lean_inc(v_snd_2620_);
lean_inc(v_fst_2619_);
lean_dec(v_a_2618_);
v___x_2622_ = lean_box(0);
v_isShared_2623_ = v_isSharedCheck_2679_;
goto v_resetjp_2621_;
}
v_resetjp_2621_:
{
lean_object* v_snd_2624_; lean_object* v___x_2626_; uint8_t v_isShared_2627_; uint8_t v_isSharedCheck_2677_; 
v_snd_2624_ = lean_ctor_get(v_b_2605_, 1);
v_isSharedCheck_2677_ = !lean_is_exclusive(v_b_2605_);
if (v_isSharedCheck_2677_ == 0)
{
lean_object* v_unused_2678_; 
v_unused_2678_ = lean_ctor_get(v_b_2605_, 0);
lean_dec(v_unused_2678_);
v___x_2626_ = v_b_2605_;
v_isShared_2627_ = v_isSharedCheck_2677_;
goto v_resetjp_2625_;
}
else
{
lean_inc(v_snd_2624_);
lean_dec(v_b_2605_);
v___x_2626_ = lean_box(0);
v_isShared_2627_ = v_isSharedCheck_2677_;
goto v_resetjp_2625_;
}
v_resetjp_2625_:
{
lean_object* v___x_2634_; uint8_t v___x_2641_; uint8_t v___x_2642_; 
v___x_2634_ = lean_box(0);
v___x_2641_ = 0;
v___x_2642_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(v___x_2596_, v___x_2641_);
if (v___x_2642_ == 0)
{
uint8_t v___x_2643_; 
v___x_2643_ = l_List_elem___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__3(v_declName_2597_, v_stack_2598_);
if (v___x_2643_ == 0)
{
lean_object* v___x_2644_; lean_object* v___f_2645_; lean_object* v___x_2646_; lean_object* v_env_2647_; lean_object* v___x_2648_; 
lean_del_object(v___x_2622_);
v___x_2644_ = lean_box(v___x_2596_);
lean_inc_ref(v_tvars_2599_);
lean_inc(v_stack_2598_);
lean_inc(v_declName_2597_);
v___f_2645_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___lam__0___boxed), 12, 5);
lean_closure_set(v___f_2645_, 0, v_snd_2620_);
lean_closure_set(v___f_2645_, 1, v_declName_2597_);
lean_closure_set(v___f_2645_, 2, v_stack_2598_);
lean_closure_set(v___f_2645_, 3, v_tvars_2599_);
lean_closure_set(v___f_2645_, 4, v___x_2644_);
v___x_2646_ = lean_st_ref_get(v___y_2609_);
v_env_2647_ = lean_ctor_get(v___x_2646_, 0);
lean_inc_ref(v_env_2647_);
lean_dec(v___x_2646_);
v___x_2648_ = l_Lean_Environment_find_x3f(v_env_2647_, v_fst_2619_, v___x_2643_);
if (lean_obj_tag(v___x_2648_) == 1)
{
lean_object* v_val_2649_; 
v_val_2649_ = lean_ctor_get(v___x_2648_, 0);
lean_inc(v_val_2649_);
lean_dec_ref_known(v___x_2648_, 1);
if (lean_obj_tag(v_val_2649_) == 6)
{
lean_object* v_val_2650_; lean_object* v_toConstantVal_2651_; lean_object* v_type_2652_; lean_object* v___x_2653_; lean_object* v___x_2654_; lean_object* v___x_2655_; 
lean_del_object(v___x_2626_);
v_val_2650_ = lean_ctor_get(v_val_2649_, 0);
lean_inc_ref(v_val_2650_);
lean_dec_ref_known(v_val_2649_, 1);
v_toConstantVal_2651_ = lean_ctor_get(v_val_2650_, 0);
lean_inc_ref(v_toConstantVal_2651_);
lean_dec_ref(v_val_2650_);
v_type_2652_ = lean_ctor_get(v_toConstantVal_2651_, 2);
lean_inc_ref(v_type_2652_);
lean_dec_ref(v_toConstantVal_2651_);
v___x_2653_ = lean_unsigned_to_nat(0u);
lean_inc(v___x_2601_);
v___x_2654_ = l_Array_extract___redArg(v___x_2600_, v___x_2653_, v___x_2601_);
v___x_2655_ = l_Lean_Compiler_LCNF_instantiateForall(v_type_2652_, v___x_2654_, v___y_2608_, v___y_2609_);
lean_dec_ref(v___x_2654_);
if (lean_obj_tag(v___x_2655_) == 0)
{
lean_object* v_a_2656_; lean_object* v___x_2657_; 
v_a_2656_ = lean_ctor_get(v___x_2655_, 0);
lean_inc(v_a_2656_);
lean_dec_ref_known(v___x_2655_, 1);
v___x_2657_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(v_a_2656_, v___f_2645_, v___x_2643_, v___y_2606_, v___y_2607_, v___y_2608_, v___y_2609_);
if (lean_obj_tag(v___x_2657_) == 0)
{
lean_object* v_a_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v_a_2658_ = lean_ctor_get(v___x_2657_, 0);
lean_inc(v_a_2658_);
lean_dec_ref_known(v___x_2657_, 1);
v___x_2659_ = lean_array_push(v_snd_2624_, v_a_2658_);
v___x_2660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2660_, 0, v___x_2634_);
lean_ctor_set(v___x_2660_, 1, v___x_2659_);
v_a_2612_ = v___x_2660_;
goto v___jp_2611_;
}
else
{
lean_object* v_a_2661_; lean_object* v___x_2663_; uint8_t v_isShared_2664_; uint8_t v_isSharedCheck_2668_; 
lean_dec(v_snd_2624_);
lean_dec(v___x_2601_);
lean_dec_ref(v_tvars_2599_);
lean_dec(v_stack_2598_);
lean_dec(v_declName_2597_);
v_a_2661_ = lean_ctor_get(v___x_2657_, 0);
v_isSharedCheck_2668_ = !lean_is_exclusive(v___x_2657_);
if (v_isSharedCheck_2668_ == 0)
{
v___x_2663_ = v___x_2657_;
v_isShared_2664_ = v_isSharedCheck_2668_;
goto v_resetjp_2662_;
}
else
{
lean_inc(v_a_2661_);
lean_dec(v___x_2657_);
v___x_2663_ = lean_box(0);
v_isShared_2664_ = v_isSharedCheck_2668_;
goto v_resetjp_2662_;
}
v_resetjp_2662_:
{
lean_object* v___x_2666_; 
if (v_isShared_2664_ == 0)
{
v___x_2666_ = v___x_2663_;
goto v_reusejp_2665_;
}
else
{
lean_object* v_reuseFailAlloc_2667_; 
v_reuseFailAlloc_2667_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2667_, 0, v_a_2661_);
v___x_2666_ = v_reuseFailAlloc_2667_;
goto v_reusejp_2665_;
}
v_reusejp_2665_:
{
return v___x_2666_;
}
}
}
}
else
{
lean_object* v_a_2669_; lean_object* v___x_2671_; uint8_t v_isShared_2672_; uint8_t v_isSharedCheck_2676_; 
lean_dec_ref(v___f_2645_);
lean_dec(v_snd_2624_);
lean_dec(v___x_2601_);
lean_dec_ref(v_tvars_2599_);
lean_dec(v_stack_2598_);
lean_dec(v_declName_2597_);
v_a_2669_ = lean_ctor_get(v___x_2655_, 0);
v_isSharedCheck_2676_ = !lean_is_exclusive(v___x_2655_);
if (v_isSharedCheck_2676_ == 0)
{
v___x_2671_ = v___x_2655_;
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
else
{
lean_inc(v_a_2669_);
lean_dec(v___x_2655_);
v___x_2671_ = lean_box(0);
v_isShared_2672_ = v_isSharedCheck_2676_;
goto v_resetjp_2670_;
}
v_resetjp_2670_:
{
lean_object* v___x_2674_; 
if (v_isShared_2672_ == 0)
{
v___x_2674_ = v___x_2671_;
goto v_reusejp_2673_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_a_2669_);
v___x_2674_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2673_;
}
v_reusejp_2673_:
{
return v___x_2674_;
}
}
}
}
else
{
lean_dec(v_val_2649_);
lean_dec_ref(v___f_2645_);
lean_dec(v___x_2601_);
lean_dec_ref(v_tvars_2599_);
lean_dec(v_stack_2598_);
lean_dec(v_declName_2597_);
goto v___jp_2628_;
}
}
else
{
lean_dec(v___x_2648_);
lean_dec_ref(v___f_2645_);
lean_dec(v___x_2601_);
lean_dec_ref(v_tvars_2599_);
lean_dec(v_stack_2598_);
lean_dec(v_declName_2597_);
goto v___jp_2628_;
}
}
else
{
lean_del_object(v___x_2626_);
lean_dec(v_snd_2620_);
lean_dec(v_fst_2619_);
goto v___jp_2635_;
}
}
else
{
lean_del_object(v___x_2626_);
lean_dec(v_snd_2620_);
lean_dec(v_fst_2619_);
goto v___jp_2635_;
}
v___jp_2628_:
{
lean_object* v___x_2629_; lean_object* v___x_2631_; 
v___x_2629_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___closed__0));
if (v_isShared_2627_ == 0)
{
lean_ctor_set(v___x_2626_, 0, v___x_2629_);
v___x_2631_ = v___x_2626_;
goto v_reusejp_2630_;
}
else
{
lean_object* v_reuseFailAlloc_2633_; 
v_reuseFailAlloc_2633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2633_, 0, v___x_2629_);
lean_ctor_set(v_reuseFailAlloc_2633_, 1, v_snd_2624_);
v___x_2631_ = v_reuseFailAlloc_2633_;
goto v_reusejp_2630_;
}
v_reusejp_2630_:
{
lean_object* v___x_2632_; 
v___x_2632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2632_, 0, v___x_2631_);
return v___x_2632_;
}
}
v___jp_2635_:
{
lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2639_; 
v___x_2636_ = lean_box(0);
v___x_2637_ = lean_array_push(v_snd_2624_, v___x_2636_);
if (v_isShared_2623_ == 0)
{
lean_ctor_set(v___x_2622_, 1, v___x_2637_);
lean_ctor_set(v___x_2622_, 0, v___x_2634_);
v___x_2639_ = v___x_2622_;
goto v_reusejp_2638_;
}
else
{
lean_object* v_reuseFailAlloc_2640_; 
v_reuseFailAlloc_2640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2640_, 0, v___x_2634_);
lean_ctor_set(v_reuseFailAlloc_2640_, 1, v___x_2637_);
v___x_2639_ = v_reuseFailAlloc_2640_;
goto v_reusejp_2638_;
}
v_reusejp_2638_:
{
v_a_2612_ = v___x_2639_;
goto v___jp_2611_;
}
}
}
}
}
v___jp_2611_:
{
size_t v___x_2613_; size_t v___x_2614_; 
v___x_2613_ = ((size_t)1ULL);
v___x_2614_ = lean_usize_add(v_i_2604_, v___x_2613_);
v_i_2604_ = v___x_2614_;
v_b_2605_ = v_a_2612_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType(lean_object* v_tvars_2680_, lean_object* v_type_2681_, uint8_t v_inherit_2682_, lean_object* v_stack_2683_, lean_object* v_a_2684_, lean_object* v_a_2685_, lean_object* v_a_2686_, lean_object* v_a_2687_){
_start:
{
lean_object* v___x_2695_; 
v___x_2695_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_headOf(v_type_2681_, v_inherit_2682_, v_a_2684_, v_a_2685_, v_a_2686_, v_a_2687_);
if (lean_obj_tag(v___x_2695_) == 0)
{
lean_object* v_a_2696_; lean_object* v___x_2698_; uint8_t v_isShared_2699_; uint8_t v_isSharedCheck_2881_; 
v_a_2696_ = lean_ctor_get(v___x_2695_, 0);
v_isSharedCheck_2881_ = !lean_is_exclusive(v___x_2695_);
if (v_isSharedCheck_2881_ == 0)
{
v___x_2698_ = v___x_2695_;
v_isShared_2699_ = v_isSharedCheck_2881_;
goto v_resetjp_2697_;
}
else
{
lean_inc(v_a_2696_);
lean_dec(v___x_2695_);
v___x_2698_ = lean_box(0);
v_isShared_2699_ = v_isSharedCheck_2881_;
goto v_resetjp_2697_;
}
v_resetjp_2697_:
{
lean_object* v_fst_2705_; lean_object* v_snd_2706_; lean_object* v___x_2708_; uint8_t v_isShared_2709_; uint8_t v_isSharedCheck_2880_; 
v_fst_2705_ = lean_ctor_get(v_a_2696_, 0);
v_snd_2706_ = lean_ctor_get(v_a_2696_, 1);
v_isSharedCheck_2880_ = !lean_is_exclusive(v_a_2696_);
if (v_isSharedCheck_2880_ == 0)
{
v___x_2708_ = v_a_2696_;
v_isShared_2709_ = v_isSharedCheck_2880_;
goto v_resetjp_2707_;
}
else
{
lean_inc(v_snd_2706_);
lean_inc(v_fst_2705_);
lean_dec(v_a_2696_);
v___x_2708_ = lean_box(0);
v_isShared_2709_ = v_isSharedCheck_2880_;
goto v_resetjp_2707_;
}
v___jp_2700_:
{
lean_object* v___x_2701_; lean_object* v___x_2703_; 
v___x_2701_ = lean_box(0);
if (v_isShared_2699_ == 0)
{
lean_ctor_set(v___x_2698_, 0, v___x_2701_);
v___x_2703_ = v___x_2698_;
goto v_reusejp_2702_;
}
else
{
lean_object* v_reuseFailAlloc_2704_; 
v_reuseFailAlloc_2704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2704_, 0, v___x_2701_);
v___x_2703_ = v_reuseFailAlloc_2704_;
goto v_reusejp_2702_;
}
v_reusejp_2702_:
{
return v___x_2703_;
}
}
v_resetjp_2707_:
{
lean_object* v___x_2710_; 
v___x_2710_ = l_Lean_Expr_getAppFn(v_fst_2705_);
switch(lean_obj_tag(v___x_2710_))
{
case 1:
{
lean_object* v_fvarId_2711_; uint8_t v___x_2712_; uint8_t v___x_2713_; uint8_t v___x_2714_; 
lean_del_object(v___x_2708_);
lean_dec(v_stack_2683_);
v_fvarId_2711_ = lean_ctor_get(v___x_2710_, 0);
lean_inc(v_fvarId_2711_);
lean_dec_ref_known(v___x_2710_, 1);
v___x_2712_ = 0;
v___x_2713_ = lean_unbox(v_snd_2706_);
v___x_2714_ = l_Lean_Compiler_LCNF_Uniqueness_instBEqMark_beq(v___x_2713_, v___x_2712_);
if (v___x_2714_ == 0)
{
lean_object* v___x_2715_; lean_object* v___x_2716_; uint8_t v___x_2717_; lean_object* v___x_2718_; 
lean_dec(v_fvarId_2711_);
lean_dec(v_fst_2705_);
lean_del_object(v___x_2698_);
lean_dec_ref(v_tvars_2680_);
v___x_2715_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_readType___closed__0));
v___x_2716_ = lean_alloc_ctor(2, 1, 1);
lean_ctor_set(v___x_2716_, 0, v___x_2715_);
v___x_2717_ = lean_unbox(v_snd_2706_);
lean_dec(v_snd_2706_);
lean_ctor_set_uint8(v___x_2716_, sizeof(void*)*1, v___x_2717_);
v___x_2718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2716_);
return v___x_2718_;
}
else
{
lean_object* v___x_2719_; size_t v_sz_2720_; size_t v___x_2721_; lean_object* v___x_2722_; lean_object* v_fst_2723_; 
lean_dec(v_snd_2706_);
v___x_2719_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0___closed__0));
v_sz_2720_ = lean_array_size(v_tvars_2680_);
v___x_2721_ = ((size_t)0ULL);
v___x_2722_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__0(v_fvarId_2711_, v_tvars_2680_, v_sz_2720_, v___x_2721_, v___x_2719_);
lean_dec_ref(v_tvars_2680_);
lean_dec(v_fvarId_2711_);
v_fst_2723_ = lean_ctor_get(v___x_2722_, 0);
lean_inc(v_fst_2723_);
lean_dec_ref(v___x_2722_);
if (lean_obj_tag(v_fst_2723_) == 0)
{
lean_dec(v_fst_2705_);
goto v___jp_2700_;
}
else
{
lean_object* v_val_2724_; lean_object* v___x_2726_; uint8_t v_isShared_2727_; uint8_t v_isSharedCheck_2745_; 
v_val_2724_ = lean_ctor_get(v_fst_2723_, 0);
v_isSharedCheck_2745_ = !lean_is_exclusive(v_fst_2723_);
if (v_isSharedCheck_2745_ == 0)
{
v___x_2726_ = v_fst_2723_;
v_isShared_2727_ = v_isSharedCheck_2745_;
goto v_resetjp_2725_;
}
else
{
lean_inc(v_val_2724_);
lean_dec(v_fst_2723_);
v___x_2726_ = lean_box(0);
v_isShared_2727_ = v_isSharedCheck_2745_;
goto v_resetjp_2725_;
}
v_resetjp_2725_:
{
if (lean_obj_tag(v_val_2724_) == 0)
{
lean_del_object(v___x_2726_);
lean_dec(v_fst_2705_);
goto v___jp_2700_;
}
else
{
lean_object* v_val_2728_; lean_object* v___x_2730_; uint8_t v_isShared_2731_; uint8_t v_isSharedCheck_2744_; 
lean_del_object(v___x_2698_);
v_val_2728_ = lean_ctor_get(v_val_2724_, 0);
v_isSharedCheck_2744_ = !lean_is_exclusive(v_val_2724_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2730_ = v_val_2724_;
v_isShared_2731_ = v_isSharedCheck_2744_;
goto v_resetjp_2729_;
}
else
{
lean_inc(v_val_2728_);
lean_dec(v_val_2724_);
v___x_2730_ = lean_box(0);
v_isShared_2731_ = v_isSharedCheck_2744_;
goto v_resetjp_2729_;
}
v_resetjp_2729_:
{
lean_object* v_snd_2732_; uint8_t v___x_2733_; 
v_snd_2732_ = lean_ctor_get(v_val_2728_, 1);
lean_inc(v_snd_2732_);
lean_dec(v_val_2728_);
v___x_2733_ = l_Lean_Expr_isApp(v_fst_2705_);
lean_dec(v_fst_2705_);
if (v___x_2733_ == 0)
{
lean_object* v___x_2735_; 
if (v_isShared_2731_ == 0)
{
lean_ctor_set(v___x_2730_, 0, v_snd_2732_);
v___x_2735_ = v___x_2730_;
goto v_reusejp_2734_;
}
else
{
lean_object* v_reuseFailAlloc_2739_; 
v_reuseFailAlloc_2739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2739_, 0, v_snd_2732_);
v___x_2735_ = v_reuseFailAlloc_2739_;
goto v_reusejp_2734_;
}
v_reusejp_2734_:
{
lean_object* v___x_2737_; 
if (v_isShared_2727_ == 0)
{
lean_ctor_set_tag(v___x_2726_, 0);
lean_ctor_set(v___x_2726_, 0, v___x_2735_);
v___x_2737_ = v___x_2726_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2738_; 
v_reuseFailAlloc_2738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2738_, 0, v___x_2735_);
v___x_2737_ = v_reuseFailAlloc_2738_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
return v___x_2737_;
}
}
}
else
{
lean_object* v___x_2740_; lean_object* v___x_2742_; 
lean_dec(v_snd_2732_);
lean_del_object(v___x_2726_);
v___x_2740_ = lean_box(0);
if (v_isShared_2731_ == 0)
{
lean_ctor_set_tag(v___x_2730_, 0);
lean_ctor_set(v___x_2730_, 0, v___x_2740_);
v___x_2742_ = v___x_2730_;
goto v_reusejp_2741_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v___x_2740_);
v___x_2742_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2741_;
}
v_reusejp_2741_:
{
return v___x_2742_;
}
}
}
}
}
}
}
}
case 4:
{
lean_object* v_declName_2746_; lean_object* v___x_2747_; lean_object* v_env_2748_; uint8_t v___x_2749_; lean_object* v___x_2750_; 
lean_del_object(v___x_2698_);
v_declName_2746_ = lean_ctor_get(v___x_2710_, 0);
lean_inc_n(v_declName_2746_, 2);
lean_dec_ref_known(v___x_2710_, 2);
v___x_2747_ = lean_st_ref_get(v_a_2687_);
v_env_2748_ = lean_ctor_get(v___x_2747_, 0);
lean_inc_ref(v_env_2748_);
lean_dec(v___x_2747_);
v___x_2749_ = 0;
v___x_2750_ = l_Lean_Environment_find_x3f(v_env_2748_, v_declName_2746_, v___x_2749_);
if (lean_obj_tag(v___x_2750_) == 1)
{
lean_object* v_val_2751_; 
v_val_2751_ = lean_ctor_get(v___x_2750_, 0);
lean_inc(v_val_2751_);
lean_dec_ref_known(v___x_2750_, 1);
if (lean_obj_tag(v_val_2751_) == 5)
{
lean_object* v_val_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2877_; 
v_val_2752_ = lean_ctor_get(v_val_2751_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v_val_2751_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2754_ = v_val_2751_;
v_isShared_2755_ = v_isSharedCheck_2877_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_val_2752_);
lean_dec(v_val_2751_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2877_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v_numParams_2756_; lean_object* v_nargs_2757_; lean_object* v_dummy_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; uint8_t v___x_2764_; 
v_numParams_2756_ = lean_ctor_get(v_val_2752_, 1);
lean_inc(v_numParams_2756_);
lean_dec_ref(v_val_2752_);
v_nargs_2757_ = l_Lean_Expr_getAppNumArgs(v_fst_2705_);
v_dummy_2758_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_readType___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_readType___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_readType___closed__1);
lean_inc(v_nargs_2757_);
v___x_2759_ = lean_mk_array(v_nargs_2757_, v_dummy_2758_);
v___x_2760_ = lean_unsigned_to_nat(1u);
v___x_2761_ = lean_nat_sub(v_nargs_2757_, v___x_2760_);
lean_dec(v_nargs_2757_);
v___x_2762_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_fst_2705_, v___x_2759_, v___x_2761_);
v___x_2763_ = lean_array_get_size(v___x_2762_);
v___x_2764_ = lean_nat_dec_lt(v___x_2763_, v_numParams_2756_);
if (v___x_2764_ == 0)
{
lean_object* v___x_2765_; 
lean_del_object(v___x_2754_);
lean_inc(v_declName_2746_);
v___x_2765_ = l_Lean_Compiler_LCNF_hasTrivialStructure_x3f(v_declName_2746_, v_a_2686_, v_a_2687_);
if (lean_obj_tag(v___x_2765_) == 0)
{
lean_object* v_a_2766_; 
v_a_2766_ = lean_ctor_get(v___x_2765_, 0);
lean_inc(v_a_2766_);
lean_dec_ref_known(v___x_2765_, 1);
if (lean_obj_tag(v_a_2766_) == 1)
{
lean_object* v_val_2767_; lean_object* v___x_2768_; lean_object* v_env_2769_; lean_object* v_ctorName_2770_; lean_object* v_numParams_2771_; lean_object* v_fieldIdx_2772_; lean_object* v___x_2773_; 
lean_dec(v_numParams_2756_);
lean_dec(v_declName_2746_);
lean_del_object(v___x_2708_);
v_val_2767_ = lean_ctor_get(v_a_2766_, 0);
lean_inc(v_val_2767_);
lean_dec_ref_known(v_a_2766_, 1);
v___x_2768_ = lean_st_ref_get(v_a_2687_);
v_env_2769_ = lean_ctor_get(v___x_2768_, 0);
lean_inc_ref(v_env_2769_);
lean_dec(v___x_2768_);
v_ctorName_2770_ = lean_ctor_get(v_val_2767_, 0);
lean_inc(v_ctorName_2770_);
v_numParams_2771_ = lean_ctor_get(v_val_2767_, 1);
lean_inc(v_numParams_2771_);
v_fieldIdx_2772_ = lean_ctor_get(v_val_2767_, 2);
lean_inc(v_fieldIdx_2772_);
lean_dec(v_val_2767_);
v___x_2773_ = l_Lean_Environment_find_x3f(v_env_2769_, v_ctorName_2770_, v___x_2764_);
if (lean_obj_tag(v___x_2773_) == 1)
{
lean_object* v_val_2774_; 
v_val_2774_ = lean_ctor_get(v___x_2773_, 0);
lean_inc(v_val_2774_);
lean_dec_ref_known(v___x_2773_, 1);
if (lean_obj_tag(v_val_2774_) == 6)
{
lean_object* v_val_2775_; lean_object* v_toConstantVal_2776_; lean_object* v_type_2777_; lean_object* v___f_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; 
v_val_2775_ = lean_ctor_get(v_val_2774_, 0);
lean_inc_ref(v_val_2775_);
lean_dec_ref_known(v_val_2774_, 1);
v_toConstantVal_2776_ = lean_ctor_get(v_val_2775_, 0);
lean_inc_ref(v_toConstantVal_2776_);
lean_dec_ref(v_val_2775_);
v_type_2777_ = lean_ctor_get(v_toConstantVal_2776_, 2);
lean_inc_ref(v_type_2777_);
lean_dec_ref(v_toConstantVal_2776_);
v___f_2778_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_readType___lam__0___boxed), 11, 4);
lean_closure_set(v___f_2778_, 0, v_fieldIdx_2772_);
lean_closure_set(v___f_2778_, 1, v_tvars_2680_);
lean_closure_set(v___f_2778_, 2, v_snd_2706_);
lean_closure_set(v___f_2778_, 3, v_stack_2683_);
v___x_2779_ = lean_unsigned_to_nat(0u);
v___x_2780_ = l_Array_extract___redArg(v___x_2762_, v___x_2779_, v_numParams_2771_);
lean_dec_ref(v___x_2762_);
v___x_2781_ = l_Lean_Compiler_LCNF_instantiateForall(v_type_2777_, v___x_2780_, v_a_2686_, v_a_2687_);
lean_dec_ref(v___x_2780_);
if (lean_obj_tag(v___x_2781_) == 0)
{
lean_object* v_a_2782_; lean_object* v___x_2783_; 
v_a_2782_ = lean_ctor_get(v___x_2781_, 0);
lean_inc(v_a_2782_);
lean_dec_ref_known(v___x_2781_, 1);
v___x_2783_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(v_a_2782_, v___f_2778_, v___x_2764_, v_a_2684_, v_a_2685_, v_a_2686_, v_a_2687_);
return v___x_2783_;
}
else
{
lean_object* v_a_2784_; lean_object* v___x_2786_; uint8_t v_isShared_2787_; uint8_t v_isSharedCheck_2791_; 
lean_dec_ref(v___f_2778_);
v_a_2784_ = lean_ctor_get(v___x_2781_, 0);
v_isSharedCheck_2791_ = !lean_is_exclusive(v___x_2781_);
if (v_isSharedCheck_2791_ == 0)
{
v___x_2786_ = v___x_2781_;
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
else
{
lean_inc(v_a_2784_);
lean_dec(v___x_2781_);
v___x_2786_ = lean_box(0);
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
v_resetjp_2785_:
{
lean_object* v___x_2789_; 
if (v_isShared_2787_ == 0)
{
v___x_2789_ = v___x_2786_;
goto v_reusejp_2788_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v_a_2784_);
v___x_2789_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2788_;
}
v_reusejp_2788_:
{
return v___x_2789_;
}
}
}
}
else
{
lean_dec(v_val_2774_);
lean_dec(v_fieldIdx_2772_);
lean_dec(v_numParams_2771_);
lean_dec_ref(v___x_2762_);
lean_dec(v_snd_2706_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
goto v___jp_2689_;
}
}
else
{
lean_dec(v___x_2773_);
lean_dec(v_fieldIdx_2772_);
lean_dec(v_numParams_2771_);
lean_dec_ref(v___x_2762_);
lean_dec(v_snd_2706_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
goto v___jp_2689_;
}
}
else
{
lean_object* v___x_2792_; 
lean_dec(v_a_2766_);
lean_inc(v_declName_2746_);
v___x_2792_ = l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f(v_declName_2746_, v_a_2686_, v_a_2687_);
if (lean_obj_tag(v___x_2792_) == 0)
{
lean_object* v_a_2793_; lean_object* v___x_2795_; uint8_t v_isShared_2796_; uint8_t v_isSharedCheck_2856_; 
v_a_2793_ = lean_ctor_get(v___x_2792_, 0);
v_isSharedCheck_2856_ = !lean_is_exclusive(v___x_2792_);
if (v_isSharedCheck_2856_ == 0)
{
v___x_2795_ = v___x_2792_;
v_isShared_2796_ = v_isSharedCheck_2856_;
goto v_resetjp_2794_;
}
else
{
lean_inc(v_a_2793_);
lean_dec(v___x_2792_);
v___x_2795_ = lean_box(0);
v_isShared_2796_ = v_isSharedCheck_2856_;
goto v_resetjp_2794_;
}
v_resetjp_2794_:
{
if (lean_obj_tag(v_a_2793_) == 1)
{
lean_object* v_val_2797_; lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2801_; 
lean_del_object(v___x_2795_);
v_val_2797_ = lean_ctor_get(v_a_2793_, 0);
lean_inc(v_val_2797_);
lean_dec_ref_known(v_a_2793_, 1);
v___x_2798_ = lean_unsigned_to_nat(0u);
v___x_2799_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_readType___closed__0));
if (v_isShared_2709_ == 0)
{
lean_ctor_set(v___x_2708_, 0, v___x_2799_);
v___x_2801_ = v___x_2708_;
goto v_reusejp_2800_;
}
else
{
lean_object* v_reuseFailAlloc_2851_; 
v_reuseFailAlloc_2851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2851_, 0, v___x_2799_);
lean_ctor_set(v_reuseFailAlloc_2851_, 1, v_snd_2706_);
v___x_2801_ = v_reuseFailAlloc_2851_;
goto v_reusejp_2800_;
}
v_reusejp_2800_:
{
lean_object* v___x_2802_; 
lean_inc(v_stack_2683_);
lean_inc_ref(v_tvars_2680_);
v___x_2802_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg(v_numParams_2756_, v___x_2762_, v_tvars_2680_, v_stack_2683_, v___x_2798_, v___x_2801_, v_a_2684_, v_a_2685_, v_a_2686_, v_a_2687_);
if (lean_obj_tag(v___x_2802_) == 0)
{
lean_object* v_a_2803_; lean_object* v_fst_2804_; lean_object* v_snd_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2842_; 
v_a_2803_ = lean_ctor_get(v___x_2802_, 0);
lean_inc(v_a_2803_);
lean_dec_ref_known(v___x_2802_, 1);
v_fst_2804_ = lean_ctor_get(v_a_2803_, 0);
v_snd_2805_ = lean_ctor_get(v_a_2803_, 1);
v_isSharedCheck_2842_ = !lean_is_exclusive(v_a_2803_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2807_ = v_a_2803_;
v_isShared_2808_ = v_isSharedCheck_2842_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_snd_2805_);
lean_inc(v_fst_2804_);
lean_dec(v_a_2803_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2842_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
lean_object* v_marked_2809_; lean_object* v___x_2810_; lean_object* v___x_2812_; 
v_marked_2809_ = lean_ctor_get(v_val_2797_, 1);
lean_inc_ref(v_marked_2809_);
lean_dec(v_val_2797_);
v___x_2810_ = lean_box(0);
if (v_isShared_2808_ == 0)
{
lean_ctor_set(v___x_2807_, 1, v_fst_2804_);
lean_ctor_set(v___x_2807_, 0, v___x_2810_);
v___x_2812_ = v___x_2807_;
goto v_reusejp_2811_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v___x_2810_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v_fst_2804_);
v___x_2812_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2811_;
}
v_reusejp_2811_:
{
size_t v_sz_2813_; size_t v___x_2814_; uint8_t v___x_2815_; lean_object* v___x_2816_; 
v_sz_2813_ = lean_array_size(v_marked_2809_);
v___x_2814_ = ((size_t)0ULL);
v___x_2815_ = lean_unbox(v_snd_2805_);
v___x_2816_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4(v___x_2815_, v_declName_2746_, v_stack_2683_, v_tvars_2680_, v___x_2762_, v_numParams_2756_, v_marked_2809_, v_sz_2813_, v___x_2814_, v___x_2812_, v_a_2684_, v_a_2685_, v_a_2686_, v_a_2687_);
lean_dec_ref(v_marked_2809_);
lean_dec_ref(v___x_2762_);
if (lean_obj_tag(v___x_2816_) == 0)
{
lean_object* v_a_2817_; lean_object* v___x_2819_; uint8_t v_isShared_2820_; uint8_t v_isSharedCheck_2832_; 
v_a_2817_ = lean_ctor_get(v___x_2816_, 0);
v_isSharedCheck_2832_ = !lean_is_exclusive(v___x_2816_);
if (v_isSharedCheck_2832_ == 0)
{
v___x_2819_ = v___x_2816_;
v_isShared_2820_ = v_isSharedCheck_2832_;
goto v_resetjp_2818_;
}
else
{
lean_inc(v_a_2817_);
lean_dec(v___x_2816_);
v___x_2819_ = lean_box(0);
v_isShared_2820_ = v_isSharedCheck_2832_;
goto v_resetjp_2818_;
}
v_resetjp_2818_:
{
lean_object* v_fst_2821_; 
v_fst_2821_ = lean_ctor_get(v_a_2817_, 0);
if (lean_obj_tag(v_fst_2821_) == 0)
{
lean_object* v_snd_2822_; lean_object* v___x_2823_; uint8_t v___x_2824_; lean_object* v___x_2826_; 
v_snd_2822_ = lean_ctor_get(v_a_2817_, 1);
lean_inc(v_snd_2822_);
lean_dec(v_a_2817_);
v___x_2823_ = lean_alloc_ctor(2, 1, 1);
lean_ctor_set(v___x_2823_, 0, v_snd_2822_);
v___x_2824_ = lean_unbox(v_snd_2805_);
lean_dec(v_snd_2805_);
lean_ctor_set_uint8(v___x_2823_, sizeof(void*)*1, v___x_2824_);
if (v_isShared_2820_ == 0)
{
lean_ctor_set(v___x_2819_, 0, v___x_2823_);
v___x_2826_ = v___x_2819_;
goto v_reusejp_2825_;
}
else
{
lean_object* v_reuseFailAlloc_2827_; 
v_reuseFailAlloc_2827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2827_, 0, v___x_2823_);
v___x_2826_ = v_reuseFailAlloc_2827_;
goto v_reusejp_2825_;
}
v_reusejp_2825_:
{
return v___x_2826_;
}
}
else
{
lean_object* v_val_2828_; lean_object* v___x_2830_; 
lean_inc_ref(v_fst_2821_);
lean_dec(v_a_2817_);
lean_dec(v_snd_2805_);
v_val_2828_ = lean_ctor_get(v_fst_2821_, 0);
lean_inc(v_val_2828_);
lean_dec_ref_known(v_fst_2821_, 1);
if (v_isShared_2820_ == 0)
{
lean_ctor_set(v___x_2819_, 0, v_val_2828_);
v___x_2830_ = v___x_2819_;
goto v_reusejp_2829_;
}
else
{
lean_object* v_reuseFailAlloc_2831_; 
v_reuseFailAlloc_2831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2831_, 0, v_val_2828_);
v___x_2830_ = v_reuseFailAlloc_2831_;
goto v_reusejp_2829_;
}
v_reusejp_2829_:
{
return v___x_2830_;
}
}
}
}
else
{
lean_object* v_a_2833_; lean_object* v___x_2835_; uint8_t v_isShared_2836_; uint8_t v_isSharedCheck_2840_; 
lean_dec(v_snd_2805_);
v_a_2833_ = lean_ctor_get(v___x_2816_, 0);
v_isSharedCheck_2840_ = !lean_is_exclusive(v___x_2816_);
if (v_isSharedCheck_2840_ == 0)
{
v___x_2835_ = v___x_2816_;
v_isShared_2836_ = v_isSharedCheck_2840_;
goto v_resetjp_2834_;
}
else
{
lean_inc(v_a_2833_);
lean_dec(v___x_2816_);
v___x_2835_ = lean_box(0);
v_isShared_2836_ = v_isSharedCheck_2840_;
goto v_resetjp_2834_;
}
v_resetjp_2834_:
{
lean_object* v___x_2838_; 
if (v_isShared_2836_ == 0)
{
v___x_2838_ = v___x_2835_;
goto v_reusejp_2837_;
}
else
{
lean_object* v_reuseFailAlloc_2839_; 
v_reuseFailAlloc_2839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2839_, 0, v_a_2833_);
v___x_2838_ = v_reuseFailAlloc_2839_;
goto v_reusejp_2837_;
}
v_reusejp_2837_:
{
return v___x_2838_;
}
}
}
}
}
}
else
{
lean_object* v_a_2843_; lean_object* v___x_2845_; uint8_t v_isShared_2846_; uint8_t v_isSharedCheck_2850_; 
lean_dec(v_val_2797_);
lean_dec_ref(v___x_2762_);
lean_dec(v_numParams_2756_);
lean_dec(v_declName_2746_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
v_a_2843_ = lean_ctor_get(v___x_2802_, 0);
v_isSharedCheck_2850_ = !lean_is_exclusive(v___x_2802_);
if (v_isSharedCheck_2850_ == 0)
{
v___x_2845_ = v___x_2802_;
v_isShared_2846_ = v_isSharedCheck_2850_;
goto v_resetjp_2844_;
}
else
{
lean_inc(v_a_2843_);
lean_dec(v___x_2802_);
v___x_2845_ = lean_box(0);
v_isShared_2846_ = v_isSharedCheck_2850_;
goto v_resetjp_2844_;
}
v_resetjp_2844_:
{
lean_object* v___x_2848_; 
if (v_isShared_2846_ == 0)
{
v___x_2848_ = v___x_2845_;
goto v_reusejp_2847_;
}
else
{
lean_object* v_reuseFailAlloc_2849_; 
v_reuseFailAlloc_2849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2849_, 0, v_a_2843_);
v___x_2848_ = v_reuseFailAlloc_2849_;
goto v_reusejp_2847_;
}
v_reusejp_2847_:
{
return v___x_2848_;
}
}
}
}
}
else
{
lean_object* v___x_2852_; lean_object* v___x_2854_; 
lean_dec(v_a_2793_);
lean_dec_ref(v___x_2762_);
lean_dec(v_numParams_2756_);
lean_dec(v_declName_2746_);
lean_del_object(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
v___x_2852_ = lean_box(0);
if (v_isShared_2796_ == 0)
{
lean_ctor_set(v___x_2795_, 0, v___x_2852_);
v___x_2854_ = v___x_2795_;
goto v_reusejp_2853_;
}
else
{
lean_object* v_reuseFailAlloc_2855_; 
v_reuseFailAlloc_2855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2855_, 0, v___x_2852_);
v___x_2854_ = v_reuseFailAlloc_2855_;
goto v_reusejp_2853_;
}
v_reusejp_2853_:
{
return v___x_2854_;
}
}
}
}
else
{
lean_object* v_a_2857_; lean_object* v___x_2859_; uint8_t v_isShared_2860_; uint8_t v_isSharedCheck_2864_; 
lean_dec_ref(v___x_2762_);
lean_dec(v_numParams_2756_);
lean_dec(v_declName_2746_);
lean_del_object(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
v_a_2857_ = lean_ctor_get(v___x_2792_, 0);
v_isSharedCheck_2864_ = !lean_is_exclusive(v___x_2792_);
if (v_isSharedCheck_2864_ == 0)
{
v___x_2859_ = v___x_2792_;
v_isShared_2860_ = v_isSharedCheck_2864_;
goto v_resetjp_2858_;
}
else
{
lean_inc(v_a_2857_);
lean_dec(v___x_2792_);
v___x_2859_ = lean_box(0);
v_isShared_2860_ = v_isSharedCheck_2864_;
goto v_resetjp_2858_;
}
v_resetjp_2858_:
{
lean_object* v___x_2862_; 
if (v_isShared_2860_ == 0)
{
v___x_2862_ = v___x_2859_;
goto v_reusejp_2861_;
}
else
{
lean_object* v_reuseFailAlloc_2863_; 
v_reuseFailAlloc_2863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2863_, 0, v_a_2857_);
v___x_2862_ = v_reuseFailAlloc_2863_;
goto v_reusejp_2861_;
}
v_reusejp_2861_:
{
return v___x_2862_;
}
}
}
}
}
else
{
lean_object* v_a_2865_; lean_object* v___x_2867_; uint8_t v_isShared_2868_; uint8_t v_isSharedCheck_2872_; 
lean_dec_ref(v___x_2762_);
lean_dec(v_numParams_2756_);
lean_dec(v_declName_2746_);
lean_del_object(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
v_a_2865_ = lean_ctor_get(v___x_2765_, 0);
v_isSharedCheck_2872_ = !lean_is_exclusive(v___x_2765_);
if (v_isSharedCheck_2872_ == 0)
{
v___x_2867_ = v___x_2765_;
v_isShared_2868_ = v_isSharedCheck_2872_;
goto v_resetjp_2866_;
}
else
{
lean_inc(v_a_2865_);
lean_dec(v___x_2765_);
v___x_2867_ = lean_box(0);
v_isShared_2868_ = v_isSharedCheck_2872_;
goto v_resetjp_2866_;
}
v_resetjp_2866_:
{
lean_object* v___x_2870_; 
if (v_isShared_2868_ == 0)
{
v___x_2870_ = v___x_2867_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_2871_; 
v_reuseFailAlloc_2871_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2871_, 0, v_a_2865_);
v___x_2870_ = v_reuseFailAlloc_2871_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
return v___x_2870_;
}
}
}
}
else
{
lean_object* v___x_2873_; lean_object* v___x_2875_; 
lean_dec_ref(v___x_2762_);
lean_dec(v_numParams_2756_);
lean_dec(v_declName_2746_);
lean_del_object(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
v___x_2873_ = lean_box(0);
if (v_isShared_2755_ == 0)
{
lean_ctor_set_tag(v___x_2754_, 0);
lean_ctor_set(v___x_2754_, 0, v___x_2873_);
v___x_2875_ = v___x_2754_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v___x_2873_);
v___x_2875_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
return v___x_2875_;
}
}
}
}
else
{
lean_dec(v_val_2751_);
lean_dec(v_declName_2746_);
lean_del_object(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_fst_2705_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
goto v___jp_2692_;
}
}
else
{
lean_dec(v___x_2750_);
lean_dec(v_declName_2746_);
lean_del_object(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_fst_2705_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
goto v___jp_2692_;
}
}
default: 
{
lean_object* v___x_2878_; lean_object* v___x_2879_; 
lean_dec_ref(v___x_2710_);
lean_del_object(v___x_2708_);
lean_dec(v_snd_2706_);
lean_dec(v_fst_2705_);
lean_del_object(v___x_2698_);
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
v___x_2878_ = lean_box(0);
v___x_2879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2879_, 0, v___x_2878_);
return v___x_2879_;
}
}
}
}
}
else
{
lean_object* v_a_2882_; lean_object* v___x_2884_; uint8_t v_isShared_2885_; uint8_t v_isSharedCheck_2889_; 
lean_dec(v_stack_2683_);
lean_dec_ref(v_tvars_2680_);
v_a_2882_ = lean_ctor_get(v___x_2695_, 0);
v_isSharedCheck_2889_ = !lean_is_exclusive(v___x_2695_);
if (v_isSharedCheck_2889_ == 0)
{
v___x_2884_ = v___x_2695_;
v_isShared_2885_ = v_isSharedCheck_2889_;
goto v_resetjp_2883_;
}
else
{
lean_inc(v_a_2882_);
lean_dec(v___x_2695_);
v___x_2884_ = lean_box(0);
v_isShared_2885_ = v_isSharedCheck_2889_;
goto v_resetjp_2883_;
}
v_resetjp_2883_:
{
lean_object* v___x_2887_; 
if (v_isShared_2885_ == 0)
{
v___x_2887_ = v___x_2884_;
goto v_reusejp_2886_;
}
else
{
lean_object* v_reuseFailAlloc_2888_; 
v_reuseFailAlloc_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2888_, 0, v_a_2882_);
v___x_2887_ = v_reuseFailAlloc_2888_;
goto v_reusejp_2886_;
}
v_reusejp_2886_:
{
return v___x_2887_;
}
}
}
v___jp_2689_:
{
lean_object* v___x_2690_; lean_object* v___x_2691_; 
v___x_2690_ = lean_box(0);
v___x_2691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2691_, 0, v___x_2690_);
return v___x_2691_;
}
v___jp_2692_:
{
lean_object* v___x_2693_; lean_object* v___x_2694_; 
v___x_2693_ = lean_box(0);
v___x_2694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2694_, 0, v___x_2693_);
return v___x_2694_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___lam__0(lean_object* v_fieldIdx_2890_, lean_object* v_tvars_2891_, uint8_t v_snd_2892_, lean_object* v_stack_2893_, lean_object* v_xs_2894_, lean_object* v_x_2895_, lean_object* v___y_2896_, lean_object* v___y_2897_, lean_object* v___y_2898_, lean_object* v___y_2899_){
_start:
{
lean_object* v___x_2901_; uint8_t v___x_2902_; 
v___x_2901_ = lean_array_get_size(v_xs_2894_);
v___x_2902_ = lean_nat_dec_lt(v_fieldIdx_2890_, v___x_2901_);
if (v___x_2902_ == 0)
{
lean_object* v___x_2903_; lean_object* v___x_2904_; 
lean_dec(v_stack_2893_);
lean_dec_ref(v_tvars_2891_);
v___x_2903_ = lean_box(0);
v___x_2904_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2904_, 0, v___x_2903_);
return v___x_2904_;
}
else
{
lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; 
v___x_2905_ = lean_array_fget_borrowed(v_xs_2894_, v_fieldIdx_2890_);
v___x_2906_ = l_Lean_Expr_fvarId_x21(v___x_2905_);
v___x_2907_ = l_Lean_FVarId_getDecl___redArg(v___x_2906_, v___y_2896_, v___y_2898_, v___y_2899_);
if (lean_obj_tag(v___x_2907_) == 0)
{
lean_object* v_a_2908_; lean_object* v___x_2910_; uint8_t v_isShared_2911_; uint8_t v_isSharedCheck_2919_; 
v_a_2908_ = lean_ctor_get(v___x_2907_, 0);
v_isSharedCheck_2919_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2919_ == 0)
{
v___x_2910_ = v___x_2907_;
v_isShared_2911_ = v_isSharedCheck_2919_;
goto v_resetjp_2909_;
}
else
{
lean_inc(v_a_2908_);
lean_dec(v___x_2907_);
v___x_2910_ = lean_box(0);
v_isShared_2911_ = v_isSharedCheck_2919_;
goto v_resetjp_2909_;
}
v_resetjp_2909_:
{
lean_object* v___x_2912_; uint8_t v___x_2913_; 
v___x_2912_ = l_Lean_LocalDecl_type(v_a_2908_);
lean_dec(v_a_2908_);
v___x_2913_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__2(v_xs_2894_, v___x_2912_);
if (v___x_2913_ == 0)
{
lean_object* v___x_2914_; 
lean_del_object(v___x_2910_);
v___x_2914_ = l_Lean_Compiler_LCNF_Uniqueness_readType(v_tvars_2891_, v___x_2912_, v_snd_2892_, v_stack_2893_, v___y_2896_, v___y_2897_, v___y_2898_, v___y_2899_);
return v___x_2914_;
}
else
{
lean_object* v___x_2915_; lean_object* v___x_2917_; 
lean_dec_ref(v___x_2912_);
lean_dec(v_stack_2893_);
lean_dec_ref(v_tvars_2891_);
v___x_2915_ = lean_box(0);
if (v_isShared_2911_ == 0)
{
lean_ctor_set(v___x_2910_, 0, v___x_2915_);
v___x_2917_ = v___x_2910_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v___x_2915_);
v___x_2917_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
return v___x_2917_;
}
}
}
}
else
{
lean_object* v_a_2920_; lean_object* v___x_2922_; uint8_t v_isShared_2923_; uint8_t v_isSharedCheck_2927_; 
lean_dec(v_stack_2893_);
lean_dec_ref(v_tvars_2891_);
v_a_2920_ = lean_ctor_get(v___x_2907_, 0);
v_isSharedCheck_2927_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2927_ == 0)
{
v___x_2922_ = v___x_2907_;
v_isShared_2923_ = v_isSharedCheck_2927_;
goto v_resetjp_2921_;
}
else
{
lean_inc(v_a_2920_);
lean_dec(v___x_2907_);
v___x_2922_ = lean_box(0);
v_isShared_2923_ = v_isSharedCheck_2927_;
goto v_resetjp_2921_;
}
v_resetjp_2921_:
{
lean_object* v___x_2925_; 
if (v_isShared_2923_ == 0)
{
v___x_2925_ = v___x_2922_;
goto v_reusejp_2924_;
}
else
{
lean_object* v_reuseFailAlloc_2926_; 
v_reuseFailAlloc_2926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2926_, 0, v_a_2920_);
v___x_2925_ = v_reuseFailAlloc_2926_;
goto v_reusejp_2924_;
}
v_reusejp_2924_:
{
return v___x_2925_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg___boxed(lean_object* v_upperBound_2928_, lean_object* v___x_2929_, lean_object* v_tvars_2930_, lean_object* v_stack_2931_, lean_object* v_a_2932_, lean_object* v_b_2933_, lean_object* v___y_2934_, lean_object* v___y_2935_, lean_object* v___y_2936_, lean_object* v___y_2937_, lean_object* v___y_2938_){
_start:
{
lean_object* v_res_2939_; 
v_res_2939_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg(v_upperBound_2928_, v___x_2929_, v_tvars_2930_, v_stack_2931_, v_a_2932_, v_b_2933_, v___y_2934_, v___y_2935_, v___y_2936_, v___y_2937_);
lean_dec(v___y_2937_);
lean_dec_ref(v___y_2936_);
lean_dec(v___y_2935_);
lean_dec_ref(v___y_2934_);
lean_dec_ref(v___x_2929_);
lean_dec(v_upperBound_2928_);
return v_res_2939_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4___boxed(lean_object* v___x_2940_, lean_object* v_declName_2941_, lean_object* v_stack_2942_, lean_object* v_tvars_2943_, lean_object* v___x_2944_, lean_object* v___x_2945_, lean_object* v_as_2946_, lean_object* v_sz_2947_, lean_object* v_i_2948_, lean_object* v_b_2949_, lean_object* v___y_2950_, lean_object* v___y_2951_, lean_object* v___y_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_){
_start:
{
uint8_t v___x_12589__boxed_2955_; size_t v_sz_boxed_2956_; size_t v_i_boxed_2957_; lean_object* v_res_2958_; 
v___x_12589__boxed_2955_ = lean_unbox(v___x_2940_);
v_sz_boxed_2956_ = lean_unbox_usize(v_sz_2947_);
lean_dec(v_sz_2947_);
v_i_boxed_2957_ = lean_unbox_usize(v_i_2948_);
lean_dec(v_i_2948_);
v_res_2958_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__4(v___x_12589__boxed_2955_, v_declName_2941_, v_stack_2942_, v_tvars_2943_, v___x_2944_, v___x_2945_, v_as_2946_, v_sz_boxed_2956_, v_i_boxed_2957_, v_b_2949_, v___y_2950_, v___y_2951_, v___y_2952_, v___y_2953_);
lean_dec(v___y_2953_);
lean_dec_ref(v___y_2952_);
lean_dec(v___y_2951_);
lean_dec_ref(v___y_2950_);
lean_dec_ref(v_as_2946_);
lean_dec_ref(v___x_2944_);
return v_res_2958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_readType___boxed(lean_object* v_tvars_2959_, lean_object* v_type_2960_, lean_object* v_inherit_2961_, lean_object* v_stack_2962_, lean_object* v_a_2963_, lean_object* v_a_2964_, lean_object* v_a_2965_, lean_object* v_a_2966_, lean_object* v_a_2967_){
_start:
{
uint8_t v_inherit_boxed_2968_; lean_object* v_res_2969_; 
v_inherit_boxed_2968_ = lean_unbox(v_inherit_2961_);
v_res_2969_ = l_Lean_Compiler_LCNF_Uniqueness_readType(v_tvars_2959_, v_type_2960_, v_inherit_boxed_2968_, v_stack_2962_, v_a_2963_, v_a_2964_, v_a_2965_, v_a_2966_);
lean_dec(v_a_2966_);
lean_dec_ref(v_a_2965_);
lean_dec(v_a_2964_);
lean_dec_ref(v_a_2963_);
return v_res_2969_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5(lean_object* v_upperBound_2970_, lean_object* v___x_2971_, lean_object* v_tvars_2972_, lean_object* v_stack_2973_, lean_object* v_inst_2974_, lean_object* v_R_2975_, lean_object* v_a_2976_, lean_object* v_b_2977_, lean_object* v_c_2978_, lean_object* v___y_2979_, lean_object* v___y_2980_, lean_object* v___y_2981_, lean_object* v___y_2982_){
_start:
{
lean_object* v___x_2984_; 
v___x_2984_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___redArg(v_upperBound_2970_, v___x_2971_, v_tvars_2972_, v_stack_2973_, v_a_2976_, v_b_2977_, v___y_2979_, v___y_2980_, v___y_2981_, v___y_2982_);
return v___x_2984_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5___boxed(lean_object* v_upperBound_2985_, lean_object* v___x_2986_, lean_object* v_tvars_2987_, lean_object* v_stack_2988_, lean_object* v_inst_2989_, lean_object* v_R_2990_, lean_object* v_a_2991_, lean_object* v_b_2992_, lean_object* v_c_2993_, lean_object* v___y_2994_, lean_object* v___y_2995_, lean_object* v___y_2996_, lean_object* v___y_2997_, lean_object* v___y_2998_){
_start:
{
lean_object* v_res_2999_; 
v_res_2999_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__5(v_upperBound_2985_, v___x_2986_, v_tvars_2987_, v_stack_2988_, v_inst_2989_, v_R_2990_, v_a_2991_, v_b_2992_, v_c_2993_, v___y_2994_, v___y_2995_, v___y_2996_, v___y_2997_);
lean_dec(v___y_2997_);
lean_dec_ref(v___y_2996_);
lean_dec(v___y_2995_);
lean_dec_ref(v___y_2994_);
lean_dec_ref(v___x_2986_);
lean_dec(v_upperBound_2985_);
return v_res_2999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg(lean_object* v_type_3000_, lean_object* v_k_3001_, uint8_t v_cleanupAnnotations_3002_, uint8_t v_whnfType_3003_, lean_object* v___y_3004_, lean_object* v___y_3005_, lean_object* v___y_3006_, lean_object* v___y_3007_){
_start:
{
lean_object* v___f_3009_; lean_object* v___x_3010_; 
v___f_3009_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_3009_, 0, v_k_3001_);
v___x_3010_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_box(0), v_type_3000_, v___f_3009_, v_cleanupAnnotations_3002_, v_whnfType_3003_, v___y_3004_, v___y_3005_, v___y_3006_, v___y_3007_);
if (lean_obj_tag(v___x_3010_) == 0)
{
lean_object* v_a_3011_; lean_object* v___x_3013_; uint8_t v_isShared_3014_; uint8_t v_isSharedCheck_3018_; 
v_a_3011_ = lean_ctor_get(v___x_3010_, 0);
v_isSharedCheck_3018_ = !lean_is_exclusive(v___x_3010_);
if (v_isSharedCheck_3018_ == 0)
{
v___x_3013_ = v___x_3010_;
v_isShared_3014_ = v_isSharedCheck_3018_;
goto v_resetjp_3012_;
}
else
{
lean_inc(v_a_3011_);
lean_dec(v___x_3010_);
v___x_3013_ = lean_box(0);
v_isShared_3014_ = v_isSharedCheck_3018_;
goto v_resetjp_3012_;
}
v_resetjp_3012_:
{
lean_object* v___x_3016_; 
if (v_isShared_3014_ == 0)
{
v___x_3016_ = v___x_3013_;
goto v_reusejp_3015_;
}
else
{
lean_object* v_reuseFailAlloc_3017_; 
v_reuseFailAlloc_3017_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3017_, 0, v_a_3011_);
v___x_3016_ = v_reuseFailAlloc_3017_;
goto v_reusejp_3015_;
}
v_reusejp_3015_:
{
return v___x_3016_;
}
}
}
else
{
lean_object* v_a_3019_; lean_object* v___x_3021_; uint8_t v_isShared_3022_; uint8_t v_isSharedCheck_3026_; 
v_a_3019_ = lean_ctor_get(v___x_3010_, 0);
v_isSharedCheck_3026_ = !lean_is_exclusive(v___x_3010_);
if (v_isSharedCheck_3026_ == 0)
{
v___x_3021_ = v___x_3010_;
v_isShared_3022_ = v_isSharedCheck_3026_;
goto v_resetjp_3020_;
}
else
{
lean_inc(v_a_3019_);
lean_dec(v___x_3010_);
v___x_3021_ = lean_box(0);
v_isShared_3022_ = v_isSharedCheck_3026_;
goto v_resetjp_3020_;
}
v_resetjp_3020_:
{
lean_object* v___x_3024_; 
if (v_isShared_3022_ == 0)
{
v___x_3024_ = v___x_3021_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3025_; 
v_reuseFailAlloc_3025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3025_, 0, v_a_3019_);
v___x_3024_ = v_reuseFailAlloc_3025_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
return v___x_3024_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg___boxed(lean_object* v_type_3027_, lean_object* v_k_3028_, lean_object* v_cleanupAnnotations_3029_, lean_object* v_whnfType_3030_, lean_object* v___y_3031_, lean_object* v___y_3032_, lean_object* v___y_3033_, lean_object* v___y_3034_, lean_object* v___y_3035_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_3036_; uint8_t v_whnfType_boxed_3037_; lean_object* v_res_3038_; 
v_cleanupAnnotations_boxed_3036_ = lean_unbox(v_cleanupAnnotations_3029_);
v_whnfType_boxed_3037_ = lean_unbox(v_whnfType_3030_);
v_res_3038_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg(v_type_3027_, v_k_3028_, v_cleanupAnnotations_boxed_3036_, v_whnfType_boxed_3037_, v___y_3031_, v___y_3032_, v___y_3033_, v___y_3034_);
lean_dec(v___y_3034_);
lean_dec_ref(v___y_3033_);
lean_dec(v___y_3032_);
lean_dec_ref(v___y_3031_);
return v_res_3038_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0(lean_object* v_00_u03b1_3039_, lean_object* v_type_3040_, lean_object* v_k_3041_, uint8_t v_cleanupAnnotations_3042_, uint8_t v_whnfType_3043_, lean_object* v___y_3044_, lean_object* v___y_3045_, lean_object* v___y_3046_, lean_object* v___y_3047_){
_start:
{
lean_object* v___x_3049_; 
v___x_3049_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg(v_type_3040_, v_k_3041_, v_cleanupAnnotations_3042_, v_whnfType_3043_, v___y_3044_, v___y_3045_, v___y_3046_, v___y_3047_);
return v___x_3049_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___boxed(lean_object* v_00_u03b1_3050_, lean_object* v_type_3051_, lean_object* v_k_3052_, lean_object* v_cleanupAnnotations_3053_, lean_object* v_whnfType_3054_, lean_object* v___y_3055_, lean_object* v___y_3056_, lean_object* v___y_3057_, lean_object* v___y_3058_, lean_object* v___y_3059_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_3060_; uint8_t v_whnfType_boxed_3061_; lean_object* v_res_3062_; 
v_cleanupAnnotations_boxed_3060_ = lean_unbox(v_cleanupAnnotations_3053_);
v_whnfType_boxed_3061_ = lean_unbox(v_whnfType_3054_);
v_res_3062_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0(v_00_u03b1_3050_, v_type_3051_, v_k_3052_, v_cleanupAnnotations_boxed_3060_, v_whnfType_boxed_3061_, v___y_3055_, v___y_3056_, v___y_3057_, v___y_3058_);
lean_dec(v___y_3058_);
lean_dec_ref(v___y_3057_);
lean_dec(v___y_3056_);
lean_dec_ref(v___y_3055_);
return v_res_3062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___redArg(lean_object* v_type_3063_, lean_object* v_k_3064_, lean_object* v_a_3065_, lean_object* v_a_3066_, lean_object* v_a_3067_, lean_object* v_a_3068_){
_start:
{
lean_object* v___y_3071_; lean_object* v___x_3088_; 
lean_inc_ref(v_type_3063_);
v___x_3088_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(v_type_3063_, v_a_3067_, v_a_3068_);
if (lean_obj_tag(v___x_3088_) == 0)
{
lean_object* v_a_3089_; uint8_t v___x_3090_; 
v_a_3089_ = lean_ctor_get(v___x_3088_, 0);
lean_inc(v_a_3089_);
lean_dec_ref_known(v___x_3088_, 1);
v___x_3090_ = lean_unbox(v_a_3089_);
if (v___x_3090_ == 0)
{
uint8_t v___x_3091_; lean_object* v___x_3092_; 
v___x_3091_ = lean_unbox(v_a_3089_);
lean_dec(v_a_3089_);
v___x_3092_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout_spec__3___redArg(v_type_3063_, v_k_3064_, v___x_3091_, v_a_3065_, v_a_3066_, v_a_3067_, v_a_3068_);
return v___x_3092_;
}
else
{
lean_object* v___x_3093_; uint8_t v_transparency_3094_; uint8_t v___x_3095_; uint8_t v___x_3096_; uint8_t v___x_3097_; 
lean_dec(v_a_3089_);
v___x_3093_ = l_Lean_Meta_Context_config(v_a_3065_);
v_transparency_3094_ = lean_ctor_get_uint8(v___x_3093_, 9);
lean_dec_ref(v___x_3093_);
v___x_3095_ = 0;
v___x_3096_ = 0;
v___x_3097_ = l_Lean_Meta_instBEqTransparencyMode_beq(v_transparency_3094_, v___x_3095_);
if (v___x_3097_ == 0)
{
lean_object* v_keyedConfig_3098_; uint8_t v_trackZetaDelta_3099_; lean_object* v_zetaDeltaSet_3100_; lean_object* v_lctx_3101_; lean_object* v_localInstances_3102_; lean_object* v_defEqCtx_x3f_3103_; lean_object* v_synthPendingDepth_3104_; lean_object* v_customCanUnfoldPredicate_x3f_3105_; uint8_t v_univApprox_3106_; uint8_t v_inTypeClassResolution_3107_; uint8_t v_cacheInferType_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; 
v_keyedConfig_3098_ = lean_ctor_get(v_a_3065_, 0);
v_trackZetaDelta_3099_ = lean_ctor_get_uint8(v_a_3065_, sizeof(void*)*7);
v_zetaDeltaSet_3100_ = lean_ctor_get(v_a_3065_, 1);
v_lctx_3101_ = lean_ctor_get(v_a_3065_, 2);
v_localInstances_3102_ = lean_ctor_get(v_a_3065_, 3);
v_defEqCtx_x3f_3103_ = lean_ctor_get(v_a_3065_, 4);
v_synthPendingDepth_3104_ = lean_ctor_get(v_a_3065_, 5);
v_customCanUnfoldPredicate_x3f_3105_ = lean_ctor_get(v_a_3065_, 6);
v_univApprox_3106_ = lean_ctor_get_uint8(v_a_3065_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3107_ = lean_ctor_get_uint8(v_a_3065_, sizeof(void*)*7 + 2);
v_cacheInferType_3108_ = lean_ctor_get_uint8(v_a_3065_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3098_);
v___x_3109_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3095_, v_keyedConfig_3098_);
lean_inc(v_customCanUnfoldPredicate_x3f_3105_);
lean_inc(v_synthPendingDepth_3104_);
lean_inc(v_defEqCtx_x3f_3103_);
lean_inc_ref(v_localInstances_3102_);
lean_inc_ref(v_lctx_3101_);
lean_inc(v_zetaDeltaSet_3100_);
v___x_3110_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3110_, 0, v___x_3109_);
lean_ctor_set(v___x_3110_, 1, v_zetaDeltaSet_3100_);
lean_ctor_set(v___x_3110_, 2, v_lctx_3101_);
lean_ctor_set(v___x_3110_, 3, v_localInstances_3102_);
lean_ctor_set(v___x_3110_, 4, v_defEqCtx_x3f_3103_);
lean_ctor_set(v___x_3110_, 5, v_synthPendingDepth_3104_);
lean_ctor_set(v___x_3110_, 6, v_customCanUnfoldPredicate_x3f_3105_);
lean_ctor_set_uint8(v___x_3110_, sizeof(void*)*7, v_trackZetaDelta_3099_);
lean_ctor_set_uint8(v___x_3110_, sizeof(void*)*7 + 1, v_univApprox_3106_);
lean_ctor_set_uint8(v___x_3110_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3107_);
lean_ctor_set_uint8(v___x_3110_, sizeof(void*)*7 + 3, v_cacheInferType_3108_);
v___x_3111_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg(v_type_3063_, v_k_3064_, v___x_3096_, v___x_3096_, v___x_3110_, v_a_3066_, v_a_3067_, v_a_3068_);
lean_dec_ref_known(v___x_3110_, 7);
v___y_3071_ = v___x_3111_;
goto v___jp_3070_;
}
else
{
lean_object* v___x_3112_; 
v___x_3112_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope_spec__0___redArg(v_type_3063_, v_k_3064_, v___x_3096_, v___x_3096_, v_a_3065_, v_a_3066_, v_a_3067_, v_a_3068_);
v___y_3071_ = v___x_3112_;
goto v___jp_3070_;
}
}
}
else
{
lean_object* v_a_3113_; lean_object* v___x_3115_; uint8_t v_isShared_3116_; uint8_t v_isSharedCheck_3120_; 
lean_dec_ref(v_k_3064_);
lean_dec_ref(v_type_3063_);
v_a_3113_ = lean_ctor_get(v___x_3088_, 0);
v_isSharedCheck_3120_ = !lean_is_exclusive(v___x_3088_);
if (v_isSharedCheck_3120_ == 0)
{
v___x_3115_ = v___x_3088_;
v_isShared_3116_ = v_isSharedCheck_3120_;
goto v_resetjp_3114_;
}
else
{
lean_inc(v_a_3113_);
lean_dec(v___x_3088_);
v___x_3115_ = lean_box(0);
v_isShared_3116_ = v_isSharedCheck_3120_;
goto v_resetjp_3114_;
}
v_resetjp_3114_:
{
lean_object* v___x_3118_; 
if (v_isShared_3116_ == 0)
{
v___x_3118_ = v___x_3115_;
goto v_reusejp_3117_;
}
else
{
lean_object* v_reuseFailAlloc_3119_; 
v_reuseFailAlloc_3119_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3119_, 0, v_a_3113_);
v___x_3118_ = v_reuseFailAlloc_3119_;
goto v_reusejp_3117_;
}
v_reusejp_3117_:
{
return v___x_3118_;
}
}
}
v___jp_3070_:
{
if (lean_obj_tag(v___y_3071_) == 0)
{
lean_object* v_a_3072_; lean_object* v___x_3074_; uint8_t v_isShared_3075_; uint8_t v_isSharedCheck_3079_; 
v_a_3072_ = lean_ctor_get(v___y_3071_, 0);
v_isSharedCheck_3079_ = !lean_is_exclusive(v___y_3071_);
if (v_isSharedCheck_3079_ == 0)
{
v___x_3074_ = v___y_3071_;
v_isShared_3075_ = v_isSharedCheck_3079_;
goto v_resetjp_3073_;
}
else
{
lean_inc(v_a_3072_);
lean_dec(v___y_3071_);
v___x_3074_ = lean_box(0);
v_isShared_3075_ = v_isSharedCheck_3079_;
goto v_resetjp_3073_;
}
v_resetjp_3073_:
{
lean_object* v___x_3077_; 
if (v_isShared_3075_ == 0)
{
v___x_3077_ = v___x_3074_;
goto v_reusejp_3076_;
}
else
{
lean_object* v_reuseFailAlloc_3078_; 
v_reuseFailAlloc_3078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3078_, 0, v_a_3072_);
v___x_3077_ = v_reuseFailAlloc_3078_;
goto v_reusejp_3076_;
}
v_reusejp_3076_:
{
return v___x_3077_;
}
}
}
else
{
lean_object* v_a_3080_; lean_object* v___x_3082_; uint8_t v_isShared_3083_; uint8_t v_isSharedCheck_3087_; 
v_a_3080_ = lean_ctor_get(v___y_3071_, 0);
v_isSharedCheck_3087_ = !lean_is_exclusive(v___y_3071_);
if (v_isSharedCheck_3087_ == 0)
{
v___x_3082_ = v___y_3071_;
v_isShared_3083_ = v_isSharedCheck_3087_;
goto v_resetjp_3081_;
}
else
{
lean_inc(v_a_3080_);
lean_dec(v___y_3071_);
v___x_3082_ = lean_box(0);
v_isShared_3083_ = v_isSharedCheck_3087_;
goto v_resetjp_3081_;
}
v_resetjp_3081_:
{
lean_object* v___x_3085_; 
if (v_isShared_3083_ == 0)
{
v___x_3085_ = v___x_3082_;
goto v_reusejp_3084_;
}
else
{
lean_object* v_reuseFailAlloc_3086_; 
v_reuseFailAlloc_3086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3086_, 0, v_a_3080_);
v___x_3085_ = v_reuseFailAlloc_3086_;
goto v_reusejp_3084_;
}
v_reusejp_3084_:
{
return v___x_3085_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___redArg___boxed(lean_object* v_type_3121_, lean_object* v_k_3122_, lean_object* v_a_3123_, lean_object* v_a_3124_, lean_object* v_a_3125_, lean_object* v_a_3126_, lean_object* v_a_3127_){
_start:
{
lean_object* v_res_3128_; 
v_res_3128_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___redArg(v_type_3121_, v_k_3122_, v_a_3123_, v_a_3124_, v_a_3125_, v_a_3126_);
lean_dec(v_a_3126_);
lean_dec_ref(v_a_3125_);
lean_dec(v_a_3124_);
lean_dec_ref(v_a_3123_);
return v_res_3128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope(lean_object* v_00_u03b1_3129_, lean_object* v_type_3130_, lean_object* v_k_3131_, lean_object* v_a_3132_, lean_object* v_a_3133_, lean_object* v_a_3134_, lean_object* v_a_3135_){
_start:
{
lean_object* v___x_3137_; 
v___x_3137_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___redArg(v_type_3130_, v_k_3131_, v_a_3132_, v_a_3133_, v_a_3134_, v_a_3135_);
return v___x_3137_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___boxed(lean_object* v_00_u03b1_3138_, lean_object* v_type_3139_, lean_object* v_k_3140_, lean_object* v_a_3141_, lean_object* v_a_3142_, lean_object* v_a_3143_, lean_object* v_a_3144_, lean_object* v_a_3145_){
_start:
{
lean_object* v_res_3146_; 
v_res_3146_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope(v_00_u03b1_3138_, v_type_3139_, v_k_3140_, v_a_3141_, v_a_3142_, v_a_3143_, v_a_3144_);
lean_dec(v_a_3144_);
lean_dec_ref(v_a_3143_);
lean_dec(v_a_3142_);
lean_dec_ref(v_a_3141_);
return v_res_3146_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_(lean_object* v_x_3147_, lean_object* v___y_3148_, lean_object* v___y_3149_){
_start:
{
lean_object* v___x_3151_; lean_object* v___x_3152_; 
v___x_3151_ = lean_box(0);
v___x_3152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3152_, 0, v___x_3151_);
return v___x_3152_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2____boxed(lean_object* v_x_3153_, lean_object* v___y_3154_, lean_object* v___y_3155_, lean_object* v___y_3156_){
_start:
{
lean_object* v_res_3157_; 
v_res_3157_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_(v_x_3153_, v___y_3154_, v___y_3155_);
lean_dec(v___y_3155_);
lean_dec_ref(v___y_3154_);
lean_dec(v_x_3153_);
return v_res_3157_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; uint8_t v___x_3175_; lean_object* v___x_3176_; uint8_t v___x_3177_; lean_object* v___x_3178_; 
v___f_3171_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_));
v___x_3172_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_));
v___x_3173_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_));
v___x_3174_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_));
v___x_3175_ = 0;
v___x_3176_ = lean_box(2);
v___x_3177_ = 0;
v___x_3178_ = l_Lean_registerTagAttribute(v___x_3172_, v___x_3173_, v___f_3171_, v___x_3174_, v___x_3175_, v___x_3176_, v___x_3177_);
return v___x_3178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2____boxed(lean_object* v_a_3179_){
_start:
{
lean_object* v_res_3180_; 
v_res_3180_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_();
return v_res_3180_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___redArg(lean_object* v_upperBound_3181_, lean_object* v_xs_3182_, lean_object* v_a_3183_, lean_object* v_b_3184_, lean_object* v___y_3185_, lean_object* v___y_3186_, lean_object* v___y_3187_, lean_object* v___y_3188_){
_start:
{
lean_object* v_a_3191_; uint8_t v___x_3195_; 
v___x_3195_ = lean_nat_dec_lt(v_a_3183_, v_upperBound_3181_);
if (v___x_3195_ == 0)
{
lean_object* v___x_3196_; 
lean_dec(v_a_3183_);
v___x_3196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3196_, 0, v_b_3184_);
return v___x_3196_;
}
else
{
lean_object* v___x_3197_; lean_object* v___x_3198_; 
v___x_3197_ = lean_array_fget_borrowed(v_xs_3182_, v_a_3183_);
lean_inc(v___x_3197_);
v___x_3198_ = l_Lean_Meta_isTypeFormer(v___x_3197_, v___y_3185_, v___y_3186_, v___y_3187_, v___y_3188_);
if (lean_obj_tag(v___x_3198_) == 0)
{
lean_object* v_a_3199_; uint8_t v___x_3200_; 
v_a_3199_ = lean_ctor_get(v___x_3198_, 0);
lean_inc(v_a_3199_);
lean_dec_ref_known(v___x_3198_, 1);
v___x_3200_ = lean_unbox(v_a_3199_);
lean_dec(v_a_3199_);
if (v___x_3200_ == 0)
{
v_a_3191_ = v_b_3184_;
goto v___jp_3190_;
}
else
{
lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; 
v___x_3201_ = l_Lean_Expr_fvarId_x21(v___x_3197_);
lean_inc(v_a_3183_);
v___x_3202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3202_, 0, v___x_3201_);
lean_ctor_set(v___x_3202_, 1, v_a_3183_);
v___x_3203_ = lean_array_push(v_b_3184_, v___x_3202_);
v_a_3191_ = v___x_3203_;
goto v___jp_3190_;
}
}
else
{
lean_object* v_a_3204_; lean_object* v___x_3206_; uint8_t v_isShared_3207_; uint8_t v_isSharedCheck_3211_; 
lean_dec_ref(v_b_3184_);
lean_dec(v_a_3183_);
v_a_3204_ = lean_ctor_get(v___x_3198_, 0);
v_isSharedCheck_3211_ = !lean_is_exclusive(v___x_3198_);
if (v_isSharedCheck_3211_ == 0)
{
v___x_3206_ = v___x_3198_;
v_isShared_3207_ = v_isSharedCheck_3211_;
goto v_resetjp_3205_;
}
else
{
lean_inc(v_a_3204_);
lean_dec(v___x_3198_);
v___x_3206_ = lean_box(0);
v_isShared_3207_ = v_isSharedCheck_3211_;
goto v_resetjp_3205_;
}
v_resetjp_3205_:
{
lean_object* v___x_3209_; 
if (v_isShared_3207_ == 0)
{
v___x_3209_ = v___x_3206_;
goto v_reusejp_3208_;
}
else
{
lean_object* v_reuseFailAlloc_3210_; 
v_reuseFailAlloc_3210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3210_, 0, v_a_3204_);
v___x_3209_ = v_reuseFailAlloc_3210_;
goto v_reusejp_3208_;
}
v_reusejp_3208_:
{
return v___x_3209_;
}
}
}
}
v___jp_3190_:
{
lean_object* v___x_3192_; lean_object* v___x_3193_; 
v___x_3192_ = lean_unsigned_to_nat(1u);
v___x_3193_ = lean_nat_add(v_a_3183_, v___x_3192_);
lean_dec(v_a_3183_);
v_a_3183_ = v___x_3193_;
v_b_3184_ = v_a_3191_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___redArg___boxed(lean_object* v_upperBound_3212_, lean_object* v_xs_3213_, lean_object* v_a_3214_, lean_object* v_b_3215_, lean_object* v___y_3216_, lean_object* v___y_3217_, lean_object* v___y_3218_, lean_object* v___y_3219_, lean_object* v___y_3220_){
_start:
{
lean_object* v_res_3221_; 
v_res_3221_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___redArg(v_upperBound_3212_, v_xs_3213_, v_a_3214_, v_b_3215_, v___y_3216_, v___y_3217_, v___y_3218_, v___y_3219_);
lean_dec(v___y_3219_);
lean_dec_ref(v___y_3218_);
lean_dec(v___y_3217_);
lean_dec_ref(v___y_3216_);
lean_dec_ref(v_xs_3213_);
lean_dec(v_upperBound_3212_);
return v_res_3221_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__0(lean_object* v_a_3222_, uint8_t v___x_3223_, lean_object* v_as_3224_, size_t v_sz_3225_, size_t v_i_3226_, lean_object* v_b_3227_, lean_object* v___y_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_, lean_object* v___y_3231_){
_start:
{
uint8_t v___x_3233_; 
v___x_3233_ = lean_usize_dec_lt(v_i_3226_, v_sz_3225_);
if (v___x_3233_ == 0)
{
lean_object* v___x_3234_; 
lean_dec_ref(v_a_3222_);
v___x_3234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3234_, 0, v_b_3227_);
return v___x_3234_;
}
else
{
lean_object* v_snd_3235_; lean_object* v_fst_3236_; lean_object* v___x_3238_; uint8_t v_isShared_3239_; uint8_t v_isSharedCheck_3300_; 
v_snd_3235_ = lean_ctor_get(v_b_3227_, 1);
v_fst_3236_ = lean_ctor_get(v_b_3227_, 0);
v_isSharedCheck_3300_ = !lean_is_exclusive(v_b_3227_);
if (v_isSharedCheck_3300_ == 0)
{
v___x_3238_ = v_b_3227_;
v_isShared_3239_ = v_isSharedCheck_3300_;
goto v_resetjp_3237_;
}
else
{
lean_inc(v_snd_3235_);
lean_inc(v_fst_3236_);
lean_dec(v_b_3227_);
v___x_3238_ = lean_box(0);
v_isShared_3239_ = v_isSharedCheck_3300_;
goto v_resetjp_3237_;
}
v_resetjp_3237_:
{
lean_object* v_fst_3240_; lean_object* v_snd_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3299_; 
v_fst_3240_ = lean_ctor_get(v_snd_3235_, 0);
v_snd_3241_ = lean_ctor_get(v_snd_3235_, 1);
v_isSharedCheck_3299_ = !lean_is_exclusive(v_snd_3235_);
if (v_isSharedCheck_3299_ == 0)
{
v___x_3243_ = v_snd_3235_;
v_isShared_3244_ = v_isSharedCheck_3299_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_snd_3241_);
lean_inc(v_fst_3240_);
lean_dec(v_snd_3235_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3299_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v___x_3245_; lean_object* v_a_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; 
v___x_3245_ = lean_box(0);
v_a_3246_ = lean_array_uget_borrowed(v_as_3224_, v_i_3226_);
v___x_3247_ = l_Lean_Expr_fvarId_x21(v_a_3246_);
v___x_3248_ = l_Lean_FVarId_getDecl___redArg(v___x_3247_, v___y_3228_, v___y_3230_, v___y_3231_);
if (lean_obj_tag(v___x_3248_) == 0)
{
lean_object* v_a_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___y_3253_; lean_object* v_____do__lift_3254_; lean_object* v___y_3266_; lean_object* v___y_3267_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___y_3283_; 
v_a_3249_ = lean_ctor_get(v___x_3248_, 0);
lean_inc(v_a_3249_);
lean_dec_ref_known(v___x_3248_, 1);
v___x_3250_ = l_Lean_LocalDecl_userName(v_a_3249_);
v___x_3251_ = lean_array_push(v_fst_3240_, v___x_3250_);
v___x_3279_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__5));
v___x_3280_ = l_Lean_LocalDecl_type(v_a_3249_);
lean_dec(v_a_3249_);
v___x_3281_ = l_Lean_annotation_x3f(v___x_3279_, v___x_3280_);
if (lean_obj_tag(v___x_3281_) == 0)
{
uint8_t v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; 
v___x_3285_ = 0;
v___x_3286_ = lean_box(v___x_3285_);
v___x_3287_ = lean_array_push(v_snd_3241_, v___x_3286_);
v___y_3283_ = v___x_3287_;
goto v___jp_3282_;
}
else
{
lean_object* v___x_3288_; lean_object* v___x_3289_; 
v___x_3288_ = lean_box(v___x_3233_);
v___x_3289_ = lean_array_push(v_snd_3241_, v___x_3288_);
if (v___x_3223_ == 0)
{
lean_object* v___x_3290_; 
lean_dec_ref_known(v___x_3281_, 1);
lean_dec_ref(v___x_3280_);
v___x_3290_ = lean_box(0);
v___y_3253_ = v___x_3289_;
v_____do__lift_3254_ = v___x_3290_;
goto v___jp_3252_;
}
else
{
v___y_3283_ = v___x_3289_;
goto v___jp_3282_;
}
}
v___jp_3252_:
{
lean_object* v___x_3255_; lean_object* v___x_3257_; 
v___x_3255_ = lean_array_push(v_fst_3236_, v_____do__lift_3254_);
if (v_isShared_3244_ == 0)
{
lean_ctor_set(v___x_3243_, 1, v___y_3253_);
lean_ctor_set(v___x_3243_, 0, v___x_3251_);
v___x_3257_ = v___x_3243_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v___x_3251_);
lean_ctor_set(v_reuseFailAlloc_3264_, 1, v___y_3253_);
v___x_3257_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
lean_object* v___x_3259_; 
if (v_isShared_3239_ == 0)
{
lean_ctor_set(v___x_3238_, 1, v___x_3257_);
lean_ctor_set(v___x_3238_, 0, v___x_3255_);
v___x_3259_ = v___x_3238_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v___x_3255_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v___x_3257_);
v___x_3259_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
size_t v___x_3260_; size_t v___x_3261_; 
v___x_3260_ = ((size_t)1ULL);
v___x_3261_ = lean_usize_add(v_i_3226_, v___x_3260_);
v_i_3226_ = v___x_3261_;
v_b_3227_ = v___x_3259_;
goto _start;
}
}
}
v___jp_3265_:
{
uint8_t v___x_3268_; lean_object* v___x_3269_; 
v___x_3268_ = 0;
lean_inc_ref(v_a_3222_);
v___x_3269_ = l_Lean_Compiler_LCNF_Uniqueness_readType(v_a_3222_, v___y_3267_, v___x_3268_, v___x_3245_, v___y_3228_, v___y_3229_, v___y_3230_, v___y_3231_);
if (lean_obj_tag(v___x_3269_) == 0)
{
lean_object* v_a_3270_; 
v_a_3270_ = lean_ctor_get(v___x_3269_, 0);
lean_inc(v_a_3270_);
lean_dec_ref_known(v___x_3269_, 1);
v___y_3253_ = v___y_3266_;
v_____do__lift_3254_ = v_a_3270_;
goto v___jp_3252_;
}
else
{
lean_object* v_a_3271_; lean_object* v___x_3273_; uint8_t v_isShared_3274_; uint8_t v_isSharedCheck_3278_; 
lean_dec_ref(v___y_3266_);
lean_dec_ref(v___x_3251_);
lean_del_object(v___x_3243_);
lean_del_object(v___x_3238_);
lean_dec(v_fst_3236_);
lean_dec_ref(v_a_3222_);
v_a_3271_ = lean_ctor_get(v___x_3269_, 0);
v_isSharedCheck_3278_ = !lean_is_exclusive(v___x_3269_);
if (v_isSharedCheck_3278_ == 0)
{
v___x_3273_ = v___x_3269_;
v_isShared_3274_ = v_isSharedCheck_3278_;
goto v_resetjp_3272_;
}
else
{
lean_inc(v_a_3271_);
lean_dec(v___x_3269_);
v___x_3273_ = lean_box(0);
v_isShared_3274_ = v_isSharedCheck_3278_;
goto v_resetjp_3272_;
}
v_resetjp_3272_:
{
lean_object* v___x_3276_; 
if (v_isShared_3274_ == 0)
{
v___x_3276_ = v___x_3273_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v_a_3271_);
v___x_3276_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
return v___x_3276_;
}
}
}
}
v___jp_3282_:
{
if (lean_obj_tag(v___x_3281_) == 0)
{
v___y_3266_ = v___y_3283_;
v___y_3267_ = v___x_3280_;
goto v___jp_3265_;
}
else
{
lean_object* v_val_3284_; 
lean_dec_ref(v___x_3280_);
v_val_3284_ = lean_ctor_get(v___x_3281_, 0);
lean_inc(v_val_3284_);
lean_dec_ref_known(v___x_3281_, 1);
v___y_3266_ = v___y_3283_;
v___y_3267_ = v_val_3284_;
goto v___jp_3265_;
}
}
}
else
{
lean_object* v_a_3291_; lean_object* v___x_3293_; uint8_t v_isShared_3294_; uint8_t v_isSharedCheck_3298_; 
lean_del_object(v___x_3243_);
lean_dec(v_snd_3241_);
lean_dec(v_fst_3240_);
lean_del_object(v___x_3238_);
lean_dec(v_fst_3236_);
lean_dec_ref(v_a_3222_);
v_a_3291_ = lean_ctor_get(v___x_3248_, 0);
v_isSharedCheck_3298_ = !lean_is_exclusive(v___x_3248_);
if (v_isSharedCheck_3298_ == 0)
{
v___x_3293_ = v___x_3248_;
v_isShared_3294_ = v_isSharedCheck_3298_;
goto v_resetjp_3292_;
}
else
{
lean_inc(v_a_3291_);
lean_dec(v___x_3248_);
v___x_3293_ = lean_box(0);
v_isShared_3294_ = v_isSharedCheck_3298_;
goto v_resetjp_3292_;
}
v_resetjp_3292_:
{
lean_object* v___x_3296_; 
if (v_isShared_3294_ == 0)
{
v___x_3296_ = v___x_3293_;
goto v_reusejp_3295_;
}
else
{
lean_object* v_reuseFailAlloc_3297_; 
v_reuseFailAlloc_3297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3297_, 0, v_a_3291_);
v___x_3296_ = v_reuseFailAlloc_3297_;
goto v_reusejp_3295_;
}
v_reusejp_3295_:
{
return v___x_3296_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__0___boxed(lean_object* v_a_3301_, lean_object* v___x_3302_, lean_object* v_as_3303_, lean_object* v_sz_3304_, lean_object* v_i_3305_, lean_object* v_b_3306_, lean_object* v___y_3307_, lean_object* v___y_3308_, lean_object* v___y_3309_, lean_object* v___y_3310_, lean_object* v___y_3311_){
_start:
{
uint8_t v___x_4266__boxed_3312_; size_t v_sz_boxed_3313_; size_t v_i_boxed_3314_; lean_object* v_res_3315_; 
v___x_4266__boxed_3312_ = lean_unbox(v___x_3302_);
v_sz_boxed_3313_ = lean_unbox_usize(v_sz_3304_);
lean_dec(v_sz_3304_);
v_i_boxed_3314_ = lean_unbox_usize(v_i_3305_);
lean_dec(v_i_3305_);
v_res_3315_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__0(v_a_3301_, v___x_4266__boxed_3312_, v_as_3303_, v_sz_boxed_3313_, v_i_boxed_3314_, v_b_3306_, v___y_3307_, v___y_3308_, v___y_3309_, v___y_3310_);
lean_dec(v___y_3310_);
lean_dec_ref(v___y_3309_);
lean_dec(v___y_3308_);
lean_dec_ref(v___y_3307_);
lean_dec_ref(v_as_3303_);
return v_res_3315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0(uint8_t v___x_3321_, lean_object* v_xs_3322_, lean_object* v_body_3323_, lean_object* v___y_3324_, lean_object* v___y_3325_, lean_object* v___y_3326_, lean_object* v___y_3327_){
_start:
{
lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___x_3331_; lean_object* v___x_3332_; 
v___x_3329_ = lean_array_get_size(v_xs_3322_);
v___x_3330_ = lean_unsigned_to_nat(0u);
v___x_3331_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeLayout___closed__0));
v___x_3332_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___redArg(v___x_3329_, v_xs_3322_, v___x_3330_, v___x_3331_, v___y_3324_, v___y_3325_, v___y_3326_, v___y_3327_);
if (lean_obj_tag(v___x_3332_) == 0)
{
lean_object* v_a_3333_; lean_object* v___x_3334_; lean_object* v___x_3335_; size_t v_sz_3336_; size_t v___x_3337_; lean_object* v___x_3338_; 
v_a_3333_ = lean_ctor_get(v___x_3332_, 0);
lean_inc_n(v_a_3333_, 2);
lean_dec_ref_known(v___x_3332_, 1);
v___x_3334_ = lean_box(0);
v___x_3335_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___closed__1));
v_sz_3336_ = lean_array_size(v_xs_3322_);
v___x_3337_ = ((size_t)0ULL);
v___x_3338_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__0(v_a_3333_, v___x_3321_, v_xs_3322_, v_sz_3336_, v___x_3337_, v___x_3335_, v___y_3324_, v___y_3325_, v___y_3326_, v___y_3327_);
if (lean_obj_tag(v___x_3338_) == 0)
{
lean_object* v_a_3339_; lean_object* v_snd_3340_; lean_object* v_fst_3341_; lean_object* v_fst_3342_; lean_object* v_snd_3343_; uint8_t v___x_3344_; lean_object* v___x_3345_; 
v_a_3339_ = lean_ctor_get(v___x_3338_, 0);
lean_inc(v_a_3339_);
lean_dec_ref_known(v___x_3338_, 1);
v_snd_3340_ = lean_ctor_get(v_a_3339_, 1);
lean_inc(v_snd_3340_);
v_fst_3341_ = lean_ctor_get(v_a_3339_, 0);
lean_inc(v_fst_3341_);
lean_dec(v_a_3339_);
v_fst_3342_ = lean_ctor_get(v_snd_3340_, 0);
lean_inc(v_fst_3342_);
v_snd_3343_ = lean_ctor_get(v_snd_3340_, 1);
lean_inc(v_snd_3343_);
lean_dec(v_snd_3340_);
v___x_3344_ = 0;
v___x_3345_ = l_Lean_Compiler_LCNF_Uniqueness_readType(v_a_3333_, v_body_3323_, v___x_3344_, v___x_3334_, v___y_3324_, v___y_3325_, v___y_3326_, v___y_3327_);
if (lean_obj_tag(v___x_3345_) == 0)
{
lean_object* v_a_3346_; lean_object* v___x_3348_; uint8_t v_isShared_3349_; uint8_t v_isSharedCheck_3355_; 
v_a_3346_ = lean_ctor_get(v___x_3345_, 0);
v_isSharedCheck_3355_ = !lean_is_exclusive(v___x_3345_);
if (v_isSharedCheck_3355_ == 0)
{
v___x_3348_ = v___x_3345_;
v_isShared_3349_ = v_isSharedCheck_3355_;
goto v_resetjp_3347_;
}
else
{
lean_inc(v_a_3346_);
lean_dec(v___x_3345_);
v___x_3348_ = lean_box(0);
v_isShared_3349_ = v_isSharedCheck_3355_;
goto v_resetjp_3347_;
}
v_resetjp_3347_:
{
lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3353_; 
v___x_3350_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3350_, 0, v_fst_3341_);
lean_ctor_set(v___x_3350_, 1, v_fst_3342_);
lean_ctor_set(v___x_3350_, 2, v_snd_3343_);
lean_ctor_set(v___x_3350_, 3, v_a_3346_);
lean_ctor_set_uint8(v___x_3350_, sizeof(void*)*4, v___x_3321_);
v___x_3351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3351_, 0, v___x_3350_);
if (v_isShared_3349_ == 0)
{
lean_ctor_set(v___x_3348_, 0, v___x_3351_);
v___x_3353_ = v___x_3348_;
goto v_reusejp_3352_;
}
else
{
lean_object* v_reuseFailAlloc_3354_; 
v_reuseFailAlloc_3354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3354_, 0, v___x_3351_);
v___x_3353_ = v_reuseFailAlloc_3354_;
goto v_reusejp_3352_;
}
v_reusejp_3352_:
{
return v___x_3353_;
}
}
}
else
{
lean_object* v_a_3356_; lean_object* v___x_3358_; uint8_t v_isShared_3359_; uint8_t v_isSharedCheck_3363_; 
lean_dec(v_snd_3343_);
lean_dec(v_fst_3342_);
lean_dec(v_fst_3341_);
v_a_3356_ = lean_ctor_get(v___x_3345_, 0);
v_isSharedCheck_3363_ = !lean_is_exclusive(v___x_3345_);
if (v_isSharedCheck_3363_ == 0)
{
v___x_3358_ = v___x_3345_;
v_isShared_3359_ = v_isSharedCheck_3363_;
goto v_resetjp_3357_;
}
else
{
lean_inc(v_a_3356_);
lean_dec(v___x_3345_);
v___x_3358_ = lean_box(0);
v_isShared_3359_ = v_isSharedCheck_3363_;
goto v_resetjp_3357_;
}
v_resetjp_3357_:
{
lean_object* v___x_3361_; 
if (v_isShared_3359_ == 0)
{
v___x_3361_ = v___x_3358_;
goto v_reusejp_3360_;
}
else
{
lean_object* v_reuseFailAlloc_3362_; 
v_reuseFailAlloc_3362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3362_, 0, v_a_3356_);
v___x_3361_ = v_reuseFailAlloc_3362_;
goto v_reusejp_3360_;
}
v_reusejp_3360_:
{
return v___x_3361_;
}
}
}
}
else
{
lean_object* v_a_3364_; lean_object* v___x_3366_; uint8_t v_isShared_3367_; uint8_t v_isSharedCheck_3371_; 
lean_dec(v_a_3333_);
lean_dec_ref(v_body_3323_);
v_a_3364_ = lean_ctor_get(v___x_3338_, 0);
v_isSharedCheck_3371_ = !lean_is_exclusive(v___x_3338_);
if (v_isSharedCheck_3371_ == 0)
{
v___x_3366_ = v___x_3338_;
v_isShared_3367_ = v_isSharedCheck_3371_;
goto v_resetjp_3365_;
}
else
{
lean_inc(v_a_3364_);
lean_dec(v___x_3338_);
v___x_3366_ = lean_box(0);
v_isShared_3367_ = v_isSharedCheck_3371_;
goto v_resetjp_3365_;
}
v_resetjp_3365_:
{
lean_object* v___x_3369_; 
if (v_isShared_3367_ == 0)
{
v___x_3369_ = v___x_3366_;
goto v_reusejp_3368_;
}
else
{
lean_object* v_reuseFailAlloc_3370_; 
v_reuseFailAlloc_3370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3370_, 0, v_a_3364_);
v___x_3369_ = v_reuseFailAlloc_3370_;
goto v_reusejp_3368_;
}
v_reusejp_3368_:
{
return v___x_3369_;
}
}
}
}
else
{
lean_object* v_a_3372_; lean_object* v___x_3374_; uint8_t v_isShared_3375_; uint8_t v_isSharedCheck_3379_; 
lean_dec_ref(v_body_3323_);
v_a_3372_ = lean_ctor_get(v___x_3332_, 0);
v_isSharedCheck_3379_ = !lean_is_exclusive(v___x_3332_);
if (v_isSharedCheck_3379_ == 0)
{
v___x_3374_ = v___x_3332_;
v_isShared_3375_ = v_isSharedCheck_3379_;
goto v_resetjp_3373_;
}
else
{
lean_inc(v_a_3372_);
lean_dec(v___x_3332_);
v___x_3374_ = lean_box(0);
v_isShared_3375_ = v_isSharedCheck_3379_;
goto v_resetjp_3373_;
}
v_resetjp_3373_:
{
lean_object* v___x_3377_; 
if (v_isShared_3375_ == 0)
{
v___x_3377_ = v___x_3374_;
goto v_reusejp_3376_;
}
else
{
lean_object* v_reuseFailAlloc_3378_; 
v_reuseFailAlloc_3378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3378_, 0, v_a_3372_);
v___x_3377_ = v_reuseFailAlloc_3378_;
goto v_reusejp_3376_;
}
v_reusejp_3376_:
{
return v___x_3377_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___boxed(lean_object* v___x_3380_, lean_object* v_xs_3381_, lean_object* v_body_3382_, lean_object* v___y_3383_, lean_object* v___y_3384_, lean_object* v___y_3385_, lean_object* v___y_3386_, lean_object* v___y_3387_){
_start:
{
uint8_t v___x_4428__boxed_3388_; lean_object* v_res_3389_; 
v___x_4428__boxed_3388_ = lean_unbox(v___x_3380_);
v_res_3389_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0(v___x_4428__boxed_3388_, v_xs_3381_, v_body_3382_, v___y_3383_, v___y_3384_, v___y_3385_, v___y_3386_);
lean_dec(v___y_3386_);
lean_dec_ref(v___y_3385_);
lean_dec(v___y_3384_);
lean_dec_ref(v___y_3383_);
lean_dec_ref(v_xs_3381_);
return v_res_3389_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract(lean_object* v_declName_3390_, lean_object* v_a_3391_, lean_object* v_a_3392_, lean_object* v_a_3393_, lean_object* v_a_3394_){
_start:
{
lean_object* v___x_3396_; lean_object* v_env_3397_; uint8_t v___x_3398_; lean_object* v___x_3399_; 
v___x_3396_ = lean_st_ref_get(v_a_3394_);
v_env_3397_ = lean_ctor_get(v___x_3396_, 0);
lean_inc_ref(v_env_3397_);
lean_dec(v___x_3396_);
v___x_3398_ = 0;
lean_inc(v_declName_3390_);
v___x_3399_ = l_Lean_Environment_find_x3f(v_env_3397_, v_declName_3390_, v___x_3398_);
if (lean_obj_tag(v___x_3399_) == 1)
{
lean_object* v_val_3400_; lean_object* v___x_3401_; lean_object* v_env_3402_; lean_object* v___x_3403_; uint8_t v___x_3404_; lean_object* v___x_3405_; lean_object* v___f_3406_; lean_object* v___x_3407_; lean_object* v_env_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; 
v_val_3400_ = lean_ctor_get(v___x_3399_, 0);
lean_inc(v_val_3400_);
lean_dec_ref_known(v___x_3399_, 1);
v___x_3401_ = lean_st_ref_get(v_a_3394_);
v_env_3402_ = lean_ctor_get(v___x_3401_, 0);
lean_inc_ref(v_env_3402_);
lean_dec(v___x_3401_);
v___x_3403_ = l_Lean_Compiler_LCNF_Uniqueness_uniquePrimAttr;
v___x_3404_ = l_Lean_TagAttribute_hasTag(v___x_3403_, v_env_3402_, v_declName_3390_);
v___x_3405_ = lean_box(v___x_3404_);
v___f_3406_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___lam__0___boxed), 8, 1);
lean_closure_set(v___f_3406_, 0, v___x_3405_);
v___x_3407_ = lean_st_ref_get(v_a_3394_);
v_env_3408_ = lean_ctor_get(v___x_3407_, 0);
lean_inc_ref(v_env_3408_);
lean_dec(v___x_3407_);
v___x_3409_ = l_Lean_markedType(v_env_3408_, v_val_3400_);
lean_dec(v_val_3400_);
v___x_3410_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_contractTelescope___redArg(v___x_3409_, v___f_3406_, v_a_3391_, v_a_3392_, v_a_3393_, v_a_3394_);
return v___x_3410_;
}
else
{
lean_object* v___x_3411_; lean_object* v___x_3412_; 
lean_dec(v___x_3399_);
lean_dec(v_declName_3390_);
v___x_3411_ = lean_box(0);
v___x_3412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3412_, 0, v___x_3411_);
return v___x_3412_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___boxed(lean_object* v_declName_3413_, lean_object* v_a_3414_, lean_object* v_a_3415_, lean_object* v_a_3416_, lean_object* v_a_3417_, lean_object* v_a_3418_){
_start:
{
lean_object* v_res_3419_; 
v_res_3419_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract(v_declName_3413_, v_a_3414_, v_a_3415_, v_a_3416_, v_a_3417_);
lean_dec(v_a_3417_);
lean_dec_ref(v_a_3416_);
lean_dec(v_a_3415_);
lean_dec_ref(v_a_3414_);
return v_res_3419_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1(lean_object* v_upperBound_3420_, lean_object* v_xs_3421_, lean_object* v_inst_3422_, lean_object* v_R_3423_, lean_object* v_a_3424_, lean_object* v_b_3425_, lean_object* v_c_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_){
_start:
{
lean_object* v___x_3432_; 
v___x_3432_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___redArg(v_upperBound_3420_, v_xs_3421_, v_a_3424_, v_b_3425_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_);
return v___x_3432_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1___boxed(lean_object* v_upperBound_3433_, lean_object* v_xs_3434_, lean_object* v_inst_3435_, lean_object* v_R_3436_, lean_object* v_a_3437_, lean_object* v_b_3438_, lean_object* v_c_3439_, lean_object* v___y_3440_, lean_object* v___y_3441_, lean_object* v___y_3442_, lean_object* v___y_3443_, lean_object* v___y_3444_){
_start:
{
lean_object* v_res_3445_; 
v_res_3445_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract_spec__1(v_upperBound_3433_, v_xs_3434_, v_inst_3435_, v_R_3436_, v_a_3437_, v_b_3438_, v_c_3439_, v___y_3440_, v___y_3441_, v___y_3442_, v___y_3443_);
lean_dec(v___y_3443_);
lean_dec_ref(v___y_3442_);
lean_dec(v___y_3441_);
lean_dec_ref(v___y_3440_);
lean_dec_ref(v_xs_3434_);
lean_dec(v_upperBound_3433_);
return v_res_3445_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr(uint8_t v_m_3452_){
_start:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; 
v___x_3453_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___closed__1));
v___x_3454_ = lean_alloc_ctor(2, 1, 1);
lean_ctor_set(v___x_3454_, 0, v___x_3453_);
lean_ctor_set_uint8(v___x_3454_, sizeof(void*)*1, v_m_3452_);
return v___x_3454_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr___boxed(lean_object* v_m_3455_){
_start:
{
uint8_t v_m_boxed_3456_; lean_object* v_res_3457_; 
v_m_boxed_3456_ = lean_unbox(v_m_3455_);
v_res_3457_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr(v_m_boxed_3456_);
return v_res_3457_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__1(size_t v_sz_3458_, size_t v_i_3459_, lean_object* v_bs_3460_){
_start:
{
uint8_t v___x_3461_; 
v___x_3461_ = lean_usize_dec_lt(v_i_3459_, v_sz_3458_);
if (v___x_3461_ == 0)
{
return v_bs_3460_;
}
else
{
lean_object* v___x_3462_; lean_object* v_bs_x27_3463_; lean_object* v___x_3464_; size_t v___x_3465_; size_t v___x_3466_; lean_object* v___x_3467_; 
v___x_3462_ = lean_unsigned_to_nat(0u);
v_bs_x27_3463_ = lean_array_uset(v_bs_3460_, v_i_3459_, v___x_3462_);
v___x_3464_ = lean_box(0);
v___x_3465_ = ((size_t)1ULL);
v___x_3466_ = lean_usize_add(v_i_3459_, v___x_3465_);
v___x_3467_ = lean_array_uset(v_bs_x27_3463_, v_i_3459_, v___x_3464_);
v_i_3459_ = v___x_3466_;
v_bs_3460_ = v___x_3467_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__1___boxed(lean_object* v_sz_3469_, lean_object* v_i_3470_, lean_object* v_bs_3471_){
_start:
{
size_t v_sz_boxed_3472_; size_t v_i_boxed_3473_; lean_object* v_res_3474_; 
v_sz_boxed_3472_ = lean_unbox_usize(v_sz_3469_);
lean_dec(v_sz_3469_);
v_i_boxed_3473_ = lean_unbox_usize(v_i_3470_);
lean_dec(v_i_3470_);
v_res_3474_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__1(v_sz_boxed_3472_, v_i_boxed_3473_, v_bs_3471_);
return v_res_3474_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0_spec__0(lean_object* v_a_3475_, lean_object* v_as_3476_, size_t v_i_3477_, size_t v_stop_3478_){
_start:
{
uint8_t v___x_3479_; 
v___x_3479_ = lean_usize_dec_eq(v_i_3477_, v_stop_3478_);
if (v___x_3479_ == 0)
{
lean_object* v___x_3480_; uint8_t v___x_3481_; 
v___x_3480_ = lean_array_uget_borrowed(v_as_3476_, v_i_3477_);
v___x_3481_ = lean_nat_dec_eq(v_a_3475_, v___x_3480_);
if (v___x_3481_ == 0)
{
size_t v___x_3482_; size_t v___x_3483_; 
v___x_3482_ = ((size_t)1ULL);
v___x_3483_ = lean_usize_add(v_i_3477_, v___x_3482_);
v_i_3477_ = v___x_3483_;
goto _start;
}
else
{
return v___x_3481_;
}
}
else
{
uint8_t v___x_3485_; 
v___x_3485_ = 0;
return v___x_3485_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0_spec__0___boxed(lean_object* v_a_3486_, lean_object* v_as_3487_, lean_object* v_i_3488_, lean_object* v_stop_3489_){
_start:
{
size_t v_i_boxed_3490_; size_t v_stop_boxed_3491_; uint8_t v_res_3492_; lean_object* v_r_3493_; 
v_i_boxed_3490_ = lean_unbox_usize(v_i_3488_);
lean_dec(v_i_3488_);
v_stop_boxed_3491_ = lean_unbox_usize(v_stop_3489_);
lean_dec(v_stop_3489_);
v_res_3492_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0_spec__0(v_a_3486_, v_as_3487_, v_i_boxed_3490_, v_stop_boxed_3491_);
lean_dec_ref(v_as_3487_);
lean_dec(v_a_3486_);
v_r_3493_ = lean_box(v_res_3492_);
return v_r_3493_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0(lean_object* v_as_3494_, lean_object* v_a_3495_){
_start:
{
lean_object* v___x_3496_; lean_object* v___x_3497_; uint8_t v___x_3498_; 
v___x_3496_ = lean_unsigned_to_nat(0u);
v___x_3497_ = lean_array_get_size(v_as_3494_);
v___x_3498_ = lean_nat_dec_lt(v___x_3496_, v___x_3497_);
if (v___x_3498_ == 0)
{
return v___x_3498_;
}
else
{
size_t v___x_3499_; size_t v___x_3500_; uint8_t v___x_3501_; 
v___x_3499_ = ((size_t)0ULL);
v___x_3500_ = lean_usize_of_nat(v___x_3497_);
v___x_3501_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0_spec__0(v_a_3495_, v_as_3494_, v___x_3499_, v___x_3500_);
return v___x_3501_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0___boxed(lean_object* v_as_3502_, lean_object* v_a_3503_){
_start:
{
uint8_t v_res_3504_; lean_object* v_r_3505_; 
v_res_3504_ = l_Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0(v_as_3502_, v_a_3503_);
lean_dec(v_a_3503_);
lean_dec_ref(v_as_3502_);
v_r_3505_ = lean_box(v_res_3504_);
return v_r_3505_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___redArg(lean_object* v_borrowed_3506_, size_t v_sz_3507_, size_t v_i_3508_, lean_object* v_bs_3509_){
_start:
{
uint8_t v___x_3510_; 
v___x_3510_ = lean_usize_dec_lt(v_i_3508_, v_sz_3507_);
if (v___x_3510_ == 0)
{
return v_bs_3509_;
}
else
{
lean_object* v___x_3511_; lean_object* v_bs_x27_3512_; lean_object* v___x_3513_; uint8_t v___x_3514_; size_t v___x_3515_; size_t v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; 
v___x_3511_ = lean_unsigned_to_nat(0u);
v_bs_x27_3512_ = lean_array_uset(v_bs_3509_, v_i_3508_, v___x_3511_);
v___x_3513_ = lean_usize_to_nat(v_i_3508_);
v___x_3514_ = l_Array_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__0(v_borrowed_3506_, v___x_3513_);
lean_dec(v___x_3513_);
v___x_3515_ = ((size_t)1ULL);
v___x_3516_ = lean_usize_add(v_i_3508_, v___x_3515_);
v___x_3517_ = lean_box(v___x_3514_);
v___x_3518_ = lean_array_uset(v_bs_x27_3512_, v_i_3508_, v___x_3517_);
v_i_3508_ = v___x_3516_;
v_bs_3509_ = v___x_3518_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___redArg___boxed(lean_object* v_borrowed_3520_, lean_object* v_sz_3521_, lean_object* v_i_3522_, lean_object* v_bs_3523_){
_start:
{
size_t v_sz_boxed_3524_; size_t v_i_boxed_3525_; lean_object* v_res_3526_; 
v_sz_boxed_3524_ = lean_unbox_usize(v_sz_3521_);
lean_dec(v_sz_3521_);
v_i_boxed_3525_ = lean_unbox_usize(v_i_3522_);
lean_dec(v_i_3522_);
v_res_3526_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___redArg(v_borrowed_3520_, v_sz_boxed_3524_, v_i_boxed_3525_, v_bs_3523_);
lean_dec_ref(v_borrowed_3520_);
return v_res_3526_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim(lean_object* v_params_3527_, lean_object* v_result_3528_, lean_object* v_borrowed_3529_){
_start:
{
size_t v_sz_3530_; size_t v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; uint8_t v___x_3534_; lean_object* v___x_3535_; 
v_sz_3530_ = lean_array_size(v_params_3527_);
v___x_3531_ = ((size_t)0ULL);
lean_inc_ref_n(v_params_3527_, 2);
v___x_3532_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__1(v_sz_3530_, v___x_3531_, v_params_3527_);
v___x_3533_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___redArg(v_borrowed_3529_, v_sz_3530_, v___x_3531_, v_params_3527_);
v___x_3534_ = 1;
v___x_3535_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3535_, 0, v_params_3527_);
lean_ctor_set(v___x_3535_, 1, v___x_3532_);
lean_ctor_set(v___x_3535_, 2, v___x_3533_);
lean_ctor_set(v___x_3535_, 3, v_result_3528_);
lean_ctor_set_uint8(v___x_3535_, sizeof(void*)*4, v___x_3534_);
return v___x_3535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim___boxed(lean_object* v_params_3536_, lean_object* v_result_3537_, lean_object* v_borrowed_3538_){
_start:
{
lean_object* v_res_3539_; 
v_res_3539_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim(v_params_3536_, v_result_3537_, v_borrowed_3538_);
lean_dec_ref(v_borrowed_3538_);
return v_res_3539_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2(lean_object* v_borrowed_3540_, lean_object* v_as_3541_, size_t v_sz_3542_, size_t v_i_3543_, lean_object* v_bs_3544_){
_start:
{
lean_object* v___x_3545_; 
v___x_3545_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___redArg(v_borrowed_3540_, v_sz_3542_, v_i_3543_, v_bs_3544_);
return v___x_3545_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2___boxed(lean_object* v_borrowed_3546_, lean_object* v_as_3547_, lean_object* v_sz_3548_, lean_object* v_i_3549_, lean_object* v_bs_3550_){
_start:
{
size_t v_sz_boxed_3551_; size_t v_i_boxed_3552_; lean_object* v_res_3553_; 
v_sz_boxed_3551_ = lean_unbox_usize(v_sz_3548_);
lean_dec(v_sz_3548_);
v_i_boxed_3552_ = lean_unbox_usize(v_i_3549_);
lean_dec(v_i_3549_);
v_res_3553_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim_spec__2(v_borrowed_3546_, v_as_3547_, v_sz_boxed_3551_, v_i_boxed_3552_, v_bs_3550_);
lean_dec_ref(v_as_3547_);
lean_dec_ref(v_borrowed_3546_);
return v_res_3553_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__3(void){
_start:
{
uint8_t v___x_3559_; lean_object* v___x_3560_; 
v___x_3559_ = 0;
v___x_3560_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_arr(v___x_3559_);
return v___x_3560_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__4(void){
_start:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; 
v___x_3561_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__3, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__3_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__3);
v___x_3562_ = lean_box(0);
v___x_3563_ = lean_unsigned_to_nat(4u);
v___x_3564_ = lean_mk_empty_array_with_capacity(v___x_3563_);
v___x_3565_ = lean_array_push(v___x_3564_, v___x_3562_);
v___x_3566_ = lean_array_push(v___x_3565_, v___x_3562_);
v___x_3567_ = lean_array_push(v___x_3566_, v___x_3561_);
v___x_3568_ = lean_array_push(v___x_3567_, v___x_3562_);
return v___x_3568_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7(void){
_start:
{
lean_object* v___x_3576_; lean_object* v___x_3577_; lean_object* v___x_3578_; lean_object* v___x_3579_; 
v___x_3576_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__6));
v___x_3577_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__5));
v___x_3578_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__4, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__4_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__4);
v___x_3579_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_prim(v___x_3578_, v___x_3577_, v___x_3576_);
return v___x_3579_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__8(void){
_start:
{
lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; 
v___x_3580_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7);
v___x_3581_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__2));
v___x_3582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3582_, 0, v___x_3581_);
lean_ctor_set(v___x_3582_, 1, v___x_3580_);
return v___x_3582_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__11(void){
_start:
{
lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; 
v___x_3587_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__7);
v___x_3588_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__10));
v___x_3589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3589_, 0, v___x_3588_);
lean_ctor_set(v___x_3589_, 1, v___x_3587_);
return v___x_3589_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__12(void){
_start:
{
lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; 
v___x_3590_ = lean_box(0);
v___x_3591_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__11, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__11_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__11);
v___x_3592_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3592_, 0, v___x_3591_);
lean_ctor_set(v___x_3592_, 1, v___x_3590_);
return v___x_3592_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__13(void){
_start:
{
lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___x_3595_; 
v___x_3593_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__12, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__12_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__12);
v___x_3594_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__8, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__8_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__8);
v___x_3595_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3595_, 0, v___x_3594_);
lean_ctor_set(v___x_3595_, 1, v___x_3593_);
return v___x_3595_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Uniqueness_primTable(void){
_start:
{
lean_object* v___x_3596_; 
v___x_3596_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__13, &l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__13_once, _init_l_Lean_Compiler_LCNF_Uniqueness_primTable___closed__13);
return v___x_3596_;
}
}
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___redArg(lean_object* v_x_3597_, lean_object* v_x_3598_){
_start:
{
if (lean_obj_tag(v_x_3598_) == 0)
{
lean_object* v___x_3599_; 
v___x_3599_ = lean_box(0);
return v___x_3599_;
}
else
{
lean_object* v_head_3600_; lean_object* v_tail_3601_; lean_object* v_fst_3602_; lean_object* v_snd_3603_; uint8_t v___x_3604_; 
v_head_3600_ = lean_ctor_get(v_x_3598_, 0);
v_tail_3601_ = lean_ctor_get(v_x_3598_, 1);
v_fst_3602_ = lean_ctor_get(v_head_3600_, 0);
v_snd_3603_ = lean_ctor_get(v_head_3600_, 1);
v___x_3604_ = lean_name_eq(v_x_3597_, v_fst_3602_);
if (v___x_3604_ == 0)
{
v_x_3598_ = v_tail_3601_;
goto _start;
}
else
{
lean_object* v___x_3606_; 
lean_inc(v_snd_3603_);
v___x_3606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3606_, 0, v_snd_3603_);
return v___x_3606_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___redArg___boxed(lean_object* v_x_3607_, lean_object* v_x_3608_){
_start:
{
lean_object* v_res_3609_; 
v_res_3609_ = l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___redArg(v_x_3607_, v_x_3608_);
lean_dec(v_x_3608_);
lean_dec(v_x_3607_);
return v_res_3609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_primContract_x3f(lean_object* v_declName_3610_){
_start:
{
lean_object* v___x_3611_; lean_object* v___x_3612_; 
v___x_3611_ = l_Lean_Compiler_LCNF_Uniqueness_primTable;
v___x_3612_ = l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___redArg(v_declName_3610_, v___x_3611_);
return v___x_3612_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_primContract_x3f___boxed(lean_object* v_declName_3613_){
_start:
{
lean_object* v_res_3614_; 
v_res_3614_ = l_Lean_Compiler_LCNF_Uniqueness_primContract_x3f(v_declName_3613_);
lean_dec(v_declName_3613_);
return v_res_3614_;
}
}
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0(lean_object* v_00_u03b2_3615_, lean_object* v_x_3616_, lean_object* v_x_3617_){
_start:
{
lean_object* v___x_3618_; 
v___x_3618_ = l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___redArg(v_x_3616_, v_x_3617_);
return v___x_3618_;
}
}
LEAN_EXPORT lean_object* l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0___boxed(lean_object* v_00_u03b2_3619_, lean_object* v_x_3620_, lean_object* v_x_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = l_List_lookup___at___00Lean_Compiler_LCNF_Uniqueness_primContract_x3f_spec__0(v_00_u03b2_3619_, v_x_3620_, v_x_3621_);
lean_dec(v_x_3621_);
lean_dec(v_x_3620_);
return v_res_3622_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_statesContract(lean_object* v_env_3623_, lean_object* v_declName_3624_){
_start:
{
lean_object* v___x_3625_; uint8_t v___x_3626_; 
v___x_3625_ = l_Lean_Compiler_LCNF_Uniqueness_uniquePrimAttr;
lean_inc(v_declName_3624_);
lean_inc_ref(v_env_3623_);
v___x_3626_ = l_Lean_TagAttribute_hasTag(v___x_3625_, v_env_3623_, v_declName_3624_);
if (v___x_3626_ == 0)
{
lean_object* v___x_3627_; 
lean_inc_ref(v_env_3623_);
v___x_3627_ = l_Lean_Environment_find_x3f(v_env_3623_, v_declName_3624_, v___x_3626_);
if (lean_obj_tag(v___x_3627_) == 0)
{
lean_dec_ref(v_env_3623_);
return v___x_3626_;
}
else
{
lean_object* v_val_3628_; lean_object* v___x_3629_; uint8_t v___x_3630_; 
v_val_3628_ = lean_ctor_get(v___x_3627_, 0);
lean_inc(v_val_3628_);
lean_dec_ref_known(v___x_3627_, 1);
v___x_3629_ = l_Lean_markedType(v_env_3623_, v_val_3628_);
lean_dec(v_val_3628_);
v___x_3630_ = l_Lean_Expr_hasUniqueMarks(v___x_3629_);
lean_dec_ref(v___x_3629_);
return v___x_3630_;
}
}
else
{
lean_dec(v_declName_3624_);
lean_dec_ref(v_env_3623_);
return v___x_3626_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_statesContract___boxed(lean_object* v_env_3631_, lean_object* v_declName_3632_){
_start:
{
uint8_t v_res_3633_; lean_object* v_r_3634_; 
v_res_3633_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_statesContract(v_env_3631_, v_declName_3632_);
v_r_3634_ = lean_box(v_res_3633_);
return v_r_3634_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isElementRead(lean_object* v_declName_3651_){
_start:
{
lean_object* v___x_3652_; uint8_t v___x_3653_; 
v___x_3652_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__1));
v___x_3653_ = lean_name_eq(v_declName_3651_, v___x_3652_);
if (v___x_3653_ == 0)
{
lean_object* v___x_3654_; uint8_t v___x_3655_; 
v___x_3654_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__3));
v___x_3655_ = lean_name_eq(v_declName_3651_, v___x_3654_);
if (v___x_3655_ == 0)
{
lean_object* v___x_3656_; uint8_t v___x_3657_; 
v___x_3656_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__5));
v___x_3657_ = lean_name_eq(v_declName_3651_, v___x_3656_);
if (v___x_3657_ == 0)
{
lean_object* v___x_3658_; uint8_t v___x_3659_; 
v___x_3658_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_isElementRead___closed__7));
v___x_3659_ = lean_name_eq(v_declName_3651_, v___x_3658_);
return v___x_3659_;
}
else
{
return v___x_3657_;
}
}
else
{
return v___x_3655_;
}
}
else
{
return v___x_3653_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementRead___boxed(lean_object* v_declName_3660_){
_start:
{
uint8_t v_res_3661_; lean_object* v_r_3662_; 
v_res_3661_ = l_Lean_Compiler_LCNF_Uniqueness_isElementRead(v_declName_3660_);
lean_dec(v_declName_3660_);
v_r_3662_ = lean_box(v_res_3661_);
return v_r_3662_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isScalarType(lean_object* v_type_3789_){
_start:
{
uint8_t v___x_3790_; lean_object* v___x_3791_; lean_object* v_fst_3792_; lean_object* v___x_3793_; 
v___x_3790_ = 0;
v___x_3791_ = l_Lean_Compiler_LCNF_Uniqueness_peelMarks(v_type_3789_, v___x_3790_);
v_fst_3792_ = lean_ctor_get(v___x_3791_, 0);
lean_inc(v_fst_3792_);
lean_dec_ref(v___x_3791_);
v___x_3793_ = l_Lean_Expr_getAppFn(v_fst_3792_);
lean_dec(v_fst_3792_);
switch(lean_obj_tag(v___x_3793_))
{
case 4:
{
lean_object* v_declName_3794_; lean_object* v___x_3795_; uint8_t v___x_3796_; 
v_declName_3794_ = lean_ctor_get(v___x_3793_, 0);
lean_inc(v_declName_3794_);
lean_dec_ref_known(v___x_3793_, 2);
v___x_3795_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_isScalarType___closed__62));
v___x_3796_ = l_List_elem___at___00Lean_Compiler_LCNF_Uniqueness_readType_spec__3(v_declName_3794_, v___x_3795_);
lean_dec(v_declName_3794_);
return v___x_3796_;
}
case 3:
{
uint8_t v___x_3797_; 
lean_dec_ref_known(v___x_3793_, 1);
v___x_3797_ = 1;
return v___x_3797_;
}
default: 
{
uint8_t v___x_3798_; 
lean_dec_ref(v___x_3793_);
v___x_3798_ = 0;
return v___x_3798_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarType___boxed(lean_object* v_type_3799_){
_start:
{
uint8_t v_res_3800_; lean_object* v_r_3801_; 
v_res_3800_ = l_Lean_Compiler_LCNF_Uniqueness_isScalarType(v_type_3799_);
v_r_3801_ = lean_box(v_res_3800_);
return v_r_3801_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isScalarResult(lean_object* v_type_3802_){
_start:
{
lean_object* v___x_3803_; uint8_t v___x_3804_; 
v___x_3803_ = l_Lean_Expr_getForallBody(v_type_3802_);
v___x_3804_ = l_Lean_Compiler_LCNF_Uniqueness_isScalarType(v___x_3803_);
return v___x_3804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isScalarResult___boxed(lean_object* v_type_3805_){
_start:
{
uint8_t v_res_3806_; lean_object* v_r_3807_; 
v_res_3806_ = l_Lean_Compiler_LCNF_Uniqueness_isScalarResult(v_type_3805_);
lean_dec_ref(v_type_3805_);
v_r_3807_ = lean_box(v_res_3806_);
return v_r_3807_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_isElementStore(lean_object* v_declName_3816_){
_start:
{
lean_object* v___x_3817_; uint8_t v___x_3818_; 
v___x_3817_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__1));
v___x_3818_ = lean_name_eq(v_declName_3816_, v___x_3817_);
if (v___x_3818_ == 0)
{
lean_object* v___x_3819_; uint8_t v___x_3820_; 
v___x_3819_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_isElementStore___closed__3));
v___x_3820_ = lean_name_eq(v_declName_3816_, v___x_3819_);
return v___x_3820_;
}
else
{
return v___x_3818_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_isElementStore___boxed(lean_object* v_declName_3821_){
_start:
{
uint8_t v_res_3822_; lean_object* v_r_3823_; 
v_res_3822_ = l_Lean_Compiler_LCNF_Uniqueness_isElementStore(v_declName_3821_);
lean_dec(v_declName_3821_);
v_r_3823_ = lean_box(v_res_3822_);
return v_r_3823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f___lam__0(lean_object* v_declName_3824_, lean_object* v_a_3825_, lean_object* v_s_3826_){
_start:
{
lean_object* v_layouts_3827_; lean_object* v_contracts_3828_; lean_object* v_batch_3829_; lean_object* v_batchDemands_x3f_3830_; lean_object* v_markedDefs_3831_; lean_object* v_typeDemands_3832_; lean_object* v_uniqueResults_3833_; lean_object* v___x_3835_; uint8_t v_isShared_3836_; uint8_t v_isSharedCheck_3841_; 
v_layouts_3827_ = lean_ctor_get(v_s_3826_, 0);
v_contracts_3828_ = lean_ctor_get(v_s_3826_, 1);
v_batch_3829_ = lean_ctor_get(v_s_3826_, 2);
v_batchDemands_x3f_3830_ = lean_ctor_get(v_s_3826_, 3);
v_markedDefs_3831_ = lean_ctor_get(v_s_3826_, 4);
v_typeDemands_3832_ = lean_ctor_get(v_s_3826_, 5);
v_uniqueResults_3833_ = lean_ctor_get(v_s_3826_, 6);
v_isSharedCheck_3841_ = !lean_is_exclusive(v_s_3826_);
if (v_isSharedCheck_3841_ == 0)
{
v___x_3835_ = v_s_3826_;
v_isShared_3836_ = v_isSharedCheck_3841_;
goto v_resetjp_3834_;
}
else
{
lean_inc(v_uniqueResults_3833_);
lean_inc(v_typeDemands_3832_);
lean_inc(v_markedDefs_3831_);
lean_inc(v_batchDemands_x3f_3830_);
lean_inc(v_batch_3829_);
lean_inc(v_contracts_3828_);
lean_inc(v_layouts_3827_);
lean_dec(v_s_3826_);
v___x_3835_ = lean_box(0);
v_isShared_3836_ = v_isSharedCheck_3841_;
goto v_resetjp_3834_;
}
v_resetjp_3834_:
{
lean_object* v___x_3837_; lean_object* v___x_3839_; 
v___x_3837_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(v_contracts_3828_, v_declName_3824_, v_a_3825_);
if (v_isShared_3836_ == 0)
{
lean_ctor_set(v___x_3835_, 1, v___x_3837_);
v___x_3839_ = v___x_3835_;
goto v_reusejp_3838_;
}
else
{
lean_object* v_reuseFailAlloc_3840_; 
v_reuseFailAlloc_3840_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3840_, 0, v_layouts_3827_);
lean_ctor_set(v_reuseFailAlloc_3840_, 1, v___x_3837_);
lean_ctor_set(v_reuseFailAlloc_3840_, 2, v_batch_3829_);
lean_ctor_set(v_reuseFailAlloc_3840_, 3, v_batchDemands_x3f_3830_);
lean_ctor_set(v_reuseFailAlloc_3840_, 4, v_markedDefs_3831_);
lean_ctor_set(v_reuseFailAlloc_3840_, 5, v_typeDemands_3832_);
lean_ctor_set(v_reuseFailAlloc_3840_, 6, v_uniqueResults_3833_);
v___x_3839_ = v_reuseFailAlloc_3840_;
goto v_reusejp_3838_;
}
v_reusejp_3838_:
{
return v___x_3839_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f(lean_object* v_declName_3842_, lean_object* v_a_3843_, lean_object* v_a_3844_){
_start:
{
lean_object* v___y_3847_; lean_object* v___y_3848_; lean_object* v_nextMacroScope_3849_; lean_object* v_ngen_3850_; lean_object* v_auxDeclNGen_3851_; lean_object* v_traceState_3852_; lean_object* v_recordedDeps_3853_; lean_object* v_messages_3854_; lean_object* v_infoState_3855_; lean_object* v_snapshotTasks_3856_; lean_object* v___y_3857_; lean_object* v___y_3863_; lean_object* v_a_3864_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___x_3894_; lean_object* v___x_3895_; lean_object* v_env_3896_; lean_object* v___x_3897_; lean_object* v_asyncMode_3898_; lean_object* v___x_3899_; uint8_t v___x_3900_; lean_object* v___x_3901_; lean_object* v_contracts_3902_; lean_object* v___x_3903_; 
v___x_3894_ = l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
v___x_3895_ = lean_st_ref_get(v_a_3844_);
v_env_3896_ = lean_ctor_get(v___x_3895_, 0);
lean_inc_ref(v_env_3896_);
lean_dec(v___x_3895_);
v___x_3897_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_3898_ = lean_ctor_get(v___x_3897_, 2);
v___x_3899_ = lean_box(0);
v___x_3900_ = 0;
v___x_3901_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_3894_, v___x_3897_, v_env_3896_, v_asyncMode_3898_, v___x_3899_, v___x_3900_);
v_contracts_3902_ = lean_ctor_get(v___x_3901_, 1);
lean_inc_ref(v_contracts_3902_);
lean_dec(v___x_3901_);
v___x_3903_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(v_contracts_3902_, v_declName_3842_);
lean_dec_ref(v_contracts_3902_);
if (lean_obj_tag(v___x_3903_) == 1)
{
lean_object* v_val_3904_; lean_object* v___x_3906_; uint8_t v_isShared_3907_; uint8_t v_isSharedCheck_3911_; 
lean_dec(v_declName_3842_);
v_val_3904_ = lean_ctor_get(v___x_3903_, 0);
v_isSharedCheck_3911_ = !lean_is_exclusive(v___x_3903_);
if (v_isSharedCheck_3911_ == 0)
{
v___x_3906_ = v___x_3903_;
v_isShared_3907_ = v_isSharedCheck_3911_;
goto v_resetjp_3905_;
}
else
{
lean_inc(v_val_3904_);
lean_dec(v___x_3903_);
v___x_3906_ = lean_box(0);
v_isShared_3907_ = v_isSharedCheck_3911_;
goto v_resetjp_3905_;
}
v_resetjp_3905_:
{
lean_object* v___x_3909_; 
if (v_isShared_3907_ == 0)
{
lean_ctor_set_tag(v___x_3906_, 0);
v___x_3909_ = v___x_3906_;
goto v_reusejp_3908_;
}
else
{
lean_object* v_reuseFailAlloc_3910_; 
v_reuseFailAlloc_3910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3910_, 0, v_val_3904_);
v___x_3909_ = v_reuseFailAlloc_3910_;
goto v_reusejp_3908_;
}
v_reusejp_3908_:
{
return v___x_3909_;
}
}
}
else
{
lean_object* v___x_3912_; 
lean_dec(v___x_3903_);
v___x_3912_ = l_Lean_Compiler_LCNF_Uniqueness_primContract_x3f(v_declName_3842_);
if (lean_obj_tag(v___x_3912_) == 1)
{
lean_object* v___x_3913_; lean_object* v_env_3914_; uint8_t v___x_3915_; 
v___x_3913_ = lean_st_ref_get(v_a_3844_);
v_env_3914_ = lean_ctor_get(v___x_3913_, 0);
lean_inc_ref(v_env_3914_);
lean_dec(v___x_3913_);
lean_inc(v_declName_3842_);
v___x_3915_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_statesContract(v_env_3914_, v_declName_3842_);
if (v___x_3915_ == 0)
{
lean_object* v___x_3916_; 
lean_dec(v_declName_3842_);
v___x_3916_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3916_, 0, v___x_3912_);
return v___x_3916_;
}
else
{
lean_dec_ref_known(v___x_3912_, 1);
v___y_3885_ = v_a_3843_;
v___y_3886_ = v_a_3844_;
goto v___jp_3884_;
}
}
else
{
lean_dec(v___x_3912_);
v___y_3885_ = v_a_3843_;
v___y_3886_ = v_a_3844_;
goto v___jp_3884_;
}
}
v___jp_3846_:
{
lean_object* v___x_3858_; lean_object* v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3861_; 
v___x_3858_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
v___x_3859_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3859_, 0, v___y_3857_);
lean_ctor_set(v___x_3859_, 1, v_nextMacroScope_3849_);
lean_ctor_set(v___x_3859_, 2, v_ngen_3850_);
lean_ctor_set(v___x_3859_, 3, v_auxDeclNGen_3851_);
lean_ctor_set(v___x_3859_, 4, v_traceState_3852_);
lean_ctor_set(v___x_3859_, 5, v___x_3858_);
lean_ctor_set(v___x_3859_, 6, v_recordedDeps_3853_);
lean_ctor_set(v___x_3859_, 7, v_messages_3854_);
lean_ctor_set(v___x_3859_, 8, v_infoState_3855_);
lean_ctor_set(v___x_3859_, 9, v_snapshotTasks_3856_);
v___x_3860_ = lean_st_ref_put(v___y_3847_, v___x_3859_);
v___x_3861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3861_, 0, v___y_3848_);
return v___x_3861_;
}
v___jp_3862_:
{
lean_object* v___f_3865_; lean_object* v___x_3866_; lean_object* v_env_3867_; lean_object* v_nextMacroScope_3868_; lean_object* v_ngen_3869_; lean_object* v_auxDeclNGen_3870_; lean_object* v_traceState_3871_; lean_object* v_recordedDeps_3872_; lean_object* v_messages_3873_; lean_object* v_infoState_3874_; lean_object* v_snapshotTasks_3875_; lean_object* v___x_3876_; lean_object* v_asyncMode_3877_; uint8_t v_logWrites_3878_; lean_object* v___x_3879_; uint8_t v___x_3880_; 
lean_inc(v_a_3864_);
v___f_3865_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f___lam__0), 3, 2);
lean_closure_set(v___f_3865_, 0, v_declName_3842_);
lean_closure_set(v___f_3865_, 1, v_a_3864_);
v___x_3866_ = lean_st_ref_take(v___y_3863_);
v_env_3867_ = lean_ctor_get(v___x_3866_, 0);
lean_inc_ref(v_env_3867_);
v_nextMacroScope_3868_ = lean_ctor_get(v___x_3866_, 1);
lean_inc(v_nextMacroScope_3868_);
v_ngen_3869_ = lean_ctor_get(v___x_3866_, 2);
lean_inc_ref(v_ngen_3869_);
v_auxDeclNGen_3870_ = lean_ctor_get(v___x_3866_, 3);
lean_inc_ref(v_auxDeclNGen_3870_);
v_traceState_3871_ = lean_ctor_get(v___x_3866_, 4);
lean_inc_ref(v_traceState_3871_);
v_recordedDeps_3872_ = lean_ctor_get(v___x_3866_, 6);
lean_inc_ref(v_recordedDeps_3872_);
v_messages_3873_ = lean_ctor_get(v___x_3866_, 7);
lean_inc_ref(v_messages_3873_);
v_infoState_3874_ = lean_ctor_get(v___x_3866_, 8);
lean_inc_ref(v_infoState_3874_);
v_snapshotTasks_3875_ = lean_ctor_get(v___x_3866_, 9);
lean_inc_ref(v_snapshotTasks_3875_);
lean_dec(v___x_3866_);
v___x_3876_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_3877_ = lean_ctor_get(v___x_3876_, 2);
v_logWrites_3878_ = lean_ctor_get_uint8(v___x_3876_, sizeof(void*)*6);
v___x_3879_ = lean_box(0);
v___x_3880_ = 1;
if (v_logWrites_3878_ == 0)
{
lean_object* v___x_3881_; 
v___x_3881_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_3876_, v_env_3867_, v___f_3865_, v_asyncMode_3877_, v___x_3879_, v___x_3880_);
v___y_3847_ = v___y_3863_;
v___y_3848_ = v_a_3864_;
v_nextMacroScope_3849_ = v_nextMacroScope_3868_;
v_ngen_3850_ = v_ngen_3869_;
v_auxDeclNGen_3851_ = v_auxDeclNGen_3870_;
v_traceState_3852_ = v_traceState_3871_;
v_recordedDeps_3853_ = v_recordedDeps_3872_;
v_messages_3854_ = v_messages_3873_;
v_infoState_3855_ = v_infoState_3874_;
v_snapshotTasks_3856_ = v_snapshotTasks_3875_;
v___y_3857_ = v___x_3881_;
goto v___jp_3846_;
}
else
{
lean_object* v___x_3882_; lean_object* v___x_3883_; 
v___x_3882_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_3876_, v_env_3867_);
lean_dec_ref(v_env_3867_);
v___x_3883_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_3876_, v___x_3882_, v___f_3865_, v_asyncMode_3877_, v___x_3879_, v___x_3880_);
v___y_3847_ = v___y_3863_;
v___y_3848_ = v_a_3864_;
v_nextMacroScope_3849_ = v_nextMacroScope_3868_;
v_ngen_3850_ = v_ngen_3869_;
v_auxDeclNGen_3851_ = v_auxDeclNGen_3870_;
v_traceState_3852_ = v_traceState_3871_;
v_recordedDeps_3853_ = v_recordedDeps_3872_;
v_messages_3854_ = v_messages_3873_;
v_infoState_3855_ = v_infoState_3874_;
v_snapshotTasks_3856_ = v_snapshotTasks_3875_;
v___y_3857_ = v___x_3883_;
goto v___jp_3846_;
}
}
v___jp_3884_:
{
lean_object* v___x_3887_; lean_object* v___x_3888_; 
lean_inc(v_declName_3842_);
v___x_3887_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_computeContract___boxed), 6, 1);
lean_closure_set(v___x_3887_, 0, v_declName_3842_);
v___x_3888_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_withOwnNames___redArg(v___x_3887_, v___y_3885_, v___y_3886_);
if (lean_obj_tag(v___x_3888_) == 0)
{
lean_object* v_a_3889_; 
v_a_3889_ = lean_ctor_get(v___x_3888_, 0);
lean_inc(v_a_3889_);
lean_dec_ref_known(v___x_3888_, 1);
v___y_3863_ = v___y_3886_;
v_a_3864_ = v_a_3889_;
goto v___jp_3862_;
}
else
{
lean_object* v_a_3890_; uint8_t v___x_3891_; 
v_a_3890_ = lean_ctor_get(v___x_3888_, 0);
v___x_3891_ = l_Lean_Exception_isInterrupt(v_a_3890_);
if (v___x_3891_ == 0)
{
uint8_t v___x_3892_; 
lean_inc(v_a_3890_);
v___x_3892_ = l_Lean_Exception_isRuntime(v_a_3890_);
if (v___x_3892_ == 0)
{
lean_object* v___x_3893_; 
lean_dec_ref_known(v___x_3888_, 1);
v___x_3893_ = lean_box(0);
v___y_3863_ = v___y_3886_;
v_a_3864_ = v___x_3893_;
goto v___jp_3862_;
}
else
{
lean_dec(v_declName_3842_);
return v___x_3888_;
}
}
else
{
lean_dec(v_declName_3842_);
return v___x_3888_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f___boxed(lean_object* v_declName_3917_, lean_object* v_a_3918_, lean_object* v_a_3919_, lean_object* v_a_3920_){
_start:
{
lean_object* v_res_3921_; 
v_res_3921_ = l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f(v_declName_3917_, v_a_3918_, v_a_3919_);
lean_dec(v_a_3919_);
lean_dec_ref(v_a_3918_);
return v_res_3921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f(lean_object* v_declName_3922_, lean_object* v_a_3923_, lean_object* v_a_3924_){
_start:
{
lean_object* v___x_3926_; lean_object* v_env_3927_; lean_object* v___x_3928_; uint8_t v___x_3929_; 
v___x_3926_ = lean_st_ref_get(v_a_3924_);
v_env_3927_ = lean_ctor_get(v___x_3926_, 0);
lean_inc_ref_n(v_env_3927_, 2);
lean_dec(v___x_3926_);
v___x_3928_ = l_Lean_Compiler_LCNF_Uniqueness_uniquePrimAttr;
lean_inc(v_declName_3922_);
v___x_3929_ = l_Lean_TagAttribute_hasTag(v___x_3928_, v_env_3927_, v_declName_3922_);
if (v___x_3929_ == 0)
{
uint8_t v___x_3930_; 
lean_inc(v_declName_3922_);
v___x_3930_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_statesContract(v_env_3927_, v_declName_3922_);
if (v___x_3930_ == 0)
{
lean_object* v___x_3931_; lean_object* v___x_3932_; 
v___x_3931_ = l_Lean_Compiler_LCNF_Uniqueness_primContract_x3f(v_declName_3922_);
lean_dec(v_declName_3922_);
v___x_3932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3932_, 0, v___x_3931_);
return v___x_3932_;
}
else
{
lean_object* v___x_3933_; lean_object* v___x_3934_; 
lean_dec(v_declName_3922_);
v___x_3933_ = lean_box(0);
v___x_3934_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3934_, 0, v___x_3933_);
return v___x_3934_;
}
}
else
{
lean_object* v___x_3935_; 
lean_dec_ref(v_env_3927_);
v___x_3935_ = l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f(v_declName_3922_, v_a_3923_, v_a_3924_);
if (lean_obj_tag(v___x_3935_) == 0)
{
lean_object* v_a_3936_; 
v_a_3936_ = lean_ctor_get(v___x_3935_, 0);
if (lean_obj_tag(v_a_3936_) == 0)
{
return v___x_3935_;
}
else
{
lean_object* v_val_3937_; uint8_t v_trusted_3938_; 
v_val_3937_ = lean_ctor_get(v_a_3936_, 0);
v_trusted_3938_ = lean_ctor_get_uint8(v_val_3937_, sizeof(void*)*4);
if (v_trusted_3938_ == 0)
{
lean_object* v___x_3940_; uint8_t v_isShared_3941_; uint8_t v_isSharedCheck_3946_; 
v_isSharedCheck_3946_ = !lean_is_exclusive(v___x_3935_);
if (v_isSharedCheck_3946_ == 0)
{
lean_object* v_unused_3947_; 
v_unused_3947_ = lean_ctor_get(v___x_3935_, 0);
lean_dec(v_unused_3947_);
v___x_3940_ = v___x_3935_;
v_isShared_3941_ = v_isSharedCheck_3946_;
goto v_resetjp_3939_;
}
else
{
lean_dec(v___x_3935_);
v___x_3940_ = lean_box(0);
v_isShared_3941_ = v_isSharedCheck_3946_;
goto v_resetjp_3939_;
}
v_resetjp_3939_:
{
lean_object* v___x_3942_; lean_object* v___x_3944_; 
v___x_3942_ = lean_box(0);
if (v_isShared_3941_ == 0)
{
lean_ctor_set(v___x_3940_, 0, v___x_3942_);
v___x_3944_ = v___x_3940_;
goto v_reusejp_3943_;
}
else
{
lean_object* v_reuseFailAlloc_3945_; 
v_reuseFailAlloc_3945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3945_, 0, v___x_3942_);
v___x_3944_ = v_reuseFailAlloc_3945_;
goto v_reusejp_3943_;
}
v_reusejp_3943_:
{
return v___x_3944_;
}
}
}
else
{
return v___x_3935_;
}
}
}
else
{
return v___x_3935_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f___boxed(lean_object* v_declName_3948_, lean_object* v_a_3949_, lean_object* v_a_3950_, lean_object* v_a_3951_){
_start:
{
lean_object* v_res_3952_; 
v_res_3952_ = l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f(v_declName_3948_, v_a_3949_, v_a_3950_);
lean_dec(v_a_3950_);
lean_dec_ref(v_a_3949_);
return v_res_3952_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Compiler_LCNF_Uniqueness_hasUniqueResult_spec__0(lean_object* v_opts_3953_, lean_object* v_opt_3954_){
_start:
{
lean_object* v_name_3955_; lean_object* v_defValue_3956_; lean_object* v_map_3957_; lean_object* v___x_3958_; 
v_name_3955_ = lean_ctor_get(v_opt_3954_, 0);
v_defValue_3956_ = lean_ctor_get(v_opt_3954_, 1);
v_map_3957_ = lean_ctor_get(v_opts_3953_, 0);
v___x_3958_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_3957_, v_name_3955_);
if (lean_obj_tag(v___x_3958_) == 0)
{
uint8_t v___x_3959_; 
v___x_3959_ = lean_unbox(v_defValue_3956_);
return v___x_3959_;
}
else
{
lean_object* v_val_3960_; 
v_val_3960_ = lean_ctor_get(v___x_3958_, 0);
lean_inc(v_val_3960_);
lean_dec_ref_known(v___x_3958_, 1);
if (lean_obj_tag(v_val_3960_) == 1)
{
uint8_t v_v_3961_; 
v_v_3961_ = lean_ctor_get_uint8(v_val_3960_, 0);
lean_dec_ref_known(v_val_3960_, 0);
return v_v_3961_;
}
else
{
uint8_t v___x_3962_; 
lean_dec(v_val_3960_);
v___x_3962_ = lean_unbox(v_defValue_3956_);
return v___x_3962_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Compiler_LCNF_Uniqueness_hasUniqueResult_spec__0___boxed(lean_object* v_opts_3963_, lean_object* v_opt_3964_){
_start:
{
uint8_t v_res_3965_; lean_object* v_r_3966_; 
v_res_3965_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_Uniqueness_hasUniqueResult_spec__0(v_opts_3963_, v_opt_3964_);
lean_dec_ref(v_opt_3964_);
lean_dec_ref(v_opts_3963_);
v_r_3966_ = lean_box(v_res_3965_);
return v_r_3966_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__0(uint8_t v___x_3967_, lean_object* v_e_3968_){
_start:
{
lean_object* v___x_3969_; lean_object* v___x_3970_; 
v___x_3969_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__1));
v___x_3970_ = l_Lean_annotation_x3f(v___x_3969_, v_e_3968_);
if (lean_obj_tag(v___x_3970_) == 0)
{
return v___x_3967_;
}
else
{
uint8_t v___x_3971_; 
lean_dec_ref_known(v___x_3970_, 1);
v___x_3971_ = 1;
return v___x_3971_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__0___boxed(lean_object* v___x_3972_, lean_object* v_e_3973_){
_start:
{
uint8_t v___x_1823__boxed_3974_; uint8_t v_res_3975_; lean_object* v_r_3976_; 
v___x_1823__boxed_3974_ = lean_unbox(v___x_3972_);
v_res_3975_ = l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__0(v___x_1823__boxed_3974_, v_e_3973_);
lean_dec_ref(v_e_3973_);
v_r_3976_ = lean_box(v_res_3975_);
return v_r_3976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__1(lean_object* v_declName_3977_, uint8_t v_b_3978_, lean_object* v_s_3979_){
_start:
{
lean_object* v_layouts_3980_; lean_object* v_contracts_3981_; lean_object* v_batch_3982_; lean_object* v_batchDemands_x3f_3983_; lean_object* v_markedDefs_3984_; lean_object* v_typeDemands_3985_; lean_object* v_uniqueResults_3986_; lean_object* v___x_3988_; uint8_t v_isShared_3989_; uint8_t v_isSharedCheck_3995_; 
v_layouts_3980_ = lean_ctor_get(v_s_3979_, 0);
v_contracts_3981_ = lean_ctor_get(v_s_3979_, 1);
v_batch_3982_ = lean_ctor_get(v_s_3979_, 2);
v_batchDemands_x3f_3983_ = lean_ctor_get(v_s_3979_, 3);
v_markedDefs_3984_ = lean_ctor_get(v_s_3979_, 4);
v_typeDemands_3985_ = lean_ctor_get(v_s_3979_, 5);
v_uniqueResults_3986_ = lean_ctor_get(v_s_3979_, 6);
v_isSharedCheck_3995_ = !lean_is_exclusive(v_s_3979_);
if (v_isSharedCheck_3995_ == 0)
{
v___x_3988_ = v_s_3979_;
v_isShared_3989_ = v_isSharedCheck_3995_;
goto v_resetjp_3987_;
}
else
{
lean_inc(v_uniqueResults_3986_);
lean_inc(v_typeDemands_3985_);
lean_inc(v_markedDefs_3984_);
lean_inc(v_batchDemands_x3f_3983_);
lean_inc(v_batch_3982_);
lean_inc(v_contracts_3981_);
lean_inc(v_layouts_3980_);
lean_dec(v_s_3979_);
v___x_3988_ = lean_box(0);
v_isShared_3989_ = v_isSharedCheck_3995_;
goto v_resetjp_3987_;
}
v_resetjp_3987_:
{
lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3993_; 
v___x_3990_ = lean_box(v_b_3978_);
v___x_3991_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(v_uniqueResults_3986_, v_declName_3977_, v___x_3990_);
if (v_isShared_3989_ == 0)
{
lean_ctor_set(v___x_3988_, 6, v___x_3991_);
v___x_3993_ = v___x_3988_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3994_; 
v_reuseFailAlloc_3994_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3994_, 0, v_layouts_3980_);
lean_ctor_set(v_reuseFailAlloc_3994_, 1, v_contracts_3981_);
lean_ctor_set(v_reuseFailAlloc_3994_, 2, v_batch_3982_);
lean_ctor_set(v_reuseFailAlloc_3994_, 3, v_batchDemands_x3f_3983_);
lean_ctor_set(v_reuseFailAlloc_3994_, 4, v_markedDefs_3984_);
lean_ctor_set(v_reuseFailAlloc_3994_, 5, v_typeDemands_3985_);
lean_ctor_set(v_reuseFailAlloc_3994_, 6, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_3994_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
return v___x_3993_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__1___boxed(lean_object* v_declName_3996_, lean_object* v_b_3997_, lean_object* v_s_3998_){
_start:
{
uint8_t v_b_boxed_3999_; lean_object* v_res_4000_; 
v_b_boxed_3999_ = lean_unbox(v_b_3997_);
v_res_4000_ = l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__1(v_declName_3996_, v_b_boxed_3999_, v_s_3998_);
return v_res_4000_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult(lean_object* v_declName_4001_, lean_object* v_a_4002_, lean_object* v_a_4003_){
_start:
{
lean_object* v_nextMacroScope_4006_; lean_object* v_ngen_4007_; lean_object* v_auxDeclNGen_4008_; lean_object* v_traceState_4009_; lean_object* v_recordedDeps_4010_; lean_object* v_messages_4011_; lean_object* v_infoState_4012_; lean_object* v_snapshotTasks_4013_; uint8_t v___y_4014_; lean_object* v___y_4015_; lean_object* v___y_4016_; lean_object* v___x_4022_; lean_object* v___x_4023_; uint8_t v___x_4024_; 
v___x_4022_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_4002_);
v___x_4023_ = l_Lean_Compiler_LCNF_Uniqueness_compiler_unique_unsafeMerge;
v___x_4024_ = l_Lean_Option_get___at___00Lean_Compiler_LCNF_Uniqueness_hasUniqueResult_spec__0(v___x_4022_, v___x_4023_);
lean_dec_ref(v___x_4022_);
if (v___x_4024_ == 0)
{
lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___f_4027_; uint8_t v___x_4028_; uint8_t v_b_4030_; lean_object* v___y_4031_; lean_object* v___x_4051_; lean_object* v_env_4052_; lean_object* v___x_4053_; lean_object* v_asyncMode_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; lean_object* v_uniqueResults_4057_; lean_object* v___x_4058_; 
v___x_4025_ = l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
v___x_4026_ = lean_box(v___x_4024_);
v___f_4027_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4027_, 0, v___x_4026_);
v___x_4028_ = 1;
v___x_4051_ = lean_st_ref_get(v_a_4003_);
v_env_4052_ = lean_ctor_get(v___x_4051_, 0);
lean_inc_ref_n(v_env_4052_, 2);
lean_dec(v___x_4051_);
v___x_4053_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_4054_ = lean_ctor_get(v___x_4053_, 2);
v___x_4055_ = lean_box(0);
v___x_4056_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_4025_, v___x_4053_, v_env_4052_, v_asyncMode_4054_, v___x_4055_, v___x_4024_);
v_uniqueResults_4057_ = lean_ctor_get(v___x_4056_, 6);
lean_inc_ref(v_uniqueResults_4057_);
lean_dec(v___x_4056_);
v___x_4058_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(v_uniqueResults_4057_, v_declName_4001_);
lean_dec_ref(v_uniqueResults_4057_);
if (lean_obj_tag(v___x_4058_) == 1)
{
lean_object* v_val_4059_; lean_object* v___x_4061_; uint8_t v_isShared_4062_; uint8_t v_isSharedCheck_4066_; 
lean_dec_ref(v_env_4052_);
lean_dec_ref(v___f_4027_);
lean_dec(v_declName_4001_);
v_val_4059_ = lean_ctor_get(v___x_4058_, 0);
v_isSharedCheck_4066_ = !lean_is_exclusive(v___x_4058_);
if (v_isSharedCheck_4066_ == 0)
{
v___x_4061_ = v___x_4058_;
v_isShared_4062_ = v_isSharedCheck_4066_;
goto v_resetjp_4060_;
}
else
{
lean_inc(v_val_4059_);
lean_dec(v___x_4058_);
v___x_4061_ = lean_box(0);
v_isShared_4062_ = v_isSharedCheck_4066_;
goto v_resetjp_4060_;
}
v_resetjp_4060_:
{
lean_object* v___x_4064_; 
if (v_isShared_4062_ == 0)
{
lean_ctor_set_tag(v___x_4061_, 0);
v___x_4064_ = v___x_4061_;
goto v_reusejp_4063_;
}
else
{
lean_object* v_reuseFailAlloc_4065_; 
v_reuseFailAlloc_4065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4065_, 0, v_val_4059_);
v___x_4064_ = v_reuseFailAlloc_4065_;
goto v_reusejp_4063_;
}
v_reusejp_4063_:
{
return v___x_4064_;
}
}
}
else
{
lean_object* v___x_4067_; 
lean_dec(v___x_4058_);
lean_inc(v_declName_4001_);
lean_inc_ref(v_env_4052_);
v___x_4067_ = l_Lean_Environment_find_x3f(v_env_4052_, v_declName_4001_, v___x_4024_);
if (lean_obj_tag(v___x_4067_) == 0)
{
lean_dec_ref(v_env_4052_);
lean_dec_ref(v___f_4027_);
v_b_4030_ = v___x_4024_;
v___y_4031_ = v_a_4003_;
goto v___jp_4029_;
}
else
{
lean_object* v_val_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; 
v_val_4068_ = lean_ctor_get(v___x_4067_, 0);
lean_inc(v_val_4068_);
lean_dec_ref_known(v___x_4067_, 1);
v___x_4069_ = l_Lean_markedType(v_env_4052_, v_val_4068_);
lean_dec(v_val_4068_);
v___x_4070_ = l_Lean_Expr_getForallBody(v___x_4069_);
lean_dec_ref(v___x_4069_);
v___x_4071_ = lean_find_expr(v___f_4027_, v___x_4070_);
lean_dec_ref(v___f_4027_);
if (lean_obj_tag(v___x_4071_) == 0)
{
lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; uint8_t v___x_4075_; 
v___x_4072_ = l_Lean_Expr_getUsedConstants(v___x_4070_);
v___x_4073_ = lean_unsigned_to_nat(0u);
v___x_4074_ = lean_array_get_size(v___x_4072_);
v___x_4075_ = lean_nat_dec_lt(v___x_4073_, v___x_4074_);
if (v___x_4075_ == 0)
{
lean_dec_ref(v___x_4072_);
v_b_4030_ = v___x_4075_;
v___y_4031_ = v_a_4003_;
goto v___jp_4029_;
}
else
{
if (v___x_4075_ == 0)
{
lean_dec_ref(v___x_4072_);
v_b_4030_ = v___x_4075_;
v___y_4031_ = v_a_4003_;
goto v___jp_4029_;
}
else
{
size_t v___x_4076_; size_t v___x_4077_; lean_object* v___x_4078_; 
v___x_4076_ = ((size_t)0ULL);
v___x_4077_ = lean_usize_of_nat(v___x_4074_);
v___x_4078_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3(v___x_4072_, v___x_4076_, v___x_4077_, v_a_4002_, v_a_4003_);
lean_dec_ref(v___x_4072_);
if (lean_obj_tag(v___x_4078_) == 0)
{
lean_object* v_a_4079_; uint8_t v___x_4080_; 
v_a_4079_ = lean_ctor_get(v___x_4078_, 0);
lean_inc(v_a_4079_);
lean_dec_ref_known(v___x_4078_, 1);
v___x_4080_ = lean_unbox(v_a_4079_);
lean_dec(v_a_4079_);
v_b_4030_ = v___x_4080_;
v___y_4031_ = v_a_4003_;
goto v___jp_4029_;
}
else
{
lean_dec(v_declName_4001_);
return v___x_4078_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_4071_, 1);
lean_dec_ref(v___x_4070_);
v_b_4030_ = v___x_4028_;
v___y_4031_ = v_a_4003_;
goto v___jp_4029_;
}
}
}
v___jp_4029_:
{
lean_object* v___x_4032_; lean_object* v___f_4033_; lean_object* v___x_4034_; lean_object* v_env_4035_; lean_object* v_nextMacroScope_4036_; lean_object* v_ngen_4037_; lean_object* v_auxDeclNGen_4038_; lean_object* v_traceState_4039_; lean_object* v_recordedDeps_4040_; lean_object* v_messages_4041_; lean_object* v_infoState_4042_; lean_object* v_snapshotTasks_4043_; lean_object* v___x_4044_; lean_object* v_asyncMode_4045_; uint8_t v_logWrites_4046_; lean_object* v___x_4047_; 
v___x_4032_ = lean_box(v_b_4030_);
v___f_4033_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___lam__1___boxed), 3, 2);
lean_closure_set(v___f_4033_, 0, v_declName_4001_);
lean_closure_set(v___f_4033_, 1, v___x_4032_);
v___x_4034_ = lean_st_ref_take(v___y_4031_);
v_env_4035_ = lean_ctor_get(v___x_4034_, 0);
lean_inc_ref(v_env_4035_);
v_nextMacroScope_4036_ = lean_ctor_get(v___x_4034_, 1);
lean_inc(v_nextMacroScope_4036_);
v_ngen_4037_ = lean_ctor_get(v___x_4034_, 2);
lean_inc_ref(v_ngen_4037_);
v_auxDeclNGen_4038_ = lean_ctor_get(v___x_4034_, 3);
lean_inc_ref(v_auxDeclNGen_4038_);
v_traceState_4039_ = lean_ctor_get(v___x_4034_, 4);
lean_inc_ref(v_traceState_4039_);
v_recordedDeps_4040_ = lean_ctor_get(v___x_4034_, 6);
lean_inc_ref(v_recordedDeps_4040_);
v_messages_4041_ = lean_ctor_get(v___x_4034_, 7);
lean_inc_ref(v_messages_4041_);
v_infoState_4042_ = lean_ctor_get(v___x_4034_, 8);
lean_inc_ref(v_infoState_4042_);
v_snapshotTasks_4043_ = lean_ctor_get(v___x_4034_, 9);
lean_inc_ref(v_snapshotTasks_4043_);
lean_dec(v___x_4034_);
v___x_4044_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_4045_ = lean_ctor_get(v___x_4044_, 2);
v_logWrites_4046_ = lean_ctor_get_uint8(v___x_4044_, sizeof(void*)*6);
v___x_4047_ = lean_box(0);
if (v_logWrites_4046_ == 0)
{
lean_object* v___x_4048_; 
v___x_4048_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4044_, v_env_4035_, v___f_4033_, v_asyncMode_4045_, v___x_4047_, v___x_4028_);
v_nextMacroScope_4006_ = v_nextMacroScope_4036_;
v_ngen_4007_ = v_ngen_4037_;
v_auxDeclNGen_4008_ = v_auxDeclNGen_4038_;
v_traceState_4009_ = v_traceState_4039_;
v_recordedDeps_4010_ = v_recordedDeps_4040_;
v_messages_4011_ = v_messages_4041_;
v_infoState_4012_ = v_infoState_4042_;
v_snapshotTasks_4013_ = v_snapshotTasks_4043_;
v___y_4014_ = v_b_4030_;
v___y_4015_ = v___y_4031_;
v___y_4016_ = v___x_4048_;
goto v___jp_4005_;
}
else
{
lean_object* v___x_4049_; lean_object* v___x_4050_; 
v___x_4049_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_4044_, v_env_4035_);
lean_dec_ref(v_env_4035_);
v___x_4050_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4044_, v___x_4049_, v___f_4033_, v_asyncMode_4045_, v___x_4047_, v___x_4028_);
v_nextMacroScope_4006_ = v_nextMacroScope_4036_;
v_ngen_4007_ = v_ngen_4037_;
v_auxDeclNGen_4008_ = v_auxDeclNGen_4038_;
v_traceState_4009_ = v_traceState_4039_;
v_recordedDeps_4010_ = v_recordedDeps_4040_;
v_messages_4011_ = v_messages_4041_;
v_infoState_4012_ = v_infoState_4042_;
v_snapshotTasks_4013_ = v_snapshotTasks_4043_;
v___y_4014_ = v_b_4030_;
v___y_4015_ = v___y_4031_;
v___y_4016_ = v___x_4050_;
goto v___jp_4005_;
}
}
}
else
{
uint8_t v___x_4081_; lean_object* v___x_4082_; lean_object* v___x_4083_; 
lean_dec(v_declName_4001_);
v___x_4081_ = 0;
v___x_4082_ = lean_box(v___x_4081_);
v___x_4083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4083_, 0, v___x_4082_);
return v___x_4083_;
}
v___jp_4005_:
{
lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; 
v___x_4017_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
v___x_4018_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4018_, 0, v___y_4016_);
lean_ctor_set(v___x_4018_, 1, v_nextMacroScope_4006_);
lean_ctor_set(v___x_4018_, 2, v_ngen_4007_);
lean_ctor_set(v___x_4018_, 3, v_auxDeclNGen_4008_);
lean_ctor_set(v___x_4018_, 4, v_traceState_4009_);
lean_ctor_set(v___x_4018_, 5, v___x_4017_);
lean_ctor_set(v___x_4018_, 6, v_recordedDeps_4010_);
lean_ctor_set(v___x_4018_, 7, v_messages_4011_);
lean_ctor_set(v___x_4018_, 8, v_infoState_4012_);
lean_ctor_set(v___x_4018_, 9, v_snapshotTasks_4013_);
v___x_4019_ = lean_st_ref_put(v___y_4015_, v___x_4018_);
v___x_4020_ = lean_box(v___y_4014_);
v___x_4021_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4021_, 0, v___x_4020_);
return v___x_4021_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult___boxed(lean_object* v_declName_4084_, lean_object* v_a_4085_, lean_object* v_a_4086_, lean_object* v_a_4087_){
_start:
{
lean_object* v_res_4088_; 
v_res_4088_ = l_Lean_Compiler_LCNF_Uniqueness_hasUniqueResult(v_declName_4084_, v_a_4085_, v_a_4086_);
lean_dec(v_a_4086_);
lean_dec_ref(v_a_4085_);
return v_res_4088_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_4097_; lean_object* v___x_4098_; uint8_t v___x_4099_; lean_object* v___x_4100_; 
v___x_4097_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2_));
v___x_4098_ = lean_box(0);
v___x_4099_ = 0;
v___x_4100_ = l_Lean_mkTagDeclarationExtension(v___x_4097_, v___x_4098_, v___x_4099_);
return v___x_4100_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2____boxed(lean_object* v_a_4101_){
_start:
{
lean_object* v_res_4102_; 
v_res_4102_ = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2_();
return v_res_4102_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___lam__0(lean_object* v_e_4103_){
_start:
{
lean_object* v___x_4104_; lean_object* v___x_4105_; 
v___x_4104_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_peelMarks___closed__1));
v___x_4105_ = l_Lean_annotation_x3f(v___x_4104_, v_e_4103_);
if (lean_obj_tag(v___x_4105_) == 0)
{
uint8_t v___x_4106_; 
v___x_4106_ = 0;
return v___x_4106_;
}
else
{
uint8_t v___x_4107_; 
lean_dec_ref_known(v___x_4105_, 1);
v___x_4107_ = 1;
return v___x_4107_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___lam__0___boxed(lean_object* v_e_4108_){
_start:
{
uint8_t v_res_4109_; lean_object* v_r_4110_; 
v_res_4109_ = l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___lam__0(v_e_4108_);
lean_dec_ref(v_e_4108_);
v_r_4110_ = lean_box(v_res_4109_);
return v_r_4110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandsUnique(lean_object* v_type_4112_, lean_object* v_a_4113_, lean_object* v_a_4114_){
_start:
{
switch(lean_obj_tag(v_type_4112_))
{
case 7:
{
lean_object* v_binderType_4116_; lean_object* v_body_4117_; lean_object* v___f_4118_; lean_object* v___x_4119_; 
v_binderType_4116_ = lean_ctor_get(v_type_4112_, 1);
lean_inc_ref(v_binderType_4116_);
v_body_4117_ = lean_ctor_get(v_type_4112_, 2);
lean_inc_ref(v_body_4117_);
lean_dec_ref_known(v_type_4112_, 3);
v___f_4118_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___closed__0));
v___x_4119_ = lean_find_expr(v___f_4118_, v_binderType_4116_);
if (lean_obj_tag(v___x_4119_) == 0)
{
lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; uint8_t v___x_4123_; 
v___x_4120_ = l_Lean_Expr_getUsedConstants(v_binderType_4116_);
v___x_4121_ = lean_unsigned_to_nat(0u);
v___x_4122_ = lean_array_get_size(v___x_4120_);
v___x_4123_ = lean_nat_dec_lt(v___x_4121_, v___x_4122_);
if (v___x_4123_ == 0)
{
lean_dec_ref(v___x_4120_);
v_type_4112_ = v_body_4117_;
goto _start;
}
else
{
if (v___x_4123_ == 0)
{
lean_dec_ref(v___x_4120_);
v_type_4112_ = v_body_4117_;
goto _start;
}
else
{
size_t v___x_4126_; size_t v___x_4127_; lean_object* v___x_4128_; 
v___x_4126_ = ((size_t)0ULL);
v___x_4127_ = lean_usize_of_nat(v___x_4122_);
v___x_4128_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep_spec__3(v___x_4120_, v___x_4126_, v___x_4127_, v_a_4113_, v_a_4114_);
lean_dec_ref(v___x_4120_);
if (lean_obj_tag(v___x_4128_) == 0)
{
lean_object* v_a_4129_; lean_object* v___x_4131_; uint8_t v_isShared_4132_; uint8_t v_isSharedCheck_4139_; 
v_a_4129_ = lean_ctor_get(v___x_4128_, 0);
v_isSharedCheck_4139_ = !lean_is_exclusive(v___x_4128_);
if (v_isSharedCheck_4139_ == 0)
{
v___x_4131_ = v___x_4128_;
v_isShared_4132_ = v_isSharedCheck_4139_;
goto v_resetjp_4130_;
}
else
{
lean_inc(v_a_4129_);
lean_dec(v___x_4128_);
v___x_4131_ = lean_box(0);
v_isShared_4132_ = v_isSharedCheck_4139_;
goto v_resetjp_4130_;
}
v_resetjp_4130_:
{
uint8_t v___x_4133_; 
v___x_4133_ = lean_unbox(v_a_4129_);
lean_dec(v_a_4129_);
if (v___x_4133_ == 0)
{
lean_del_object(v___x_4131_);
v_type_4112_ = v_body_4117_;
goto _start;
}
else
{
lean_object* v___x_4135_; lean_object* v___x_4137_; 
lean_dec_ref(v_body_4117_);
v___x_4135_ = lean_box(v___x_4123_);
if (v_isShared_4132_ == 0)
{
lean_ctor_set(v___x_4131_, 0, v___x_4135_);
v___x_4137_ = v___x_4131_;
goto v_reusejp_4136_;
}
else
{
lean_object* v_reuseFailAlloc_4138_; 
v_reuseFailAlloc_4138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4138_, 0, v___x_4135_);
v___x_4137_ = v_reuseFailAlloc_4138_;
goto v_reusejp_4136_;
}
v_reusejp_4136_:
{
return v___x_4137_;
}
}
}
}
else
{
lean_dec_ref(v_body_4117_);
return v___x_4128_;
}
}
}
}
else
{
lean_object* v___x_4141_; uint8_t v_isShared_4142_; uint8_t v_isSharedCheck_4148_; 
lean_dec_ref(v_body_4117_);
lean_dec_ref(v_binderType_4116_);
v_isSharedCheck_4148_ = !lean_is_exclusive(v___x_4119_);
if (v_isSharedCheck_4148_ == 0)
{
lean_object* v_unused_4149_; 
v_unused_4149_ = lean_ctor_get(v___x_4119_, 0);
lean_dec(v_unused_4149_);
v___x_4141_ = v___x_4119_;
v_isShared_4142_ = v_isSharedCheck_4148_;
goto v_resetjp_4140_;
}
else
{
lean_dec(v___x_4119_);
v___x_4141_ = lean_box(0);
v_isShared_4142_ = v_isSharedCheck_4148_;
goto v_resetjp_4140_;
}
v_resetjp_4140_:
{
uint8_t v___x_4143_; lean_object* v___x_4144_; lean_object* v___x_4146_; 
v___x_4143_ = 1;
v___x_4144_ = lean_box(v___x_4143_);
if (v_isShared_4142_ == 0)
{
lean_ctor_set_tag(v___x_4141_, 0);
lean_ctor_set(v___x_4141_, 0, v___x_4144_);
v___x_4146_ = v___x_4141_;
goto v_reusejp_4145_;
}
else
{
lean_object* v_reuseFailAlloc_4147_; 
v_reuseFailAlloc_4147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4147_, 0, v___x_4144_);
v___x_4146_ = v_reuseFailAlloc_4147_;
goto v_reusejp_4145_;
}
v_reusejp_4145_:
{
return v___x_4146_;
}
}
}
}
case 10:
{
lean_object* v_expr_4150_; 
v_expr_4150_ = lean_ctor_get(v_type_4112_, 1);
lean_inc_ref(v_expr_4150_);
lean_dec_ref_known(v_type_4112_, 2);
v_type_4112_ = v_expr_4150_;
goto _start;
}
default: 
{
lean_object* v___x_4152_; 
v___x_4152_ = l_Lean_Expr_getAppFn(v_type_4112_);
if (lean_obj_tag(v___x_4152_) == 4)
{
lean_object* v_declName_4153_; lean_object* v___x_4154_; lean_object* v_env_4155_; uint8_t v___x_4156_; lean_object* v___x_4157_; 
v_declName_4153_ = lean_ctor_get(v___x_4152_, 0);
lean_inc(v_declName_4153_);
lean_dec_ref_known(v___x_4152_, 2);
v___x_4154_ = lean_st_ref_get(v_a_4114_);
v_env_4155_ = lean_ctor_get(v___x_4154_, 0);
lean_inc_ref(v_env_4155_);
lean_dec(v___x_4154_);
v___x_4156_ = 0;
v___x_4157_ = l_Lean_Environment_find_x3f(v_env_4155_, v_declName_4153_, v___x_4156_);
if (lean_obj_tag(v___x_4157_) == 0)
{
lean_object* v___x_4158_; lean_object* v___x_4159_; 
lean_dec_ref(v_type_4112_);
v___x_4158_ = lean_box(v___x_4156_);
v___x_4159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4159_, 0, v___x_4158_);
return v___x_4159_;
}
else
{
lean_object* v_val_4160_; lean_object* v___x_4162_; uint8_t v_isShared_4163_; uint8_t v_isSharedCheck_4169_; 
v_val_4160_ = lean_ctor_get(v___x_4157_, 0);
v_isSharedCheck_4169_ = !lean_is_exclusive(v___x_4157_);
if (v_isSharedCheck_4169_ == 0)
{
v___x_4162_ = v___x_4157_;
v_isShared_4163_ = v_isSharedCheck_4169_;
goto v_resetjp_4161_;
}
else
{
lean_inc(v_val_4160_);
lean_dec(v___x_4157_);
v___x_4162_ = lean_box(0);
v_isShared_4163_ = v_isSharedCheck_4169_;
goto v_resetjp_4161_;
}
v_resetjp_4161_:
{
if (lean_obj_tag(v_val_4160_) == 1)
{
lean_object* v___x_4164_; 
lean_dec_ref_known(v_val_4160_, 1);
lean_del_object(v___x_4162_);
v___x_4164_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(v_type_4112_, v_a_4113_, v_a_4114_);
return v___x_4164_;
}
else
{
lean_object* v___x_4165_; lean_object* v___x_4167_; 
lean_dec(v_val_4160_);
lean_dec_ref(v_type_4112_);
v___x_4165_ = lean_box(v___x_4156_);
if (v_isShared_4163_ == 0)
{
lean_ctor_set_tag(v___x_4162_, 0);
lean_ctor_set(v___x_4162_, 0, v___x_4165_);
v___x_4167_ = v___x_4162_;
goto v_reusejp_4166_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v___x_4165_);
v___x_4167_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4166_;
}
v_reusejp_4166_:
{
return v___x_4167_;
}
}
}
}
}
else
{
uint8_t v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; 
lean_dec_ref(v___x_4152_);
lean_dec_ref(v_type_4112_);
v___x_4170_ = 0;
v___x_4171_ = lean_box(v___x_4170_);
v___x_4172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4172_, 0, v___x_4171_);
return v___x_4172_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_demandsUnique___boxed(lean_object* v_type_4173_, lean_object* v_a_4174_, lean_object* v_a_4175_, lean_object* v_a_4176_){
_start:
{
lean_object* v_res_4177_; 
v_res_4177_ = l_Lean_Compiler_LCNF_Uniqueness_demandsUnique(v_type_4173_, v_a_4174_, v_a_4175_);
lean_dec(v_a_4175_);
lean_dec_ref(v_a_4174_);
return v_res_4177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___lam__0(lean_object* v_declName_4178_, uint8_t v_b_4179_, lean_object* v_s_4180_){
_start:
{
lean_object* v_layouts_4181_; lean_object* v_contracts_4182_; lean_object* v_batch_4183_; lean_object* v_batchDemands_x3f_4184_; lean_object* v_markedDefs_4185_; lean_object* v_typeDemands_4186_; lean_object* v_uniqueResults_4187_; lean_object* v___x_4189_; uint8_t v_isShared_4190_; uint8_t v_isSharedCheck_4196_; 
v_layouts_4181_ = lean_ctor_get(v_s_4180_, 0);
v_contracts_4182_ = lean_ctor_get(v_s_4180_, 1);
v_batch_4183_ = lean_ctor_get(v_s_4180_, 2);
v_batchDemands_x3f_4184_ = lean_ctor_get(v_s_4180_, 3);
v_markedDefs_4185_ = lean_ctor_get(v_s_4180_, 4);
v_typeDemands_4186_ = lean_ctor_get(v_s_4180_, 5);
v_uniqueResults_4187_ = lean_ctor_get(v_s_4180_, 6);
v_isSharedCheck_4196_ = !lean_is_exclusive(v_s_4180_);
if (v_isSharedCheck_4196_ == 0)
{
v___x_4189_ = v_s_4180_;
v_isShared_4190_ = v_isSharedCheck_4196_;
goto v_resetjp_4188_;
}
else
{
lean_inc(v_uniqueResults_4187_);
lean_inc(v_typeDemands_4186_);
lean_inc(v_markedDefs_4185_);
lean_inc(v_batchDemands_x3f_4184_);
lean_inc(v_batch_4183_);
lean_inc(v_contracts_4182_);
lean_inc(v_layouts_4181_);
lean_dec(v_s_4180_);
v___x_4189_ = lean_box(0);
v_isShared_4190_ = v_isSharedCheck_4196_;
goto v_resetjp_4188_;
}
v_resetjp_4188_:
{
lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___x_4194_; 
v___x_4191_ = lean_box(v_b_4179_);
v___x_4192_ = l_Lean_PersistentHashMap_insert___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__0___redArg(v_typeDemands_4186_, v_declName_4178_, v___x_4191_);
if (v_isShared_4190_ == 0)
{
lean_ctor_set(v___x_4189_, 5, v___x_4192_);
v___x_4194_ = v___x_4189_;
goto v_reusejp_4193_;
}
else
{
lean_object* v_reuseFailAlloc_4195_; 
v_reuseFailAlloc_4195_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4195_, 0, v_layouts_4181_);
lean_ctor_set(v_reuseFailAlloc_4195_, 1, v_contracts_4182_);
lean_ctor_set(v_reuseFailAlloc_4195_, 2, v_batch_4183_);
lean_ctor_set(v_reuseFailAlloc_4195_, 3, v_batchDemands_x3f_4184_);
lean_ctor_set(v_reuseFailAlloc_4195_, 4, v_markedDefs_4185_);
lean_ctor_set(v_reuseFailAlloc_4195_, 5, v___x_4192_);
lean_ctor_set(v_reuseFailAlloc_4195_, 6, v_uniqueResults_4187_);
v___x_4194_ = v_reuseFailAlloc_4195_;
goto v_reusejp_4193_;
}
v_reusejp_4193_:
{
return v___x_4194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___lam__0___boxed(lean_object* v_declName_4197_, lean_object* v_b_4198_, lean_object* v_s_4199_){
_start:
{
uint8_t v_b_boxed_4200_; lean_object* v_res_4201_; 
v_b_boxed_4200_ = lean_unbox(v_b_4198_);
v_res_4201_ = l_Lean_Compiler_LCNF_Uniqueness_constDemands___lam__0(v_declName_4197_, v_b_boxed_4200_, v_s_4199_);
return v_res_4201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands(lean_object* v_declName_4205_, lean_object* v_a_4206_, lean_object* v_a_4207_){
_start:
{
uint8_t v___y_4210_; lean_object* v_nextMacroScope_4211_; lean_object* v_ngen_4212_; lean_object* v_auxDeclNGen_4213_; lean_object* v_traceState_4214_; lean_object* v_recordedDeps_4215_; lean_object* v_messages_4216_; lean_object* v_infoState_4217_; lean_object* v_snapshotTasks_4218_; lean_object* v___y_4219_; lean_object* v___y_4220_; lean_object* v___x_4226_; lean_object* v___x_4227_; lean_object* v___x_4232_; uint8_t v___x_4233_; 
v___x_4226_ = l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
v___x_4227_ = lean_st_ref_get(v_a_4207_);
v___x_4232_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_constDemands___closed__1));
v___x_4233_ = lean_name_eq(v_declName_4205_, v___x_4232_);
if (v___x_4233_ == 0)
{
lean_object* v_env_4234_; lean_object* v___x_4235_; lean_object* v_toEnvExtension_4236_; lean_object* v_asyncMode_4237_; uint8_t v___x_4238_; 
v_env_4234_ = lean_ctor_get(v___x_4227_, 0);
lean_inc_ref_n(v_env_4234_, 2);
lean_dec(v___x_4227_);
v___x_4235_ = l_Lean_Compiler_LCNF_Uniqueness_demandExt;
v_toEnvExtension_4236_ = lean_ctor_get(v___x_4235_, 0);
v_asyncMode_4237_ = lean_ctor_get(v_toEnvExtension_4236_, 2);
lean_inc(v_declName_4205_);
v___x_4238_ = l_Lean_TagDeclarationExtension_isTagged(v___x_4235_, v_env_4234_, v_declName_4205_, v_asyncMode_4237_);
if (v___x_4238_ == 0)
{
lean_object* v___x_4239_; lean_object* v_asyncMode_4240_; uint8_t v_logWrites_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; lean_object* v_typeDemands_4244_; lean_object* v___x_4245_; 
v___x_4239_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_4240_ = lean_ctor_get(v___x_4239_, 2);
v_logWrites_4241_ = lean_ctor_get_uint8(v___x_4239_, sizeof(void*)*6);
v___x_4242_ = lean_box(0);
lean_inc_ref(v_env_4234_);
v___x_4243_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_4226_, v___x_4239_, v_env_4234_, v_asyncMode_4240_, v___x_4242_, v___x_4238_);
v_typeDemands_4244_ = lean_ctor_get(v___x_4243_, 5);
lean_inc_ref(v_typeDemands_4244_);
lean_dec(v___x_4243_);
v___x_4245_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Compiler_LCNF_Uniqueness_defMentionsMark_spec__1___redArg(v_typeDemands_4244_, v_declName_4205_);
lean_dec_ref(v_typeDemands_4244_);
if (lean_obj_tag(v___x_4245_) == 1)
{
lean_object* v_val_4246_; lean_object* v___x_4248_; uint8_t v_isShared_4249_; uint8_t v_isSharedCheck_4253_; 
lean_dec_ref(v_env_4234_);
lean_dec(v_declName_4205_);
v_val_4246_ = lean_ctor_get(v___x_4245_, 0);
v_isSharedCheck_4253_ = !lean_is_exclusive(v___x_4245_);
if (v_isSharedCheck_4253_ == 0)
{
v___x_4248_ = v___x_4245_;
v_isShared_4249_ = v_isSharedCheck_4253_;
goto v_resetjp_4247_;
}
else
{
lean_inc(v_val_4246_);
lean_dec(v___x_4245_);
v___x_4248_ = lean_box(0);
v_isShared_4249_ = v_isSharedCheck_4253_;
goto v_resetjp_4247_;
}
v_resetjp_4247_:
{
lean_object* v___x_4251_; 
if (v_isShared_4249_ == 0)
{
lean_ctor_set_tag(v___x_4248_, 0);
v___x_4251_ = v___x_4248_;
goto v_reusejp_4250_;
}
else
{
lean_object* v_reuseFailAlloc_4252_; 
v_reuseFailAlloc_4252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4252_, 0, v_val_4246_);
v___x_4251_ = v_reuseFailAlloc_4252_;
goto v_reusejp_4250_;
}
v_reusejp_4250_:
{
return v___x_4251_;
}
}
}
else
{
uint8_t v___x_4254_; uint8_t v_b_4256_; lean_object* v___y_4257_; lean_object* v___x_4282_; 
lean_dec(v___x_4245_);
v___x_4254_ = 1;
lean_inc(v_declName_4205_);
lean_inc_ref(v_env_4234_);
v___x_4282_ = l_Lean_Environment_find_x3f(v_env_4234_, v_declName_4205_, v___x_4238_);
if (lean_obj_tag(v___x_4282_) == 0)
{
lean_dec_ref(v_env_4234_);
v_b_4256_ = v___x_4238_;
v___y_4257_ = v_a_4207_;
goto v___jp_4255_;
}
else
{
lean_object* v_val_4283_; lean_object* v___x_4284_; lean_object* v___x_4285_; 
v_val_4283_ = lean_ctor_get(v___x_4282_, 0);
lean_inc(v_val_4283_);
lean_dec_ref_known(v___x_4282_, 1);
v___x_4284_ = l_Lean_markedType(v_env_4234_, v_val_4283_);
lean_dec(v_val_4283_);
v___x_4285_ = l_Lean_Compiler_LCNF_Uniqueness_demandsUnique(v___x_4284_, v_a_4206_, v_a_4207_);
if (lean_obj_tag(v___x_4285_) == 0)
{
lean_object* v_a_4286_; uint8_t v___x_4287_; 
v_a_4286_ = lean_ctor_get(v___x_4285_, 0);
lean_inc(v_a_4286_);
lean_dec_ref_known(v___x_4285_, 1);
v___x_4287_ = lean_unbox(v_a_4286_);
lean_dec(v_a_4286_);
v_b_4256_ = v___x_4287_;
v___y_4257_ = v_a_4207_;
goto v___jp_4255_;
}
else
{
lean_dec(v_declName_4205_);
return v___x_4285_;
}
}
v___jp_4255_:
{
lean_object* v___x_4258_; lean_object* v___f_4259_; lean_object* v___x_4260_; 
v___x_4258_ = lean_box(v_b_4256_);
v___f_4259_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_constDemands___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4259_, 0, v_declName_4205_);
lean_closure_set(v___f_4259_, 1, v___x_4258_);
v___x_4260_ = lean_st_ref_take(v___y_4257_);
if (v_logWrites_4241_ == 0)
{
lean_object* v_env_4261_; lean_object* v_nextMacroScope_4262_; lean_object* v_ngen_4263_; lean_object* v_auxDeclNGen_4264_; lean_object* v_traceState_4265_; lean_object* v_recordedDeps_4266_; lean_object* v_messages_4267_; lean_object* v_infoState_4268_; lean_object* v_snapshotTasks_4269_; lean_object* v___x_4270_; 
v_env_4261_ = lean_ctor_get(v___x_4260_, 0);
lean_inc_ref(v_env_4261_);
v_nextMacroScope_4262_ = lean_ctor_get(v___x_4260_, 1);
lean_inc(v_nextMacroScope_4262_);
v_ngen_4263_ = lean_ctor_get(v___x_4260_, 2);
lean_inc_ref(v_ngen_4263_);
v_auxDeclNGen_4264_ = lean_ctor_get(v___x_4260_, 3);
lean_inc_ref(v_auxDeclNGen_4264_);
v_traceState_4265_ = lean_ctor_get(v___x_4260_, 4);
lean_inc_ref(v_traceState_4265_);
v_recordedDeps_4266_ = lean_ctor_get(v___x_4260_, 6);
lean_inc_ref(v_recordedDeps_4266_);
v_messages_4267_ = lean_ctor_get(v___x_4260_, 7);
lean_inc_ref(v_messages_4267_);
v_infoState_4268_ = lean_ctor_get(v___x_4260_, 8);
lean_inc_ref(v_infoState_4268_);
v_snapshotTasks_4269_ = lean_ctor_get(v___x_4260_, 9);
lean_inc_ref(v_snapshotTasks_4269_);
lean_dec(v___x_4260_);
v___x_4270_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4239_, v_env_4261_, v___f_4259_, v_asyncMode_4240_, v___x_4242_, v___x_4254_);
v___y_4210_ = v_b_4256_;
v_nextMacroScope_4211_ = v_nextMacroScope_4262_;
v_ngen_4212_ = v_ngen_4263_;
v_auxDeclNGen_4213_ = v_auxDeclNGen_4264_;
v_traceState_4214_ = v_traceState_4265_;
v_recordedDeps_4215_ = v_recordedDeps_4266_;
v_messages_4216_ = v_messages_4267_;
v_infoState_4217_ = v_infoState_4268_;
v_snapshotTasks_4218_ = v_snapshotTasks_4269_;
v___y_4219_ = v___y_4257_;
v___y_4220_ = v___x_4270_;
goto v___jp_4209_;
}
else
{
lean_object* v_env_4271_; lean_object* v_nextMacroScope_4272_; lean_object* v_ngen_4273_; lean_object* v_auxDeclNGen_4274_; lean_object* v_traceState_4275_; lean_object* v_recordedDeps_4276_; lean_object* v_messages_4277_; lean_object* v_infoState_4278_; lean_object* v_snapshotTasks_4279_; lean_object* v___x_4280_; lean_object* v___x_4281_; 
v_env_4271_ = lean_ctor_get(v___x_4260_, 0);
lean_inc_ref(v_env_4271_);
v_nextMacroScope_4272_ = lean_ctor_get(v___x_4260_, 1);
lean_inc(v_nextMacroScope_4272_);
v_ngen_4273_ = lean_ctor_get(v___x_4260_, 2);
lean_inc_ref(v_ngen_4273_);
v_auxDeclNGen_4274_ = lean_ctor_get(v___x_4260_, 3);
lean_inc_ref(v_auxDeclNGen_4274_);
v_traceState_4275_ = lean_ctor_get(v___x_4260_, 4);
lean_inc_ref(v_traceState_4275_);
v_recordedDeps_4276_ = lean_ctor_get(v___x_4260_, 6);
lean_inc_ref(v_recordedDeps_4276_);
v_messages_4277_ = lean_ctor_get(v___x_4260_, 7);
lean_inc_ref(v_messages_4277_);
v_infoState_4278_ = lean_ctor_get(v___x_4260_, 8);
lean_inc_ref(v_infoState_4278_);
v_snapshotTasks_4279_ = lean_ctor_get(v___x_4260_, 9);
lean_inc_ref(v_snapshotTasks_4279_);
lean_dec(v___x_4260_);
v___x_4280_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_4239_, v_env_4271_);
lean_dec_ref(v_env_4271_);
v___x_4281_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4239_, v___x_4280_, v___f_4259_, v_asyncMode_4240_, v___x_4242_, v___x_4254_);
v___y_4210_ = v_b_4256_;
v_nextMacroScope_4211_ = v_nextMacroScope_4272_;
v_ngen_4212_ = v_ngen_4273_;
v_auxDeclNGen_4213_ = v_auxDeclNGen_4274_;
v_traceState_4214_ = v_traceState_4275_;
v_recordedDeps_4215_ = v_recordedDeps_4276_;
v_messages_4216_ = v_messages_4277_;
v_infoState_4217_ = v_infoState_4278_;
v_snapshotTasks_4218_ = v_snapshotTasks_4279_;
v___y_4219_ = v___y_4257_;
v___y_4220_ = v___x_4281_;
goto v___jp_4209_;
}
}
}
}
else
{
lean_dec_ref(v_env_4234_);
lean_dec(v_declName_4205_);
goto v___jp_4228_;
}
}
else
{
lean_dec(v___x_4227_);
lean_dec(v_declName_4205_);
goto v___jp_4228_;
}
v___jp_4209_:
{
lean_object* v___x_4221_; lean_object* v___x_4222_; lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; 
v___x_4221_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
v___x_4222_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4222_, 0, v___y_4220_);
lean_ctor_set(v___x_4222_, 1, v_nextMacroScope_4211_);
lean_ctor_set(v___x_4222_, 2, v_ngen_4212_);
lean_ctor_set(v___x_4222_, 3, v_auxDeclNGen_4213_);
lean_ctor_set(v___x_4222_, 4, v_traceState_4214_);
lean_ctor_set(v___x_4222_, 5, v___x_4221_);
lean_ctor_set(v___x_4222_, 6, v_recordedDeps_4215_);
lean_ctor_set(v___x_4222_, 7, v_messages_4216_);
lean_ctor_set(v___x_4222_, 8, v_infoState_4217_);
lean_ctor_set(v___x_4222_, 9, v_snapshotTasks_4218_);
v___x_4223_ = lean_st_ref_put(v___y_4219_, v___x_4222_);
v___x_4224_ = lean_box(v___y_4210_);
v___x_4225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4225_, 0, v___x_4224_);
return v___x_4225_;
}
v___jp_4228_:
{
uint8_t v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; 
v___x_4229_ = 1;
v___x_4230_ = lean_box(v___x_4229_);
v___x_4231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4231_, 0, v___x_4230_);
return v___x_4231_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_constDemands___boxed(lean_object* v_declName_4288_, lean_object* v_a_4289_, lean_object* v_a_4290_, lean_object* v_a_4291_){
_start:
{
lean_object* v_res_4292_; 
v_res_4292_ = l_Lean_Compiler_LCNF_Uniqueness_constDemands(v_declName_4288_, v_a_4289_, v_a_4290_);
lean_dec(v_a_4290_);
lean_dec_ref(v_a_4289_);
return v_res_4292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg___lam__0(lean_object* v_declNames_4293_, lean_object* v_s_4294_){
_start:
{
lean_object* v_layouts_4295_; lean_object* v_contracts_4296_; lean_object* v_markedDefs_4297_; lean_object* v_typeDemands_4298_; lean_object* v_uniqueResults_4299_; lean_object* v___x_4301_; uint8_t v_isShared_4302_; uint8_t v_isSharedCheck_4307_; 
v_layouts_4295_ = lean_ctor_get(v_s_4294_, 0);
v_contracts_4296_ = lean_ctor_get(v_s_4294_, 1);
v_markedDefs_4297_ = lean_ctor_get(v_s_4294_, 4);
v_typeDemands_4298_ = lean_ctor_get(v_s_4294_, 5);
v_uniqueResults_4299_ = lean_ctor_get(v_s_4294_, 6);
v_isSharedCheck_4307_ = !lean_is_exclusive(v_s_4294_);
if (v_isSharedCheck_4307_ == 0)
{
lean_object* v_unused_4308_; lean_object* v_unused_4309_; 
v_unused_4308_ = lean_ctor_get(v_s_4294_, 3);
lean_dec(v_unused_4308_);
v_unused_4309_ = lean_ctor_get(v_s_4294_, 2);
lean_dec(v_unused_4309_);
v___x_4301_ = v_s_4294_;
v_isShared_4302_ = v_isSharedCheck_4307_;
goto v_resetjp_4300_;
}
else
{
lean_inc(v_uniqueResults_4299_);
lean_inc(v_typeDemands_4298_);
lean_inc(v_markedDefs_4297_);
lean_inc(v_contracts_4296_);
lean_inc(v_layouts_4295_);
lean_dec(v_s_4294_);
v___x_4301_ = lean_box(0);
v_isShared_4302_ = v_isSharedCheck_4307_;
goto v_resetjp_4300_;
}
v_resetjp_4300_:
{
lean_object* v___x_4303_; lean_object* v___x_4305_; 
v___x_4303_ = lean_box(0);
if (v_isShared_4302_ == 0)
{
lean_ctor_set(v___x_4301_, 3, v___x_4303_);
lean_ctor_set(v___x_4301_, 2, v_declNames_4293_);
v___x_4305_ = v___x_4301_;
goto v_reusejp_4304_;
}
else
{
lean_object* v_reuseFailAlloc_4306_; 
v_reuseFailAlloc_4306_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4306_, 0, v_layouts_4295_);
lean_ctor_set(v_reuseFailAlloc_4306_, 1, v_contracts_4296_);
lean_ctor_set(v_reuseFailAlloc_4306_, 2, v_declNames_4293_);
lean_ctor_set(v_reuseFailAlloc_4306_, 3, v___x_4303_);
lean_ctor_set(v_reuseFailAlloc_4306_, 4, v_markedDefs_4297_);
lean_ctor_set(v_reuseFailAlloc_4306_, 5, v_typeDemands_4298_);
lean_ctor_set(v_reuseFailAlloc_4306_, 6, v_uniqueResults_4299_);
v___x_4305_ = v_reuseFailAlloc_4306_;
goto v_reusejp_4304_;
}
v_reusejp_4304_:
{
return v___x_4305_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg(lean_object* v_declNames_4310_, lean_object* v_a_4311_){
_start:
{
lean_object* v___f_4313_; lean_object* v___x_4314_; lean_object* v_env_4315_; lean_object* v_nextMacroScope_4316_; lean_object* v_ngen_4317_; lean_object* v_auxDeclNGen_4318_; lean_object* v_traceState_4319_; lean_object* v_recordedDeps_4320_; lean_object* v_messages_4321_; lean_object* v_infoState_4322_; lean_object* v_snapshotTasks_4323_; lean_object* v___x_4325_; uint8_t v_isShared_4326_; uint8_t v_isSharedCheck_4344_; 
v___f_4313_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4313_, 0, v_declNames_4310_);
v___x_4314_ = lean_st_ref_take(v_a_4311_);
v_env_4315_ = lean_ctor_get(v___x_4314_, 0);
v_nextMacroScope_4316_ = lean_ctor_get(v___x_4314_, 1);
v_ngen_4317_ = lean_ctor_get(v___x_4314_, 2);
v_auxDeclNGen_4318_ = lean_ctor_get(v___x_4314_, 3);
v_traceState_4319_ = lean_ctor_get(v___x_4314_, 4);
v_recordedDeps_4320_ = lean_ctor_get(v___x_4314_, 6);
v_messages_4321_ = lean_ctor_get(v___x_4314_, 7);
v_infoState_4322_ = lean_ctor_get(v___x_4314_, 8);
v_snapshotTasks_4323_ = lean_ctor_get(v___x_4314_, 9);
v_isSharedCheck_4344_ = !lean_is_exclusive(v___x_4314_);
if (v_isSharedCheck_4344_ == 0)
{
lean_object* v_unused_4345_; 
v_unused_4345_ = lean_ctor_get(v___x_4314_, 5);
lean_dec(v_unused_4345_);
v___x_4325_ = v___x_4314_;
v_isShared_4326_ = v_isSharedCheck_4344_;
goto v_resetjp_4324_;
}
else
{
lean_inc(v_snapshotTasks_4323_);
lean_inc(v_infoState_4322_);
lean_inc(v_messages_4321_);
lean_inc(v_recordedDeps_4320_);
lean_inc(v_traceState_4319_);
lean_inc(v_auxDeclNGen_4318_);
lean_inc(v_ngen_4317_);
lean_inc(v_nextMacroScope_4316_);
lean_inc(v_env_4315_);
lean_dec(v___x_4314_);
v___x_4325_ = lean_box(0);
v_isShared_4326_ = v_isSharedCheck_4344_;
goto v_resetjp_4324_;
}
v_resetjp_4324_:
{
lean_object* v___x_4327_; lean_object* v_asyncMode_4328_; uint8_t v_logWrites_4329_; lean_object* v___x_4330_; lean_object* v___y_4332_; lean_object* v___x_4339_; uint8_t v___x_4340_; 
v___x_4327_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_4328_ = lean_ctor_get(v___x_4327_, 2);
v_logWrites_4329_ = lean_ctor_get_uint8(v___x_4327_, sizeof(void*)*6);
v___x_4330_ = lean_box(0);
v___x_4339_ = lean_box(0);
v___x_4340_ = 1;
if (v_logWrites_4329_ == 0)
{
lean_object* v___x_4341_; 
v___x_4341_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4327_, v_env_4315_, v___f_4313_, v_asyncMode_4328_, v___x_4339_, v___x_4340_);
v___y_4332_ = v___x_4341_;
goto v___jp_4331_;
}
else
{
lean_object* v___x_4342_; lean_object* v___x_4343_; 
v___x_4342_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_4327_, v_env_4315_);
lean_dec_ref(v_env_4315_);
v___x_4343_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4327_, v___x_4342_, v___f_4313_, v_asyncMode_4328_, v___x_4339_, v___x_4340_);
v___y_4332_ = v___x_4343_;
goto v___jp_4331_;
}
v___jp_4331_:
{
lean_object* v___x_4333_; lean_object* v___x_4335_; 
v___x_4333_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
if (v_isShared_4326_ == 0)
{
lean_ctor_set(v___x_4325_, 5, v___x_4333_);
lean_ctor_set(v___x_4325_, 0, v___y_4332_);
v___x_4335_ = v___x_4325_;
goto v_reusejp_4334_;
}
else
{
lean_object* v_reuseFailAlloc_4338_; 
v_reuseFailAlloc_4338_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4338_, 0, v___y_4332_);
lean_ctor_set(v_reuseFailAlloc_4338_, 1, v_nextMacroScope_4316_);
lean_ctor_set(v_reuseFailAlloc_4338_, 2, v_ngen_4317_);
lean_ctor_set(v_reuseFailAlloc_4338_, 3, v_auxDeclNGen_4318_);
lean_ctor_set(v_reuseFailAlloc_4338_, 4, v_traceState_4319_);
lean_ctor_set(v_reuseFailAlloc_4338_, 5, v___x_4333_);
lean_ctor_set(v_reuseFailAlloc_4338_, 6, v_recordedDeps_4320_);
lean_ctor_set(v_reuseFailAlloc_4338_, 7, v_messages_4321_);
lean_ctor_set(v_reuseFailAlloc_4338_, 8, v_infoState_4322_);
lean_ctor_set(v_reuseFailAlloc_4338_, 9, v_snapshotTasks_4323_);
v___x_4335_ = v_reuseFailAlloc_4338_;
goto v_reusejp_4334_;
}
v_reusejp_4334_:
{
lean_object* v___x_4336_; lean_object* v___x_4337_; 
v___x_4336_ = lean_st_ref_put(v_a_4311_, v___x_4335_);
v___x_4337_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4337_, 0, v___x_4330_);
return v___x_4337_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg___boxed(lean_object* v_declNames_4346_, lean_object* v_a_4347_, lean_object* v_a_4348_){
_start:
{
lean_object* v_res_4349_; 
v_res_4349_ = l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg(v_declNames_4346_, v_a_4347_);
lean_dec(v_a_4347_);
return v_res_4349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch(lean_object* v_declNames_4350_, lean_object* v_a_4351_, lean_object* v_a_4352_){
_start:
{
lean_object* v___x_4354_; 
v___x_4354_ = l_Lean_Compiler_LCNF_Uniqueness_setBatch___redArg(v_declNames_4350_, v_a_4352_);
return v___x_4354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_setBatch___boxed(lean_object* v_declNames_4355_, lean_object* v_a_4356_, lean_object* v_a_4357_, lean_object* v_a_4358_){
_start:
{
lean_object* v_res_4359_; 
v_res_4359_ = l_Lean_Compiler_LCNF_Uniqueness_setBatch(v_declNames_4355_, v_a_4356_, v_a_4357_);
lean_dec(v_a_4357_);
lean_dec_ref(v_a_4356_);
return v_res_4359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands___lam__0(uint8_t v_a_4360_, lean_object* v_s_4361_){
_start:
{
lean_object* v_layouts_4362_; lean_object* v_contracts_4363_; lean_object* v_batch_4364_; lean_object* v_markedDefs_4365_; lean_object* v_typeDemands_4366_; lean_object* v_uniqueResults_4367_; lean_object* v___x_4369_; uint8_t v_isShared_4370_; uint8_t v_isSharedCheck_4376_; 
v_layouts_4362_ = lean_ctor_get(v_s_4361_, 0);
v_contracts_4363_ = lean_ctor_get(v_s_4361_, 1);
v_batch_4364_ = lean_ctor_get(v_s_4361_, 2);
v_markedDefs_4365_ = lean_ctor_get(v_s_4361_, 4);
v_typeDemands_4366_ = lean_ctor_get(v_s_4361_, 5);
v_uniqueResults_4367_ = lean_ctor_get(v_s_4361_, 6);
v_isSharedCheck_4376_ = !lean_is_exclusive(v_s_4361_);
if (v_isSharedCheck_4376_ == 0)
{
lean_object* v_unused_4377_; 
v_unused_4377_ = lean_ctor_get(v_s_4361_, 3);
lean_dec(v_unused_4377_);
v___x_4369_ = v_s_4361_;
v_isShared_4370_ = v_isSharedCheck_4376_;
goto v_resetjp_4368_;
}
else
{
lean_inc(v_uniqueResults_4367_);
lean_inc(v_typeDemands_4366_);
lean_inc(v_markedDefs_4365_);
lean_inc(v_batch_4364_);
lean_inc(v_contracts_4363_);
lean_inc(v_layouts_4362_);
lean_dec(v_s_4361_);
v___x_4369_ = lean_box(0);
v_isShared_4370_ = v_isSharedCheck_4376_;
goto v_resetjp_4368_;
}
v_resetjp_4368_:
{
lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4374_; 
v___x_4371_ = lean_box(v_a_4360_);
v___x_4372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4372_, 0, v___x_4371_);
if (v_isShared_4370_ == 0)
{
lean_ctor_set(v___x_4369_, 3, v___x_4372_);
v___x_4374_ = v___x_4369_;
goto v_reusejp_4373_;
}
else
{
lean_object* v_reuseFailAlloc_4375_; 
v_reuseFailAlloc_4375_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4375_, 0, v_layouts_4362_);
lean_ctor_set(v_reuseFailAlloc_4375_, 1, v_contracts_4363_);
lean_ctor_set(v_reuseFailAlloc_4375_, 2, v_batch_4364_);
lean_ctor_set(v_reuseFailAlloc_4375_, 3, v___x_4372_);
lean_ctor_set(v_reuseFailAlloc_4375_, 4, v_markedDefs_4365_);
lean_ctor_set(v_reuseFailAlloc_4375_, 5, v_typeDemands_4366_);
lean_ctor_set(v_reuseFailAlloc_4375_, 6, v_uniqueResults_4367_);
v___x_4374_ = v_reuseFailAlloc_4375_;
goto v_reusejp_4373_;
}
v_reusejp_4373_:
{
return v___x_4374_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands___lam__0___boxed(lean_object* v_a_4378_, lean_object* v_s_4379_){
_start:
{
uint8_t v_a_2446__boxed_4380_; lean_object* v_res_4381_; 
v_a_2446__boxed_4380_ = lean_unbox(v_a_4378_);
v_res_4381_ = l_Lean_Compiler_LCNF_Uniqueness_batchDemands___lam__0(v_a_2446__boxed_4380_, v_s_4379_);
return v_res_4381_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__0(lean_object* v_as_4382_, size_t v_i_4383_, size_t v_stop_4384_, lean_object* v___y_4385_, lean_object* v___y_4386_){
_start:
{
uint8_t v___x_4388_; 
v___x_4388_ = lean_usize_dec_eq(v_i_4383_, v_stop_4384_);
if (v___x_4388_ == 0)
{
uint8_t v___x_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; 
v___x_4389_ = 1;
v___x_4390_ = lean_array_uget_borrowed(v_as_4382_, v_i_4383_);
lean_inc(v___x_4390_);
v___x_4391_ = l_Lean_Compiler_LCNF_Uniqueness_constDemands(v___x_4390_, v___y_4385_, v___y_4386_);
if (lean_obj_tag(v___x_4391_) == 0)
{
lean_object* v_a_4392_; lean_object* v___x_4394_; uint8_t v_isShared_4395_; uint8_t v_isSharedCheck_4404_; 
v_a_4392_ = lean_ctor_get(v___x_4391_, 0);
v_isSharedCheck_4404_ = !lean_is_exclusive(v___x_4391_);
if (v_isSharedCheck_4404_ == 0)
{
v___x_4394_ = v___x_4391_;
v_isShared_4395_ = v_isSharedCheck_4404_;
goto v_resetjp_4393_;
}
else
{
lean_inc(v_a_4392_);
lean_dec(v___x_4391_);
v___x_4394_ = lean_box(0);
v_isShared_4395_ = v_isSharedCheck_4404_;
goto v_resetjp_4393_;
}
v_resetjp_4393_:
{
uint8_t v___x_4396_; 
v___x_4396_ = lean_unbox(v_a_4392_);
lean_dec(v_a_4392_);
if (v___x_4396_ == 0)
{
size_t v___x_4397_; size_t v___x_4398_; 
lean_del_object(v___x_4394_);
v___x_4397_ = ((size_t)1ULL);
v___x_4398_ = lean_usize_add(v_i_4383_, v___x_4397_);
v_i_4383_ = v___x_4398_;
goto _start;
}
else
{
lean_object* v___x_4400_; lean_object* v___x_4402_; 
v___x_4400_ = lean_box(v___x_4389_);
if (v_isShared_4395_ == 0)
{
lean_ctor_set(v___x_4394_, 0, v___x_4400_);
v___x_4402_ = v___x_4394_;
goto v_reusejp_4401_;
}
else
{
lean_object* v_reuseFailAlloc_4403_; 
v_reuseFailAlloc_4403_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4403_, 0, v___x_4400_);
v___x_4402_ = v_reuseFailAlloc_4403_;
goto v_reusejp_4401_;
}
v_reusejp_4401_:
{
return v___x_4402_;
}
}
}
}
else
{
return v___x_4391_;
}
}
else
{
uint8_t v___x_4405_; lean_object* v___x_4406_; lean_object* v___x_4407_; 
v___x_4405_ = 0;
v___x_4406_ = lean_box(v___x_4405_);
v___x_4407_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4407_, 0, v___x_4406_);
return v___x_4407_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__0___boxed(lean_object* v_as_4408_, lean_object* v_i_4409_, lean_object* v_stop_4410_, lean_object* v___y_4411_, lean_object* v___y_4412_, lean_object* v___y_4413_){
_start:
{
size_t v_i_boxed_4414_; size_t v_stop_boxed_4415_; lean_object* v_res_4416_; 
v_i_boxed_4414_ = lean_unbox_usize(v_i_4409_);
lean_dec(v_i_4409_);
v_stop_boxed_4415_ = lean_unbox_usize(v_stop_4410_);
lean_dec(v_stop_4410_);
v_res_4416_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__0(v_as_4408_, v_i_boxed_4414_, v_stop_boxed_4415_, v___y_4411_, v___y_4412_);
lean_dec(v___y_4412_);
lean_dec_ref(v___y_4411_);
lean_dec_ref(v_as_4408_);
return v_res_4416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__1(lean_object* v___x_4417_, lean_object* v_as_4418_, size_t v_sz_4419_, size_t v_i_4420_, uint8_t v_b_4421_, lean_object* v___y_4422_, lean_object* v___y_4423_){
_start:
{
uint8_t v_a_4426_; uint8_t v___x_4430_; lean_object* v_val_4432_; 
v___x_4430_ = lean_usize_dec_lt(v_i_4420_, v_sz_4419_);
if (v___x_4430_ == 0)
{
lean_object* v___x_4464_; lean_object* v___x_4465_; 
lean_dec_ref(v___x_4417_);
v___x_4464_ = lean_box(v_b_4421_);
v___x_4465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4465_, 0, v___x_4464_);
return v___x_4465_;
}
else
{
uint8_t v___x_4466_; lean_object* v_a_4467_; lean_object* v___x_4468_; lean_object* v___x_4469_; 
v___x_4466_ = 0;
v_a_4467_ = lean_array_uget_borrowed(v_as_4418_, v_i_4420_);
lean_inc(v_a_4467_);
v___x_4468_ = l_Lean_Compiler_mkUnsafeRecName(v_a_4467_);
lean_inc_ref(v___x_4417_);
v___x_4469_ = l_Lean_Environment_find_x3f(v___x_4417_, v___x_4468_, v___x_4466_);
if (lean_obj_tag(v___x_4469_) == 0)
{
lean_object* v___x_4470_; 
lean_inc(v_a_4467_);
lean_inc_ref(v___x_4417_);
v___x_4470_ = l_Lean_Environment_find_x3f(v___x_4417_, v_a_4467_, v___x_4466_);
if (lean_obj_tag(v___x_4470_) == 1)
{
lean_object* v_val_4471_; 
v_val_4471_ = lean_ctor_get(v___x_4470_, 0);
lean_inc(v_val_4471_);
lean_dec_ref_known(v___x_4470_, 1);
v_val_4432_ = v_val_4471_;
goto v___jp_4431_;
}
else
{
lean_dec(v___x_4470_);
v_a_4426_ = v_b_4421_;
goto v___jp_4425_;
}
}
else
{
lean_object* v_val_4472_; 
v_val_4472_ = lean_ctor_get(v___x_4469_, 0);
lean_inc(v_val_4472_);
lean_dec_ref_known(v___x_4469_, 1);
v_val_4432_ = v_val_4472_;
goto v___jp_4431_;
}
}
v___jp_4425_:
{
size_t v___x_4427_; size_t v___x_4428_; 
v___x_4427_ = ((size_t)1ULL);
v___x_4428_ = lean_usize_add(v_i_4420_, v___x_4427_);
v_i_4420_ = v___x_4428_;
v_b_4421_ = v_a_4426_;
goto _start;
}
v___jp_4431_:
{
lean_object* v___x_4433_; lean_object* v___x_4434_; 
lean_inc_ref(v___x_4417_);
v___x_4433_ = l_Lean_markedType(v___x_4417_, v_val_4432_);
v___x_4434_ = l_Lean_Compiler_LCNF_Uniqueness_mentionsMarkDeep(v___x_4433_, v___y_4422_, v___y_4423_);
if (lean_obj_tag(v___x_4434_) == 0)
{
lean_object* v_a_4435_; lean_object* v___x_4437_; uint8_t v_isShared_4438_; uint8_t v_isSharedCheck_4463_; 
v_a_4435_ = lean_ctor_get(v___x_4434_, 0);
v_isSharedCheck_4463_ = !lean_is_exclusive(v___x_4434_);
if (v_isSharedCheck_4463_ == 0)
{
v___x_4437_ = v___x_4434_;
v_isShared_4438_ = v_isSharedCheck_4463_;
goto v_resetjp_4436_;
}
else
{
lean_inc(v_a_4435_);
lean_dec(v___x_4434_);
v___x_4437_ = lean_box(0);
v_isShared_4438_ = v_isSharedCheck_4463_;
goto v_resetjp_4436_;
}
v_resetjp_4436_:
{
uint8_t v___x_4439_; 
v___x_4439_ = lean_unbox(v_a_4435_);
lean_dec(v_a_4435_);
if (v___x_4439_ == 0)
{
lean_object* v___x_4440_; 
lean_del_object(v___x_4437_);
v___x_4440_ = l_Lean_ConstantInfo_value_x3f(v_val_4432_, v___x_4430_);
if (lean_obj_tag(v___x_4440_) == 1)
{
lean_object* v_val_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; uint8_t v___x_4445_; 
v_val_4441_ = lean_ctor_get(v___x_4440_, 0);
lean_inc(v_val_4441_);
lean_dec_ref_known(v___x_4440_, 1);
v___x_4442_ = l_Lean_Expr_getUsedConstants(v_val_4441_);
v___x_4443_ = lean_unsigned_to_nat(0u);
v___x_4444_ = lean_array_get_size(v___x_4442_);
v___x_4445_ = lean_nat_dec_lt(v___x_4443_, v___x_4444_);
if (v___x_4445_ == 0)
{
lean_dec_ref(v___x_4442_);
v_a_4426_ = v_b_4421_;
goto v___jp_4425_;
}
else
{
if (v___x_4445_ == 0)
{
lean_dec_ref(v___x_4442_);
v_a_4426_ = v_b_4421_;
goto v___jp_4425_;
}
else
{
size_t v___x_4446_; size_t v___x_4447_; lean_object* v___x_4448_; 
v___x_4446_ = ((size_t)0ULL);
v___x_4447_ = lean_usize_of_nat(v___x_4444_);
v___x_4448_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__0(v___x_4442_, v___x_4446_, v___x_4447_, v___y_4422_, v___y_4423_);
lean_dec_ref(v___x_4442_);
if (lean_obj_tag(v___x_4448_) == 0)
{
lean_object* v_a_4449_; lean_object* v___x_4451_; uint8_t v_isShared_4452_; uint8_t v_isSharedCheck_4458_; 
v_a_4449_ = lean_ctor_get(v___x_4448_, 0);
v_isSharedCheck_4458_ = !lean_is_exclusive(v___x_4448_);
if (v_isSharedCheck_4458_ == 0)
{
v___x_4451_ = v___x_4448_;
v_isShared_4452_ = v_isSharedCheck_4458_;
goto v_resetjp_4450_;
}
else
{
lean_inc(v_a_4449_);
lean_dec(v___x_4448_);
v___x_4451_ = lean_box(0);
v_isShared_4452_ = v_isSharedCheck_4458_;
goto v_resetjp_4450_;
}
v_resetjp_4450_:
{
uint8_t v___x_4453_; 
v___x_4453_ = lean_unbox(v_a_4449_);
lean_dec(v_a_4449_);
if (v___x_4453_ == 0)
{
lean_del_object(v___x_4451_);
v_a_4426_ = v_b_4421_;
goto v___jp_4425_;
}
else
{
lean_object* v___x_4454_; lean_object* v___x_4456_; 
lean_dec_ref(v___x_4417_);
v___x_4454_ = lean_box(v___x_4430_);
if (v_isShared_4452_ == 0)
{
lean_ctor_set(v___x_4451_, 0, v___x_4454_);
v___x_4456_ = v___x_4451_;
goto v_reusejp_4455_;
}
else
{
lean_object* v_reuseFailAlloc_4457_; 
v_reuseFailAlloc_4457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4457_, 0, v___x_4454_);
v___x_4456_ = v_reuseFailAlloc_4457_;
goto v_reusejp_4455_;
}
v_reusejp_4455_:
{
return v___x_4456_;
}
}
}
}
else
{
lean_dec_ref(v___x_4417_);
return v___x_4448_;
}
}
}
}
else
{
lean_dec(v___x_4440_);
v_a_4426_ = v_b_4421_;
goto v___jp_4425_;
}
}
else
{
lean_object* v___x_4459_; lean_object* v___x_4461_; 
lean_dec_ref(v_val_4432_);
lean_dec_ref(v___x_4417_);
v___x_4459_ = lean_box(v___x_4430_);
if (v_isShared_4438_ == 0)
{
lean_ctor_set(v___x_4437_, 0, v___x_4459_);
v___x_4461_ = v___x_4437_;
goto v_reusejp_4460_;
}
else
{
lean_object* v_reuseFailAlloc_4462_; 
v_reuseFailAlloc_4462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4462_, 0, v___x_4459_);
v___x_4461_ = v_reuseFailAlloc_4462_;
goto v_reusejp_4460_;
}
v_reusejp_4460_:
{
return v___x_4461_;
}
}
}
}
else
{
lean_dec_ref(v_val_4432_);
lean_dec_ref(v___x_4417_);
return v___x_4434_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__1___boxed(lean_object* v___x_4473_, lean_object* v_as_4474_, lean_object* v_sz_4475_, lean_object* v_i_4476_, lean_object* v_b_4477_, lean_object* v___y_4478_, lean_object* v___y_4479_, lean_object* v___y_4480_){
_start:
{
size_t v_sz_boxed_4481_; size_t v_i_boxed_4482_; uint8_t v_b_boxed_4483_; lean_object* v_res_4484_; 
v_sz_boxed_4481_ = lean_unbox_usize(v_sz_4475_);
lean_dec(v_sz_4475_);
v_i_boxed_4482_ = lean_unbox_usize(v_i_4476_);
lean_dec(v_i_4476_);
v_b_boxed_4483_ = lean_unbox(v_b_4477_);
v_res_4484_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__1(v___x_4473_, v_as_4474_, v_sz_boxed_4481_, v_i_boxed_4482_, v_b_boxed_4483_, v___y_4478_, v___y_4479_);
lean_dec(v___y_4479_);
lean_dec_ref(v___y_4478_);
lean_dec_ref(v_as_4474_);
return v_res_4484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands(lean_object* v_a_4485_, lean_object* v_a_4486_){
_start:
{
lean_object* v___x_4488_; lean_object* v___x_4489_; lean_object* v_env_4490_; lean_object* v___x_4491_; lean_object* v_asyncMode_4492_; uint8_t v_logWrites_4493_; lean_object* v___x_4494_; uint8_t v___x_4495_; lean_object* v___x_4496_; lean_object* v_batchDemands_x3f_4497_; 
v___x_4488_ = l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default;
v___x_4489_ = lean_st_ref_get(v_a_4486_);
v_env_4490_ = lean_ctor_get(v___x_4489_, 0);
lean_inc_ref_n(v_env_4490_, 2);
lean_dec(v___x_4489_);
v___x_4491_ = l_Lean_Compiler_LCNF_Uniqueness_cacheExt;
v_asyncMode_4492_ = lean_ctor_get(v___x_4491_, 2);
v_logWrites_4493_ = lean_ctor_get_uint8(v___x_4491_, sizeof(void*)*6);
v___x_4494_ = lean_box(0);
v___x_4495_ = 0;
v___x_4496_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_4488_, v___x_4491_, v_env_4490_, v_asyncMode_4492_, v___x_4494_, v___x_4495_);
v_batchDemands_x3f_4497_ = lean_ctor_get(v___x_4496_, 3);
lean_inc(v_batchDemands_x3f_4497_);
if (lean_obj_tag(v_batchDemands_x3f_4497_) == 1)
{
lean_object* v_val_4498_; lean_object* v___x_4500_; uint8_t v_isShared_4501_; uint8_t v_isSharedCheck_4505_; 
lean_dec(v___x_4496_);
lean_dec_ref(v_env_4490_);
v_val_4498_ = lean_ctor_get(v_batchDemands_x3f_4497_, 0);
v_isSharedCheck_4505_ = !lean_is_exclusive(v_batchDemands_x3f_4497_);
if (v_isSharedCheck_4505_ == 0)
{
v___x_4500_ = v_batchDemands_x3f_4497_;
v_isShared_4501_ = v_isSharedCheck_4505_;
goto v_resetjp_4499_;
}
else
{
lean_inc(v_val_4498_);
lean_dec(v_batchDemands_x3f_4497_);
v___x_4500_ = lean_box(0);
v_isShared_4501_ = v_isSharedCheck_4505_;
goto v_resetjp_4499_;
}
v_resetjp_4499_:
{
lean_object* v___x_4503_; 
if (v_isShared_4501_ == 0)
{
lean_ctor_set_tag(v___x_4500_, 0);
v___x_4503_ = v___x_4500_;
goto v_reusejp_4502_;
}
else
{
lean_object* v_reuseFailAlloc_4504_; 
v_reuseFailAlloc_4504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4504_, 0, v_val_4498_);
v___x_4503_ = v_reuseFailAlloc_4504_;
goto v_reusejp_4502_;
}
v_reusejp_4502_:
{
return v___x_4503_;
}
}
}
else
{
lean_object* v_batch_4506_; size_t v_sz_4507_; size_t v___x_4508_; lean_object* v___x_4509_; 
lean_dec(v_batchDemands_x3f_4497_);
v_batch_4506_ = lean_ctor_get(v___x_4496_, 2);
lean_inc_ref(v_batch_4506_);
lean_dec(v___x_4496_);
v_sz_4507_ = lean_array_size(v_batch_4506_);
v___x_4508_ = ((size_t)0ULL);
v___x_4509_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_batchDemands_spec__1(v_env_4490_, v_batch_4506_, v_sz_4507_, v___x_4508_, v___x_4495_, v_a_4485_, v_a_4486_);
lean_dec_ref(v_batch_4506_);
if (lean_obj_tag(v___x_4509_) == 0)
{
lean_object* v_a_4510_; lean_object* v___x_4512_; uint8_t v_isShared_4513_; uint8_t v_isSharedCheck_4544_; 
v_a_4510_ = lean_ctor_get(v___x_4509_, 0);
v_isSharedCheck_4544_ = !lean_is_exclusive(v___x_4509_);
if (v_isSharedCheck_4544_ == 0)
{
v___x_4512_ = v___x_4509_;
v_isShared_4513_ = v_isSharedCheck_4544_;
goto v_resetjp_4511_;
}
else
{
lean_inc(v_a_4510_);
lean_dec(v___x_4509_);
v___x_4512_ = lean_box(0);
v_isShared_4513_ = v_isSharedCheck_4544_;
goto v_resetjp_4511_;
}
v_resetjp_4511_:
{
lean_object* v___f_4514_; lean_object* v___x_4515_; lean_object* v_env_4516_; lean_object* v_nextMacroScope_4517_; lean_object* v_ngen_4518_; lean_object* v_auxDeclNGen_4519_; lean_object* v_traceState_4520_; lean_object* v_recordedDeps_4521_; lean_object* v_messages_4522_; lean_object* v_infoState_4523_; lean_object* v_snapshotTasks_4524_; lean_object* v___x_4526_; uint8_t v_isShared_4527_; uint8_t v_isSharedCheck_4542_; 
lean_inc(v_a_4510_);
v___f_4514_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Uniqueness_batchDemands___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4514_, 0, v_a_4510_);
v___x_4515_ = lean_st_ref_take(v_a_4486_);
v_env_4516_ = lean_ctor_get(v___x_4515_, 0);
v_nextMacroScope_4517_ = lean_ctor_get(v___x_4515_, 1);
v_ngen_4518_ = lean_ctor_get(v___x_4515_, 2);
v_auxDeclNGen_4519_ = lean_ctor_get(v___x_4515_, 3);
v_traceState_4520_ = lean_ctor_get(v___x_4515_, 4);
v_recordedDeps_4521_ = lean_ctor_get(v___x_4515_, 6);
v_messages_4522_ = lean_ctor_get(v___x_4515_, 7);
v_infoState_4523_ = lean_ctor_get(v___x_4515_, 8);
v_snapshotTasks_4524_ = lean_ctor_get(v___x_4515_, 9);
v_isSharedCheck_4542_ = !lean_is_exclusive(v___x_4515_);
if (v_isSharedCheck_4542_ == 0)
{
lean_object* v_unused_4543_; 
v_unused_4543_ = lean_ctor_get(v___x_4515_, 5);
lean_dec(v_unused_4543_);
v___x_4526_ = v___x_4515_;
v_isShared_4527_ = v_isSharedCheck_4542_;
goto v_resetjp_4525_;
}
else
{
lean_inc(v_snapshotTasks_4524_);
lean_inc(v_infoState_4523_);
lean_inc(v_messages_4522_);
lean_inc(v_recordedDeps_4521_);
lean_inc(v_traceState_4520_);
lean_inc(v_auxDeclNGen_4519_);
lean_inc(v_ngen_4518_);
lean_inc(v_nextMacroScope_4517_);
lean_inc(v_env_4516_);
lean_dec(v___x_4515_);
v___x_4526_ = lean_box(0);
v_isShared_4527_ = v_isSharedCheck_4542_;
goto v_resetjp_4525_;
}
v_resetjp_4525_:
{
lean_object* v___y_4529_; uint8_t v___x_4538_; 
v___x_4538_ = 1;
if (v_logWrites_4493_ == 0)
{
lean_object* v___x_4539_; 
v___x_4539_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4491_, v_env_4516_, v___f_4514_, v_asyncMode_4492_, v___x_4494_, v___x_4538_);
v___y_4529_ = v___x_4539_;
goto v___jp_4528_;
}
else
{
lean_object* v___x_4540_; lean_object* v___x_4541_; 
v___x_4540_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_4491_, v_env_4516_);
lean_dec_ref(v_env_4516_);
v___x_4541_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_4491_, v___x_4540_, v___f_4514_, v_asyncMode_4492_, v___x_4494_, v___x_4538_);
v___y_4529_ = v___x_4541_;
goto v___jp_4528_;
}
v___jp_4528_:
{
lean_object* v___x_4530_; lean_object* v___x_4532_; 
v___x_4530_ = lean_obj_once(&l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1, &l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1_once, _init_l_Lean_Compiler_LCNF_Uniqueness_defMentionsMark___closed__1);
if (v_isShared_4527_ == 0)
{
lean_ctor_set(v___x_4526_, 5, v___x_4530_);
lean_ctor_set(v___x_4526_, 0, v___y_4529_);
v___x_4532_ = v___x_4526_;
goto v_reusejp_4531_;
}
else
{
lean_object* v_reuseFailAlloc_4537_; 
v_reuseFailAlloc_4537_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4537_, 0, v___y_4529_);
lean_ctor_set(v_reuseFailAlloc_4537_, 1, v_nextMacroScope_4517_);
lean_ctor_set(v_reuseFailAlloc_4537_, 2, v_ngen_4518_);
lean_ctor_set(v_reuseFailAlloc_4537_, 3, v_auxDeclNGen_4519_);
lean_ctor_set(v_reuseFailAlloc_4537_, 4, v_traceState_4520_);
lean_ctor_set(v_reuseFailAlloc_4537_, 5, v___x_4530_);
lean_ctor_set(v_reuseFailAlloc_4537_, 6, v_recordedDeps_4521_);
lean_ctor_set(v_reuseFailAlloc_4537_, 7, v_messages_4522_);
lean_ctor_set(v_reuseFailAlloc_4537_, 8, v_infoState_4523_);
lean_ctor_set(v_reuseFailAlloc_4537_, 9, v_snapshotTasks_4524_);
v___x_4532_ = v_reuseFailAlloc_4537_;
goto v_reusejp_4531_;
}
v_reusejp_4531_:
{
lean_object* v___x_4533_; lean_object* v___x_4535_; 
v___x_4533_ = lean_st_ref_put(v_a_4486_, v___x_4532_);
if (v_isShared_4513_ == 0)
{
v___x_4535_ = v___x_4512_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4536_; 
v_reuseFailAlloc_4536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4536_, 0, v_a_4510_);
v___x_4535_ = v_reuseFailAlloc_4536_;
goto v_reusejp_4534_;
}
v_reusejp_4534_:
{
return v___x_4535_;
}
}
}
}
}
}
else
{
return v___x_4509_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_batchDemands___boxed(lean_object* v_a_4545_, lean_object* v_a_4546_, lean_object* v_a_4547_){
_start:
{
lean_object* v_res_4548_; 
v_res_4548_ = l_Lean_Compiler_LCNF_Uniqueness_batchDemands(v_a_4545_, v_a_4546_);
lean_dec(v_a_4546_);
lean_dec_ref(v_a_4545_);
return v_res_4548_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_MonoTypes(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_WHNF(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_InferType(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_Uniqueness_Contract(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_MonoTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_WHNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark_default = _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark_default();
l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark = _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedMark();
l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape_default = _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape_default);
l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape = _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape();
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_instInhabitedTShape);
res = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_517559289____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Compiler_LCNF_Uniqueness_compiler_unique_unsafeMerge = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_compiler_unique_unsafeMerge);
lean_dec_ref(res);
l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default = _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache_default);
l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache = _init_l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache();
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_instInhabitedCache);
res = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3416656122____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Compiler_LCNF_Uniqueness_cacheExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_cacheExt);
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3759404999____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Compiler_LCNF_Uniqueness_uniquePrimAttr = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_uniquePrimAttr);
lean_dec_ref(res);
l_Lean_Compiler_LCNF_Uniqueness_primTable = _init_l_Lean_Compiler_LCNF_Uniqueness_primTable();
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_primTable);
res = l___private_Lean_Compiler_LCNF_Uniqueness_Contract_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Contract_3792782931____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Compiler_LCNF_Uniqueness_demandExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_demandExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_Uniqueness_Contract(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_MonoTypes(uint8_t builtin);
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_WHNF(uint8_t builtin);
lean_object* initialize_Lean_Meta_InferType(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_Uniqueness_Contract(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_MonoTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_WHNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Uniqueness_Contract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_Uniqueness_Contract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_Uniqueness_Contract(builtin);
}
#ifdef __cplusplus
}
#endif
