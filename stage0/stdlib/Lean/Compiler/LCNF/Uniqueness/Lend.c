// Lean compiler output
// Module: Lean.Compiler.LCNF.Uniqueness.Lend
// Imports: public import Lean.Compiler.LCNF.CompilerM public import Lean.Compiler.LCNF.Uniqueness.Contract import Lean.Compiler.ExternAttr import Init.While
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_FVarIdSet_insert(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_Uniqueness_isScalarType(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_isExtern(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkMapDeclarationExtension___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
uint8_t l_Lean_Compiler_LCNF_Uniqueness_isScalarResult(lean_object*);
lean_object* l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
static const lean_array_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Uniqueness"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "lendExt"};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(94, 227, 231, 138, 227, 131, 238, 32)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value_aux_3),((lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(250, 40, 2, 170, 158, 76, 201, 175)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_lendExt;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_lendsAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_lendsAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_analyse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_analyse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Uniqueness_Lend_allocStats_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Uniqueness_Lend_allocStats_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__1;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_computeLends(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_computeLends___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__1(lean_object* v_env_1_, lean_object* v_as_2_, size_t v_i_3_, size_t v_stop_4_, lean_object* v_b_5_){
_start:
{
lean_object* v___y_7_; uint8_t v___x_11_; 
v___x_11_ = lean_usize_dec_eq(v_i_3_, v_stop_4_);
if (v___x_11_ == 0)
{
lean_object* v___x_12_; lean_object* v_fst_13_; uint8_t v___x_14_; lean_object* v___x_15_; uint8_t v___x_16_; 
v___x_12_ = lean_array_uget_borrowed(v_as_2_, v_i_3_);
v_fst_13_ = lean_ctor_get(v___x_12_, 0);
v___x_14_ = 1;
lean_inc_ref(v_env_1_);
v___x_15_ = l_Lean_Environment_setExporting(v_env_1_, v___x_14_);
lean_inc(v_fst_13_);
v___x_16_ = l_Lean_Environment_contains(v___x_15_, v_fst_13_, v___x_14_);
if (v___x_16_ == 0)
{
v___y_7_ = v_b_5_;
goto v___jp_6_;
}
else
{
lean_object* v___x_17_; 
lean_inc(v___x_12_);
v___x_17_ = lean_array_push(v_b_5_, v___x_12_);
v___y_7_ = v___x_17_;
goto v___jp_6_;
}
}
else
{
lean_dec_ref(v_env_1_);
return v_b_5_;
}
v___jp_6_:
{
size_t v___x_8_; size_t v___x_9_; 
v___x_8_ = ((size_t)1ULL);
v___x_9_ = lean_usize_add(v_i_3_, v___x_8_);
v_i_3_ = v___x_9_;
v_b_5_ = v___y_7_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__1___boxed(lean_object* v_env_18_, lean_object* v_as_19_, lean_object* v_i_20_, lean_object* v_stop_21_, lean_object* v_b_22_){
_start:
{
size_t v_i_boxed_23_; size_t v_stop_boxed_24_; lean_object* v_res_25_; 
v_i_boxed_23_ = lean_unbox_usize(v_i_20_);
lean_dec(v_i_20_);
v_stop_boxed_24_ = lean_unbox_usize(v_stop_21_);
lean_dec(v_stop_21_);
v_res_25_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__1(v_env_18_, v_as_19_, v_i_boxed_23_, v_stop_boxed_24_, v_b_22_);
lean_dec_ref(v_as_19_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_init_26_, lean_object* v_x_27_){
_start:
{
if (lean_obj_tag(v_x_27_) == 0)
{
lean_object* v_k_28_; lean_object* v_v_29_; lean_object* v_l_30_; lean_object* v_r_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v_k_28_ = lean_ctor_get(v_x_27_, 1);
v_v_29_ = lean_ctor_get(v_x_27_, 2);
v_l_30_ = lean_ctor_get(v_x_27_, 3);
v_r_31_ = lean_ctor_get(v_x_27_, 4);
v___x_32_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0(v_init_26_, v_l_30_);
lean_inc(v_v_29_);
lean_inc(v_k_28_);
v___x_33_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_33_, 0, v_k_28_);
lean_ctor_set(v___x_33_, 1, v_v_29_);
v___x_34_ = lean_array_push(v___x_32_, v___x_33_);
v_init_26_ = v___x_34_;
v_x_27_ = v_r_31_;
goto _start;
}
else
{
return v_init_26_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_init_36_, lean_object* v_x_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0(v_init_36_, v_x_37_);
lean_dec(v_x_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__2(lean_object* v_env_39_, lean_object* v_as_40_, size_t v_i_41_, size_t v_stop_42_, lean_object* v_b_43_){
_start:
{
lean_object* v___y_45_; uint8_t v___x_49_; 
v___x_49_ = lean_usize_dec_eq(v_i_41_, v_stop_42_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; lean_object* v_fst_51_; uint8_t v___x_52_; 
v___x_50_ = lean_array_uget_borrowed(v_as_40_, v_i_41_);
v_fst_51_ = lean_ctor_get(v___x_50_, 0);
lean_inc(v_fst_51_);
lean_inc_ref(v_env_39_);
v___x_52_ = l_Lean_Environment_contains(v_env_39_, v_fst_51_, v___x_49_);
if (v___x_52_ == 0)
{
v___y_45_ = v_b_43_;
goto v___jp_44_;
}
else
{
lean_object* v___x_53_; 
lean_inc(v___x_50_);
v___x_53_ = lean_array_push(v_b_43_, v___x_50_);
v___y_45_ = v___x_53_;
goto v___jp_44_;
}
}
else
{
lean_dec_ref(v_env_39_);
return v_b_43_;
}
v___jp_44_:
{
size_t v___x_46_; size_t v___x_47_; 
v___x_46_ = ((size_t)1ULL);
v___x_47_ = lean_usize_add(v_i_41_, v___x_46_);
v_i_41_ = v___x_47_;
v_b_43_ = v___y_45_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__2___boxed(lean_object* v_env_54_, lean_object* v_as_55_, lean_object* v_i_56_, lean_object* v_stop_57_, lean_object* v_b_58_){
_start:
{
size_t v_i_boxed_59_; size_t v_stop_boxed_60_; lean_object* v_res_61_; 
v_i_boxed_59_ = lean_unbox_usize(v_i_56_);
lean_dec(v_i_56_);
v_stop_boxed_60_ = lean_unbox_usize(v_stop_57_);
lean_dec(v_stop_57_);
v_res_61_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__2(v_env_54_, v_as_55_, v_i_boxed_59_, v_stop_boxed_60_, v_b_58_);
lean_dec_ref(v_as_55_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_(lean_object* v_env_66_, lean_object* v_s_67_){
_start:
{
lean_object* v___x_68_; lean_object* v___y_70_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_68_ = lean_unsigned_to_nat(0u);
v___x_79_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__1_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_));
v___x_80_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0(v___x_79_, v_s_67_);
v___x_81_ = lean_array_get_size(v___x_80_);
v___x_82_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_));
v___x_83_ = lean_nat_dec_lt(v___x_68_, v___x_81_);
if (v___x_83_ == 0)
{
lean_dec_ref(v___x_80_);
v___y_70_ = v___x_82_;
goto v___jp_69_;
}
else
{
size_t v___x_84_; size_t v___x_85_; lean_object* v___x_86_; 
v___x_84_ = ((size_t)0ULL);
v___x_85_ = lean_usize_of_nat(v___x_81_);
lean_inc_ref(v_env_66_);
v___x_86_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__2(v_env_66_, v___x_80_, v___x_84_, v___x_85_, v___x_82_);
lean_dec_ref(v___x_80_);
v___y_70_ = v___x_86_;
goto v___jp_69_;
}
v___jp_69_:
{
lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_71_ = lean_array_get_size(v___y_70_);
v___x_72_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_));
v___x_73_ = lean_nat_dec_lt(v___x_68_, v___x_71_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
lean_dec_ref(v_env_66_);
v___x_74_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_74_, 0, v___x_72_);
lean_ctor_set(v___x_74_, 1, v___x_72_);
lean_ctor_set(v___x_74_, 2, v___y_70_);
return v___x_74_;
}
else
{
size_t v___x_75_; size_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_75_ = ((size_t)0ULL);
v___x_76_ = lean_usize_of_nat(v___x_71_);
v___x_77_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__1(v_env_66_, v___y_70_, v___x_75_, v___x_76_, v___x_72_);
lean_inc_ref(v___x_77_);
v___x_78_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
lean_ctor_set(v___x_78_, 2, v___y_70_);
return v___x_78_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2____boxed(lean_object* v_env_87_, lean_object* v_s_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___lam__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_(v_env_87_, v_s_88_);
lean_dec(v_s_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_103_; lean_object* v___x_104_; lean_object* v___x_105_; uint8_t v___x_106_; lean_object* v___x_107_; 
v___f_103_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_));
v___x_104_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_));
v___x_105_ = lean_box(0);
v___x_106_ = 0;
v___x_107_ = l_Lean_mkMapDeclarationExtension___redArg(v___x_104_, v___x_105_, v___x_106_, v___f_103_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2____boxed(lean_object* v_a_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_();
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0(lean_object* v_init_110_, lean_object* v_t_111_){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0_spec__0(v_init_110_, v_t_111_);
return v___x_112_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0___boxed(lean_object* v_init_113_, lean_object* v_t_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2__spec__0(v_init_113_, v_t_114_);
lean_dec(v_t_114_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___redArg(lean_object* v_declName_116_, lean_object* v_a_117_){
_start:
{
lean_object* v___x_119_; lean_object* v_env_120_; lean_object* v___x_121_; lean_object* v_toEnvExtension_122_; lean_object* v_asyncMode_123_; uint8_t v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v___x_119_ = lean_st_ref_get(v_a_117_);
v_env_120_ = lean_ctor_get(v___x_119_, 0);
lean_inc_ref(v_env_120_);
lean_dec(v___x_119_);
v___x_121_ = l_Lean_Compiler_LCNF_Uniqueness_lendExt;
v_toEnvExtension_122_ = lean_ctor_get(v___x_121_, 0);
v_asyncMode_123_ = lean_ctor_get(v_toEnvExtension_122_, 2);
v___x_124_ = 0;
v___x_125_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_121_, v_env_120_, v_declName_116_, v_asyncMode_123_, v___x_124_);
v___x_126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_126_, 0, v___x_125_);
return v___x_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___redArg___boxed(lean_object* v_declName_127_, lean_object* v_a_128_, lean_object* v_a_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___redArg(v_declName_127_, v_a_128_);
lean_dec(v_a_128_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f(lean_object* v_declName_131_, lean_object* v_a_132_, lean_object* v_a_133_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___redArg(v_declName_131_, v_a_133_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___boxed(lean_object* v_declName_136_, lean_object* v_a_137_, lean_object* v_a_138_, lean_object* v_a_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f(v_declName_136_, v_a_137_, v_a_138_);
lean_dec(v_a_138_);
lean_dec_ref(v_a_137_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_lendsAt(lean_object* v_assumed_141_, lean_object* v_declName_142_, lean_object* v_i_143_, lean_object* v_a_144_, lean_object* v_a_145_){
_start:
{
lean_object* v_bits_148_; lean_object* v_c_156_; lean_object* v___x_164_; 
v___x_164_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_assumed_141_, v_declName_142_);
if (lean_obj_tag(v___x_164_) == 1)
{
lean_object* v_val_165_; 
lean_dec(v_declName_142_);
v_val_165_ = lean_ctor_get(v___x_164_, 0);
lean_inc(v_val_165_);
lean_dec_ref_known(v___x_164_, 1);
v_bits_148_ = v_val_165_;
goto v___jp_147_;
}
else
{
lean_object* v___x_166_; 
lean_dec(v___x_164_);
lean_inc(v_declName_142_);
v___x_166_ = l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f(v_declName_142_, v_a_144_, v_a_145_);
if (lean_obj_tag(v___x_166_) == 0)
{
lean_object* v_a_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_218_; 
v_a_167_ = lean_ctor_get(v___x_166_, 0);
v_isSharedCheck_218_ = !lean_is_exclusive(v___x_166_);
if (v_isSharedCheck_218_ == 0)
{
v___x_169_ = v___x_166_;
v_isShared_170_ = v_isSharedCheck_218_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_a_167_);
lean_dec(v___x_166_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_218_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
if (lean_obj_tag(v_a_167_) == 1)
{
lean_object* v_val_171_; 
lean_del_object(v___x_169_);
lean_dec(v_declName_142_);
v_val_171_ = lean_ctor_get(v_a_167_, 0);
lean_inc(v_val_171_);
lean_dec_ref_known(v_a_167_, 1);
v_c_156_ = v_val_171_;
goto v___jp_155_;
}
else
{
lean_object* v___x_172_; lean_object* v_env_173_; uint8_t v___x_174_; 
lean_dec(v_a_167_);
v___x_172_ = lean_st_ref_get(v_a_145_);
v_env_173_ = lean_ctor_get(v___x_172_, 0);
lean_inc_ref_n(v_env_173_, 2);
lean_dec(v___x_172_);
lean_inc(v_declName_142_);
v___x_174_ = l_Lean_isExtern(v_env_173_, v_declName_142_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; lean_object* v_a_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_185_; 
lean_dec_ref(v_env_173_);
lean_del_object(v___x_169_);
v___x_175_ = l_Lean_Compiler_LCNF_Uniqueness_getLends_x3f___redArg(v_declName_142_, v_a_145_);
v_a_176_ = lean_ctor_get(v___x_175_, 0);
v_isSharedCheck_185_ = !lean_is_exclusive(v___x_175_);
if (v_isSharedCheck_185_ == 0)
{
v___x_178_ = v___x_175_;
v_isShared_179_ = v_isSharedCheck_185_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_a_176_);
lean_dec(v___x_175_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_185_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
if (lean_obj_tag(v_a_176_) == 1)
{
lean_object* v_val_180_; 
lean_del_object(v___x_178_);
v_val_180_ = lean_ctor_get(v_a_176_, 0);
lean_inc(v_val_180_);
lean_dec_ref_known(v_a_176_, 1);
v_bits_148_ = v_val_180_;
goto v___jp_147_;
}
else
{
lean_object* v___x_181_; lean_object* v___x_183_; 
lean_dec(v_a_176_);
v___x_181_ = lean_box(v___x_174_);
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 0, v___x_181_);
v___x_183_ = v___x_178_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_184_, 0, v___x_181_);
v___x_183_ = v_reuseFailAlloc_184_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
return v___x_183_;
}
}
}
}
else
{
uint8_t v___x_186_; lean_object* v___x_187_; 
v___x_186_ = 0;
lean_inc(v_declName_142_);
v___x_187_ = l_Lean_Environment_find_x3f(v_env_173_, v_declName_142_, v___x_186_);
if (lean_obj_tag(v___x_187_) == 1)
{
lean_object* v_val_188_; lean_object* v___x_189_; uint8_t v___x_190_; 
v_val_188_ = lean_ctor_get(v___x_187_, 0);
lean_inc(v_val_188_);
lean_dec_ref_known(v___x_187_, 1);
v___x_189_ = l_Lean_ConstantInfo_type(v_val_188_);
lean_dec(v_val_188_);
v___x_190_ = l_Lean_Compiler_LCNF_Uniqueness_isScalarResult(v___x_189_);
lean_dec_ref(v___x_189_);
if (v___x_190_ == 0)
{
lean_object* v___x_191_; lean_object* v___x_193_; 
lean_dec(v_declName_142_);
v___x_191_ = lean_box(v___x_190_);
if (v_isShared_170_ == 0)
{
lean_ctor_set(v___x_169_, 0, v___x_191_);
v___x_193_ = v___x_169_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v___x_191_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
else
{
lean_object* v___x_195_; 
lean_del_object(v___x_169_);
v___x_195_ = l_Lean_Compiler_LCNF_Uniqueness_getContract_x3f(v_declName_142_, v_a_144_, v_a_145_);
if (lean_obj_tag(v___x_195_) == 0)
{
lean_object* v_a_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_205_; 
v_a_196_ = lean_ctor_get(v___x_195_, 0);
v_isSharedCheck_205_ = !lean_is_exclusive(v___x_195_);
if (v_isSharedCheck_205_ == 0)
{
v___x_198_ = v___x_195_;
v_isShared_199_ = v_isSharedCheck_205_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_a_196_);
lean_dec(v___x_195_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_205_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
if (lean_obj_tag(v_a_196_) == 1)
{
lean_object* v_val_200_; 
lean_del_object(v___x_198_);
v_val_200_ = lean_ctor_get(v_a_196_, 0);
lean_inc(v_val_200_);
lean_dec_ref_known(v_a_196_, 1);
v_c_156_ = v_val_200_;
goto v___jp_155_;
}
else
{
lean_object* v___x_201_; lean_object* v___x_203_; 
lean_dec(v_a_196_);
v___x_201_ = lean_box(v___x_186_);
if (v_isShared_199_ == 0)
{
lean_ctor_set(v___x_198_, 0, v___x_201_);
v___x_203_ = v___x_198_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v___x_201_);
v___x_203_ = v_reuseFailAlloc_204_;
goto v_reusejp_202_;
}
v_reusejp_202_:
{
return v___x_203_;
}
}
}
}
else
{
lean_object* v_a_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_213_; 
v_a_206_ = lean_ctor_get(v___x_195_, 0);
v_isSharedCheck_213_ = !lean_is_exclusive(v___x_195_);
if (v_isSharedCheck_213_ == 0)
{
v___x_208_ = v___x_195_;
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_a_206_);
lean_dec(v___x_195_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_213_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v___x_211_; 
if (v_isShared_209_ == 0)
{
v___x_211_ = v___x_208_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_a_206_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
}
}
}
else
{
lean_object* v___x_214_; lean_object* v___x_216_; 
lean_dec(v___x_187_);
lean_dec(v_declName_142_);
v___x_214_ = lean_box(v___x_186_);
if (v_isShared_170_ == 0)
{
lean_ctor_set(v___x_169_, 0, v___x_214_);
v___x_216_ = v___x_169_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v___x_214_);
v___x_216_ = v_reuseFailAlloc_217_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
return v___x_216_;
}
}
}
}
}
}
else
{
lean_object* v_a_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_226_; 
lean_dec(v_declName_142_);
v_a_219_ = lean_ctor_get(v___x_166_, 0);
v_isSharedCheck_226_ = !lean_is_exclusive(v___x_166_);
if (v_isSharedCheck_226_ == 0)
{
v___x_221_ = v___x_166_;
v_isShared_222_ = v_isSharedCheck_226_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_a_219_);
lean_dec(v___x_166_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_226_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_224_; 
if (v_isShared_222_ == 0)
{
v___x_224_ = v___x_221_;
goto v_reusejp_223_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v_a_219_);
v___x_224_ = v_reuseFailAlloc_225_;
goto v_reusejp_223_;
}
v_reusejp_223_:
{
return v___x_224_;
}
}
}
}
v___jp_147_:
{
lean_object* v___x_149_; uint8_t v___x_150_; 
v___x_149_ = lean_array_get_size(v_bits_148_);
v___x_150_ = lean_nat_dec_lt(v_i_143_, v___x_149_);
if (v___x_150_ == 0)
{
lean_object* v___x_151_; lean_object* v___x_152_; 
lean_dec_ref(v_bits_148_);
v___x_151_ = lean_box(v___x_150_);
v___x_152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_152_, 0, v___x_151_);
return v___x_152_;
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = lean_array_fget(v_bits_148_, v_i_143_);
lean_dec_ref(v_bits_148_);
v___x_154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
return v___x_154_;
}
}
v___jp_155_:
{
lean_object* v_borrowed_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v_borrowed_157_ = lean_ctor_get(v_c_156_, 2);
lean_inc_ref(v_borrowed_157_);
lean_dec_ref(v_c_156_);
v___x_158_ = lean_array_get_size(v_borrowed_157_);
v___x_159_ = lean_nat_dec_lt(v_i_143_, v___x_158_);
if (v___x_159_ == 0)
{
lean_object* v___x_160_; lean_object* v___x_161_; 
lean_dec_ref(v_borrowed_157_);
v___x_160_ = lean_box(v___x_159_);
v___x_161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_161_, 0, v___x_160_);
return v___x_161_;
}
else
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = lean_array_fget(v_borrowed_157_, v_i_143_);
lean_dec_ref(v_borrowed_157_);
v___x_163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
return v___x_163_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_lendsAt___boxed(lean_object* v_assumed_227_, lean_object* v_declName_228_, lean_object* v_i_229_, lean_object* v_a_230_, lean_object* v_a_231_, lean_object* v_a_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_Lean_Compiler_LCNF_Uniqueness_lendsAt(v_assumed_227_, v_declName_228_, v_i_229_, v_a_230_, v_a_231_);
lean_dec(v_a_231_);
lean_dec_ref(v_a_230_);
lean_dec(v_i_229_);
lean_dec(v_assumed_227_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg(lean_object* v_t_234_, lean_object* v_k_235_){
_start:
{
if (lean_obj_tag(v_t_234_) == 0)
{
lean_object* v_k_236_; lean_object* v_v_237_; lean_object* v_l_238_; lean_object* v_r_239_; uint8_t v___x_240_; 
v_k_236_ = lean_ctor_get(v_t_234_, 1);
v_v_237_ = lean_ctor_get(v_t_234_, 2);
v_l_238_ = lean_ctor_get(v_t_234_, 3);
v_r_239_ = lean_ctor_get(v_t_234_, 4);
v___x_240_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_235_, v_k_236_);
switch(v___x_240_)
{
case 0:
{
v_t_234_ = v_l_238_;
goto _start;
}
case 1:
{
lean_object* v___x_242_; 
lean_inc(v_v_237_);
v___x_242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_242_, 0, v_v_237_);
return v___x_242_;
}
default: 
{
v_t_234_ = v_r_239_;
goto _start;
}
}
}
else
{
lean_object* v___x_244_; 
v___x_244_ = lean_box(0);
return v___x_244_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg___boxed(lean_object* v_t_245_, lean_object* v_k_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg(v_t_245_, v_k_246_);
lean_dec(v_k_246_);
lean_dec(v_t_245_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(lean_object* v_fvarId_248_, lean_object* v_a_249_){
_start:
{
lean_object* v___x_251_; lean_object* v_derived_252_; lean_object* v___x_253_; 
v___x_251_ = lean_st_ref_get(v_a_249_);
v_derived_252_ = lean_ctor_get(v___x_251_, 0);
lean_inc(v_derived_252_);
lean_dec(v___x_251_);
v___x_253_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg(v_derived_252_, v_fvarId_248_);
lean_dec(v_derived_252_);
if (lean_obj_tag(v___x_253_) == 1)
{
lean_object* v_val_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_278_; 
v_val_254_ = lean_ctor_get(v___x_253_, 0);
v_isSharedCheck_278_ = !lean_is_exclusive(v___x_253_);
if (v_isSharedCheck_278_ == 0)
{
v___x_256_ = v___x_253_;
v_isShared_257_ = v_isSharedCheck_278_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_val_254_);
lean_dec(v___x_253_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_278_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_258_; lean_object* v_derived_259_; lean_object* v_kept_260_; uint8_t v_allocs_261_; lean_object* v_closed_262_; lean_object* v___x_264_; uint8_t v_isShared_265_; uint8_t v_isSharedCheck_277_; 
v___x_258_ = lean_st_ref_take(v_a_249_);
v_derived_259_ = lean_ctor_get(v___x_258_, 0);
v_kept_260_ = lean_ctor_get(v___x_258_, 1);
v_allocs_261_ = lean_ctor_get_uint8(v___x_258_, sizeof(void*)*3);
v_closed_262_ = lean_ctor_get(v___x_258_, 2);
v_isSharedCheck_277_ = !lean_is_exclusive(v___x_258_);
if (v_isSharedCheck_277_ == 0)
{
v___x_264_ = v___x_258_;
v_isShared_265_ = v_isSharedCheck_277_;
goto v_resetjp_263_;
}
else
{
lean_inc(v_closed_262_);
lean_inc(v_kept_260_);
lean_inc(v_derived_259_);
lean_dec(v___x_258_);
v___x_264_ = lean_box(0);
v_isShared_265_ = v_isSharedCheck_277_;
goto v_resetjp_263_;
}
v_resetjp_263_:
{
lean_object* v___x_266_; uint8_t v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_271_; 
v___x_266_ = lean_box(0);
v___x_267_ = 1;
v___x_268_ = lean_box(v___x_267_);
v___x_269_ = lean_array_set(v_kept_260_, v_val_254_, v___x_268_);
lean_dec(v_val_254_);
if (v_isShared_265_ == 0)
{
lean_ctor_set(v___x_264_, 1, v___x_269_);
v___x_271_ = v___x_264_;
goto v_reusejp_270_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v_derived_259_);
lean_ctor_set(v_reuseFailAlloc_276_, 1, v___x_269_);
lean_ctor_set(v_reuseFailAlloc_276_, 2, v_closed_262_);
lean_ctor_set_uint8(v_reuseFailAlloc_276_, sizeof(void*)*3, v_allocs_261_);
v___x_271_ = v_reuseFailAlloc_276_;
goto v_reusejp_270_;
}
v_reusejp_270_:
{
lean_object* v___x_272_; lean_object* v___x_274_; 
v___x_272_ = lean_st_ref_put(v_a_249_, v___x_271_);
if (v_isShared_257_ == 0)
{
lean_ctor_set_tag(v___x_256_, 0);
lean_ctor_set(v___x_256_, 0, v___x_266_);
v___x_274_ = v___x_256_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v___x_266_);
v___x_274_ = v_reuseFailAlloc_275_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
return v___x_274_;
}
}
}
}
}
else
{
lean_object* v___x_279_; lean_object* v___x_280_; 
lean_dec(v___x_253_);
v___x_279_ = lean_box(0);
v___x_280_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_280_, 0, v___x_279_);
return v___x_280_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg___boxed(lean_object* v_fvarId_281_, lean_object* v_a_282_, lean_object* v_a_283_){
_start:
{
lean_object* v_res_284_; 
v_res_284_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(v_fvarId_281_, v_a_282_);
lean_dec(v_a_282_);
lean_dec(v_fvarId_281_);
return v_res_284_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep(lean_object* v_fvarId_285_, lean_object* v_a_286_, lean_object* v_a_287_, lean_object* v_a_288_, lean_object* v_a_289_, lean_object* v_a_290_, lean_object* v_a_291_){
_start:
{
lean_object* v___x_293_; 
v___x_293_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(v_fvarId_285_, v_a_287_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___boxed(lean_object* v_fvarId_294_, lean_object* v_a_295_, lean_object* v_a_296_, lean_object* v_a_297_, lean_object* v_a_298_, lean_object* v_a_299_, lean_object* v_a_300_, lean_object* v_a_301_){
_start:
{
lean_object* v_res_302_; 
v_res_302_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep(v_fvarId_294_, v_a_295_, v_a_296_, v_a_297_, v_a_298_, v_a_299_, v_a_300_);
lean_dec(v_a_300_);
lean_dec_ref(v_a_299_);
lean_dec(v_a_298_);
lean_dec_ref(v_a_297_);
lean_dec(v_a_296_);
lean_dec(v_a_295_);
lean_dec(v_fvarId_294_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0(lean_object* v_00_u03b4_303_, lean_object* v_t_304_, lean_object* v_k_305_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg(v_t_304_, v_k_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___boxed(lean_object* v_00_u03b4_307_, lean_object* v_t_308_, lean_object* v_k_309_){
_start:
{
lean_object* v_res_310_; 
v_res_310_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0(v_00_u03b4_307_, v_t_308_, v_k_309_);
lean_dec(v_k_309_);
lean_dec(v_t_308_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___redArg(lean_object* v_arg_311_, lean_object* v_a_312_){
_start:
{
if (lean_obj_tag(v_arg_311_) == 1)
{
lean_object* v_fvarId_314_; lean_object* v___x_315_; 
v_fvarId_314_ = lean_ctor_get(v_arg_311_, 0);
v___x_315_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(v_fvarId_314_, v_a_312_);
return v___x_315_;
}
else
{
lean_object* v___x_316_; lean_object* v___x_317_; 
v___x_316_ = lean_box(0);
v___x_317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_317_, 0, v___x_316_);
return v___x_317_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___redArg___boxed(lean_object* v_arg_318_, lean_object* v_a_319_, lean_object* v_a_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___redArg(v_arg_318_, v_a_319_);
lean_dec(v_a_319_);
lean_dec(v_arg_318_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg(lean_object* v_arg_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_){
_start:
{
lean_object* v___x_330_; 
v___x_330_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___redArg(v_arg_322_, v_a_324_);
return v___x_330_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___boxed(lean_object* v_arg_331_, lean_object* v_a_332_, lean_object* v_a_333_, lean_object* v_a_334_, lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_, lean_object* v_a_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg(v_arg_331_, v_a_332_, v_a_333_, v_a_334_, v_a_335_, v_a_336_, v_a_337_);
lean_dec(v_a_337_);
lean_dec_ref(v_a_336_);
lean_dec(v_a_335_);
lean_dec_ref(v_a_334_);
lean_dec(v_a_333_);
lean_dec(v_a_332_);
lean_dec(v_arg_331_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg(lean_object* v_fvarId_340_, lean_object* v_type_341_, lean_object* v_parent_342_, lean_object* v_a_343_){
_start:
{
uint8_t v___x_345_; 
v___x_345_ = l_Lean_Compiler_LCNF_Uniqueness_isScalarType(v_type_341_);
if (v___x_345_ == 0)
{
lean_object* v___x_346_; lean_object* v_derived_347_; lean_object* v___x_348_; 
v___x_346_ = lean_st_ref_get(v_a_343_);
v_derived_347_ = lean_ctor_get(v___x_346_, 0);
lean_inc(v_derived_347_);
lean_dec(v___x_346_);
v___x_348_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep_spec__0___redArg(v_derived_347_, v_parent_342_);
lean_dec(v_derived_347_);
if (lean_obj_tag(v___x_348_) == 1)
{
lean_object* v_val_349_; lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_371_; 
v_val_349_ = lean_ctor_get(v___x_348_, 0);
v_isSharedCheck_371_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_371_ == 0)
{
v___x_351_ = v___x_348_;
v_isShared_352_ = v_isSharedCheck_371_;
goto v_resetjp_350_;
}
else
{
lean_inc(v_val_349_);
lean_dec(v___x_348_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_371_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
lean_object* v___x_353_; lean_object* v_derived_354_; lean_object* v_kept_355_; uint8_t v_allocs_356_; lean_object* v_closed_357_; lean_object* v___x_359_; uint8_t v_isShared_360_; uint8_t v_isSharedCheck_370_; 
v___x_353_ = lean_st_ref_take(v_a_343_);
v_derived_354_ = lean_ctor_get(v___x_353_, 0);
v_kept_355_ = lean_ctor_get(v___x_353_, 1);
v_allocs_356_ = lean_ctor_get_uint8(v___x_353_, sizeof(void*)*3);
v_closed_357_ = lean_ctor_get(v___x_353_, 2);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_353_);
if (v_isSharedCheck_370_ == 0)
{
v___x_359_ = v___x_353_;
v_isShared_360_ = v_isSharedCheck_370_;
goto v_resetjp_358_;
}
else
{
lean_inc(v_closed_357_);
lean_inc(v_kept_355_);
lean_inc(v_derived_354_);
lean_dec(v___x_353_);
v___x_359_ = lean_box(0);
v_isShared_360_ = v_isSharedCheck_370_;
goto v_resetjp_358_;
}
v_resetjp_358_:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_364_; 
v___x_361_ = lean_box(0);
v___x_362_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_340_, v_val_349_, v_derived_354_);
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_362_);
v___x_364_ = v___x_359_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_362_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_kept_355_);
lean_ctor_set(v_reuseFailAlloc_369_, 2, v_closed_357_);
lean_ctor_set_uint8(v_reuseFailAlloc_369_, sizeof(void*)*3, v_allocs_356_);
v___x_364_ = v_reuseFailAlloc_369_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
lean_object* v___x_365_; lean_object* v___x_367_; 
v___x_365_ = lean_st_ref_put(v_a_343_, v___x_364_);
if (v_isShared_352_ == 0)
{
lean_ctor_set_tag(v___x_351_, 0);
lean_ctor_set(v___x_351_, 0, v___x_361_);
v___x_367_ = v___x_351_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v___x_361_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
}
}
}
else
{
lean_object* v___x_372_; lean_object* v___x_373_; 
lean_dec(v___x_348_);
lean_dec(v_fvarId_340_);
v___x_372_ = lean_box(0);
v___x_373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
return v___x_373_;
}
}
else
{
lean_object* v___x_374_; lean_object* v___x_375_; 
lean_dec(v_fvarId_340_);
v___x_374_ = lean_box(0);
v___x_375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_375_, 0, v___x_374_);
return v___x_375_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg___boxed(lean_object* v_fvarId_376_, lean_object* v_type_377_, lean_object* v_parent_378_, lean_object* v_a_379_, lean_object* v_a_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg(v_fvarId_376_, v_type_377_, v_parent_378_, v_a_379_);
lean_dec(v_a_379_);
lean_dec(v_parent_378_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive(lean_object* v_fvarId_382_, lean_object* v_type_383_, lean_object* v_parent_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_, lean_object* v_a_389_, lean_object* v_a_390_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg(v_fvarId_382_, v_type_383_, v_parent_384_, v_a_386_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___boxed(lean_object* v_fvarId_393_, lean_object* v_type_394_, lean_object* v_parent_395_, lean_object* v_a_396_, lean_object* v_a_397_, lean_object* v_a_398_, lean_object* v_a_399_, lean_object* v_a_400_, lean_object* v_a_401_, lean_object* v_a_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive(v_fvarId_393_, v_type_394_, v_parent_395_, v_a_396_, v_a_397_, v_a_398_, v_a_399_, v_a_400_, v_a_401_);
lean_dec(v_a_401_);
lean_dec_ref(v_a_400_);
lean_dec(v_a_399_);
lean_dec_ref(v_a_398_);
lean_dec(v_a_397_);
lean_dec(v_a_396_);
lean_dec(v_parent_395_);
return v_res_403_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg(lean_object* v_k_404_, lean_object* v_t_405_){
_start:
{
if (lean_obj_tag(v_t_405_) == 0)
{
lean_object* v_k_406_; lean_object* v_l_407_; lean_object* v_r_408_; uint8_t v___x_409_; 
v_k_406_ = lean_ctor_get(v_t_405_, 1);
v_l_407_ = lean_ctor_get(v_t_405_, 3);
v_r_408_ = lean_ctor_get(v_t_405_, 4);
v___x_409_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_404_, v_k_406_);
switch(v___x_409_)
{
case 0:
{
v_t_405_ = v_l_407_;
goto _start;
}
case 1:
{
uint8_t v___x_411_; 
v___x_411_ = 1;
return v___x_411_;
}
default: 
{
v_t_405_ = v_r_408_;
goto _start;
}
}
}
else
{
uint8_t v___x_413_; 
v___x_413_ = 0;
return v___x_413_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg___boxed(lean_object* v_k_414_, lean_object* v_t_415_){
_start:
{
uint8_t v_res_416_; lean_object* v_r_417_; 
v_res_416_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg(v_k_414_, v_t_415_);
lean_dec(v_t_415_);
lean_dec(v_k_414_);
v_r_417_ = lean_box(v_res_416_);
return v_r_417_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__1(lean_object* v_val_418_, lean_object* v_as_419_, size_t v_i_420_, size_t v_stop_421_){
_start:
{
uint8_t v___x_426_; 
v___x_426_ = lean_usize_dec_eq(v_i_420_, v_stop_421_);
if (v___x_426_ == 0)
{
lean_object* v___x_427_; 
v___x_427_ = lean_array_uget_borrowed(v_as_419_, v_i_420_);
if (lean_obj_tag(v___x_427_) == 1)
{
lean_object* v_fvarId_428_; lean_object* v_closed_429_; uint8_t v___x_430_; 
v_fvarId_428_ = lean_ctor_get(v___x_427_, 0);
v_closed_429_ = lean_ctor_get(v_val_418_, 2);
v___x_430_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg(v_fvarId_428_, v_closed_429_);
if (v___x_430_ == 0)
{
uint8_t v___x_431_; 
v___x_431_ = 1;
return v___x_431_;
}
else
{
goto v___jp_422_;
}
}
else
{
goto v___jp_422_;
}
}
else
{
uint8_t v___x_432_; 
v___x_432_ = 0;
return v___x_432_;
}
v___jp_422_:
{
size_t v___x_423_; size_t v___x_424_; 
v___x_423_ = ((size_t)1ULL);
v___x_424_ = lean_usize_add(v_i_420_, v___x_423_);
v_i_420_ = v___x_424_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__1___boxed(lean_object* v_val_433_, lean_object* v_as_434_, lean_object* v_i_435_, lean_object* v_stop_436_){
_start:
{
size_t v_i_boxed_437_; size_t v_stop_boxed_438_; uint8_t v_res_439_; lean_object* v_r_440_; 
v_i_boxed_437_ = lean_unbox_usize(v_i_435_);
lean_dec(v_i_435_);
v_stop_boxed_438_ = lean_unbox_usize(v_stop_436_);
lean_dec(v_stop_436_);
v_res_439_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__1(v_val_433_, v_as_434_, v_i_boxed_437_, v_stop_boxed_438_);
lean_dec_ref(v_as_434_);
lean_dec_ref(v_val_433_);
v_r_440_ = lean_box(v_res_439_);
return v_r_440_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___redArg(lean_object* v_decl_441_, lean_object* v_ctor_442_, lean_object* v_args_443_, lean_object* v_a_444_){
_start:
{
lean_object* v___x_446_; lean_object* v___x_467_; lean_object* v___x_468_; uint8_t v___x_469_; 
v___x_446_ = lean_st_ref_get(v_a_444_);
v___x_467_ = lean_unsigned_to_nat(0u);
v___x_468_ = lean_array_get_size(v_args_443_);
v___x_469_ = lean_nat_dec_lt(v___x_467_, v___x_468_);
if (v___x_469_ == 0)
{
goto v___jp_450_;
}
else
{
if (v___x_469_ == 0)
{
goto v___jp_450_;
}
else
{
size_t v___x_470_; size_t v___x_471_; uint8_t v___x_472_; 
v___x_470_ = ((size_t)0ULL);
v___x_471_ = lean_usize_of_nat(v___x_468_);
v___x_472_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__1(v___x_446_, v_args_443_, v___x_470_, v___x_471_);
if (v___x_472_ == 0)
{
goto v___jp_450_;
}
else
{
lean_object* v_numFields_473_; uint8_t v___x_474_; 
v_numFields_473_ = lean_ctor_get(v_ctor_442_, 4);
v___x_474_ = lean_nat_dec_lt(v___x_467_, v_numFields_473_);
if (v___x_474_ == 0)
{
lean_dec(v___x_446_);
lean_dec_ref(v_decl_441_);
goto v___jp_447_;
}
else
{
lean_object* v_fvarId_475_; lean_object* v_type_476_; uint8_t v___x_477_; 
v_fvarId_475_ = lean_ctor_get(v_decl_441_, 0);
lean_inc(v_fvarId_475_);
v_type_476_ = lean_ctor_get(v_decl_441_, 2);
lean_inc_ref(v_type_476_);
lean_dec_ref(v_decl_441_);
v___x_477_ = l_Lean_Compiler_LCNF_Uniqueness_isScalarType(v_type_476_);
if (v___x_477_ == 0)
{
lean_object* v_derived_478_; lean_object* v_kept_479_; uint8_t v_allocs_480_; lean_object* v_closed_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_495_; 
v_derived_478_ = lean_ctor_get(v___x_446_, 0);
v_kept_479_ = lean_ctor_get(v___x_446_, 1);
v_allocs_480_ = lean_ctor_get_uint8(v___x_446_, sizeof(void*)*3);
v_closed_481_ = lean_ctor_get(v___x_446_, 2);
v_isSharedCheck_495_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_495_ == 0)
{
v___x_483_ = v___x_446_;
v_isShared_484_ = v_isSharedCheck_495_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_closed_481_);
lean_inc(v_kept_479_);
lean_inc(v_derived_478_);
lean_dec(v___x_446_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_495_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_490_; 
v___x_485_ = lean_array_get_size(v_kept_479_);
v___x_486_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_475_, v___x_485_, v_derived_478_);
v___x_487_ = lean_box(v___x_477_);
v___x_488_ = lean_array_push(v_kept_479_, v___x_487_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 1, v___x_488_);
lean_ctor_set(v___x_483_, 0, v___x_486_);
v___x_490_ = v___x_483_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v___x_486_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v___x_488_);
lean_ctor_set(v_reuseFailAlloc_494_, 2, v_closed_481_);
lean_ctor_set_uint8(v_reuseFailAlloc_494_, sizeof(void*)*3, v_allocs_480_);
v___x_490_ = v_reuseFailAlloc_494_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_491_ = lean_box(0);
v___x_492_ = lean_st_ref_swap(v_a_444_, v___x_490_);
lean_dec(v___x_492_);
v___x_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_493_, 0, v___x_491_);
return v___x_493_;
}
}
}
else
{
lean_dec(v_fvarId_475_);
lean_dec(v___x_446_);
goto v___jp_447_;
}
}
}
}
}
v___jp_447_:
{
lean_object* v___x_448_; lean_object* v___x_449_; 
v___x_448_ = lean_box(0);
v___x_449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_449_, 0, v___x_448_);
return v___x_449_;
}
v___jp_450_:
{
lean_object* v_derived_451_; lean_object* v_kept_452_; uint8_t v_allocs_453_; lean_object* v_closed_454_; lean_object* v___x_456_; uint8_t v_isShared_457_; uint8_t v_isSharedCheck_466_; 
v_derived_451_ = lean_ctor_get(v___x_446_, 0);
v_kept_452_ = lean_ctor_get(v___x_446_, 1);
v_allocs_453_ = lean_ctor_get_uint8(v___x_446_, sizeof(void*)*3);
v_closed_454_ = lean_ctor_get(v___x_446_, 2);
v_isSharedCheck_466_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_466_ == 0)
{
v___x_456_ = v___x_446_;
v_isShared_457_ = v_isSharedCheck_466_;
goto v_resetjp_455_;
}
else
{
lean_inc(v_closed_454_);
lean_inc(v_kept_452_);
lean_inc(v_derived_451_);
lean_dec(v___x_446_);
v___x_456_ = lean_box(0);
v_isShared_457_ = v_isSharedCheck_466_;
goto v_resetjp_455_;
}
v_resetjp_455_:
{
lean_object* v_fvarId_458_; lean_object* v___x_459_; lean_object* v___x_461_; 
v_fvarId_458_ = lean_ctor_get(v_decl_441_, 0);
lean_inc(v_fvarId_458_);
lean_dec_ref(v_decl_441_);
v___x_459_ = l_Lean_FVarIdSet_insert(v_closed_454_, v_fvarId_458_);
if (v_isShared_457_ == 0)
{
lean_ctor_set(v___x_456_, 2, v___x_459_);
v___x_461_ = v___x_456_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v_derived_451_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_kept_452_);
lean_ctor_set(v_reuseFailAlloc_465_, 2, v___x_459_);
lean_ctor_set_uint8(v_reuseFailAlloc_465_, sizeof(void*)*3, v_allocs_453_);
v___x_461_ = v_reuseFailAlloc_465_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v___x_462_ = lean_box(0);
v___x_463_ = lean_st_ref_swap(v_a_444_, v___x_461_);
lean_dec(v___x_463_);
v___x_464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_464_, 0, v___x_462_);
return v___x_464_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___redArg___boxed(lean_object* v_decl_496_, lean_object* v_ctor_497_, lean_object* v_args_498_, lean_object* v_a_499_, lean_object* v_a_500_){
_start:
{
lean_object* v_res_501_; 
v_res_501_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___redArg(v_decl_496_, v_ctor_497_, v_args_498_, v_a_499_);
lean_dec(v_a_499_);
lean_dec_ref(v_args_498_);
lean_dec_ref(v_ctor_497_);
return v_res_501_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc(lean_object* v_decl_502_, lean_object* v_ctor_503_, lean_object* v_args_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_, lean_object* v_a_508_, lean_object* v_a_509_, lean_object* v_a_510_){
_start:
{
lean_object* v___x_512_; 
v___x_512_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___redArg(v_decl_502_, v_ctor_503_, v_args_504_, v_a_506_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___boxed(lean_object* v_decl_513_, lean_object* v_ctor_514_, lean_object* v_args_515_, lean_object* v_a_516_, lean_object* v_a_517_, lean_object* v_a_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc(v_decl_513_, v_ctor_514_, v_args_515_, v_a_516_, v_a_517_, v_a_518_, v_a_519_, v_a_520_, v_a_521_);
lean_dec(v_a_521_);
lean_dec_ref(v_a_520_);
lean_dec(v_a_519_);
lean_dec_ref(v_a_518_);
lean_dec(v_a_517_);
lean_dec(v_a_516_);
lean_dec_ref(v_args_515_);
lean_dec_ref(v_ctor_514_);
return v_res_523_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0(lean_object* v_00_u03b2_524_, lean_object* v_k_525_, lean_object* v_t_526_){
_start:
{
uint8_t v___x_527_; 
v___x_527_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg(v_k_525_, v_t_526_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___boxed(lean_object* v_00_u03b2_528_, lean_object* v_k_529_, lean_object* v_t_530_){
_start:
{
uint8_t v_res_531_; lean_object* v_r_532_; 
v_res_531_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0(v_00_u03b2_528_, v_k_529_, v_t_530_);
lean_dec(v_t_530_);
lean_dec(v_k_529_);
v_r_532_ = lean_box(v_res_531_);
return v_r_532_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg(lean_object* v_as_533_, size_t v_i_534_, size_t v_stop_535_, lean_object* v_b_536_, lean_object* v___y_537_){
_start:
{
uint8_t v___x_539_; 
v___x_539_ = lean_usize_dec_eq(v_i_534_, v_stop_535_);
if (v___x_539_ == 0)
{
lean_object* v___x_540_; lean_object* v___x_541_; 
v___x_540_ = lean_array_uget_borrowed(v_as_533_, v_i_534_);
v___x_541_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keepArg___redArg(v___x_540_, v___y_537_);
if (lean_obj_tag(v___x_541_) == 0)
{
lean_object* v_a_542_; size_t v___x_543_; size_t v___x_544_; 
v_a_542_ = lean_ctor_get(v___x_541_, 0);
lean_inc(v_a_542_);
lean_dec_ref_known(v___x_541_, 1);
v___x_543_ = ((size_t)1ULL);
v___x_544_ = lean_usize_add(v_i_534_, v___x_543_);
v_i_534_ = v___x_544_;
v_b_536_ = v_a_542_;
goto _start;
}
else
{
return v___x_541_;
}
}
else
{
lean_object* v___x_546_; 
v___x_546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_546_, 0, v_b_536_);
return v___x_546_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg___boxed(lean_object* v_as_547_, lean_object* v_i_548_, lean_object* v_stop_549_, lean_object* v_b_550_, lean_object* v___y_551_, lean_object* v___y_552_){
_start:
{
size_t v_i_boxed_553_; size_t v_stop_boxed_554_; lean_object* v_res_555_; 
v_i_boxed_553_ = lean_unbox_usize(v_i_548_);
lean_dec(v_i_548_);
v_stop_boxed_554_ = lean_unbox_usize(v_stop_549_);
lean_dec(v_stop_549_);
v_res_555_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg(v_as_547_, v_i_boxed_553_, v_stop_boxed_554_, v_b_550_, v___y_551_);
lean_dec(v___y_551_);
lean_dec_ref(v_as_547_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___redArg(lean_object* v_upperBound_556_, lean_object* v_args_557_, lean_object* v_val_558_, lean_object* v_decl_559_, lean_object* v_a_560_, lean_object* v_b_561_, lean_object* v___y_562_){
_start:
{
lean_object* v_a_565_; uint8_t v___x_569_; 
v___x_569_ = lean_nat_dec_lt(v_a_560_, v_upperBound_556_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; 
lean_dec(v_a_560_);
lean_dec_ref(v_decl_559_);
v___x_570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_570_, 0, v_b_561_);
return v___x_570_;
}
else
{
lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_571_ = lean_box(0);
v___x_572_ = lean_array_fget_borrowed(v_args_557_, v_a_560_);
if (lean_obj_tag(v___x_572_) == 1)
{
lean_object* v_fvarId_573_; lean_object* v_params_576_; lean_object* v_borrowed_577_; lean_object* v_result_578_; lean_object* v___y_588_; lean_object* v___x_594_; uint8_t v___x_595_; 
v_fvarId_573_ = lean_ctor_get(v___x_572_, 0);
v_params_576_ = lean_ctor_get(v_val_558_, 0);
v_borrowed_577_ = lean_ctor_get(v_val_558_, 2);
v_result_578_ = lean_ctor_get(v_val_558_, 3);
v___x_594_ = lean_array_get_size(v_params_576_);
v___x_595_ = lean_nat_dec_lt(v_a_560_, v___x_594_);
if (v___x_595_ == 0)
{
lean_object* v___x_596_; 
v___x_596_ = lean_box(0);
v___y_588_ = v___x_596_;
goto v___jp_587_;
}
else
{
lean_object* v___x_597_; 
v___x_597_ = lean_array_fget_borrowed(v_params_576_, v_a_560_);
v___y_588_ = v___x_597_;
goto v___jp_587_;
}
v___jp_574_:
{
lean_object* v___x_575_; 
v___x_575_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(v_fvarId_573_, v___y_562_);
if (lean_obj_tag(v___x_575_) == 0)
{
lean_dec_ref_known(v___x_575_, 1);
v_a_565_ = v___x_571_;
goto v___jp_564_;
}
else
{
lean_dec(v_a_560_);
lean_dec_ref(v_decl_559_);
return v___x_575_;
}
}
v___jp_579_:
{
lean_object* v___x_580_; lean_object* v_derived_581_; uint8_t v___x_582_; 
v___x_580_ = lean_st_ref_get(v___y_562_);
v_derived_581_ = lean_ctor_get(v___x_580_, 0);
lean_inc(v_derived_581_);
lean_dec(v___x_580_);
v___x_582_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg(v_fvarId_573_, v_derived_581_);
lean_dec(v_derived_581_);
if (v___x_582_ == 0)
{
v_a_565_ = v___x_571_;
goto v___jp_564_;
}
else
{
lean_object* v___x_583_; uint8_t v___x_584_; 
v___x_583_ = lean_array_get_size(v_borrowed_577_);
v___x_584_ = lean_nat_dec_lt(v_a_560_, v___x_583_);
if (v___x_584_ == 0)
{
goto v___jp_574_;
}
else
{
lean_object* v___x_585_; uint8_t v___x_586_; 
v___x_585_ = lean_array_fget_borrowed(v_borrowed_577_, v_a_560_);
v___x_586_ = lean_unbox(v___x_585_);
if (v___x_586_ == 0)
{
goto v___jp_574_;
}
else
{
v_a_565_ = v___x_571_;
goto v___jp_564_;
}
}
}
}
v___jp_587_:
{
uint8_t v___x_589_; 
v___x_589_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar(v_result_578_);
if (v___x_589_ == 0)
{
goto v___jp_579_;
}
else
{
uint8_t v___x_590_; 
v___x_590_ = l_Lean_Compiler_LCNF_Uniqueness_TShape_hasTVar(v___y_588_);
if (v___x_590_ == 0)
{
goto v___jp_579_;
}
else
{
lean_object* v_fvarId_591_; lean_object* v_type_592_; lean_object* v___x_593_; 
v_fvarId_591_ = lean_ctor_get(v_decl_559_, 0);
v_type_592_ = lean_ctor_get(v_decl_559_, 2);
lean_inc_ref(v_type_592_);
lean_inc(v_fvarId_591_);
v___x_593_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg(v_fvarId_591_, v_type_592_, v_fvarId_573_, v___y_562_);
if (lean_obj_tag(v___x_593_) == 0)
{
lean_dec_ref_known(v___x_593_, 1);
v_a_565_ = v___x_571_;
goto v___jp_564_;
}
else
{
lean_dec(v_a_560_);
lean_dec_ref(v_decl_559_);
return v___x_593_;
}
}
}
}
}
else
{
v_a_565_ = v___x_571_;
goto v___jp_564_;
}
}
v___jp_564_:
{
lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_566_ = lean_unsigned_to_nat(1u);
v___x_567_ = lean_nat_add(v_a_560_, v___x_566_);
lean_dec(v_a_560_);
v_a_560_ = v___x_567_;
v_b_561_ = v_a_565_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___redArg___boxed(lean_object* v_upperBound_598_, lean_object* v_args_599_, lean_object* v_val_600_, lean_object* v_decl_601_, lean_object* v_a_602_, lean_object* v_b_603_, lean_object* v___y_604_, lean_object* v___y_605_){
_start:
{
lean_object* v_res_606_; 
v_res_606_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___redArg(v_upperBound_598_, v_args_599_, v_val_600_, v_decl_601_, v_a_602_, v_b_603_, v___y_604_);
lean_dec(v___y_604_);
lean_dec_ref(v_val_600_);
lean_dec_ref(v_args_599_);
lean_dec(v_upperBound_598_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___redArg(lean_object* v_upperBound_607_, lean_object* v_args_608_, lean_object* v_declName_609_, lean_object* v_a_610_, lean_object* v_b_611_, lean_object* v___y_612_, lean_object* v___y_613_, lean_object* v___y_614_, lean_object* v___y_615_){
_start:
{
lean_object* v_a_618_; uint8_t v___x_622_; 
v___x_622_ = lean_nat_dec_lt(v_a_610_, v_upperBound_607_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; 
lean_dec(v_a_610_);
lean_dec(v_declName_609_);
v___x_623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_623_, 0, v_b_611_);
return v___x_623_;
}
else
{
lean_object* v___x_624_; lean_object* v___x_625_; 
v___x_624_ = lean_box(0);
v___x_625_ = lean_array_fget_borrowed(v_args_608_, v_a_610_);
if (lean_obj_tag(v___x_625_) == 1)
{
lean_object* v_fvarId_626_; lean_object* v___x_627_; lean_object* v_derived_628_; uint8_t v___x_629_; 
v_fvarId_626_ = lean_ctor_get(v___x_625_, 0);
v___x_627_ = lean_st_ref_get(v___y_613_);
v_derived_628_ = lean_ctor_get(v___x_627_, 0);
lean_inc(v_derived_628_);
lean_dec(v___x_627_);
v___x_629_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc_spec__0___redArg(v_fvarId_626_, v_derived_628_);
lean_dec(v_derived_628_);
if (v___x_629_ == 0)
{
v_a_618_ = v___x_624_;
goto v___jp_617_;
}
else
{
lean_object* v___x_630_; 
lean_inc(v_declName_609_);
v___x_630_ = l_Lean_Compiler_LCNF_Uniqueness_lendsAt(v___y_612_, v_declName_609_, v_a_610_, v___y_614_, v___y_615_);
if (lean_obj_tag(v___x_630_) == 0)
{
lean_object* v_a_631_; uint8_t v___x_632_; 
v_a_631_ = lean_ctor_get(v___x_630_, 0);
lean_inc(v_a_631_);
lean_dec_ref_known(v___x_630_, 1);
v___x_632_ = lean_unbox(v_a_631_);
lean_dec(v_a_631_);
if (v___x_632_ == 0)
{
lean_object* v___x_633_; 
v___x_633_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(v_fvarId_626_, v___y_613_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_dec_ref_known(v___x_633_, 1);
v_a_618_ = v___x_624_;
goto v___jp_617_;
}
else
{
lean_dec(v_a_610_);
lean_dec(v_declName_609_);
return v___x_633_;
}
}
else
{
v_a_618_ = v___x_624_;
goto v___jp_617_;
}
}
else
{
lean_object* v_a_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_641_; 
lean_dec(v_a_610_);
lean_dec(v_declName_609_);
v_a_634_ = lean_ctor_get(v___x_630_, 0);
v_isSharedCheck_641_ = !lean_is_exclusive(v___x_630_);
if (v_isSharedCheck_641_ == 0)
{
v___x_636_ = v___x_630_;
v_isShared_637_ = v_isSharedCheck_641_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_a_634_);
lean_dec(v___x_630_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_641_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___x_639_; 
if (v_isShared_637_ == 0)
{
v___x_639_ = v___x_636_;
goto v_reusejp_638_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v_a_634_);
v___x_639_ = v_reuseFailAlloc_640_;
goto v_reusejp_638_;
}
v_reusejp_638_:
{
return v___x_639_;
}
}
}
}
}
else
{
v_a_618_ = v___x_624_;
goto v___jp_617_;
}
}
v___jp_617_:
{
lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_619_ = lean_unsigned_to_nat(1u);
v___x_620_ = lean_nat_add(v_a_610_, v___x_619_);
lean_dec(v_a_610_);
v_a_610_ = v___x_620_;
v_b_611_ = v_a_618_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___redArg___boxed(lean_object* v_upperBound_642_, lean_object* v_args_643_, lean_object* v_declName_644_, lean_object* v_a_645_, lean_object* v_b_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_, lean_object* v___y_650_, lean_object* v___y_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___redArg(v_upperBound_642_, v_args_643_, v_declName_644_, v_a_645_, v_b_646_, v___y_647_, v___y_648_, v___y_649_, v___y_650_);
lean_dec(v___y_650_);
lean_dec_ref(v___y_649_);
lean_dec(v___y_648_);
lean_dec(v___y_647_);
lean_dec_ref(v_args_643_);
lean_dec(v_upperBound_642_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet(lean_object* v_decl_653_, lean_object* v_a_654_, lean_object* v_a_655_, lean_object* v_a_656_, lean_object* v_a_657_, lean_object* v_a_658_, lean_object* v_a_659_){
_start:
{
lean_object* v_value_661_; 
v_value_661_ = lean_ctor_get(v_decl_653_, 3);
lean_inc(v_value_661_);
switch(lean_obj_tag(v_value_661_))
{
case 0:
{
lean_object* v_fvarId_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_684_; 
v_fvarId_662_ = lean_ctor_get(v_decl_653_, 0);
lean_inc(v_fvarId_662_);
lean_dec_ref(v_decl_653_);
v_isSharedCheck_684_ = !lean_is_exclusive(v_value_661_);
if (v_isSharedCheck_684_ == 0)
{
lean_object* v_unused_685_; 
v_unused_685_ = lean_ctor_get(v_value_661_, 0);
lean_dec(v_unused_685_);
v___x_664_ = v_value_661_;
v_isShared_665_ = v_isSharedCheck_684_;
goto v_resetjp_663_;
}
else
{
lean_dec(v_value_661_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_684_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v___x_666_; lean_object* v_derived_667_; lean_object* v_kept_668_; uint8_t v_allocs_669_; lean_object* v_closed_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_683_; 
v___x_666_ = lean_st_ref_take(v_a_655_);
v_derived_667_ = lean_ctor_get(v___x_666_, 0);
v_kept_668_ = lean_ctor_get(v___x_666_, 1);
v_allocs_669_ = lean_ctor_get_uint8(v___x_666_, sizeof(void*)*3);
v_closed_670_ = lean_ctor_get(v___x_666_, 2);
v_isSharedCheck_683_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_683_ == 0)
{
v___x_672_ = v___x_666_;
v_isShared_673_ = v_isSharedCheck_683_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_closed_670_);
lean_inc(v_kept_668_);
lean_inc(v_derived_667_);
lean_dec(v___x_666_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_683_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_677_; 
v___x_674_ = lean_box(0);
v___x_675_ = l_Lean_FVarIdSet_insert(v_closed_670_, v_fvarId_662_);
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 2, v___x_675_);
v___x_677_ = v___x_672_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v_derived_667_);
lean_ctor_set(v_reuseFailAlloc_682_, 1, v_kept_668_);
lean_ctor_set(v_reuseFailAlloc_682_, 2, v___x_675_);
lean_ctor_set_uint8(v_reuseFailAlloc_682_, sizeof(void*)*3, v_allocs_669_);
v___x_677_ = v_reuseFailAlloc_682_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
lean_object* v___x_678_; lean_object* v___x_680_; 
v___x_678_ = lean_st_ref_put(v_a_655_, v___x_677_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v___x_674_);
v___x_680_ = v___x_664_;
goto v_reusejp_679_;
}
else
{
lean_object* v_reuseFailAlloc_681_; 
v_reuseFailAlloc_681_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_681_, 0, v___x_674_);
v___x_680_ = v_reuseFailAlloc_681_;
goto v_reusejp_679_;
}
v_reusejp_679_:
{
return v___x_680_;
}
}
}
}
}
case 1:
{
lean_object* v___x_686_; lean_object* v___x_687_; 
lean_dec_ref(v_decl_653_);
v___x_686_ = lean_box(0);
v___x_687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_687_, 0, v___x_686_);
return v___x_687_;
}
case 2:
{
lean_object* v_fvarId_688_; lean_object* v_type_689_; lean_object* v_struct_690_; lean_object* v___x_691_; 
v_fvarId_688_ = lean_ctor_get(v_decl_653_, 0);
lean_inc(v_fvarId_688_);
v_type_689_ = lean_ctor_get(v_decl_653_, 2);
lean_inc_ref(v_type_689_);
lean_dec_ref(v_decl_653_);
v_struct_690_ = lean_ctor_get(v_value_661_, 2);
lean_inc(v_struct_690_);
lean_dec_ref_known(v_value_661_, 3);
v___x_691_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg(v_fvarId_688_, v_type_689_, v_struct_690_, v_a_655_);
lean_dec(v_struct_690_);
return v___x_691_;
}
case 3:
{
lean_object* v_declName_692_; lean_object* v_args_693_; lean_object* v___y_695_; lean_object* v___y_696_; lean_object* v___y_697_; lean_object* v___y_698_; lean_object* v___y_699_; lean_object* v___y_700_; lean_object* v___x_736_; lean_object* v_env_737_; uint8_t v___x_738_; lean_object* v___x_739_; 
v_declName_692_ = lean_ctor_get(v_value_661_, 0);
lean_inc_n(v_declName_692_, 2);
v_args_693_ = lean_ctor_get(v_value_661_, 2);
lean_inc_ref(v_args_693_);
lean_dec_ref_known(v_value_661_, 3);
v___x_736_ = lean_st_ref_get(v_a_659_);
v_env_737_ = lean_ctor_get(v___x_736_, 0);
lean_inc_ref(v_env_737_);
lean_dec(v___x_736_);
v___x_738_ = 0;
v___x_739_ = l_Lean_Environment_find_x3f(v_env_737_, v_declName_692_, v___x_738_);
if (lean_obj_tag(v___x_739_) == 1)
{
lean_object* v_val_740_; 
v_val_740_ = lean_ctor_get(v___x_739_, 0);
lean_inc(v_val_740_);
lean_dec_ref_known(v___x_739_, 1);
if (lean_obj_tag(v_val_740_) == 6)
{
lean_object* v_val_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_760_; 
lean_dec(v_declName_692_);
v_val_741_ = lean_ctor_get(v_val_740_, 0);
v_isSharedCheck_760_ = !lean_is_exclusive(v_val_740_);
if (v_isSharedCheck_760_ == 0)
{
v___x_743_ = v_val_740_;
v_isShared_744_ = v_isSharedCheck_760_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_val_741_);
lean_dec(v_val_740_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_760_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_753_; lean_object* v___x_754_; uint8_t v___x_755_; 
v___x_753_ = lean_unsigned_to_nat(0u);
v___x_754_ = lean_array_get_size(v_args_693_);
v___x_755_ = lean_nat_dec_lt(v___x_753_, v___x_754_);
if (v___x_755_ == 0)
{
goto v___jp_745_;
}
else
{
lean_object* v___x_756_; size_t v___x_757_; size_t v___x_758_; lean_object* v___x_759_; 
v___x_756_ = lean_box(0);
v___x_757_ = ((size_t)0ULL);
v___x_758_ = lean_usize_of_nat(v___x_754_);
v___x_759_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg(v_args_693_, v___x_757_, v___x_758_, v___x_756_, v_a_655_);
if (lean_obj_tag(v___x_759_) == 0)
{
lean_dec_ref_known(v___x_759_, 1);
goto v___jp_745_;
}
else
{
lean_del_object(v___x_743_);
lean_dec_ref(v_val_741_);
lean_dec_ref(v_args_693_);
lean_dec_ref(v_decl_653_);
return v___x_759_;
}
}
v___jp_745_:
{
lean_object* v___x_746_; uint8_t v_allocs_747_; 
v___x_746_ = lean_st_ref_get(v_a_655_);
v_allocs_747_ = lean_ctor_get_uint8(v___x_746_, sizeof(void*)*3);
lean_dec(v___x_746_);
if (v_allocs_747_ == 0)
{
lean_object* v___x_748_; lean_object* v___x_750_; 
lean_dec_ref(v_val_741_);
lean_dec_ref(v_args_693_);
lean_dec_ref(v_decl_653_);
v___x_748_ = lean_box(0);
if (v_isShared_744_ == 0)
{
lean_ctor_set_tag(v___x_743_, 0);
lean_ctor_set(v___x_743_, 0, v___x_748_);
v___x_750_ = v___x_743_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v___x_748_);
v___x_750_ = v_reuseFailAlloc_751_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
return v___x_750_;
}
}
else
{
lean_object* v___x_752_; 
lean_del_object(v___x_743_);
v___x_752_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_trackAlloc___redArg(v_decl_653_, v_val_741_, v_args_693_, v_a_655_);
lean_dec_ref(v_args_693_);
lean_dec_ref(v_val_741_);
return v___x_752_;
}
}
}
}
else
{
lean_dec(v_val_740_);
v___y_695_ = v_a_654_;
v___y_696_ = v_a_655_;
v___y_697_ = v_a_656_;
v___y_698_ = v_a_657_;
v___y_699_ = v_a_658_;
v___y_700_ = v_a_659_;
goto v___jp_694_;
}
}
else
{
lean_dec(v___x_739_);
v___y_695_ = v_a_654_;
v___y_696_ = v_a_655_;
v___y_697_ = v_a_656_;
v___y_698_ = v_a_657_;
v___y_699_ = v_a_658_;
v___y_700_ = v_a_659_;
goto v___jp_694_;
}
v___jp_694_:
{
lean_object* v___x_701_; 
lean_inc(v_declName_692_);
v___x_701_ = l_Lean_Compiler_LCNF_Uniqueness_trustedContract_x3f(v_declName_692_, v___y_699_, v___y_700_);
if (lean_obj_tag(v___x_701_) == 0)
{
lean_object* v_a_702_; 
v_a_702_ = lean_ctor_get(v___x_701_, 0);
lean_inc(v_a_702_);
lean_dec_ref_known(v___x_701_, 1);
if (lean_obj_tag(v_a_702_) == 1)
{
lean_object* v_val_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; 
lean_dec(v_declName_692_);
v_val_703_ = lean_ctor_get(v_a_702_, 0);
lean_inc(v_val_703_);
lean_dec_ref_known(v_a_702_, 1);
v___x_704_ = lean_array_get_size(v_args_693_);
v___x_705_ = lean_unsigned_to_nat(0u);
v___x_706_ = lean_box(0);
v___x_707_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___redArg(v___x_704_, v_args_693_, v_val_703_, v_decl_653_, v___x_705_, v___x_706_, v___y_696_);
lean_dec(v_val_703_);
lean_dec_ref(v_args_693_);
if (lean_obj_tag(v___x_707_) == 0)
{
lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_714_; 
v_isSharedCheck_714_ = !lean_is_exclusive(v___x_707_);
if (v_isSharedCheck_714_ == 0)
{
lean_object* v_unused_715_; 
v_unused_715_ = lean_ctor_get(v___x_707_, 0);
lean_dec(v_unused_715_);
v___x_709_ = v___x_707_;
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
else
{
lean_dec(v___x_707_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_714_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
lean_object* v___x_712_; 
if (v_isShared_710_ == 0)
{
lean_ctor_set(v___x_709_, 0, v___x_706_);
v___x_712_ = v___x_709_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v___x_706_);
v___x_712_ = v_reuseFailAlloc_713_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
return v___x_712_;
}
}
}
else
{
return v___x_707_;
}
}
else
{
lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; 
lean_dec(v_a_702_);
lean_dec_ref(v_decl_653_);
v___x_716_ = lean_array_get_size(v_args_693_);
v___x_717_ = lean_unsigned_to_nat(0u);
v___x_718_ = lean_box(0);
v___x_719_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___redArg(v___x_716_, v_args_693_, v_declName_692_, v___x_717_, v___x_718_, v___y_695_, v___y_696_, v___y_699_, v___y_700_);
lean_dec_ref(v_args_693_);
if (lean_obj_tag(v___x_719_) == 0)
{
lean_object* v___x_721_; uint8_t v_isShared_722_; uint8_t v_isSharedCheck_726_; 
v_isSharedCheck_726_ = !lean_is_exclusive(v___x_719_);
if (v_isSharedCheck_726_ == 0)
{
lean_object* v_unused_727_; 
v_unused_727_ = lean_ctor_get(v___x_719_, 0);
lean_dec(v_unused_727_);
v___x_721_ = v___x_719_;
v_isShared_722_ = v_isSharedCheck_726_;
goto v_resetjp_720_;
}
else
{
lean_dec(v___x_719_);
v___x_721_ = lean_box(0);
v_isShared_722_ = v_isSharedCheck_726_;
goto v_resetjp_720_;
}
v_resetjp_720_:
{
lean_object* v___x_724_; 
if (v_isShared_722_ == 0)
{
lean_ctor_set(v___x_721_, 0, v___x_718_);
v___x_724_ = v___x_721_;
goto v_reusejp_723_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v___x_718_);
v___x_724_ = v_reuseFailAlloc_725_;
goto v_reusejp_723_;
}
v_reusejp_723_:
{
return v___x_724_;
}
}
}
else
{
return v___x_719_;
}
}
}
else
{
lean_object* v_a_728_; lean_object* v___x_730_; uint8_t v_isShared_731_; uint8_t v_isSharedCheck_735_; 
lean_dec_ref(v_args_693_);
lean_dec(v_declName_692_);
lean_dec_ref(v_decl_653_);
v_a_728_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_735_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_735_ == 0)
{
v___x_730_ = v___x_701_;
v_isShared_731_ = v_isSharedCheck_735_;
goto v_resetjp_729_;
}
else
{
lean_inc(v_a_728_);
lean_dec(v___x_701_);
v___x_730_ = lean_box(0);
v_isShared_731_ = v_isSharedCheck_735_;
goto v_resetjp_729_;
}
v_resetjp_729_:
{
lean_object* v___x_733_; 
if (v_isShared_731_ == 0)
{
v___x_733_ = v___x_730_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v_a_728_);
v___x_733_ = v_reuseFailAlloc_734_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
return v___x_733_;
}
}
}
}
}
default: 
{
lean_object* v_args_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; uint8_t v___x_765_; 
lean_dec_ref(v_decl_653_);
v_args_761_ = lean_ctor_get(v_value_661_, 1);
lean_inc_ref(v_args_761_);
lean_dec_ref_known(v_value_661_, 2);
v___x_762_ = lean_unsigned_to_nat(0u);
v___x_763_ = lean_array_get_size(v_args_761_);
v___x_764_ = lean_box(0);
v___x_765_ = lean_nat_dec_lt(v___x_762_, v___x_763_);
if (v___x_765_ == 0)
{
lean_object* v___x_766_; 
lean_dec_ref(v_args_761_);
v___x_766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_766_, 0, v___x_764_);
return v___x_766_;
}
else
{
size_t v___x_767_; size_t v___x_768_; lean_object* v___x_769_; 
v___x_767_ = ((size_t)0ULL);
v___x_768_ = lean_usize_of_nat(v___x_763_);
v___x_769_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg(v_args_761_, v___x_767_, v___x_768_, v___x_764_, v_a_655_);
lean_dec_ref(v_args_761_);
return v___x_769_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet___boxed(lean_object* v_decl_770_, lean_object* v_a_771_, lean_object* v_a_772_, lean_object* v_a_773_, lean_object* v_a_774_, lean_object* v_a_775_, lean_object* v_a_776_, lean_object* v_a_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet(v_decl_770_, v_a_771_, v_a_772_, v_a_773_, v_a_774_, v_a_775_, v_a_776_);
lean_dec(v_a_776_);
lean_dec_ref(v_a_775_);
lean_dec(v_a_774_);
lean_dec_ref(v_a_773_);
lean_dec(v_a_772_);
lean_dec(v_a_771_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0(lean_object* v_upperBound_779_, lean_object* v_args_780_, lean_object* v_val_781_, lean_object* v_decl_782_, lean_object* v_inst_783_, lean_object* v_R_784_, lean_object* v_a_785_, lean_object* v_b_786_, lean_object* v_c_787_, lean_object* v___y_788_, lean_object* v___y_789_, lean_object* v___y_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_){
_start:
{
lean_object* v___x_795_; 
v___x_795_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___redArg(v_upperBound_779_, v_args_780_, v_val_781_, v_decl_782_, v_a_785_, v_b_786_, v___y_789_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0___boxed(lean_object* v_upperBound_796_, lean_object* v_args_797_, lean_object* v_val_798_, lean_object* v_decl_799_, lean_object* v_inst_800_, lean_object* v_R_801_, lean_object* v_a_802_, lean_object* v_b_803_, lean_object* v_c_804_, lean_object* v___y_805_, lean_object* v___y_806_, lean_object* v___y_807_, lean_object* v___y_808_, lean_object* v___y_809_, lean_object* v___y_810_, lean_object* v___y_811_){
_start:
{
lean_object* v_res_812_; 
v_res_812_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__0(v_upperBound_796_, v_args_797_, v_val_798_, v_decl_799_, v_inst_800_, v_R_801_, v_a_802_, v_b_803_, v_c_804_, v___y_805_, v___y_806_, v___y_807_, v___y_808_, v___y_809_, v___y_810_);
lean_dec(v___y_810_);
lean_dec_ref(v___y_809_);
lean_dec(v___y_808_);
lean_dec_ref(v___y_807_);
lean_dec(v___y_806_);
lean_dec(v___y_805_);
lean_dec_ref(v_val_798_);
lean_dec_ref(v_args_797_);
lean_dec(v_upperBound_796_);
return v_res_812_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1(lean_object* v_upperBound_813_, lean_object* v_args_814_, lean_object* v_declName_815_, lean_object* v_inst_816_, lean_object* v_R_817_, lean_object* v_a_818_, lean_object* v_b_819_, lean_object* v_c_820_, lean_object* v___y_821_, lean_object* v___y_822_, lean_object* v___y_823_, lean_object* v___y_824_, lean_object* v___y_825_, lean_object* v___y_826_){
_start:
{
lean_object* v___x_828_; 
v___x_828_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___redArg(v_upperBound_813_, v_args_814_, v_declName_815_, v_a_818_, v_b_819_, v___y_821_, v___y_822_, v___y_825_, v___y_826_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1___boxed(lean_object* v_upperBound_829_, lean_object* v_args_830_, lean_object* v_declName_831_, lean_object* v_inst_832_, lean_object* v_R_833_, lean_object* v_a_834_, lean_object* v_b_835_, lean_object* v_c_836_, lean_object* v___y_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_, lean_object* v___y_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__1(v_upperBound_829_, v_args_830_, v_declName_831_, v_inst_832_, v_R_833_, v_a_834_, v_b_835_, v_c_836_, v___y_837_, v___y_838_, v___y_839_, v___y_840_, v___y_841_, v___y_842_);
lean_dec(v___y_842_);
lean_dec_ref(v___y_841_);
lean_dec(v___y_840_);
lean_dec_ref(v___y_839_);
lean_dec(v___y_838_);
lean_dec(v___y_837_);
lean_dec_ref(v_args_830_);
lean_dec(v_upperBound_829_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2(lean_object* v_as_845_, size_t v_i_846_, size_t v_stop_847_, lean_object* v_b_848_, lean_object* v___y_849_, lean_object* v___y_850_, lean_object* v___y_851_, lean_object* v___y_852_, lean_object* v___y_853_, lean_object* v___y_854_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg(v_as_845_, v_i_846_, v_stop_847_, v_b_848_, v___y_850_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___boxed(lean_object* v_as_857_, lean_object* v_i_858_, lean_object* v_stop_859_, lean_object* v_b_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_, lean_object* v___y_867_){
_start:
{
size_t v_i_boxed_868_; size_t v_stop_boxed_869_; lean_object* v_res_870_; 
v_i_boxed_868_ = lean_unbox_usize(v_i_858_);
lean_dec(v_i_858_);
v_stop_boxed_869_ = lean_unbox_usize(v_stop_859_);
lean_dec(v_stop_859_);
v_res_870_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2(v_as_857_, v_i_boxed_868_, v_stop_boxed_869_, v_b_860_, v___y_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_, v___y_866_);
lean_dec(v___y_866_);
lean_dec_ref(v___y_865_);
lean_dec(v___y_864_);
lean_dec_ref(v___y_863_);
lean_dec(v___y_862_);
lean_dec(v___y_861_);
lean_dec_ref(v_as_857_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___redArg(lean_object* v_params_871_, lean_object* v_discr_872_, lean_object* v_upperBound_873_, lean_object* v___y_874_, lean_object* v_a_875_, lean_object* v_b_876_, lean_object* v___y_877_){
_start:
{
lean_object* v_a_880_; uint8_t v___x_884_; 
v___x_884_ = lean_nat_dec_lt(v_a_875_, v_upperBound_873_);
if (v___x_884_ == 0)
{
lean_object* v___x_885_; 
lean_dec(v_a_875_);
v___x_885_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_885_, 0, v_b_876_);
return v___x_885_;
}
else
{
lean_object* v___x_886_; 
v___x_886_ = lean_box(0);
if (lean_obj_tag(v___y_874_) == 0)
{
goto v___jp_887_;
}
else
{
lean_object* v_val_892_; lean_object* v___x_893_; uint8_t v___x_894_; 
v_val_892_ = lean_ctor_get(v___y_874_, 0);
v___x_893_ = lean_array_get_size(v_val_892_);
v___x_894_ = lean_nat_dec_lt(v_a_875_, v___x_893_);
if (v___x_894_ == 0)
{
goto v___jp_887_;
}
else
{
lean_object* v___x_895_; 
v___x_895_ = lean_array_fget_borrowed(v_val_892_, v_a_875_);
if (lean_obj_tag(v___x_895_) == 2)
{
v_a_880_ = v___x_886_;
goto v___jp_879_;
}
else
{
goto v___jp_887_;
}
}
}
v___jp_887_:
{
lean_object* v___x_888_; lean_object* v_fvarId_889_; lean_object* v_type_890_; lean_object* v___x_891_; 
v___x_888_ = lean_array_fget_borrowed(v_params_871_, v_a_875_);
v_fvarId_889_ = lean_ctor_get(v___x_888_, 0);
v_type_890_ = lean_ctor_get(v___x_888_, 2);
lean_inc_ref(v_type_890_);
lean_inc(v_fvarId_889_);
v___x_891_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_derive___redArg(v_fvarId_889_, v_type_890_, v_discr_872_, v___y_877_);
if (lean_obj_tag(v___x_891_) == 0)
{
lean_dec_ref_known(v___x_891_, 1);
v_a_880_ = v___x_886_;
goto v___jp_879_;
}
else
{
lean_dec(v_a_875_);
return v___x_891_;
}
}
}
v___jp_879_:
{
lean_object* v___x_881_; lean_object* v___x_882_; 
v___x_881_ = lean_unsigned_to_nat(1u);
v___x_882_ = lean_nat_add(v_a_875_, v___x_881_);
lean_dec(v_a_875_);
v_a_875_ = v___x_882_;
v_b_876_ = v_a_880_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___redArg___boxed(lean_object* v_params_896_, lean_object* v_discr_897_, lean_object* v_upperBound_898_, lean_object* v___y_899_, lean_object* v_a_900_, lean_object* v_b_901_, lean_object* v___y_902_, lean_object* v___y_903_){
_start:
{
lean_object* v_res_904_; 
v_res_904_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___redArg(v_params_896_, v_discr_897_, v_upperBound_898_, v___y_899_, v_a_900_, v_b_901_, v___y_902_);
lean_dec(v___y_902_);
lean_dec(v___y_899_);
lean_dec(v_upperBound_898_);
lean_dec(v_discr_897_);
lean_dec_ref(v_params_896_);
return v_res_904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__0(size_t v_sz_905_, size_t v_i_906_, lean_object* v_bs_907_){
_start:
{
uint8_t v___x_908_; 
v___x_908_ = lean_usize_dec_lt(v_i_906_, v_sz_905_);
if (v___x_908_ == 0)
{
return v_bs_907_;
}
else
{
lean_object* v___x_909_; lean_object* v_bs_x27_910_; size_t v___x_911_; size_t v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; 
v___x_909_ = lean_unsigned_to_nat(0u);
v_bs_x27_910_ = lean_array_uset(v_bs_907_, v_i_906_, v___x_909_);
v___x_911_ = ((size_t)1ULL);
v___x_912_ = lean_usize_add(v_i_906_, v___x_911_);
v___x_913_ = lean_box(v___x_908_);
v___x_914_ = lean_array_uset(v_bs_x27_910_, v_i_906_, v___x_913_);
v_i_906_ = v___x_912_;
v_bs_907_ = v___x_914_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__0___boxed(lean_object* v_sz_916_, lean_object* v_i_917_, lean_object* v_bs_918_){
_start:
{
size_t v_sz_boxed_919_; size_t v_i_boxed_920_; lean_object* v_res_921_; 
v_sz_boxed_919_ = lean_unbox_usize(v_sz_916_);
lean_dec(v_sz_916_);
v_i_boxed_920_ = lean_unbox_usize(v_i_917_);
lean_dec(v_i_917_);
v_res_921_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__0(v_sz_boxed_919_, v_i_boxed_920_, v_bs_918_);
return v_res_921_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(lean_object* v_code_922_, lean_object* v_a_923_, lean_object* v_a_924_, lean_object* v_a_925_, lean_object* v_a_926_, lean_object* v_a_927_, lean_object* v_a_928_){
_start:
{
switch(lean_obj_tag(v_code_922_))
{
case 0:
{
lean_object* v_decl_930_; lean_object* v_k_931_; lean_object* v___x_932_; 
v_decl_930_ = lean_ctor_get(v_code_922_, 0);
lean_inc_ref(v_decl_930_);
v_k_931_ = lean_ctor_get(v_code_922_, 1);
lean_inc_ref(v_k_931_);
lean_dec_ref_known(v_code_922_, 2);
v___x_932_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet(v_decl_930_, v_a_923_, v_a_924_, v_a_925_, v_a_926_, v_a_927_, v_a_928_);
if (lean_obj_tag(v___x_932_) == 0)
{
lean_dec_ref_known(v___x_932_, 1);
v_code_922_ = v_k_931_;
goto _start;
}
else
{
lean_dec_ref(v_k_931_);
return v___x_932_;
}
}
case 1:
{
lean_object* v_decl_934_; lean_object* v_k_935_; lean_object* v___x_936_; lean_object* v_derived_937_; lean_object* v_kept_938_; uint8_t v_allocs_939_; lean_object* v_closed_940_; lean_object* v___x_942_; uint8_t v_isShared_943_; uint8_t v_isSharedCheck_954_; 
v_decl_934_ = lean_ctor_get(v_code_922_, 0);
lean_inc_ref(v_decl_934_);
v_k_935_ = lean_ctor_get(v_code_922_, 1);
lean_inc_ref(v_k_935_);
lean_dec_ref_known(v_code_922_, 2);
v___x_936_ = lean_st_ref_take(v_a_924_);
v_derived_937_ = lean_ctor_get(v___x_936_, 0);
v_kept_938_ = lean_ctor_get(v___x_936_, 1);
v_allocs_939_ = lean_ctor_get_uint8(v___x_936_, sizeof(void*)*3);
v_closed_940_ = lean_ctor_get(v___x_936_, 2);
v_isSharedCheck_954_ = !lean_is_exclusive(v___x_936_);
if (v_isSharedCheck_954_ == 0)
{
v___x_942_ = v___x_936_;
v_isShared_943_ = v_isSharedCheck_954_;
goto v_resetjp_941_;
}
else
{
lean_inc(v_closed_940_);
lean_inc(v_kept_938_);
lean_inc(v_derived_937_);
lean_dec(v___x_936_);
v___x_942_ = lean_box(0);
v_isShared_943_ = v_isSharedCheck_954_;
goto v_resetjp_941_;
}
v_resetjp_941_:
{
size_t v_sz_944_; size_t v___x_945_; lean_object* v___x_946_; lean_object* v___x_948_; 
v_sz_944_ = lean_array_size(v_kept_938_);
v___x_945_ = ((size_t)0ULL);
v___x_946_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__0(v_sz_944_, v___x_945_, v_kept_938_);
if (v_isShared_943_ == 0)
{
lean_ctor_set(v___x_942_, 1, v___x_946_);
v___x_948_ = v___x_942_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v_derived_937_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v___x_946_);
lean_ctor_set(v_reuseFailAlloc_953_, 2, v_closed_940_);
lean_ctor_set_uint8(v_reuseFailAlloc_953_, sizeof(void*)*3, v_allocs_939_);
v___x_948_ = v_reuseFailAlloc_953_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
lean_object* v___x_949_; lean_object* v_value_950_; lean_object* v___x_951_; 
v___x_949_ = lean_st_ref_put(v_a_924_, v___x_948_);
v_value_950_ = lean_ctor_get(v_decl_934_, 4);
lean_inc_ref(v_value_950_);
lean_dec_ref(v_decl_934_);
v___x_951_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(v_value_950_, v_a_923_, v_a_924_, v_a_925_, v_a_926_, v_a_927_, v_a_928_);
if (lean_obj_tag(v___x_951_) == 0)
{
lean_dec_ref_known(v___x_951_, 1);
v_code_922_ = v_k_935_;
goto _start;
}
else
{
lean_dec_ref(v_k_935_);
return v___x_951_;
}
}
}
}
case 2:
{
lean_object* v_decl_955_; lean_object* v_k_956_; lean_object* v_value_957_; lean_object* v___x_958_; 
v_decl_955_ = lean_ctor_get(v_code_922_, 0);
lean_inc_ref(v_decl_955_);
v_k_956_ = lean_ctor_get(v_code_922_, 1);
lean_inc_ref(v_k_956_);
lean_dec_ref_known(v_code_922_, 2);
v_value_957_ = lean_ctor_get(v_decl_955_, 4);
lean_inc_ref(v_value_957_);
lean_dec_ref(v_decl_955_);
v___x_958_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(v_value_957_, v_a_923_, v_a_924_, v_a_925_, v_a_926_, v_a_927_, v_a_928_);
if (lean_obj_tag(v___x_958_) == 0)
{
lean_dec_ref_known(v___x_958_, 1);
v_code_922_ = v_k_956_;
goto _start;
}
else
{
lean_dec_ref(v_k_956_);
return v___x_958_;
}
}
case 3:
{
lean_object* v_args_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; uint8_t v___x_964_; 
v_args_960_ = lean_ctor_get(v_code_922_, 1);
lean_inc_ref(v_args_960_);
lean_dec_ref_known(v_code_922_, 2);
v___x_961_ = lean_unsigned_to_nat(0u);
v___x_962_ = lean_array_get_size(v_args_960_);
v___x_963_ = lean_box(0);
v___x_964_ = lean_nat_dec_lt(v___x_961_, v___x_962_);
if (v___x_964_ == 0)
{
lean_object* v___x_965_; 
lean_dec_ref(v_args_960_);
v___x_965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_965_, 0, v___x_963_);
return v___x_965_;
}
else
{
size_t v___x_966_; size_t v___x_967_; lean_object* v___x_968_; 
v___x_966_ = ((size_t)0ULL);
v___x_967_ = lean_usize_of_nat(v___x_962_);
v___x_968_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visitLet_spec__2___redArg(v_args_960_, v___x_966_, v___x_967_, v___x_963_, v_a_924_);
lean_dec_ref(v_args_960_);
return v___x_968_;
}
}
case 4:
{
lean_object* v_cases_969_; lean_object* v_typeName_970_; lean_object* v_discr_971_; lean_object* v_alts_972_; lean_object* v___x_973_; 
v_cases_969_ = lean_ctor_get(v_code_922_, 0);
lean_inc_ref(v_cases_969_);
lean_dec_ref_known(v_code_922_, 1);
v_typeName_970_ = lean_ctor_get(v_cases_969_, 0);
lean_inc(v_typeName_970_);
v_discr_971_ = lean_ctor_get(v_cases_969_, 2);
lean_inc(v_discr_971_);
v_alts_972_ = lean_ctor_get(v_cases_969_, 3);
lean_inc_ref(v_alts_972_);
lean_dec_ref(v_cases_969_);
v___x_973_ = l_Lean_Compiler_LCNF_Uniqueness_getLayout_x3f(v_typeName_970_, v_a_927_, v_a_928_);
if (lean_obj_tag(v___x_973_) == 0)
{
lean_object* v_a_974_; lean_object* v___x_975_; size_t v_sz_976_; size_t v___x_977_; lean_object* v___x_978_; 
v_a_974_ = lean_ctor_get(v___x_973_, 0);
lean_inc(v_a_974_);
lean_dec_ref_known(v___x_973_, 1);
v___x_975_ = lean_box(0);
v_sz_976_ = lean_array_size(v_alts_972_);
v___x_977_ = ((size_t)0ULL);
v___x_978_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__2(v_discr_971_, v_a_974_, v_alts_972_, v_sz_976_, v___x_977_, v___x_975_, v_a_923_, v_a_924_, v_a_925_, v_a_926_, v_a_927_, v_a_928_);
lean_dec_ref(v_alts_972_);
lean_dec(v_a_974_);
lean_dec(v_discr_971_);
if (lean_obj_tag(v___x_978_) == 0)
{
lean_object* v___x_980_; uint8_t v_isShared_981_; uint8_t v_isSharedCheck_985_; 
v_isSharedCheck_985_ = !lean_is_exclusive(v___x_978_);
if (v_isSharedCheck_985_ == 0)
{
lean_object* v_unused_986_; 
v_unused_986_ = lean_ctor_get(v___x_978_, 0);
lean_dec(v_unused_986_);
v___x_980_ = v___x_978_;
v_isShared_981_ = v_isSharedCheck_985_;
goto v_resetjp_979_;
}
else
{
lean_dec(v___x_978_);
v___x_980_ = lean_box(0);
v_isShared_981_ = v_isSharedCheck_985_;
goto v_resetjp_979_;
}
v_resetjp_979_:
{
lean_object* v___x_983_; 
if (v_isShared_981_ == 0)
{
lean_ctor_set(v___x_980_, 0, v___x_975_);
v___x_983_ = v___x_980_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v___x_975_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
}
else
{
return v___x_978_;
}
}
else
{
lean_object* v_a_987_; lean_object* v___x_989_; uint8_t v_isShared_990_; uint8_t v_isSharedCheck_994_; 
lean_dec_ref(v_alts_972_);
lean_dec(v_discr_971_);
v_a_987_ = lean_ctor_get(v___x_973_, 0);
v_isSharedCheck_994_ = !lean_is_exclusive(v___x_973_);
if (v_isSharedCheck_994_ == 0)
{
v___x_989_ = v___x_973_;
v_isShared_990_ = v_isSharedCheck_994_;
goto v_resetjp_988_;
}
else
{
lean_inc(v_a_987_);
lean_dec(v___x_973_);
v___x_989_ = lean_box(0);
v_isShared_990_ = v_isSharedCheck_994_;
goto v_resetjp_988_;
}
v_resetjp_988_:
{
lean_object* v___x_992_; 
if (v_isShared_990_ == 0)
{
v___x_992_ = v___x_989_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_a_987_);
v___x_992_ = v_reuseFailAlloc_993_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
return v___x_992_;
}
}
}
}
case 5:
{
lean_object* v_fvarId_995_; lean_object* v___x_996_; 
v_fvarId_995_ = lean_ctor_get(v_code_922_, 0);
lean_inc(v_fvarId_995_);
lean_dec_ref_known(v_code_922_, 1);
v___x_996_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_keep___redArg(v_fvarId_995_, v_a_924_);
lean_dec(v_fvarId_995_);
return v___x_996_;
}
default: 
{
lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1004_; 
v_isSharedCheck_1004_ = !lean_is_exclusive(v_code_922_);
if (v_isSharedCheck_1004_ == 0)
{
lean_object* v_unused_1005_; 
v_unused_1005_ = lean_ctor_get(v_code_922_, 0);
lean_dec(v_unused_1005_);
v___x_998_ = v_code_922_;
v_isShared_999_ = v_isSharedCheck_1004_;
goto v_resetjp_997_;
}
else
{
lean_dec(v_code_922_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1004_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
lean_object* v___x_1000_; lean_object* v___x_1002_; 
v___x_1000_ = lean_box(0);
if (v_isShared_999_ == 0)
{
lean_ctor_set_tag(v___x_998_, 0);
lean_ctor_set(v___x_998_, 0, v___x_1000_);
v___x_1002_ = v___x_998_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v___x_1000_);
v___x_1002_ = v_reuseFailAlloc_1003_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
return v___x_1002_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__2(lean_object* v_discr_1006_, lean_object* v_a_1007_, lean_object* v_as_1008_, size_t v_sz_1009_, size_t v_i_1010_, lean_object* v_b_1011_, lean_object* v___y_1012_, lean_object* v___y_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_){
_start:
{
lean_object* v_a_1020_; uint8_t v___x_1024_; 
v___x_1024_ = lean_usize_dec_lt(v_i_1010_, v_sz_1009_);
if (v___x_1024_ == 0)
{
lean_object* v___x_1025_; 
v___x_1025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1025_, 0, v_b_1011_);
return v___x_1025_;
}
else
{
lean_object* v___x_1026_; lean_object* v_a_1027_; 
v___x_1026_ = lean_box(0);
v_a_1027_ = lean_array_uget_borrowed(v_as_1008_, v_i_1010_);
if (lean_obj_tag(v_a_1027_) == 0)
{
lean_object* v_ctorName_1028_; lean_object* v_params_1029_; lean_object* v_code_1030_; lean_object* v___y_1032_; 
v_ctorName_1028_ = lean_ctor_get(v_a_1027_, 0);
v_params_1029_ = lean_ctor_get(v_a_1027_, 1);
v_code_1030_ = lean_ctor_get(v_a_1027_, 2);
if (lean_obj_tag(v_a_1007_) == 0)
{
lean_object* v___x_1037_; 
v___x_1037_ = lean_box(0);
v___y_1032_ = v___x_1037_;
goto v___jp_1031_;
}
else
{
lean_object* v_val_1038_; lean_object* v___x_1039_; 
v_val_1038_ = lean_ctor_get(v_a_1007_, 0);
v___x_1039_ = l_Lean_Compiler_LCNF_Uniqueness_IndLayout_fields_x3f(v_val_1038_, v_ctorName_1028_);
v___y_1032_ = v___x_1039_;
goto v___jp_1031_;
}
v___jp_1031_:
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; 
v___x_1033_ = lean_array_get_size(v_params_1029_);
v___x_1034_ = lean_unsigned_to_nat(0u);
v___x_1035_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___redArg(v_params_1029_, v_discr_1006_, v___x_1033_, v___y_1032_, v___x_1034_, v___x_1026_, v___y_1013_);
lean_dec(v___y_1032_);
if (lean_obj_tag(v___x_1035_) == 0)
{
lean_object* v___x_1036_; 
lean_dec_ref_known(v___x_1035_, 1);
lean_inc_ref(v_code_1030_);
v___x_1036_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(v_code_1030_, v___y_1012_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_, v___y_1017_);
if (lean_obj_tag(v___x_1036_) == 0)
{
lean_dec_ref_known(v___x_1036_, 1);
v_a_1020_ = v___x_1026_;
goto v___jp_1019_;
}
else
{
return v___x_1036_;
}
}
else
{
return v___x_1035_;
}
}
}
else
{
lean_object* v_code_1040_; lean_object* v___x_1041_; 
v_code_1040_ = lean_ctor_get(v_a_1027_, 0);
lean_inc_ref(v_code_1040_);
v___x_1041_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(v_code_1040_, v___y_1012_, v___y_1013_, v___y_1014_, v___y_1015_, v___y_1016_, v___y_1017_);
if (lean_obj_tag(v___x_1041_) == 0)
{
lean_dec_ref_known(v___x_1041_, 1);
v_a_1020_ = v___x_1026_;
goto v___jp_1019_;
}
else
{
return v___x_1041_;
}
}
}
v___jp_1019_:
{
size_t v___x_1021_; size_t v___x_1022_; 
v___x_1021_ = ((size_t)1ULL);
v___x_1022_ = lean_usize_add(v_i_1010_, v___x_1021_);
v_i_1010_ = v___x_1022_;
v_b_1011_ = v_a_1020_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__2___boxed(lean_object* v_discr_1042_, lean_object* v_a_1043_, lean_object* v_as_1044_, lean_object* v_sz_1045_, lean_object* v_i_1046_, lean_object* v_b_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_){
_start:
{
size_t v_sz_boxed_1055_; size_t v_i_boxed_1056_; lean_object* v_res_1057_; 
v_sz_boxed_1055_ = lean_unbox_usize(v_sz_1045_);
lean_dec(v_sz_1045_);
v_i_boxed_1056_ = lean_unbox_usize(v_i_1046_);
lean_dec(v_i_1046_);
v_res_1057_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__2(v_discr_1042_, v_a_1043_, v_as_1044_, v_sz_boxed_1055_, v_i_boxed_1056_, v_b_1047_, v___y_1048_, v___y_1049_, v___y_1050_, v___y_1051_, v___y_1052_, v___y_1053_);
lean_dec(v___y_1053_);
lean_dec_ref(v___y_1052_);
lean_dec(v___y_1051_);
lean_dec_ref(v___y_1050_);
lean_dec(v___y_1049_);
lean_dec(v___y_1048_);
lean_dec_ref(v_as_1044_);
lean_dec(v_a_1043_);
lean_dec(v_discr_1042_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit___boxed(lean_object* v_code_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_, lean_object* v_a_1061_, lean_object* v_a_1062_, lean_object* v_a_1063_, lean_object* v_a_1064_, lean_object* v_a_1065_){
_start:
{
lean_object* v_res_1066_; 
v_res_1066_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(v_code_1058_, v_a_1059_, v_a_1060_, v_a_1061_, v_a_1062_, v_a_1063_, v_a_1064_);
lean_dec(v_a_1064_);
lean_dec_ref(v_a_1063_);
lean_dec(v_a_1062_);
lean_dec_ref(v_a_1061_);
lean_dec(v_a_1060_);
lean_dec(v_a_1059_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1(lean_object* v_params_1067_, lean_object* v_discr_1068_, lean_object* v_upperBound_1069_, lean_object* v___y_1070_, lean_object* v_inst_1071_, lean_object* v_R_1072_, lean_object* v_a_1073_, lean_object* v_b_1074_, lean_object* v_c_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_, lean_object* v___y_1079_, lean_object* v___y_1080_, lean_object* v___y_1081_){
_start:
{
lean_object* v___x_1083_; 
v___x_1083_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___redArg(v_params_1067_, v_discr_1068_, v_upperBound_1069_, v___y_1070_, v_a_1073_, v_b_1074_, v___y_1077_);
return v___x_1083_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1___boxed(lean_object* v_params_1084_, lean_object* v_discr_1085_, lean_object* v_upperBound_1086_, lean_object* v___y_1087_, lean_object* v_inst_1088_, lean_object* v_R_1089_, lean_object* v_a_1090_, lean_object* v_b_1091_, lean_object* v_c_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_, lean_object* v___y_1097_, lean_object* v___y_1098_, lean_object* v___y_1099_){
_start:
{
lean_object* v_res_1100_; 
v_res_1100_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit_spec__1(v_params_1084_, v_discr_1085_, v_upperBound_1086_, v___y_1087_, v_inst_1088_, v_R_1089_, v_a_1090_, v_b_1091_, v_c_1092_, v___y_1093_, v___y_1094_, v___y_1095_, v___y_1096_, v___y_1097_, v___y_1098_);
lean_dec(v___y_1098_);
lean_dec_ref(v___y_1097_);
lean_dec(v___y_1096_);
lean_dec_ref(v___y_1095_);
lean_dec(v___y_1094_);
lean_dec(v___y_1093_);
lean_dec(v___y_1087_);
lean_dec(v_upperBound_1086_);
lean_dec(v_discr_1085_);
lean_dec_ref(v_params_1084_);
return v_res_1100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1(size_t v_sz_1101_, size_t v_i_1102_, lean_object* v_bs_1103_){
_start:
{
uint8_t v___x_1104_; 
v___x_1104_ = lean_usize_dec_lt(v_i_1102_, v_sz_1101_);
if (v___x_1104_ == 0)
{
return v_bs_1103_;
}
else
{
lean_object* v___x_1105_; lean_object* v_bs_x27_1106_; uint8_t v___x_1107_; size_t v___x_1108_; size_t v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1105_ = lean_unsigned_to_nat(0u);
v_bs_x27_1106_ = lean_array_uset(v_bs_1103_, v_i_1102_, v___x_1105_);
v___x_1107_ = 0;
v___x_1108_ = ((size_t)1ULL);
v___x_1109_ = lean_usize_add(v_i_1102_, v___x_1108_);
v___x_1110_ = lean_box(v___x_1107_);
v___x_1111_ = lean_array_uset(v_bs_x27_1106_, v_i_1102_, v___x_1110_);
v_i_1102_ = v___x_1109_;
v_bs_1103_ = v___x_1111_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1___boxed(lean_object* v_sz_1113_, lean_object* v_i_1114_, lean_object* v_bs_1115_){
_start:
{
size_t v_sz_boxed_1116_; size_t v_i_boxed_1117_; lean_object* v_res_1118_; 
v_sz_boxed_1116_ = lean_unbox_usize(v_sz_1113_);
lean_dec(v_sz_1113_);
v_i_boxed_1117_ = lean_unbox_usize(v_i_1114_);
lean_dec(v_i_1114_);
v_res_1118_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1(v_sz_boxed_1116_, v_i_boxed_1117_, v_bs_1115_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg(lean_object* v___x_1119_, lean_object* v_n_1120_, lean_object* v_j_1121_, lean_object* v_a_1122_){
_start:
{
lean_object* v_zero_1123_; uint8_t v_isZero_1124_; 
v_zero_1123_ = lean_unsigned_to_nat(0u);
v_isZero_1124_ = lean_nat_dec_eq(v_j_1121_, v_zero_1123_);
if (v_isZero_1124_ == 1)
{
lean_dec(v_j_1121_);
return v_a_1122_;
}
else
{
lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v_fvarId_1127_; lean_object* v_one_1128_; lean_object* v_n_1129_; lean_object* v___x_1130_; 
v___x_1125_ = lean_nat_sub(v_n_1120_, v_j_1121_);
v___x_1126_ = lean_array_fget_borrowed(v___x_1119_, v___x_1125_);
v_fvarId_1127_ = lean_ctor_get(v___x_1126_, 0);
v_one_1128_ = lean_unsigned_to_nat(1u);
v_n_1129_ = lean_nat_sub(v_j_1121_, v_one_1128_);
lean_dec(v_j_1121_);
lean_inc(v_fvarId_1127_);
v___x_1130_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1127_, v___x_1125_, v_a_1122_);
v_j_1121_ = v_n_1129_;
v_a_1122_ = v___x_1130_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg___boxed(lean_object* v___x_1132_, lean_object* v_n_1133_, lean_object* v_j_1134_, lean_object* v_a_1135_){
_start:
{
lean_object* v_res_1136_; 
v_res_1136_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg(v___x_1132_, v_n_1133_, v_j_1134_, v_a_1135_);
lean_dec(v_n_1133_);
lean_dec_ref(v___x_1132_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__2(size_t v_sz_1137_, size_t v_i_1138_, lean_object* v_bs_1139_){
_start:
{
uint8_t v___x_1140_; 
v___x_1140_ = lean_usize_dec_lt(v_i_1138_, v_sz_1137_);
if (v___x_1140_ == 0)
{
return v_bs_1139_;
}
else
{
lean_object* v_v_1141_; lean_object* v___x_1142_; lean_object* v_bs_x27_1143_; uint8_t v___y_1145_; uint8_t v___x_1151_; 
v_v_1141_ = lean_array_uget(v_bs_1139_, v_i_1138_);
v___x_1142_ = lean_unsigned_to_nat(0u);
v_bs_x27_1143_ = lean_array_uset(v_bs_1139_, v_i_1138_, v___x_1142_);
v___x_1151_ = lean_unbox(v_v_1141_);
lean_dec(v_v_1141_);
if (v___x_1151_ == 0)
{
v___y_1145_ = v___x_1140_;
goto v___jp_1144_;
}
else
{
uint8_t v___x_1152_; 
v___x_1152_ = 0;
v___y_1145_ = v___x_1152_;
goto v___jp_1144_;
}
v___jp_1144_:
{
size_t v___x_1146_; size_t v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; 
v___x_1146_ = ((size_t)1ULL);
v___x_1147_ = lean_usize_add(v_i_1138_, v___x_1146_);
v___x_1148_ = lean_box(v___y_1145_);
v___x_1149_ = lean_array_uset(v_bs_x27_1143_, v_i_1138_, v___x_1148_);
v_i_1138_ = v___x_1147_;
v_bs_1139_ = v___x_1149_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__2___boxed(lean_object* v_sz_1153_, lean_object* v_i_1154_, lean_object* v_bs_1155_){
_start:
{
size_t v_sz_boxed_1156_; size_t v_i_boxed_1157_; lean_object* v_res_1158_; 
v_sz_boxed_1156_ = lean_unbox_usize(v_sz_1153_);
lean_dec(v_sz_1153_);
v_i_boxed_1157_ = lean_unbox_usize(v_i_1154_);
lean_dec(v_i_1154_);
v_res_1158_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__2(v_sz_boxed_1156_, v_i_boxed_1157_, v_bs_1155_);
return v_res_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_analyse(lean_object* v_decl_1159_, lean_object* v_assumed_1160_, lean_object* v_a_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_){
_start:
{
lean_object* v_value_1166_; 
v_value_1166_ = lean_ctor_get(v_decl_1159_, 1);
if (lean_obj_tag(v_value_1166_) == 0)
{
lean_object* v_toSignature_1167_; lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1205_; 
lean_inc_ref(v_value_1166_);
v_toSignature_1167_ = lean_ctor_get(v_decl_1159_, 0);
v_isSharedCheck_1205_ = !lean_is_exclusive(v_decl_1159_);
if (v_isSharedCheck_1205_ == 0)
{
lean_object* v_unused_1206_; lean_object* v_unused_1207_; 
v_unused_1206_ = lean_ctor_get(v_decl_1159_, 2);
lean_dec(v_unused_1206_);
v_unused_1207_ = lean_ctor_get(v_decl_1159_, 1);
lean_dec(v_unused_1207_);
v___x_1169_ = v_decl_1159_;
v_isShared_1170_ = v_isSharedCheck_1205_;
goto v_resetjp_1168_;
}
else
{
lean_inc(v_toSignature_1167_);
lean_dec(v_decl_1159_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1205_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v_code_1171_; lean_object* v_params_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v_derived_1175_; size_t v_sz_1176_; size_t v___x_1177_; lean_object* v___x_1178_; uint8_t v___x_1179_; lean_object* v___x_1181_; 
v_code_1171_ = lean_ctor_get(v_value_1166_, 0);
lean_inc_ref(v_code_1171_);
lean_dec_ref_known(v_value_1166_, 1);
v_params_1172_ = lean_ctor_get(v_toSignature_1167_, 3);
lean_inc_ref(v_params_1172_);
lean_dec_ref(v_toSignature_1167_);
v___x_1173_ = lean_box(1);
v___x_1174_ = lean_array_get_size(v_params_1172_);
v_derived_1175_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg(v_params_1172_, v___x_1174_, v___x_1174_, v___x_1173_);
v_sz_1176_ = lean_array_size(v_params_1172_);
v___x_1177_ = ((size_t)0ULL);
v___x_1178_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1(v_sz_1176_, v___x_1177_, v_params_1172_);
v___x_1179_ = 0;
if (v_isShared_1170_ == 0)
{
lean_ctor_set(v___x_1169_, 2, v___x_1173_);
lean_ctor_set(v___x_1169_, 1, v___x_1178_);
lean_ctor_set(v___x_1169_, 0, v_derived_1175_);
v___x_1181_ = v___x_1169_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v_derived_1175_);
lean_ctor_set(v_reuseFailAlloc_1204_, 1, v___x_1178_);
lean_ctor_set(v_reuseFailAlloc_1204_, 2, v___x_1173_);
v___x_1181_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; 
lean_ctor_set_uint8(v___x_1181_, sizeof(void*)*3, v___x_1179_);
v___x_1182_ = lean_st_mk_ref(v___x_1181_);
v___x_1183_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(v_code_1171_, v_assumed_1160_, v___x_1182_, v_a_1161_, v_a_1162_, v_a_1163_, v_a_1164_);
if (lean_obj_tag(v___x_1183_) == 0)
{
lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1194_; 
v_isSharedCheck_1194_ = !lean_is_exclusive(v___x_1183_);
if (v_isSharedCheck_1194_ == 0)
{
lean_object* v_unused_1195_; 
v_unused_1195_ = lean_ctor_get(v___x_1183_, 0);
lean_dec(v_unused_1195_);
v___x_1185_ = v___x_1183_;
v_isShared_1186_ = v_isSharedCheck_1194_;
goto v_resetjp_1184_;
}
else
{
lean_dec(v___x_1183_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1194_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1187_; lean_object* v_kept_1188_; size_t v_sz_1189_; lean_object* v___x_1190_; lean_object* v___x_1192_; 
v___x_1187_ = lean_st_ref_get(v___x_1182_);
lean_dec(v___x_1182_);
v_kept_1188_ = lean_ctor_get(v___x_1187_, 1);
lean_inc_ref(v_kept_1188_);
lean_dec(v___x_1187_);
v_sz_1189_ = lean_array_size(v_kept_1188_);
v___x_1190_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__2(v_sz_1189_, v___x_1177_, v_kept_1188_);
if (v_isShared_1186_ == 0)
{
lean_ctor_set(v___x_1185_, 0, v___x_1190_);
v___x_1192_ = v___x_1185_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v___x_1190_);
v___x_1192_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
return v___x_1192_;
}
}
}
else
{
lean_object* v_a_1196_; lean_object* v___x_1198_; uint8_t v_isShared_1199_; uint8_t v_isSharedCheck_1203_; 
lean_dec(v___x_1182_);
v_a_1196_ = lean_ctor_get(v___x_1183_, 0);
v_isSharedCheck_1203_ = !lean_is_exclusive(v___x_1183_);
if (v_isSharedCheck_1203_ == 0)
{
v___x_1198_ = v___x_1183_;
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
else
{
lean_inc(v_a_1196_);
lean_dec(v___x_1183_);
v___x_1198_ = lean_box(0);
v_isShared_1199_ = v_isSharedCheck_1203_;
goto v_resetjp_1197_;
}
v_resetjp_1197_:
{
lean_object* v___x_1201_; 
if (v_isShared_1199_ == 0)
{
v___x_1201_ = v___x_1198_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v_a_1196_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
}
}
}
else
{
lean_object* v_toSignature_1208_; lean_object* v_params_1209_; size_t v_sz_1210_; size_t v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
v_toSignature_1208_ = lean_ctor_get(v_decl_1159_, 0);
lean_inc_ref(v_toSignature_1208_);
lean_dec_ref(v_decl_1159_);
v_params_1209_ = lean_ctor_get(v_toSignature_1208_, 3);
lean_inc_ref(v_params_1209_);
lean_dec_ref(v_toSignature_1208_);
v_sz_1210_ = lean_array_size(v_params_1209_);
v___x_1211_ = ((size_t)0ULL);
v___x_1212_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1(v_sz_1210_, v___x_1211_, v_params_1209_);
v___x_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
return v___x_1213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_analyse___boxed(lean_object* v_decl_1214_, lean_object* v_assumed_1215_, lean_object* v_a_1216_, lean_object* v_a_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_, lean_object* v_a_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Lean_Compiler_LCNF_Uniqueness_Lend_analyse(v_decl_1214_, v_assumed_1215_, v_a_1216_, v_a_1217_, v_a_1218_, v_a_1219_);
lean_dec(v_a_1219_);
lean_dec_ref(v_a_1218_);
lean_dec(v_a_1217_);
lean_dec_ref(v_a_1216_);
lean_dec(v_assumed_1215_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0(lean_object* v___x_1222_, lean_object* v_n_1223_, lean_object* v_j_1224_, lean_object* v_a_1225_, lean_object* v_a_1226_){
_start:
{
lean_object* v___x_1227_; 
v___x_1227_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg(v___x_1222_, v_n_1223_, v_j_1224_, v_a_1226_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___boxed(lean_object* v___x_1228_, lean_object* v_n_1229_, lean_object* v_j_1230_, lean_object* v_a_1231_, lean_object* v_a_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0(v___x_1228_, v_n_1229_, v_j_1230_, v_a_1231_, v_a_1232_);
lean_dec(v_n_1229_);
lean_dec_ref(v___x_1228_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Uniqueness_Lend_allocStats_spec__0(lean_object* v_as_1234_, size_t v_i_1235_, size_t v_stop_1236_, lean_object* v_b_1237_){
_start:
{
lean_object* v___y_1239_; uint8_t v___x_1243_; 
v___x_1243_ = lean_usize_dec_eq(v_i_1235_, v_stop_1236_);
if (v___x_1243_ == 0)
{
lean_object* v___x_1244_; uint8_t v___x_1245_; 
v___x_1244_ = lean_array_uget_borrowed(v_as_1234_, v_i_1235_);
v___x_1245_ = lean_unbox(v___x_1244_);
if (v___x_1245_ == 0)
{
lean_object* v___x_1246_; 
lean_inc(v___x_1244_);
v___x_1246_ = lean_array_push(v_b_1237_, v___x_1244_);
v___y_1239_ = v___x_1246_;
goto v___jp_1238_;
}
else
{
v___y_1239_ = v_b_1237_;
goto v___jp_1238_;
}
}
else
{
return v_b_1237_;
}
v___jp_1238_:
{
size_t v___x_1240_; size_t v___x_1241_; 
v___x_1240_ = ((size_t)1ULL);
v___x_1241_ = lean_usize_add(v_i_1235_, v___x_1240_);
v_i_1235_ = v___x_1241_;
v_b_1237_ = v___y_1239_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Uniqueness_Lend_allocStats_spec__0___boxed(lean_object* v_as_1247_, lean_object* v_i_1248_, lean_object* v_stop_1249_, lean_object* v_b_1250_){
_start:
{
size_t v_i_boxed_1251_; size_t v_stop_boxed_1252_; lean_object* v_res_1253_; 
v_i_boxed_1251_ = lean_unbox_usize(v_i_1248_);
lean_dec(v_i_1248_);
v_stop_boxed_1252_ = lean_unbox_usize(v_stop_1249_);
lean_dec(v_stop_1249_);
v_res_1253_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Uniqueness_Lend_allocStats_spec__0(v_as_1247_, v_i_boxed_1251_, v_stop_boxed_1252_, v_b_1250_);
lean_dec_ref(v_as_1247_);
return v_res_1253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats(lean_object* v_decl_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_, lean_object* v_a_1261_, lean_object* v_a_1262_){
_start:
{
lean_object* v_value_1264_; 
v_value_1264_ = lean_ctor_get(v_decl_1258_, 1);
lean_inc_ref(v_value_1264_);
if (lean_obj_tag(v_value_1264_) == 0)
{
lean_object* v_toSignature_1265_; lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1313_; 
v_toSignature_1265_ = lean_ctor_get(v_decl_1258_, 0);
v_isSharedCheck_1313_ = !lean_is_exclusive(v_decl_1258_);
if (v_isSharedCheck_1313_ == 0)
{
lean_object* v_unused_1314_; lean_object* v_unused_1315_; 
v_unused_1314_ = lean_ctor_get(v_decl_1258_, 2);
lean_dec(v_unused_1314_);
v_unused_1315_ = lean_ctor_get(v_decl_1258_, 1);
lean_dec(v_unused_1315_);
v___x_1267_ = v_decl_1258_;
v_isShared_1268_ = v_isSharedCheck_1313_;
goto v_resetjp_1266_;
}
else
{
lean_inc(v_toSignature_1265_);
lean_dec(v_decl_1258_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1313_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
lean_object* v_code_1269_; lean_object* v_params_1270_; lean_object* v___x_1271_; lean_object* v_n_1272_; lean_object* v_derived_1273_; size_t v_sz_1274_; size_t v___x_1275_; lean_object* v___x_1276_; uint8_t v___x_1277_; lean_object* v___x_1279_; 
v_code_1269_ = lean_ctor_get(v_value_1264_, 0);
lean_inc_ref(v_code_1269_);
lean_dec_ref_known(v_value_1264_, 1);
v_params_1270_ = lean_ctor_get(v_toSignature_1265_, 3);
lean_inc_ref(v_params_1270_);
lean_dec_ref(v_toSignature_1265_);
v___x_1271_ = lean_box(1);
v_n_1272_ = lean_array_get_size(v_params_1270_);
v_derived_1273_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__0___redArg(v_params_1270_, v_n_1272_, v_n_1272_, v___x_1271_);
v_sz_1274_ = lean_array_size(v_params_1270_);
v___x_1275_ = ((size_t)0ULL);
v___x_1276_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_Lend_analyse_spec__1(v_sz_1274_, v___x_1275_, v_params_1270_);
v___x_1277_ = 1;
if (v_isShared_1268_ == 0)
{
lean_ctor_set(v___x_1267_, 2, v___x_1271_);
lean_ctor_set(v___x_1267_, 1, v___x_1276_);
lean_ctor_set(v___x_1267_, 0, v_derived_1273_);
v___x_1279_ = v___x_1267_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v_derived_1273_);
lean_ctor_set(v_reuseFailAlloc_1312_, 1, v___x_1276_);
lean_ctor_set(v_reuseFailAlloc_1312_, 2, v___x_1271_);
v___x_1279_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
lean_object* v___x_1280_; lean_object* v___x_1281_; 
lean_ctor_set_uint8(v___x_1279_, sizeof(void*)*3, v___x_1277_);
v___x_1280_ = lean_st_mk_ref(v___x_1279_);
v___x_1281_ = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_Lend_visit(v_code_1269_, v___x_1271_, v___x_1280_, v_a_1259_, v_a_1260_, v_a_1261_, v_a_1262_);
if (lean_obj_tag(v___x_1281_) == 0)
{
lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1302_; 
v_isSharedCheck_1302_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1302_ == 0)
{
lean_object* v_unused_1303_; 
v_unused_1303_ = lean_ctor_get(v___x_1281_, 0);
lean_dec(v_unused_1303_);
v___x_1283_ = v___x_1281_;
v_isShared_1284_ = v_isSharedCheck_1302_;
goto v_resetjp_1282_;
}
else
{
lean_dec(v___x_1281_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1302_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v___x_1285_; lean_object* v_kept_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___y_1291_; lean_object* v___x_1297_; lean_object* v___x_1298_; uint8_t v___x_1299_; 
v___x_1285_ = lean_st_ref_get(v___x_1280_);
lean_dec(v___x_1280_);
v_kept_1286_ = lean_ctor_get(v___x_1285_, 1);
lean_inc_ref(v_kept_1286_);
lean_dec(v___x_1285_);
v___x_1287_ = lean_array_get_size(v_kept_1286_);
v___x_1288_ = l_Array_extract___redArg(v_kept_1286_, v_n_1272_, v___x_1287_);
lean_dec_ref(v_kept_1286_);
v___x_1289_ = lean_array_get_size(v___x_1288_);
v___x_1297_ = lean_unsigned_to_nat(0u);
v___x_1298_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__0));
v___x_1299_ = lean_nat_dec_lt(v___x_1297_, v___x_1289_);
if (v___x_1299_ == 0)
{
lean_dec_ref(v___x_1288_);
v___y_1291_ = v___x_1298_;
goto v___jp_1290_;
}
else
{
size_t v___x_1300_; lean_object* v___x_1301_; 
v___x_1300_ = lean_usize_of_nat(v___x_1289_);
v___x_1301_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Uniqueness_Lend_allocStats_spec__0(v___x_1288_, v___x_1275_, v___x_1300_, v___x_1298_);
lean_dec_ref(v___x_1288_);
v___y_1291_ = v___x_1301_;
goto v___jp_1290_;
}
v___jp_1290_:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1295_; 
v___x_1292_ = lean_array_get_size(v___y_1291_);
lean_dec_ref(v___y_1291_);
v___x_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1293_, 0, v___x_1289_);
lean_ctor_set(v___x_1293_, 1, v___x_1292_);
if (v_isShared_1284_ == 0)
{
lean_ctor_set(v___x_1283_, 0, v___x_1293_);
v___x_1295_ = v___x_1283_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
else
{
lean_object* v_a_1304_; lean_object* v___x_1306_; uint8_t v_isShared_1307_; uint8_t v_isSharedCheck_1311_; 
lean_dec(v___x_1280_);
v_a_1304_ = lean_ctor_get(v___x_1281_, 0);
v_isSharedCheck_1311_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1311_ == 0)
{
v___x_1306_ = v___x_1281_;
v_isShared_1307_ = v_isSharedCheck_1311_;
goto v_resetjp_1305_;
}
else
{
lean_inc(v_a_1304_);
lean_dec(v___x_1281_);
v___x_1306_ = lean_box(0);
v_isShared_1307_ = v_isSharedCheck_1311_;
goto v_resetjp_1305_;
}
v_resetjp_1305_:
{
lean_object* v___x_1309_; 
if (v_isShared_1307_ == 0)
{
v___x_1309_ = v___x_1306_;
goto v_reusejp_1308_;
}
else
{
lean_object* v_reuseFailAlloc_1310_; 
v_reuseFailAlloc_1310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1310_, 0, v_a_1304_);
v___x_1309_ = v_reuseFailAlloc_1310_;
goto v_reusejp_1308_;
}
v_reusejp_1308_:
{
return v___x_1309_;
}
}
}
}
}
}
else
{
lean_object* v___x_1316_; lean_object* v___x_1317_; 
lean_dec_ref(v_value_1264_);
lean_dec_ref(v_decl_1258_);
v___x_1316_ = ((lean_object*)(l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___closed__1));
v___x_1317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1317_, 0, v___x_1316_);
return v___x_1317_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats___boxed(lean_object* v_decl_1318_, lean_object* v_a_1319_, lean_object* v_a_1320_, lean_object* v_a_1321_, lean_object* v_a_1322_, lean_object* v_a_1323_){
_start:
{
lean_object* v_res_1324_; 
v_res_1324_ = l_Lean_Compiler_LCNF_Uniqueness_Lend_allocStats(v_decl_1318_, v_a_1319_, v_a_1320_, v_a_1321_, v_a_1322_);
lean_dec(v_a_1322_);
lean_dec_ref(v_a_1321_);
lean_dec(v_a_1320_);
lean_dec_ref(v_a_1319_);
return v_res_1324_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___redArg(lean_object* v_xs_1325_, lean_object* v_ys_1326_, lean_object* v_x_1327_){
_start:
{
lean_object* v_zero_1328_; uint8_t v_isZero_1329_; 
v_zero_1328_ = lean_unsigned_to_nat(0u);
v_isZero_1329_ = lean_nat_dec_eq(v_x_1327_, v_zero_1328_);
if (v_isZero_1329_ == 1)
{
lean_dec(v_x_1327_);
return v_isZero_1329_;
}
else
{
lean_object* v_one_1330_; lean_object* v_n_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; uint8_t v___x_1334_; 
v_one_1330_ = lean_unsigned_to_nat(1u);
v_n_1331_ = lean_nat_sub(v_x_1327_, v_one_1330_);
lean_dec(v_x_1327_);
v___x_1332_ = lean_array_fget_borrowed(v_xs_1325_, v_n_1331_);
v___x_1333_ = lean_array_fget_borrowed(v_ys_1326_, v_n_1331_);
v___x_1334_ = lean_unbox(v___x_1333_);
if (v___x_1334_ == 0)
{
uint8_t v___x_1335_; 
v___x_1335_ = lean_unbox(v___x_1332_);
if (v___x_1335_ == 0)
{
v_x_1327_ = v_n_1331_;
goto _start;
}
else
{
uint8_t v___x_1337_; 
lean_dec(v_n_1331_);
v___x_1337_ = lean_unbox(v___x_1333_);
return v___x_1337_;
}
}
else
{
uint8_t v___x_1338_; 
v___x_1338_ = lean_unbox(v___x_1332_);
if (v___x_1338_ == 0)
{
uint8_t v___x_1339_; 
lean_dec(v_n_1331_);
v___x_1339_ = lean_unbox(v___x_1332_);
return v___x_1339_;
}
else
{
v_x_1327_ = v_n_1331_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___redArg___boxed(lean_object* v_xs_1341_, lean_object* v_ys_1342_, lean_object* v_x_1343_){
_start:
{
uint8_t v_res_1344_; lean_object* v_r_1345_; 
v_res_1344_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___redArg(v_xs_1341_, v_ys_1342_, v_x_1343_);
lean_dec_ref(v_ys_1342_);
lean_dec_ref(v_xs_1341_);
v_r_1345_ = lean_box(v_res_1344_);
return v_r_1345_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2(lean_object* v_x_1346_, lean_object* v_x_1347_){
_start:
{
if (lean_obj_tag(v_x_1346_) == 0)
{
if (lean_obj_tag(v_x_1347_) == 0)
{
uint8_t v___x_1348_; 
v___x_1348_ = 1;
return v___x_1348_;
}
else
{
uint8_t v___x_1349_; 
v___x_1349_ = 0;
return v___x_1349_;
}
}
else
{
if (lean_obj_tag(v_x_1347_) == 0)
{
uint8_t v___x_1350_; 
v___x_1350_ = 0;
return v___x_1350_;
}
else
{
lean_object* v_val_1351_; lean_object* v_val_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; uint8_t v___x_1355_; 
v_val_1351_ = lean_ctor_get(v_x_1346_, 0);
v_val_1352_ = lean_ctor_get(v_x_1347_, 0);
v___x_1353_ = lean_array_get_size(v_val_1351_);
v___x_1354_ = lean_array_get_size(v_val_1352_);
v___x_1355_ = lean_nat_dec_eq(v___x_1353_, v___x_1354_);
if (v___x_1355_ == 0)
{
return v___x_1355_;
}
else
{
uint8_t v___x_1356_; 
v___x_1356_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___redArg(v_val_1351_, v_val_1352_, v___x_1353_);
return v___x_1356_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2___boxed(lean_object* v_x_1357_, lean_object* v_x_1358_){
_start:
{
uint8_t v_res_1359_; lean_object* v_r_1360_; 
v_res_1359_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2(v_x_1357_, v_x_1358_);
lean_dec(v_x_1358_);
lean_dec(v_x_1357_);
v_r_1360_ = lean_box(v_res_1359_);
return v_r_1360_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__3(lean_object* v_as_1361_, size_t v_sz_1362_, size_t v_i_1363_, lean_object* v_b_1364_, lean_object* v___y_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_){
_start:
{
lean_object* v_a_1371_; uint8_t v___x_1375_; 
v___x_1375_ = lean_usize_dec_lt(v_i_1363_, v_sz_1362_);
if (v___x_1375_ == 0)
{
lean_object* v___x_1376_; 
v___x_1376_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1376_, 0, v_b_1364_);
return v___x_1376_;
}
else
{
lean_object* v_fst_1377_; lean_object* v_snd_1378_; lean_object* v___x_1380_; uint8_t v_isShared_1381_; uint8_t v_isSharedCheck_1406_; 
v_fst_1377_ = lean_ctor_get(v_b_1364_, 0);
v_snd_1378_ = lean_ctor_get(v_b_1364_, 1);
v_isSharedCheck_1406_ = !lean_is_exclusive(v_b_1364_);
if (v_isSharedCheck_1406_ == 0)
{
v___x_1380_ = v_b_1364_;
v_isShared_1381_ = v_isSharedCheck_1406_;
goto v_resetjp_1379_;
}
else
{
lean_inc(v_snd_1378_);
lean_inc(v_fst_1377_);
lean_dec(v_b_1364_);
v___x_1380_ = lean_box(0);
v_isShared_1381_ = v_isSharedCheck_1406_;
goto v_resetjp_1379_;
}
v_resetjp_1379_:
{
lean_object* v_a_1382_; lean_object* v___x_1383_; 
v_a_1382_ = lean_array_uget_borrowed(v_as_1361_, v_i_1363_);
lean_inc(v_a_1382_);
v___x_1383_ = l_Lean_Compiler_LCNF_Uniqueness_Lend_analyse(v_a_1382_, v_fst_1377_, v___y_1365_, v___y_1366_, v___y_1367_, v___y_1368_);
if (lean_obj_tag(v___x_1383_) == 0)
{
lean_object* v_toSignature_1384_; lean_object* v_a_1385_; lean_object* v_name_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; uint8_t v___x_1389_; 
v_toSignature_1384_ = lean_ctor_get(v_a_1382_, 0);
v_a_1385_ = lean_ctor_get(v___x_1383_, 0);
lean_inc_n(v_a_1385_, 2);
lean_dec_ref_known(v___x_1383_, 1);
v_name_1386_ = lean_ctor_get(v_toSignature_1384_, 0);
v___x_1387_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_fst_1377_, v_name_1386_);
v___x_1388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1388_, 0, v_a_1385_);
v___x_1389_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2(v___x_1387_, v___x_1388_);
lean_dec_ref_known(v___x_1388_, 1);
lean_dec(v___x_1387_);
if (v___x_1389_ == 0)
{
lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1393_; 
lean_dec(v_snd_1378_);
lean_inc(v_name_1386_);
v___x_1390_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1386_, v_a_1385_, v_fst_1377_);
v___x_1391_ = lean_box(v___x_1375_);
if (v_isShared_1381_ == 0)
{
lean_ctor_set(v___x_1380_, 1, v___x_1391_);
lean_ctor_set(v___x_1380_, 0, v___x_1390_);
v___x_1393_ = v___x_1380_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v___x_1390_);
lean_ctor_set(v_reuseFailAlloc_1394_, 1, v___x_1391_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
v_a_1371_ = v___x_1393_;
goto v___jp_1370_;
}
}
else
{
lean_object* v___x_1396_; 
lean_dec(v_a_1385_);
if (v_isShared_1381_ == 0)
{
v___x_1396_ = v___x_1380_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1397_; 
v_reuseFailAlloc_1397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1397_, 0, v_fst_1377_);
lean_ctor_set(v_reuseFailAlloc_1397_, 1, v_snd_1378_);
v___x_1396_ = v_reuseFailAlloc_1397_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
v_a_1371_ = v___x_1396_;
goto v___jp_1370_;
}
}
}
else
{
lean_object* v_a_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1405_; 
lean_del_object(v___x_1380_);
lean_dec(v_snd_1378_);
lean_dec(v_fst_1377_);
v_a_1398_ = lean_ctor_get(v___x_1383_, 0);
v_isSharedCheck_1405_ = !lean_is_exclusive(v___x_1383_);
if (v_isSharedCheck_1405_ == 0)
{
v___x_1400_ = v___x_1383_;
v_isShared_1401_ = v_isSharedCheck_1405_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_a_1398_);
lean_dec(v___x_1383_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1405_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
lean_object* v___x_1403_; 
if (v_isShared_1401_ == 0)
{
v___x_1403_ = v___x_1400_;
goto v_reusejp_1402_;
}
else
{
lean_object* v_reuseFailAlloc_1404_; 
v_reuseFailAlloc_1404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1404_, 0, v_a_1398_);
v___x_1403_ = v_reuseFailAlloc_1404_;
goto v_reusejp_1402_;
}
v_reusejp_1402_:
{
return v___x_1403_;
}
}
}
}
}
v___jp_1370_:
{
size_t v___x_1372_; size_t v___x_1373_; 
v___x_1372_ = ((size_t)1ULL);
v___x_1373_ = lean_usize_add(v_i_1363_, v___x_1372_);
v_i_1363_ = v___x_1373_;
v_b_1364_ = v_a_1371_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__3___boxed(lean_object* v_as_1407_, lean_object* v_sz_1408_, lean_object* v_i_1409_, lean_object* v_b_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_){
_start:
{
size_t v_sz_boxed_1416_; size_t v_i_boxed_1417_; lean_object* v_res_1418_; 
v_sz_boxed_1416_ = lean_unbox_usize(v_sz_1408_);
lean_dec(v_sz_1408_);
v_i_boxed_1417_ = lean_unbox_usize(v_i_1409_);
lean_dec(v_i_1409_);
v_res_1418_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__3(v_as_1407_, v_sz_boxed_1416_, v_i_boxed_1417_, v_b_1410_, v___y_1411_, v___y_1412_, v___y_1413_, v___y_1414_);
lean_dec(v___y_1414_);
lean_dec_ref(v___y_1413_);
lean_dec(v___y_1412_);
lean_dec_ref(v___y_1411_);
lean_dec_ref(v_as_1407_);
return v_res_1418_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___redArg(lean_object* v_decls_1419_, lean_object* v_a_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_){
_start:
{
lean_object* v_snd_1426_; uint8_t v___x_1427_; 
v_snd_1426_ = lean_ctor_get(v_a_1420_, 1);
v___x_1427_ = lean_unbox(v_snd_1426_);
if (v___x_1427_ == 0)
{
lean_object* v_fst_1428_; lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1436_; 
lean_inc(v_snd_1426_);
v_fst_1428_ = lean_ctor_get(v_a_1420_, 0);
v_isSharedCheck_1436_ = !lean_is_exclusive(v_a_1420_);
if (v_isSharedCheck_1436_ == 0)
{
lean_object* v_unused_1437_; 
v_unused_1437_ = lean_ctor_get(v_a_1420_, 1);
lean_dec(v_unused_1437_);
v___x_1430_ = v_a_1420_;
v_isShared_1431_ = v_isSharedCheck_1436_;
goto v_resetjp_1429_;
}
else
{
lean_inc(v_fst_1428_);
lean_dec(v_a_1420_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1436_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1433_; 
if (v_isShared_1431_ == 0)
{
v___x_1433_ = v___x_1430_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v_fst_1428_);
lean_ctor_set(v_reuseFailAlloc_1435_, 1, v_snd_1426_);
v___x_1433_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
lean_object* v___x_1434_; 
v___x_1434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1434_, 0, v___x_1433_);
return v___x_1434_;
}
}
}
else
{
lean_object* v_fst_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1461_; 
v_fst_1438_ = lean_ctor_get(v_a_1420_, 0);
v_isSharedCheck_1461_ = !lean_is_exclusive(v_a_1420_);
if (v_isSharedCheck_1461_ == 0)
{
lean_object* v_unused_1462_; 
v_unused_1462_ = lean_ctor_get(v_a_1420_, 1);
lean_dec(v_unused_1462_);
v___x_1440_ = v_a_1420_;
v_isShared_1441_ = v_isSharedCheck_1461_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_fst_1438_);
lean_dec(v_a_1420_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1461_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
uint8_t v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1445_; 
v___x_1442_ = 0;
v___x_1443_ = lean_box(v___x_1442_);
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 1, v___x_1443_);
v___x_1445_ = v___x_1440_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1460_; 
v_reuseFailAlloc_1460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1460_, 0, v_fst_1438_);
lean_ctor_set(v_reuseFailAlloc_1460_, 1, v___x_1443_);
v___x_1445_ = v_reuseFailAlloc_1460_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
size_t v_sz_1446_; size_t v___x_1447_; lean_object* v___x_1448_; 
v_sz_1446_ = lean_array_size(v_decls_1419_);
v___x_1447_ = ((size_t)0ULL);
v___x_1448_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__3(v_decls_1419_, v_sz_1446_, v___x_1447_, v___x_1445_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_);
if (lean_obj_tag(v___x_1448_) == 0)
{
lean_object* v_a_1449_; lean_object* v_fst_1450_; lean_object* v_snd_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1459_; 
v_a_1449_ = lean_ctor_get(v___x_1448_, 0);
lean_inc(v_a_1449_);
lean_dec_ref_known(v___x_1448_, 1);
v_fst_1450_ = lean_ctor_get(v_a_1449_, 0);
v_snd_1451_ = lean_ctor_get(v_a_1449_, 1);
v_isSharedCheck_1459_ = !lean_is_exclusive(v_a_1449_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1453_ = v_a_1449_;
v_isShared_1454_ = v_isSharedCheck_1459_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_snd_1451_);
lean_inc(v_fst_1450_);
lean_dec(v_a_1449_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1459_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1456_; 
if (v_isShared_1454_ == 0)
{
v___x_1456_ = v___x_1453_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_fst_1450_);
lean_ctor_set(v_reuseFailAlloc_1458_, 1, v_snd_1451_);
v___x_1456_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
v_a_1420_ = v___x_1456_;
goto _start;
}
}
}
else
{
return v___x_1448_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___redArg___boxed(lean_object* v_decls_1463_, lean_object* v_a_1464_, lean_object* v___y_1465_, lean_object* v___y_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_, lean_object* v___y_1469_){
_start:
{
lean_object* v_res_1470_; 
v_res_1470_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___redArg(v_decls_1463_, v_a_1464_, v___y_1465_, v___y_1466_, v___y_1467_, v___y_1468_);
lean_dec(v___y_1468_);
lean_dec_ref(v___y_1467_);
lean_dec(v___y_1466_);
lean_dec_ref(v___y_1465_);
lean_dec_ref(v_decls_1463_);
return v_res_1470_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__0(size_t v_sz_1471_, size_t v_i_1472_, lean_object* v_bs_1473_){
_start:
{
uint8_t v___x_1474_; 
v___x_1474_ = lean_usize_dec_lt(v_i_1472_, v_sz_1471_);
if (v___x_1474_ == 0)
{
return v_bs_1473_;
}
else
{
lean_object* v___x_1475_; lean_object* v_bs_x27_1476_; size_t v___x_1477_; size_t v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1475_ = lean_unsigned_to_nat(0u);
v_bs_x27_1476_ = lean_array_uset(v_bs_1473_, v_i_1472_, v___x_1475_);
v___x_1477_ = ((size_t)1ULL);
v___x_1478_ = lean_usize_add(v_i_1472_, v___x_1477_);
v___x_1479_ = lean_box(v___x_1474_);
v___x_1480_ = lean_array_uset(v_bs_x27_1476_, v_i_1472_, v___x_1479_);
v_i_1472_ = v___x_1478_;
v_bs_1473_ = v___x_1480_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__0___boxed(lean_object* v_sz_1482_, lean_object* v_i_1483_, lean_object* v_bs_1484_){
_start:
{
size_t v_sz_boxed_1485_; size_t v_i_boxed_1486_; lean_object* v_res_1487_; 
v_sz_boxed_1485_ = lean_unbox_usize(v_sz_1482_);
lean_dec(v_sz_1482_);
v_i_boxed_1486_ = lean_unbox_usize(v_i_1483_);
lean_dec(v_i_1483_);
v_res_1487_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__0(v_sz_boxed_1485_, v_i_boxed_1486_, v_bs_1484_);
return v_res_1487_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___redArg(lean_object* v_as_1488_, size_t v_sz_1489_, size_t v_i_1490_, lean_object* v_b_1491_){
_start:
{
uint8_t v___x_1493_; 
v___x_1493_ = lean_usize_dec_lt(v_i_1490_, v_sz_1489_);
if (v___x_1493_ == 0)
{
lean_object* v___x_1494_; 
v___x_1494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1494_, 0, v_b_1491_);
return v___x_1494_;
}
else
{
lean_object* v_a_1495_; lean_object* v_toSignature_1496_; lean_object* v_name_1497_; lean_object* v_params_1498_; size_t v_sz_1499_; size_t v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; size_t v___x_1503_; size_t v___x_1504_; 
v_a_1495_ = lean_array_uget_borrowed(v_as_1488_, v_i_1490_);
v_toSignature_1496_ = lean_ctor_get(v_a_1495_, 0);
v_name_1497_ = lean_ctor_get(v_toSignature_1496_, 0);
v_params_1498_ = lean_ctor_get(v_toSignature_1496_, 3);
v_sz_1499_ = lean_array_size(v_params_1498_);
v___x_1500_ = ((size_t)0ULL);
lean_inc_ref(v_params_1498_);
v___x_1501_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__0(v_sz_1499_, v___x_1500_, v_params_1498_);
lean_inc(v_name_1497_);
v___x_1502_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1497_, v___x_1501_, v_b_1491_);
v___x_1503_ = ((size_t)1ULL);
v___x_1504_ = lean_usize_add(v_i_1490_, v___x_1503_);
v_i_1490_ = v___x_1504_;
v_b_1491_ = v___x_1502_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___redArg___boxed(lean_object* v_as_1506_, lean_object* v_sz_1507_, lean_object* v_i_1508_, lean_object* v_b_1509_, lean_object* v___y_1510_){
_start:
{
size_t v_sz_boxed_1511_; size_t v_i_boxed_1512_; lean_object* v_res_1513_; 
v_sz_boxed_1511_ = lean_unbox_usize(v_sz_1507_);
lean_dec(v_sz_1507_);
v_i_boxed_1512_ = lean_unbox_usize(v_i_1508_);
lean_dec(v_i_1508_);
v_res_1513_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___redArg(v_as_1506_, v_sz_boxed_1511_, v_i_boxed_1512_, v_b_1509_);
lean_dec_ref(v_as_1506_);
return v_res_1513_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_1514_; 
v___x_1514_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1514_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__1(void){
_start:
{
lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1515_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__0);
v___x_1516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1516_, 0, v___x_1515_);
return v___x_1516_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__2(void){
_start:
{
lean_object* v___x_1517_; lean_object* v___x_1518_; 
v___x_1517_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__1);
v___x_1518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1517_);
lean_ctor_set(v___x_1518_, 1, v___x_1517_);
return v___x_1518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg(lean_object* v___x_1519_, lean_object* v_as_1520_, size_t v_sz_1521_, size_t v_i_1522_, lean_object* v_b_1523_, lean_object* v___y_1524_){
_start:
{
lean_object* v_a_1527_; uint8_t v___x_1531_; 
v___x_1531_ = lean_usize_dec_lt(v_i_1522_, v_sz_1521_);
if (v___x_1531_ == 0)
{
lean_object* v___x_1532_; 
v___x_1532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1532_, 0, v_b_1523_);
return v___x_1532_;
}
else
{
lean_object* v_a_1533_; lean_object* v_toSignature_1534_; lean_object* v_value_1535_; lean_object* v___x_1536_; 
v_a_1533_ = lean_array_uget_borrowed(v_as_1520_, v_i_1522_);
v_toSignature_1534_ = lean_ctor_get(v_a_1533_, 0);
v_value_1535_ = lean_ctor_get(v_a_1533_, 1);
v___x_1536_ = lean_box(0);
if (lean_obj_tag(v_value_1535_) == 0)
{
lean_object* v_name_1537_; lean_object* v___x_1538_; 
v_name_1537_ = lean_ctor_get(v_toSignature_1534_, 0);
v___x_1538_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1519_, v_name_1537_);
if (lean_obj_tag(v___x_1538_) == 1)
{
lean_object* v_val_1539_; lean_object* v___x_1540_; lean_object* v_env_1541_; lean_object* v___x_1542_; lean_object* v_toEnvExtension_1543_; lean_object* v_asyncMode_1544_; uint8_t v___x_1545_; lean_object* v___x_1546_; 
v_val_1539_ = lean_ctor_get(v___x_1538_, 0);
lean_inc(v_val_1539_);
lean_dec_ref_known(v___x_1538_, 1);
v___x_1540_ = lean_st_ref_get(v___y_1524_);
v_env_1541_ = lean_ctor_get(v___x_1540_, 0);
lean_inc_ref(v_env_1541_);
lean_dec(v___x_1540_);
v___x_1542_ = l_Lean_Compiler_LCNF_Uniqueness_lendExt;
v_toEnvExtension_1543_ = lean_ctor_get(v___x_1542_, 0);
v_asyncMode_1544_ = lean_ctor_get(v_toEnvExtension_1543_, 2);
v___x_1545_ = 0;
lean_inc(v_name_1537_);
v___x_1546_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_1542_, v_env_1541_, v_name_1537_, v_asyncMode_1544_, v___x_1545_);
if (lean_obj_tag(v___x_1546_) == 0)
{
uint8_t v___x_1547_; lean_object* v___x_1548_; lean_object* v_env_1549_; lean_object* v_nextMacroScope_1550_; lean_object* v_ngen_1551_; lean_object* v_auxDeclNGen_1552_; lean_object* v_traceState_1553_; lean_object* v_recordedDeps_1554_; lean_object* v_messages_1555_; lean_object* v_infoState_1556_; lean_object* v_snapshotTasks_1557_; lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1567_; 
v___x_1547_ = 0;
v___x_1548_ = lean_st_ref_take(v___y_1524_);
v_env_1549_ = lean_ctor_get(v___x_1548_, 0);
v_nextMacroScope_1550_ = lean_ctor_get(v___x_1548_, 1);
v_ngen_1551_ = lean_ctor_get(v___x_1548_, 2);
v_auxDeclNGen_1552_ = lean_ctor_get(v___x_1548_, 3);
v_traceState_1553_ = lean_ctor_get(v___x_1548_, 4);
v_recordedDeps_1554_ = lean_ctor_get(v___x_1548_, 6);
v_messages_1555_ = lean_ctor_get(v___x_1548_, 7);
v_infoState_1556_ = lean_ctor_get(v___x_1548_, 8);
v_snapshotTasks_1557_ = lean_ctor_get(v___x_1548_, 9);
v_isSharedCheck_1567_ = !lean_is_exclusive(v___x_1548_);
if (v_isSharedCheck_1567_ == 0)
{
lean_object* v_unused_1568_; 
v_unused_1568_ = lean_ctor_get(v___x_1548_, 5);
lean_dec(v_unused_1568_);
v___x_1559_ = v___x_1548_;
v_isShared_1560_ = v_isSharedCheck_1567_;
goto v_resetjp_1558_;
}
else
{
lean_inc(v_snapshotTasks_1557_);
lean_inc(v_infoState_1556_);
lean_inc(v_messages_1555_);
lean_inc(v_recordedDeps_1554_);
lean_inc(v_traceState_1553_);
lean_inc(v_auxDeclNGen_1552_);
lean_inc(v_ngen_1551_);
lean_inc(v_nextMacroScope_1550_);
lean_inc(v_env_1549_);
lean_dec(v___x_1548_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1567_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1564_; 
lean_inc(v_name_1537_);
v___x_1561_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_1542_, v_env_1549_, v_name_1537_, v_val_1539_, v___x_1547_);
v___x_1562_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___closed__2);
if (v_isShared_1560_ == 0)
{
lean_ctor_set(v___x_1559_, 5, v___x_1562_);
lean_ctor_set(v___x_1559_, 0, v___x_1561_);
v___x_1564_ = v___x_1559_;
goto v_reusejp_1563_;
}
else
{
lean_object* v_reuseFailAlloc_1566_; 
v_reuseFailAlloc_1566_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v___x_1561_);
lean_ctor_set(v_reuseFailAlloc_1566_, 1, v_nextMacroScope_1550_);
lean_ctor_set(v_reuseFailAlloc_1566_, 2, v_ngen_1551_);
lean_ctor_set(v_reuseFailAlloc_1566_, 3, v_auxDeclNGen_1552_);
lean_ctor_set(v_reuseFailAlloc_1566_, 4, v_traceState_1553_);
lean_ctor_set(v_reuseFailAlloc_1566_, 5, v___x_1562_);
lean_ctor_set(v_reuseFailAlloc_1566_, 6, v_recordedDeps_1554_);
lean_ctor_set(v_reuseFailAlloc_1566_, 7, v_messages_1555_);
lean_ctor_set(v_reuseFailAlloc_1566_, 8, v_infoState_1556_);
lean_ctor_set(v_reuseFailAlloc_1566_, 9, v_snapshotTasks_1557_);
v___x_1564_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1563_;
}
v_reusejp_1563_:
{
lean_object* v___x_1565_; 
v___x_1565_ = lean_st_ref_put(v___y_1524_, v___x_1564_);
v_a_1527_ = v___x_1536_;
goto v___jp_1526_;
}
}
}
else
{
lean_dec_ref_known(v___x_1546_, 1);
lean_dec(v_val_1539_);
v_a_1527_ = v___x_1536_;
goto v___jp_1526_;
}
}
else
{
lean_dec(v___x_1538_);
v_a_1527_ = v___x_1536_;
goto v___jp_1526_;
}
}
else
{
v_a_1527_ = v___x_1536_;
goto v___jp_1526_;
}
}
v___jp_1526_:
{
size_t v___x_1528_; size_t v___x_1529_; 
v___x_1528_ = ((size_t)1ULL);
v___x_1529_ = lean_usize_add(v_i_1522_, v___x_1528_);
v_i_1522_ = v___x_1529_;
v_b_1523_ = v_a_1527_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg___boxed(lean_object* v___x_1569_, lean_object* v_as_1570_, lean_object* v_sz_1571_, lean_object* v_i_1572_, lean_object* v_b_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_){
_start:
{
size_t v_sz_boxed_1576_; size_t v_i_boxed_1577_; lean_object* v_res_1578_; 
v_sz_boxed_1576_ = lean_unbox_usize(v_sz_1571_);
lean_dec(v_sz_1571_);
v_i_boxed_1577_ = lean_unbox_usize(v_i_1572_);
lean_dec(v_i_1572_);
v_res_1578_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg(v___x_1569_, v_as_1570_, v_sz_boxed_1576_, v_i_boxed_1577_, v_b_1573_, v___y_1574_);
lean_dec(v___y_1574_);
lean_dec_ref(v_as_1570_);
lean_dec(v___x_1569_);
return v_res_1578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_computeLends(lean_object* v_decls_1579_, lean_object* v_a_1580_, lean_object* v_a_1581_, lean_object* v_a_1582_, lean_object* v_a_1583_){
_start:
{
lean_object* v_assumed_1585_; size_t v_sz_1586_; size_t v___x_1587_; lean_object* v___x_1588_; 
v_assumed_1585_ = lean_box(1);
v_sz_1586_ = lean_array_size(v_decls_1579_);
v___x_1587_ = ((size_t)0ULL);
v___x_1588_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___redArg(v_decls_1579_, v_sz_1586_, v___x_1587_, v_assumed_1585_);
if (lean_obj_tag(v___x_1588_) == 0)
{
lean_object* v_a_1589_; uint8_t v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; 
v_a_1589_ = lean_ctor_get(v___x_1588_, 0);
lean_inc(v_a_1589_);
lean_dec_ref_known(v___x_1588_, 1);
v___x_1590_ = 1;
v___x_1591_ = lean_box(v___x_1590_);
v___x_1592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1592_, 0, v_a_1589_);
lean_ctor_set(v___x_1592_, 1, v___x_1591_);
v___x_1593_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___redArg(v_decls_1579_, v___x_1592_, v_a_1580_, v_a_1581_, v_a_1582_, v_a_1583_);
if (lean_obj_tag(v___x_1593_) == 0)
{
lean_object* v_a_1594_; lean_object* v_fst_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; 
v_a_1594_ = lean_ctor_get(v___x_1593_, 0);
lean_inc(v_a_1594_);
lean_dec_ref_known(v___x_1593_, 1);
v_fst_1595_ = lean_ctor_get(v_a_1594_, 0);
lean_inc(v_fst_1595_);
lean_dec(v_a_1594_);
v___x_1596_ = lean_box(0);
v___x_1597_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg(v_fst_1595_, v_decls_1579_, v_sz_1586_, v___x_1587_, v___x_1596_, v_a_1583_);
lean_dec(v_fst_1595_);
if (lean_obj_tag(v___x_1597_) == 0)
{
lean_object* v___x_1599_; uint8_t v_isShared_1600_; uint8_t v_isSharedCheck_1604_; 
v_isSharedCheck_1604_ = !lean_is_exclusive(v___x_1597_);
if (v_isSharedCheck_1604_ == 0)
{
lean_object* v_unused_1605_; 
v_unused_1605_ = lean_ctor_get(v___x_1597_, 0);
lean_dec(v_unused_1605_);
v___x_1599_ = v___x_1597_;
v_isShared_1600_ = v_isSharedCheck_1604_;
goto v_resetjp_1598_;
}
else
{
lean_dec(v___x_1597_);
v___x_1599_ = lean_box(0);
v_isShared_1600_ = v_isSharedCheck_1604_;
goto v_resetjp_1598_;
}
v_resetjp_1598_:
{
lean_object* v___x_1602_; 
if (v_isShared_1600_ == 0)
{
lean_ctor_set(v___x_1599_, 0, v___x_1596_);
v___x_1602_ = v___x_1599_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1603_; 
v_reuseFailAlloc_1603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1603_, 0, v___x_1596_);
v___x_1602_ = v_reuseFailAlloc_1603_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
return v___x_1602_;
}
}
}
else
{
return v___x_1597_;
}
}
else
{
lean_object* v_a_1606_; lean_object* v___x_1608_; uint8_t v_isShared_1609_; uint8_t v_isSharedCheck_1613_; 
v_a_1606_ = lean_ctor_get(v___x_1593_, 0);
v_isSharedCheck_1613_ = !lean_is_exclusive(v___x_1593_);
if (v_isSharedCheck_1613_ == 0)
{
v___x_1608_ = v___x_1593_;
v_isShared_1609_ = v_isSharedCheck_1613_;
goto v_resetjp_1607_;
}
else
{
lean_inc(v_a_1606_);
lean_dec(v___x_1593_);
v___x_1608_ = lean_box(0);
v_isShared_1609_ = v_isSharedCheck_1613_;
goto v_resetjp_1607_;
}
v_resetjp_1607_:
{
lean_object* v___x_1611_; 
if (v_isShared_1609_ == 0)
{
v___x_1611_ = v___x_1608_;
goto v_reusejp_1610_;
}
else
{
lean_object* v_reuseFailAlloc_1612_; 
v_reuseFailAlloc_1612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1612_, 0, v_a_1606_);
v___x_1611_ = v_reuseFailAlloc_1612_;
goto v_reusejp_1610_;
}
v_reusejp_1610_:
{
return v___x_1611_;
}
}
}
}
else
{
lean_object* v_a_1614_; lean_object* v___x_1616_; uint8_t v_isShared_1617_; uint8_t v_isSharedCheck_1621_; 
v_a_1614_ = lean_ctor_get(v___x_1588_, 0);
v_isSharedCheck_1621_ = !lean_is_exclusive(v___x_1588_);
if (v_isSharedCheck_1621_ == 0)
{
v___x_1616_ = v___x_1588_;
v_isShared_1617_ = v_isSharedCheck_1621_;
goto v_resetjp_1615_;
}
else
{
lean_inc(v_a_1614_);
lean_dec(v___x_1588_);
v___x_1616_ = lean_box(0);
v_isShared_1617_ = v_isSharedCheck_1621_;
goto v_resetjp_1615_;
}
v_resetjp_1615_:
{
lean_object* v___x_1619_; 
if (v_isShared_1617_ == 0)
{
v___x_1619_ = v___x_1616_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v_a_1614_);
v___x_1619_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
return v___x_1619_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Uniqueness_computeLends___boxed(lean_object* v_decls_1622_, lean_object* v_a_1623_, lean_object* v_a_1624_, lean_object* v_a_1625_, lean_object* v_a_1626_, lean_object* v_a_1627_){
_start:
{
lean_object* v_res_1628_; 
v_res_1628_ = l_Lean_Compiler_LCNF_Uniqueness_computeLends(v_decls_1622_, v_a_1623_, v_a_1624_, v_a_1625_, v_a_1626_);
lean_dec(v_a_1626_);
lean_dec_ref(v_a_1625_);
lean_dec(v_a_1624_);
lean_dec_ref(v_a_1623_);
lean_dec_ref(v_decls_1622_);
return v_res_1628_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1(lean_object* v_as_1629_, size_t v_sz_1630_, size_t v_i_1631_, lean_object* v_b_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_, lean_object* v___y_1636_){
_start:
{
lean_object* v___x_1638_; 
v___x_1638_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___redArg(v_as_1629_, v_sz_1630_, v_i_1631_, v_b_1632_);
return v___x_1638_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1___boxed(lean_object* v_as_1639_, lean_object* v_sz_1640_, lean_object* v_i_1641_, lean_object* v_b_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_, lean_object* v___y_1645_, lean_object* v___y_1646_, lean_object* v___y_1647_){
_start:
{
size_t v_sz_boxed_1648_; size_t v_i_boxed_1649_; lean_object* v_res_1650_; 
v_sz_boxed_1648_ = lean_unbox_usize(v_sz_1640_);
lean_dec(v_sz_1640_);
v_i_boxed_1649_ = lean_unbox_usize(v_i_1641_);
lean_dec(v_i_1641_);
v_res_1650_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__1(v_as_1639_, v_sz_boxed_1648_, v_i_boxed_1649_, v_b_1642_, v___y_1643_, v___y_1644_, v___y_1645_, v___y_1646_);
lean_dec(v___y_1646_);
lean_dec_ref(v___y_1645_);
lean_dec(v___y_1644_);
lean_dec_ref(v___y_1643_);
lean_dec_ref(v_as_1639_);
return v_res_1650_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4(lean_object* v_decls_1651_, lean_object* v_inst_1652_, lean_object* v_a_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_){
_start:
{
lean_object* v___x_1659_; 
v___x_1659_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___redArg(v_decls_1651_, v_a_1653_, v___y_1654_, v___y_1655_, v___y_1656_, v___y_1657_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4___boxed(lean_object* v_decls_1660_, lean_object* v_inst_1661_, lean_object* v_a_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_, lean_object* v___y_1666_, lean_object* v___y_1667_){
_start:
{
lean_object* v_res_1668_; 
v_res_1668_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__4(v_decls_1660_, v_inst_1661_, v_a_1662_, v___y_1663_, v___y_1664_, v___y_1665_, v___y_1666_);
lean_dec(v___y_1666_);
lean_dec_ref(v___y_1665_);
lean_dec(v___y_1664_);
lean_dec_ref(v___y_1663_);
lean_dec_ref(v_decls_1660_);
return v_res_1668_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5(lean_object* v___x_1669_, lean_object* v_as_1670_, size_t v_sz_1671_, size_t v_i_1672_, lean_object* v_b_1673_, lean_object* v___y_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_){
_start:
{
lean_object* v___x_1679_; 
v___x_1679_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___redArg(v___x_1669_, v_as_1670_, v_sz_1671_, v_i_1672_, v_b_1673_, v___y_1677_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5___boxed(lean_object* v___x_1680_, lean_object* v_as_1681_, lean_object* v_sz_1682_, lean_object* v_i_1683_, lean_object* v_b_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_, lean_object* v___y_1688_, lean_object* v___y_1689_){
_start:
{
size_t v_sz_boxed_1690_; size_t v_i_boxed_1691_; lean_object* v_res_1692_; 
v_sz_boxed_1690_ = lean_unbox_usize(v_sz_1682_);
lean_dec(v_sz_1682_);
v_i_boxed_1691_ = lean_unbox_usize(v_i_1683_);
lean_dec(v_i_1683_);
v_res_1692_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__5(v___x_1680_, v_as_1681_, v_sz_boxed_1690_, v_i_boxed_1691_, v_b_1684_, v___y_1685_, v___y_1686_, v___y_1687_, v___y_1688_);
lean_dec(v___y_1688_);
lean_dec_ref(v___y_1687_);
lean_dec(v___y_1686_);
lean_dec_ref(v___y_1685_);
lean_dec_ref(v_as_1681_);
lean_dec(v___x_1680_);
return v_res_1692_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2(lean_object* v_xs_1693_, lean_object* v_ys_1694_, lean_object* v_hsz_1695_, lean_object* v_x_1696_, lean_object* v_x_1697_){
_start:
{
uint8_t v___x_1698_; 
v___x_1698_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___redArg(v_xs_1693_, v_ys_1694_, v_x_1696_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2___boxed(lean_object* v_xs_1699_, lean_object* v_ys_1700_, lean_object* v_hsz_1701_, lean_object* v_x_1702_, lean_object* v_x_1703_){
_start:
{
uint8_t v_res_1704_; lean_object* v_r_1705_; 
v_res_1704_ = l_Array_isEqvAux___at___00instBEqOption_beq___at___00Lean_Compiler_LCNF_Uniqueness_computeLends_spec__2_spec__2(v_xs_1699_, v_ys_1700_, v_hsz_1701_, v_x_1702_, v_x_1703_);
lean_dec_ref(v_ys_1700_);
lean_dec_ref(v_xs_1699_);
v_r_1705_ = lean_box(v_res_1704_);
return v_r_1705_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Uniqueness_Contract(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_Uniqueness_Lend(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Uniqueness_Contract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_Uniqueness_Lend_0__Lean_Compiler_LCNF_Uniqueness_initFn_00___x40_Lean_Compiler_LCNF_Uniqueness_Lend_2769434516____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Compiler_LCNF_Uniqueness_lendExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Compiler_LCNF_Uniqueness_lendExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_Uniqueness_Lend(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Uniqueness_Contract(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_Uniqueness_Lend(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Uniqueness_Contract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Uniqueness_Lend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_Uniqueness_Lend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_Uniqueness_Lend(builtin);
}
#ifdef __cplusplus
}
#endif
