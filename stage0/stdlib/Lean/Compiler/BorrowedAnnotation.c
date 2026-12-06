// Lean compiler output
// Module: Lean.Compiler.BorrowedAnnotation
// Imports: public import Lean.Expr public import Lean.Util.ReplaceExpr public import Lean.Util.FindExpr public import Lean.EnvExtension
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkAnnotation(lean_object*, lean_object*);
lean_object* l_Lean_annotation_x3f(lean_object*, lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Expr_mdataExpr_x21(lean_object*);
lean_object* lean_replace_expr(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Expr_isMVar(lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkMapDeclarationExtension___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
static const lean_string_object l_Lean_markBorrowed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "borrowed"};
static const lean_object* l_Lean_markBorrowed___closed__0 = (const lean_object*)&l_Lean_markBorrowed___closed__0_value;
static const lean_ctor_object l_Lean_markBorrowed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_markBorrowed___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 236, 131, 74, 166, 247, 60, 76)}};
static const lean_object* l_Lean_markBorrowed___closed__1 = (const lean_object*)&l_Lean_markBorrowed___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_markBorrowed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isMarkedBorrowed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isMarkedBorrowed___boxed(lean_object*);
static const lean_string_object l_Lean_markUnique___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unique"};
static const lean_object* l_Lean_markUnique___closed__0 = (const lean_object*)&l_Lean_markUnique___closed__0_value;
static const lean_ctor_object l_Lean_markUnique___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_markUnique___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 122, 7, 109, 163, 97, 25, 219)}};
static const lean_object* l_Lean_markUnique___closed__1 = (const lean_object*)&l_Lean_markUnique___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_markUnique(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isMarkedUnique(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isMarkedUnique___boxed(lean_object*);
static const lean_string_object l_Lean_markUniqueIf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "uniqueIf"};
static const lean_object* l_Lean_markUniqueIf___closed__0 = (const lean_object*)&l_Lean_markUniqueIf___closed__0_value;
static const lean_ctor_object l_Lean_markUniqueIf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_markUniqueIf___closed__0_value),LEAN_SCALAR_PTR_LITERAL(87, 70, 90, 120, 31, 156, 70, 181)}};
static const lean_object* l_Lean_markUniqueIf___closed__1 = (const lean_object*)&l_Lean_markUniqueIf___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_markUniqueIf(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isMarkedUniqueIf(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isMarkedUniqueIf___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_dropInferredUniqueMarks(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_dropInferredUniqueMarks___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarksAtHoles(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarksAtHoles___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasUniqueMarks___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasUniqueMarks___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Expr_hasUniqueMarks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_hasUniqueMarks___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Expr_hasUniqueMarks___closed__0 = (const lean_object*)&l_Lean_Expr_hasUniqueMarks___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Expr_hasUniqueMarks(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasUniqueMarks___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "uniqueSigExt"};
static const lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__1_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__2_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(239, 26, 24, 71, 152, 139, 63, 176)}};
static const lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 3}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_uniqueSigExt;
LEAN_EXPORT lean_object* l_Lean_markedType(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_markedType___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Declaration_takeUniqueMarks_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Declaration_takeUniqueMarks_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_takeUniqueMarks_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_takeUniqueMarks(lean_object*);
LEAN_EXPORT lean_object* l_Lean_markBorrowed(lean_object* v_e_4_){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l_Lean_markBorrowed___closed__1));
v___x_6_ = l_Lean_mkAnnotation(v___x_5_, v_e_4_);
return v___x_6_;
}
}
LEAN_EXPORT uint8_t l_Lean_isMarkedBorrowed(lean_object* v_e_7_){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = ((lean_object*)(l_Lean_markBorrowed___closed__1));
v___x_9_ = l_Lean_annotation_x3f(v___x_8_, v_e_7_);
if (lean_obj_tag(v___x_9_) == 0)
{
uint8_t v___x_10_; 
v___x_10_ = 0;
return v___x_10_;
}
else
{
uint8_t v___x_11_; 
lean_dec_ref_known(v___x_9_, 1);
v___x_11_ = 1;
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isMarkedBorrowed___boxed(lean_object* v_e_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_Lean_isMarkedBorrowed(v_e_12_);
lean_dec_ref(v_e_12_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_markUnique(lean_object* v_e_18_){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_19_ = ((lean_object*)(l_Lean_markUnique___closed__1));
v___x_20_ = l_Lean_mkAnnotation(v___x_19_, v_e_18_);
return v___x_20_;
}
}
LEAN_EXPORT uint8_t l_Lean_isMarkedUnique(lean_object* v_e_21_){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_22_ = ((lean_object*)(l_Lean_markUnique___closed__1));
v___x_23_ = l_Lean_annotation_x3f(v___x_22_, v_e_21_);
if (lean_obj_tag(v___x_23_) == 0)
{
uint8_t v___x_24_; 
v___x_24_ = 0;
return v___x_24_;
}
else
{
uint8_t v___x_25_; 
lean_dec_ref_known(v___x_23_, 1);
v___x_25_ = 1;
return v___x_25_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isMarkedUnique___boxed(lean_object* v_e_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_Lean_isMarkedUnique(v_e_26_);
lean_dec_ref(v_e_26_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_markUniqueIf(lean_object* v_e_32_){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_33_ = ((lean_object*)(l_Lean_markUniqueIf___closed__1));
v___x_34_ = l_Lean_mkAnnotation(v___x_33_, v_e_32_);
return v___x_34_;
}
}
LEAN_EXPORT uint8_t l_Lean_isMarkedUniqueIf(lean_object* v_e_35_){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = ((lean_object*)(l_Lean_markUniqueIf___closed__1));
v___x_37_ = l_Lean_annotation_x3f(v___x_36_, v_e_35_);
if (lean_obj_tag(v___x_37_) == 0)
{
uint8_t v___x_38_; 
v___x_38_ = 0;
return v___x_38_;
}
else
{
uint8_t v___x_39_; 
lean_dec_ref_known(v___x_37_, 1);
v___x_39_ = 1;
return v___x_39_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isMarkedUniqueIf___boxed(lean_object* v_e_40_){
_start:
{
uint8_t v_res_41_; lean_object* v_r_42_; 
v_res_41_ = l_Lean_isMarkedUniqueIf(v_e_40_);
lean_dec_ref(v_e_40_);
v_r_42_ = lean_box(v_res_41_);
return v_r_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks___lam__0(lean_object* v_e_43_){
_start:
{
uint8_t v___x_48_; 
v___x_48_ = l_Lean_isMarkedUnique(v_e_43_);
if (v___x_48_ == 0)
{
uint8_t v___x_49_; 
v___x_49_ = l_Lean_isMarkedUniqueIf(v_e_43_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; 
v___x_50_ = lean_box(0);
return v___x_50_;
}
else
{
goto v___jp_44_;
}
}
else
{
goto v___jp_44_;
}
v___jp_44_:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_45_ = l_Lean_Expr_mdataExpr_x21(v_e_43_);
v___x_46_ = l_Lean_Expr_eraseUniqueMarks(v___x_45_);
lean_dec_ref(v___x_45_);
v___x_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_47_, 0, v___x_46_);
return v___x_47_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks___lam__0___boxed(lean_object* v_e_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = l_Lean_Expr_eraseUniqueMarks___lam__0(v_e_51_);
lean_dec_ref(v_e_51_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks(lean_object* v_e_53_){
_start:
{
lean_object* v___f_54_; lean_object* v___x_55_; 
v___f_54_ = lean_alloc_closure((void*)(l_Lean_Expr_eraseUniqueMarks___lam__0___boxed), 1, 0);
v___x_55_ = lean_replace_expr(v___f_54_, v_e_53_);
lean_dec_ref(v___f_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarks___boxed(lean_object* v_e_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = l_Lean_Expr_eraseUniqueMarks(v_e_56_);
lean_dec_ref(v_e_56_);
return v_res_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_dropInferredUniqueMarks(lean_object* v_e_58_){
_start:
{
uint8_t v___x_59_; 
v___x_59_ = l_Lean_isMarkedUnique(v_e_58_);
if (v___x_59_ == 0)
{
uint8_t v___x_60_; 
v___x_60_ = l_Lean_isMarkedUniqueIf(v_e_58_);
if (v___x_60_ == 0)
{
lean_inc_ref(v_e_58_);
return v_e_58_;
}
else
{
lean_object* v___x_61_; 
v___x_61_ = l_Lean_Expr_eraseUniqueMarks(v_e_58_);
return v___x_61_;
}
}
else
{
lean_object* v___x_62_; 
v___x_62_ = l_Lean_Expr_eraseUniqueMarks(v_e_58_);
return v___x_62_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_dropInferredUniqueMarks___boxed(lean_object* v_e_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = l_Lean_Expr_dropInferredUniqueMarks(v_e_63_);
lean_dec_ref(v_e_63_);
return v_res_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarksAtHoles(lean_object* v_before_65_, lean_object* v_after_66_){
_start:
{
uint8_t v___x_67_; 
v___x_67_ = l_Lean_Expr_hasExprMVar(v_before_65_);
if (v___x_67_ == 0)
{
return v_after_66_;
}
else
{
lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_68_ = l_Lean_Expr_getAppFn(v_before_65_);
v___x_69_ = l_Lean_Expr_isMVar(v___x_68_);
lean_dec_ref(v___x_68_);
if (v___x_69_ == 0)
{
switch(lean_obj_tag(v_before_65_))
{
case 7:
{
if (lean_obj_tag(v_after_66_) == 7)
{
lean_object* v_binderType_70_; lean_object* v_body_71_; lean_object* v_binderName_72_; lean_object* v_binderType_73_; lean_object* v_body_74_; uint8_t v_binderInfo_75_; lean_object* v___x_76_; lean_object* v___x_77_; size_t v___x_78_; size_t v___x_79_; uint8_t v___x_80_; 
v_binderType_70_ = lean_ctor_get(v_before_65_, 1);
v_body_71_ = lean_ctor_get(v_before_65_, 2);
v_binderName_72_ = lean_ctor_get(v_after_66_, 0);
v_binderType_73_ = lean_ctor_get(v_after_66_, 1);
v_body_74_ = lean_ctor_get(v_after_66_, 2);
v_binderInfo_75_ = lean_ctor_get_uint8(v_after_66_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_73_);
v___x_76_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_binderType_70_, v_binderType_73_);
lean_inc_ref(v_body_74_);
v___x_77_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_body_71_, v_body_74_);
v___x_78_ = lean_ptr_addr(v_binderType_73_);
v___x_79_ = lean_ptr_addr(v___x_76_);
v___x_80_ = lean_usize_dec_eq(v___x_78_, v___x_79_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; 
lean_inc(v_binderName_72_);
lean_dec_ref_known(v_after_66_, 3);
v___x_81_ = l_Lean_Expr_forallE___override(v_binderName_72_, v___x_76_, v___x_77_, v_binderInfo_75_);
return v___x_81_;
}
else
{
size_t v___x_82_; size_t v___x_83_; uint8_t v___x_84_; 
v___x_82_ = lean_ptr_addr(v_body_74_);
v___x_83_ = lean_ptr_addr(v___x_77_);
v___x_84_ = lean_usize_dec_eq(v___x_82_, v___x_83_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; 
lean_inc(v_binderName_72_);
lean_dec_ref_known(v_after_66_, 3);
v___x_85_ = l_Lean_Expr_forallE___override(v_binderName_72_, v___x_76_, v___x_77_, v_binderInfo_75_);
return v___x_85_;
}
else
{
uint8_t v___x_86_; 
v___x_86_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_75_, v_binderInfo_75_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; 
lean_inc(v_binderName_72_);
lean_dec_ref_known(v_after_66_, 3);
v___x_87_ = l_Lean_Expr_forallE___override(v_binderName_72_, v___x_76_, v___x_77_, v_binderInfo_75_);
return v___x_87_;
}
else
{
lean_dec_ref(v___x_77_);
lean_dec_ref(v___x_76_);
return v_after_66_;
}
}
}
}
else
{
return v_after_66_;
}
}
case 6:
{
if (lean_obj_tag(v_after_66_) == 6)
{
lean_object* v_binderType_88_; lean_object* v_body_89_; lean_object* v_binderName_90_; lean_object* v_binderType_91_; lean_object* v_body_92_; uint8_t v_binderInfo_93_; lean_object* v___x_94_; lean_object* v___x_95_; size_t v___x_96_; size_t v___x_97_; uint8_t v___x_98_; 
v_binderType_88_ = lean_ctor_get(v_before_65_, 1);
v_body_89_ = lean_ctor_get(v_before_65_, 2);
v_binderName_90_ = lean_ctor_get(v_after_66_, 0);
v_binderType_91_ = lean_ctor_get(v_after_66_, 1);
v_body_92_ = lean_ctor_get(v_after_66_, 2);
v_binderInfo_93_ = lean_ctor_get_uint8(v_after_66_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_91_);
v___x_94_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_binderType_88_, v_binderType_91_);
lean_inc_ref(v_body_92_);
v___x_95_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_body_89_, v_body_92_);
v___x_96_ = lean_ptr_addr(v_binderType_91_);
v___x_97_ = lean_ptr_addr(v___x_94_);
v___x_98_ = lean_usize_dec_eq(v___x_96_, v___x_97_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; 
lean_inc(v_binderName_90_);
lean_dec_ref_known(v_after_66_, 3);
v___x_99_ = l_Lean_Expr_lam___override(v_binderName_90_, v___x_94_, v___x_95_, v_binderInfo_93_);
return v___x_99_;
}
else
{
size_t v___x_100_; size_t v___x_101_; uint8_t v___x_102_; 
v___x_100_ = lean_ptr_addr(v_body_92_);
v___x_101_ = lean_ptr_addr(v___x_95_);
v___x_102_ = lean_usize_dec_eq(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
lean_object* v___x_103_; 
lean_inc(v_binderName_90_);
lean_dec_ref_known(v_after_66_, 3);
v___x_103_ = l_Lean_Expr_lam___override(v_binderName_90_, v___x_94_, v___x_95_, v_binderInfo_93_);
return v___x_103_;
}
else
{
uint8_t v___x_104_; 
v___x_104_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_93_, v_binderInfo_93_);
if (v___x_104_ == 0)
{
lean_object* v___x_105_; 
lean_inc(v_binderName_90_);
lean_dec_ref_known(v_after_66_, 3);
v___x_105_ = l_Lean_Expr_lam___override(v_binderName_90_, v___x_94_, v___x_95_, v_binderInfo_93_);
return v___x_105_;
}
else
{
lean_dec_ref(v___x_95_);
lean_dec_ref(v___x_94_);
return v_after_66_;
}
}
}
}
else
{
return v_after_66_;
}
}
case 5:
{
if (lean_obj_tag(v_after_66_) == 5)
{
lean_object* v_fn_106_; lean_object* v_arg_107_; lean_object* v_fn_108_; lean_object* v_arg_109_; lean_object* v___x_110_; lean_object* v___x_111_; size_t v___x_112_; size_t v___x_113_; uint8_t v___x_114_; 
v_fn_106_ = lean_ctor_get(v_before_65_, 0);
v_arg_107_ = lean_ctor_get(v_before_65_, 1);
v_fn_108_ = lean_ctor_get(v_after_66_, 0);
v_arg_109_ = lean_ctor_get(v_after_66_, 1);
lean_inc_ref(v_fn_108_);
v___x_110_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_fn_106_, v_fn_108_);
lean_inc_ref(v_arg_109_);
v___x_111_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_arg_107_, v_arg_109_);
v___x_112_ = lean_ptr_addr(v_fn_108_);
v___x_113_ = lean_ptr_addr(v___x_110_);
v___x_114_ = lean_usize_dec_eq(v___x_112_, v___x_113_);
if (v___x_114_ == 0)
{
lean_object* v___x_115_; 
lean_dec_ref_known(v_after_66_, 2);
v___x_115_ = l_Lean_Expr_app___override(v___x_110_, v___x_111_);
return v___x_115_;
}
else
{
size_t v___x_116_; size_t v___x_117_; uint8_t v___x_118_; 
v___x_116_ = lean_ptr_addr(v_arg_109_);
v___x_117_ = lean_ptr_addr(v___x_111_);
v___x_118_ = lean_usize_dec_eq(v___x_116_, v___x_117_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; 
lean_dec_ref_known(v_after_66_, 2);
v___x_119_ = l_Lean_Expr_app___override(v___x_110_, v___x_111_);
return v___x_119_;
}
else
{
lean_dec_ref(v___x_111_);
lean_dec_ref(v___x_110_);
return v_after_66_;
}
}
}
else
{
return v_after_66_;
}
}
case 10:
{
if (lean_obj_tag(v_after_66_) == 10)
{
lean_object* v_expr_120_; lean_object* v_data_121_; lean_object* v_expr_122_; lean_object* v___x_123_; size_t v___x_124_; size_t v___x_125_; uint8_t v___x_126_; 
v_expr_120_ = lean_ctor_get(v_before_65_, 1);
v_data_121_ = lean_ctor_get(v_after_66_, 0);
v_expr_122_ = lean_ctor_get(v_after_66_, 1);
lean_inc_ref(v_expr_122_);
v___x_123_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_expr_120_, v_expr_122_);
v___x_124_ = lean_ptr_addr(v_expr_122_);
v___x_125_ = lean_ptr_addr(v___x_123_);
v___x_126_ = lean_usize_dec_eq(v___x_124_, v___x_125_);
if (v___x_126_ == 0)
{
lean_object* v___x_127_; 
lean_inc(v_data_121_);
lean_dec_ref_known(v_after_66_, 2);
v___x_127_ = l_Lean_Expr_mdata___override(v_data_121_, v___x_123_);
return v___x_127_;
}
else
{
lean_dec_ref(v___x_123_);
return v_after_66_;
}
}
else
{
return v_after_66_;
}
}
default: 
{
return v_after_66_;
}
}
}
else
{
lean_object* v___x_128_; 
v___x_128_ = l_Lean_Expr_eraseUniqueMarks(v_after_66_);
lean_dec_ref(v_after_66_);
return v___x_128_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eraseUniqueMarksAtHoles___boxed(lean_object* v_before_129_, lean_object* v_after_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Lean_Expr_eraseUniqueMarksAtHoles(v_before_129_, v_after_130_);
lean_dec_ref(v_before_129_);
return v_res_131_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasUniqueMarks___lam__0(lean_object* v_e_132_){
_start:
{
uint8_t v___x_133_; 
v___x_133_ = l_Lean_isMarkedUnique(v_e_132_);
if (v___x_133_ == 0)
{
uint8_t v___x_134_; 
v___x_134_ = l_Lean_isMarkedUniqueIf(v_e_132_);
return v___x_134_;
}
else
{
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasUniqueMarks___lam__0___boxed(lean_object* v_e_135_){
_start:
{
uint8_t v_res_136_; lean_object* v_r_137_; 
v_res_136_ = l_Lean_Expr_hasUniqueMarks___lam__0(v_e_135_);
lean_dec_ref(v_e_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasUniqueMarks(lean_object* v_e_139_){
_start:
{
lean_object* v___f_140_; lean_object* v___x_141_; 
v___f_140_ = ((lean_object*)(l_Lean_Expr_hasUniqueMarks___closed__0));
v___x_141_ = lean_find_expr(v___f_140_, v_e_139_);
if (lean_obj_tag(v___x_141_) == 0)
{
uint8_t v___x_142_; 
v___x_142_ = 0;
return v___x_142_;
}
else
{
uint8_t v___x_143_; 
lean_dec_ref_known(v___x_141_, 1);
v___x_143_ = 1;
return v___x_143_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasUniqueMarks___boxed(lean_object* v_e_144_){
_start:
{
uint8_t v_res_145_; lean_object* v_r_146_; 
v_res_145_ = l_Lean_Expr_hasUniqueMarks(v_e_144_);
lean_dec_ref(v_e_144_);
v_r_146_ = lean_box(v_res_145_);
return v_r_146_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_init_147_, lean_object* v_x_148_){
_start:
{
if (lean_obj_tag(v_x_148_) == 0)
{
lean_object* v_k_149_; lean_object* v_v_150_; lean_object* v_l_151_; lean_object* v_r_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; 
v_k_149_ = lean_ctor_get(v_x_148_, 1);
v_v_150_ = lean_ctor_get(v_x_148_, 2);
v_l_151_ = lean_ctor_get(v_x_148_, 3);
v_r_152_ = lean_ctor_get(v_x_148_, 4);
v___x_153_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0(v_init_147_, v_l_151_);
lean_inc(v_v_150_);
lean_inc(v_k_149_);
v___x_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_154_, 0, v_k_149_);
lean_ctor_set(v___x_154_, 1, v_v_150_);
v___x_155_ = lean_array_push(v___x_153_, v___x_154_);
v_init_147_ = v___x_155_;
v_x_148_ = v_r_152_;
goto _start;
}
else
{
return v_init_147_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_init_157_, lean_object* v_x_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0(v_init_157_, v_x_158_);
lean_dec(v_x_158_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_(lean_object* v_x_162_, lean_object* v_s_163_){
_start:
{
lean_object* v___x_164_; lean_object* v_ents_165_; lean_object* v___x_166_; 
v___x_164_ = ((lean_object*)(l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_));
v_ents_165_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0(v___x_164_, v_s_163_);
lean_inc_ref_n(v_ents_165_, 2);
v___x_166_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_166_, 0, v_ents_165_);
lean_ctor_set(v___x_166_, 1, v_ents_165_);
lean_ctor_set(v___x_166_, 2, v_ents_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2____boxed(lean_object* v_x_167_, lean_object* v_s_168_){
_start:
{
lean_object* v_res_169_; 
v_res_169_ = l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___lam__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_(v_x_167_, v_s_168_);
lean_dec(v_s_168_);
lean_dec_ref(v_x_167_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_179_; lean_object* v___x_180_; lean_object* v___x_181_; uint8_t v___x_182_; lean_object* v___x_183_; 
v___f_179_ = ((lean_object*)(l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__0_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_));
v___x_180_ = ((lean_object*)(l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__3_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_));
v___x_181_ = ((lean_object*)(l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn___closed__4_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_));
v___x_182_ = 0;
v___x_183_ = l_Lean_mkMapDeclarationExtension___redArg(v___x_180_, v___x_181_, v___x_182_, v___f_179_);
return v___x_183_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2____boxed(lean_object* v_a_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_();
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0(lean_object* v_init_186_, lean_object* v_t_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0_spec__0(v_init_186_, v_t_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0___boxed(lean_object* v_init_189_, lean_object* v_t_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2__spec__0(v_init_189_, v_t_190_);
lean_dec(v_t_190_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Lean_markedType(lean_object* v_env_192_, lean_object* v_info_193_){
_start:
{
lean_object* v___x_194_; lean_object* v_toEnvExtension_195_; lean_object* v_asyncMode_196_; lean_object* v___x_197_; uint8_t v___x_198_; lean_object* v___x_199_; 
v___x_194_ = l_Lean_uniqueSigExt;
v_toEnvExtension_195_ = lean_ctor_get(v___x_194_, 0);
v_asyncMode_196_ = lean_ctor_get(v_toEnvExtension_195_, 2);
v___x_197_ = l_Lean_ConstantInfo_name(v_info_193_);
v___x_198_ = 0;
v___x_199_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_194_, v_env_192_, v___x_197_, v_asyncMode_196_, v___x_198_);
if (lean_obj_tag(v___x_199_) == 0)
{
lean_object* v___x_200_; 
v___x_200_ = l_Lean_ConstantInfo_type(v_info_193_);
return v___x_200_;
}
else
{
lean_object* v_val_201_; 
v_val_201_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_val_201_);
lean_dec_ref_known(v___x_199_, 1);
return v_val_201_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_markedType___boxed(lean_object* v_env_202_, lean_object* v_info_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l_Lean_markedType(v_env_202_, v_info_203_);
lean_dec_ref(v_info_203_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2_spec__2(lean_object* v_as_205_, size_t v_i_206_, size_t v_stop_207_, lean_object* v_b_208_){
_start:
{
lean_object* v___y_210_; uint8_t v___x_214_; 
v___x_214_ = lean_usize_dec_eq(v_i_206_, v_stop_207_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; lean_object* v_toConstantVal_216_; lean_object* v_name_217_; lean_object* v_type_218_; uint8_t v___x_219_; 
v___x_215_ = lean_array_uget_borrowed(v_as_205_, v_i_206_);
v_toConstantVal_216_ = lean_ctor_get(v___x_215_, 0);
v_name_217_ = lean_ctor_get(v_toConstantVal_216_, 0);
v_type_218_ = lean_ctor_get(v_toConstantVal_216_, 2);
v___x_219_ = l_Lean_Expr_hasUniqueMarks(v_type_218_);
if (v___x_219_ == 0)
{
v___y_210_ = v_b_208_;
goto v___jp_209_;
}
else
{
lean_object* v___x_220_; lean_object* v___x_221_; 
lean_inc_ref(v_type_218_);
lean_inc(v_name_217_);
v___x_220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_220_, 0, v_name_217_);
lean_ctor_set(v___x_220_, 1, v_type_218_);
v___x_221_ = lean_array_push(v_b_208_, v___x_220_);
v___y_210_ = v___x_221_;
goto v___jp_209_;
}
}
else
{
return v_b_208_;
}
v___jp_209_:
{
size_t v___x_211_; size_t v___x_212_; 
v___x_211_ = ((size_t)1ULL);
v___x_212_ = lean_usize_add(v_i_206_, v___x_211_);
v_i_206_ = v___x_212_;
v_b_208_ = v___y_210_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2_spec__2___boxed(lean_object* v_as_222_, lean_object* v_i_223_, lean_object* v_stop_224_, lean_object* v_b_225_){
_start:
{
size_t v_i_boxed_226_; size_t v_stop_boxed_227_; lean_object* v_res_228_; 
v_i_boxed_226_ = lean_unbox_usize(v_i_223_);
lean_dec(v_i_223_);
v_stop_boxed_227_ = lean_unbox_usize(v_stop_224_);
lean_dec(v_stop_224_);
v_res_228_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2_spec__2(v_as_222_, v_i_boxed_226_, v_stop_boxed_227_, v_b_225_);
lean_dec_ref(v_as_222_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2(lean_object* v_as_231_, lean_object* v_start_232_, lean_object* v_stop_233_){
_start:
{
lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_234_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_235_ = lean_nat_dec_lt(v_start_232_, v_stop_233_);
if (v___x_235_ == 0)
{
return v___x_234_;
}
else
{
lean_object* v___x_236_; uint8_t v___x_237_; 
v___x_236_ = lean_array_get_size(v_as_231_);
v___x_237_ = lean_nat_dec_le(v_stop_233_, v___x_236_);
if (v___x_237_ == 0)
{
uint8_t v___x_238_; 
v___x_238_ = lean_nat_dec_lt(v_start_232_, v___x_236_);
if (v___x_238_ == 0)
{
return v___x_234_;
}
else
{
size_t v___x_239_; size_t v___x_240_; lean_object* v___x_241_; 
v___x_239_ = lean_usize_of_nat(v_start_232_);
v___x_240_ = lean_usize_of_nat(v___x_236_);
v___x_241_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2_spec__2(v_as_231_, v___x_239_, v___x_240_, v___x_234_);
return v___x_241_;
}
}
else
{
size_t v___x_242_; size_t v___x_243_; lean_object* v___x_244_; 
v___x_242_ = lean_usize_of_nat(v_start_232_);
v___x_243_ = lean_usize_of_nat(v_stop_233_);
v___x_244_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2_spec__2(v_as_231_, v___x_242_, v___x_243_, v___x_234_);
return v___x_244_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___boxed(lean_object* v_as_245_, lean_object* v_start_246_, lean_object* v_stop_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2(v_as_245_, v_start_246_, v_stop_247_);
lean_dec(v_stop_247_);
lean_dec(v_start_246_);
lean_dec_ref(v_as_245_);
return v_res_248_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Declaration_takeUniqueMarks_spec__0(lean_object* v_x_249_){
_start:
{
if (lean_obj_tag(v_x_249_) == 0)
{
uint8_t v___x_250_; 
v___x_250_ = 0;
return v___x_250_;
}
else
{
lean_object* v_head_251_; lean_object* v_toConstantVal_252_; lean_object* v_tail_253_; lean_object* v_type_254_; uint8_t v___x_255_; 
v_head_251_ = lean_ctor_get(v_x_249_, 0);
v_toConstantVal_252_ = lean_ctor_get(v_head_251_, 0);
v_tail_253_ = lean_ctor_get(v_x_249_, 1);
v_type_254_ = lean_ctor_get(v_toConstantVal_252_, 2);
v___x_255_ = l_Lean_Expr_hasUniqueMarks(v_type_254_);
if (v___x_255_ == 0)
{
v_x_249_ = v_tail_253_;
goto _start;
}
else
{
return v___x_255_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Declaration_takeUniqueMarks_spec__0___boxed(lean_object* v_x_257_){
_start:
{
uint8_t v_res_258_; lean_object* v_r_259_; 
v_res_258_ = l_List_any___at___00Lean_Declaration_takeUniqueMarks_spec__0(v_x_257_);
lean_dec(v_x_257_);
v_r_259_ = lean_box(v_res_258_);
return v_r_259_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_takeUniqueMarks_spec__1(lean_object* v_a_260_, lean_object* v_a_261_){
_start:
{
if (lean_obj_tag(v_a_260_) == 0)
{
lean_object* v___x_262_; 
v___x_262_ = l_List_reverse___redArg(v_a_261_);
return v___x_262_;
}
else
{
lean_object* v_head_263_; lean_object* v_toConstantVal_264_; lean_object* v_tail_265_; lean_object* v___x_267_; uint8_t v_isShared_268_; uint8_t v_isSharedCheck_297_; 
v_head_263_ = lean_ctor_get(v_a_260_, 0);
lean_inc(v_head_263_);
v_toConstantVal_264_ = lean_ctor_get(v_head_263_, 0);
lean_inc_ref(v_toConstantVal_264_);
v_tail_265_ = lean_ctor_get(v_a_260_, 1);
v_isSharedCheck_297_ = !lean_is_exclusive(v_a_260_);
if (v_isSharedCheck_297_ == 0)
{
lean_object* v_unused_298_; 
v_unused_298_ = lean_ctor_get(v_a_260_, 0);
lean_dec(v_unused_298_);
v___x_267_ = v_a_260_;
v_isShared_268_ = v_isSharedCheck_297_;
goto v_resetjp_266_;
}
else
{
lean_inc(v_tail_265_);
lean_dec(v_a_260_);
v___x_267_ = lean_box(0);
v_isShared_268_ = v_isSharedCheck_297_;
goto v_resetjp_266_;
}
v_resetjp_266_:
{
lean_object* v_value_269_; lean_object* v_hints_270_; uint8_t v_safety_271_; lean_object* v_all_272_; lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_295_; 
v_value_269_ = lean_ctor_get(v_head_263_, 1);
v_hints_270_ = lean_ctor_get(v_head_263_, 2);
v_safety_271_ = lean_ctor_get_uint8(v_head_263_, sizeof(void*)*4);
v_all_272_ = lean_ctor_get(v_head_263_, 3);
v_isSharedCheck_295_ = !lean_is_exclusive(v_head_263_);
if (v_isSharedCheck_295_ == 0)
{
lean_object* v_unused_296_; 
v_unused_296_ = lean_ctor_get(v_head_263_, 0);
lean_dec(v_unused_296_);
v___x_274_ = v_head_263_;
v_isShared_275_ = v_isSharedCheck_295_;
goto v_resetjp_273_;
}
else
{
lean_inc(v_all_272_);
lean_inc(v_hints_270_);
lean_inc(v_value_269_);
lean_dec(v_head_263_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_295_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v_name_276_; lean_object* v_levelParams_277_; lean_object* v_type_278_; lean_object* v___x_280_; uint8_t v_isShared_281_; uint8_t v_isSharedCheck_294_; 
v_name_276_ = lean_ctor_get(v_toConstantVal_264_, 0);
v_levelParams_277_ = lean_ctor_get(v_toConstantVal_264_, 1);
v_type_278_ = lean_ctor_get(v_toConstantVal_264_, 2);
v_isSharedCheck_294_ = !lean_is_exclusive(v_toConstantVal_264_);
if (v_isSharedCheck_294_ == 0)
{
v___x_280_ = v_toConstantVal_264_;
v_isShared_281_ = v_isSharedCheck_294_;
goto v_resetjp_279_;
}
else
{
lean_inc(v_type_278_);
lean_inc(v_levelParams_277_);
lean_inc(v_name_276_);
lean_dec(v_toConstantVal_264_);
v___x_280_ = lean_box(0);
v_isShared_281_ = v_isSharedCheck_294_;
goto v_resetjp_279_;
}
v_resetjp_279_:
{
lean_object* v___x_282_; lean_object* v___x_284_; 
v___x_282_ = l_Lean_Expr_eraseUniqueMarks(v_type_278_);
lean_dec_ref(v_type_278_);
if (v_isShared_281_ == 0)
{
lean_ctor_set(v___x_280_, 2, v___x_282_);
v___x_284_ = v___x_280_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_name_276_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_levelParams_277_);
lean_ctor_set(v_reuseFailAlloc_293_, 2, v___x_282_);
v___x_284_ = v_reuseFailAlloc_293_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
lean_object* v___x_285_; lean_object* v___x_287_; 
v___x_285_ = l_Lean_Expr_eraseUniqueMarks(v_value_269_);
lean_dec_ref(v_value_269_);
if (v_isShared_275_ == 0)
{
lean_ctor_set(v___x_274_, 1, v___x_285_);
lean_ctor_set(v___x_274_, 0, v___x_284_);
v___x_287_ = v___x_274_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v___x_284_);
lean_ctor_set(v_reuseFailAlloc_292_, 1, v___x_285_);
lean_ctor_set(v_reuseFailAlloc_292_, 2, v_hints_270_);
lean_ctor_set(v_reuseFailAlloc_292_, 3, v_all_272_);
lean_ctor_set_uint8(v_reuseFailAlloc_292_, sizeof(void*)*4, v_safety_271_);
v___x_287_ = v_reuseFailAlloc_292_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
lean_object* v___x_289_; 
if (v_isShared_268_ == 0)
{
lean_ctor_set(v___x_267_, 1, v_a_261_);
lean_ctor_set(v___x_267_, 0, v___x_287_);
v___x_289_ = v___x_267_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_291_; 
v_reuseFailAlloc_291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_291_, 0, v___x_287_);
lean_ctor_set(v_reuseFailAlloc_291_, 1, v_a_261_);
v___x_289_ = v_reuseFailAlloc_291_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
v_a_260_ = v_tail_265_;
v_a_261_ = v___x_289_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_takeUniqueMarks(lean_object* v_decl_299_){
_start:
{
switch(lean_obj_tag(v_decl_299_))
{
case 1:
{
lean_object* v_val_300_; lean_object* v_toConstantVal_301_; lean_object* v_value_302_; lean_object* v_hints_303_; uint8_t v_safety_304_; lean_object* v_all_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_340_; 
v_val_300_ = lean_ctor_get(v_decl_299_, 0);
lean_inc_ref(v_val_300_);
v_toConstantVal_301_ = lean_ctor_get(v_val_300_, 0);
v_value_302_ = lean_ctor_get(v_val_300_, 1);
v_hints_303_ = lean_ctor_get(v_val_300_, 2);
v_safety_304_ = lean_ctor_get_uint8(v_val_300_, sizeof(void*)*4);
v_all_305_ = lean_ctor_get(v_val_300_, 3);
v_isSharedCheck_340_ = !lean_is_exclusive(v_val_300_);
if (v_isSharedCheck_340_ == 0)
{
v___x_307_ = v_val_300_;
v_isShared_308_ = v_isSharedCheck_340_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_all_305_);
lean_inc(v_hints_303_);
lean_inc(v_value_302_);
lean_inc(v_toConstantVal_301_);
lean_dec(v_val_300_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_340_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
lean_object* v_name_309_; lean_object* v_levelParams_310_; lean_object* v_type_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_339_; 
v_name_309_ = lean_ctor_get(v_toConstantVal_301_, 0);
v_levelParams_310_ = lean_ctor_get(v_toConstantVal_301_, 1);
v_type_311_ = lean_ctor_get(v_toConstantVal_301_, 2);
v_isSharedCheck_339_ = !lean_is_exclusive(v_toConstantVal_301_);
if (v_isSharedCheck_339_ == 0)
{
v___x_313_ = v_toConstantVal_301_;
v_isShared_314_ = v_isSharedCheck_339_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_type_311_);
lean_inc(v_levelParams_310_);
lean_inc(v_name_309_);
lean_dec(v_toConstantVal_301_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_339_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
uint8_t v___x_315_; 
v___x_315_ = l_Lean_Expr_hasUniqueMarks(v_type_311_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; lean_object* v___x_317_; 
lean_del_object(v___x_313_);
lean_dec_ref(v_type_311_);
lean_dec(v_levelParams_310_);
lean_dec(v_name_309_);
lean_del_object(v___x_307_);
lean_dec(v_all_305_);
lean_dec(v_hints_303_);
lean_dec_ref(v_value_302_);
v___x_316_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_317_, 0, v_decl_299_);
lean_ctor_set(v___x_317_, 1, v___x_316_);
return v___x_317_;
}
else
{
lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_337_; 
v_isSharedCheck_337_ = !lean_is_exclusive(v_decl_299_);
if (v_isSharedCheck_337_ == 0)
{
lean_object* v_unused_338_; 
v_unused_338_ = lean_ctor_get(v_decl_299_, 0);
lean_dec(v_unused_338_);
v___x_319_ = v_decl_299_;
v_isShared_320_ = v_isSharedCheck_337_;
goto v_resetjp_318_;
}
else
{
lean_dec(v_decl_299_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_337_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_321_; lean_object* v___x_323_; 
v___x_321_ = l_Lean_Expr_eraseUniqueMarks(v_type_311_);
lean_inc(v_name_309_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 2, v___x_321_);
v___x_323_ = v___x_313_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v_name_309_);
lean_ctor_set(v_reuseFailAlloc_336_, 1, v_levelParams_310_);
lean_ctor_set(v_reuseFailAlloc_336_, 2, v___x_321_);
v___x_323_ = v_reuseFailAlloc_336_;
goto v_reusejp_322_;
}
v_reusejp_322_:
{
lean_object* v___x_324_; lean_object* v___x_326_; 
v___x_324_ = l_Lean_Expr_eraseUniqueMarks(v_value_302_);
lean_dec_ref(v_value_302_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v___x_324_);
lean_ctor_set(v___x_307_, 0, v___x_323_);
v___x_326_ = v___x_307_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v___x_323_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v___x_324_);
lean_ctor_set(v_reuseFailAlloc_335_, 2, v_hints_303_);
lean_ctor_set(v_reuseFailAlloc_335_, 3, v_all_305_);
lean_ctor_set_uint8(v_reuseFailAlloc_335_, sizeof(void*)*4, v_safety_304_);
v___x_326_ = v_reuseFailAlloc_335_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
lean_object* v___x_328_; 
if (v_isShared_320_ == 0)
{
lean_ctor_set(v___x_319_, 0, v___x_326_);
v___x_328_ = v___x_319_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v___x_326_);
v___x_328_ = v_reuseFailAlloc_334_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_329_, 0, v_name_309_);
lean_ctor_set(v___x_329_, 1, v_type_311_);
v___x_330_ = lean_unsigned_to_nat(1u);
v___x_331_ = lean_mk_empty_array_with_capacity(v___x_330_);
v___x_332_ = lean_array_push(v___x_331_, v___x_329_);
v___x_333_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_328_);
lean_ctor_set(v___x_333_, 1, v___x_332_);
return v___x_333_;
}
}
}
}
}
}
}
}
case 3:
{
lean_object* v_val_341_; lean_object* v_toConstantVal_342_; lean_object* v_value_343_; uint8_t v_isUnsafe_344_; lean_object* v_all_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_380_; 
v_val_341_ = lean_ctor_get(v_decl_299_, 0);
lean_inc_ref(v_val_341_);
v_toConstantVal_342_ = lean_ctor_get(v_val_341_, 0);
v_value_343_ = lean_ctor_get(v_val_341_, 1);
v_isUnsafe_344_ = lean_ctor_get_uint8(v_val_341_, sizeof(void*)*3);
v_all_345_ = lean_ctor_get(v_val_341_, 2);
v_isSharedCheck_380_ = !lean_is_exclusive(v_val_341_);
if (v_isSharedCheck_380_ == 0)
{
v___x_347_ = v_val_341_;
v_isShared_348_ = v_isSharedCheck_380_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_all_345_);
lean_inc(v_value_343_);
lean_inc(v_toConstantVal_342_);
lean_dec(v_val_341_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_380_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v_name_349_; lean_object* v_levelParams_350_; lean_object* v_type_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_379_; 
v_name_349_ = lean_ctor_get(v_toConstantVal_342_, 0);
v_levelParams_350_ = lean_ctor_get(v_toConstantVal_342_, 1);
v_type_351_ = lean_ctor_get(v_toConstantVal_342_, 2);
v_isSharedCheck_379_ = !lean_is_exclusive(v_toConstantVal_342_);
if (v_isSharedCheck_379_ == 0)
{
v___x_353_ = v_toConstantVal_342_;
v_isShared_354_ = v_isSharedCheck_379_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_type_351_);
lean_inc(v_levelParams_350_);
lean_inc(v_name_349_);
lean_dec(v_toConstantVal_342_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_379_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
uint8_t v___x_355_; 
v___x_355_ = l_Lean_Expr_hasUniqueMarks(v_type_351_);
if (v___x_355_ == 0)
{
lean_object* v___x_356_; lean_object* v___x_357_; 
lean_del_object(v___x_353_);
lean_dec_ref(v_type_351_);
lean_dec(v_levelParams_350_);
lean_dec(v_name_349_);
lean_del_object(v___x_347_);
lean_dec(v_all_345_);
lean_dec_ref(v_value_343_);
v___x_356_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v_decl_299_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
return v___x_357_;
}
else
{
lean_object* v___x_359_; uint8_t v_isShared_360_; uint8_t v_isSharedCheck_377_; 
v_isSharedCheck_377_ = !lean_is_exclusive(v_decl_299_);
if (v_isSharedCheck_377_ == 0)
{
lean_object* v_unused_378_; 
v_unused_378_ = lean_ctor_get(v_decl_299_, 0);
lean_dec(v_unused_378_);
v___x_359_ = v_decl_299_;
v_isShared_360_ = v_isSharedCheck_377_;
goto v_resetjp_358_;
}
else
{
lean_dec(v_decl_299_);
v___x_359_ = lean_box(0);
v_isShared_360_ = v_isSharedCheck_377_;
goto v_resetjp_358_;
}
v_resetjp_358_:
{
lean_object* v___x_361_; lean_object* v___x_363_; 
v___x_361_ = l_Lean_Expr_eraseUniqueMarks(v_type_351_);
lean_inc(v_name_349_);
if (v_isShared_354_ == 0)
{
lean_ctor_set(v___x_353_, 2, v___x_361_);
v___x_363_ = v___x_353_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v_name_349_);
lean_ctor_set(v_reuseFailAlloc_376_, 1, v_levelParams_350_);
lean_ctor_set(v_reuseFailAlloc_376_, 2, v___x_361_);
v___x_363_ = v_reuseFailAlloc_376_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
lean_object* v___x_364_; lean_object* v___x_366_; 
v___x_364_ = l_Lean_Expr_eraseUniqueMarks(v_value_343_);
lean_dec_ref(v_value_343_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 1, v___x_364_);
lean_ctor_set(v___x_347_, 0, v___x_363_);
v___x_366_ = v___x_347_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v___x_363_);
lean_ctor_set(v_reuseFailAlloc_375_, 1, v___x_364_);
lean_ctor_set(v_reuseFailAlloc_375_, 2, v_all_345_);
lean_ctor_set_uint8(v_reuseFailAlloc_375_, sizeof(void*)*3, v_isUnsafe_344_);
v___x_366_ = v_reuseFailAlloc_375_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
lean_object* v___x_368_; 
if (v_isShared_360_ == 0)
{
lean_ctor_set(v___x_359_, 0, v___x_366_);
v___x_368_ = v___x_359_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_366_);
v___x_368_ = v_reuseFailAlloc_374_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_369_, 0, v_name_349_);
lean_ctor_set(v___x_369_, 1, v_type_351_);
v___x_370_ = lean_unsigned_to_nat(1u);
v___x_371_ = lean_mk_empty_array_with_capacity(v___x_370_);
v___x_372_ = lean_array_push(v___x_371_, v___x_369_);
v___x_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_373_, 0, v___x_368_);
lean_ctor_set(v___x_373_, 1, v___x_372_);
return v___x_373_;
}
}
}
}
}
}
}
}
case 5:
{
lean_object* v_defns_381_; uint8_t v___x_382_; 
v_defns_381_ = lean_ctor_get(v_decl_299_, 0);
v___x_382_ = l_List_any___at___00Lean_Declaration_takeUniqueMarks_spec__0(v_defns_381_);
if (v___x_382_ == 0)
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_384_, 0, v_decl_299_);
lean_ctor_set(v___x_384_, 1, v___x_383_);
return v___x_384_;
}
else
{
lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_398_; 
lean_inc(v_defns_381_);
v_isSharedCheck_398_ = !lean_is_exclusive(v_decl_299_);
if (v_isSharedCheck_398_ == 0)
{
lean_object* v_unused_399_; 
v_unused_399_ = lean_ctor_get(v_decl_299_, 0);
lean_dec(v_unused_399_);
v___x_386_ = v_decl_299_;
v_isShared_387_ = v_isSharedCheck_398_;
goto v_resetjp_385_;
}
else
{
lean_dec(v_decl_299_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_398_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_391_; 
v___x_388_ = lean_box(0);
lean_inc(v_defns_381_);
v___x_389_ = l_List_mapTR_loop___at___00Lean_Declaration_takeUniqueMarks_spec__1(v_defns_381_, v___x_388_);
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 0, v___x_389_);
v___x_391_ = v___x_386_;
goto v_reusejp_390_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v___x_389_);
v___x_391_ = v_reuseFailAlloc_397_;
goto v_reusejp_390_;
}
v_reusejp_390_:
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_392_ = lean_array_mk(v_defns_381_);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_array_get_size(v___x_392_);
v___x_395_ = l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2(v___x_392_, v___x_393_, v___x_394_);
lean_dec_ref(v___x_392_);
v___x_396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_396_, 0, v___x_391_);
lean_ctor_set(v___x_396_, 1, v___x_395_);
return v___x_396_;
}
}
}
}
case 2:
{
lean_object* v_val_400_; lean_object* v_toConstantVal_401_; lean_object* v_value_402_; lean_object* v_all_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_434_; 
v_val_400_ = lean_ctor_get(v_decl_299_, 0);
lean_inc_ref(v_val_400_);
v_toConstantVal_401_ = lean_ctor_get(v_val_400_, 0);
v_value_402_ = lean_ctor_get(v_val_400_, 1);
v_all_403_ = lean_ctor_get(v_val_400_, 2);
v_isSharedCheck_434_ = !lean_is_exclusive(v_val_400_);
if (v_isSharedCheck_434_ == 0)
{
v___x_405_ = v_val_400_;
v_isShared_406_ = v_isSharedCheck_434_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_all_403_);
lean_inc(v_value_402_);
lean_inc(v_toConstantVal_401_);
lean_dec(v_val_400_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_434_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
lean_object* v_name_407_; lean_object* v_levelParams_408_; lean_object* v_type_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_433_; 
v_name_407_ = lean_ctor_get(v_toConstantVal_401_, 0);
v_levelParams_408_ = lean_ctor_get(v_toConstantVal_401_, 1);
v_type_409_ = lean_ctor_get(v_toConstantVal_401_, 2);
v_isSharedCheck_433_ = !lean_is_exclusive(v_toConstantVal_401_);
if (v_isSharedCheck_433_ == 0)
{
v___x_411_ = v_toConstantVal_401_;
v_isShared_412_ = v_isSharedCheck_433_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_type_409_);
lean_inc(v_levelParams_408_);
lean_inc(v_name_407_);
lean_dec(v_toConstantVal_401_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_433_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
uint8_t v___x_413_; 
v___x_413_ = l_Lean_Expr_hasUniqueMarks(v_type_409_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; lean_object* v___x_415_; 
lean_del_object(v___x_411_);
lean_dec_ref(v_type_409_);
lean_dec(v_levelParams_408_);
lean_dec(v_name_407_);
lean_del_object(v___x_405_);
lean_dec(v_all_403_);
lean_dec_ref(v_value_402_);
v___x_414_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_415_, 0, v_decl_299_);
lean_ctor_set(v___x_415_, 1, v___x_414_);
return v___x_415_;
}
else
{
lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_431_; 
v_isSharedCheck_431_ = !lean_is_exclusive(v_decl_299_);
if (v_isSharedCheck_431_ == 0)
{
lean_object* v_unused_432_; 
v_unused_432_ = lean_ctor_get(v_decl_299_, 0);
lean_dec(v_unused_432_);
v___x_417_ = v_decl_299_;
v_isShared_418_ = v_isSharedCheck_431_;
goto v_resetjp_416_;
}
else
{
lean_dec(v_decl_299_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_431_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
lean_object* v___x_419_; lean_object* v___x_421_; 
v___x_419_ = l_Lean_Expr_eraseUniqueMarks(v_type_409_);
lean_dec_ref(v_type_409_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 2, v___x_419_);
v___x_421_ = v___x_411_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v_name_407_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_levelParams_408_);
lean_ctor_set(v_reuseFailAlloc_430_, 2, v___x_419_);
v___x_421_ = v_reuseFailAlloc_430_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
lean_object* v___x_423_; 
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 0, v___x_421_);
v___x_423_ = v___x_405_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v___x_421_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v_value_402_);
lean_ctor_set(v_reuseFailAlloc_429_, 2, v_all_403_);
v___x_423_ = v_reuseFailAlloc_429_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
lean_object* v___x_425_; 
if (v_isShared_418_ == 0)
{
lean_ctor_set(v___x_417_, 0, v___x_423_);
v___x_425_ = v___x_417_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v___x_423_);
v___x_425_ = v_reuseFailAlloc_428_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_426_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_427_, 0, v___x_425_);
lean_ctor_set(v___x_427_, 1, v___x_426_);
return v___x_427_;
}
}
}
}
}
}
}
}
case 0:
{
lean_object* v_val_435_; lean_object* v_toConstantVal_436_; uint8_t v_isUnsafe_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_468_; 
v_val_435_ = lean_ctor_get(v_decl_299_, 0);
lean_inc_ref(v_val_435_);
v_toConstantVal_436_ = lean_ctor_get(v_val_435_, 0);
v_isUnsafe_437_ = lean_ctor_get_uint8(v_val_435_, sizeof(void*)*1);
v_isSharedCheck_468_ = !lean_is_exclusive(v_val_435_);
if (v_isSharedCheck_468_ == 0)
{
v___x_439_ = v_val_435_;
v_isShared_440_ = v_isSharedCheck_468_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_toConstantVal_436_);
lean_dec(v_val_435_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_468_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v_name_441_; lean_object* v_levelParams_442_; lean_object* v_type_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_467_; 
v_name_441_ = lean_ctor_get(v_toConstantVal_436_, 0);
v_levelParams_442_ = lean_ctor_get(v_toConstantVal_436_, 1);
v_type_443_ = lean_ctor_get(v_toConstantVal_436_, 2);
v_isSharedCheck_467_ = !lean_is_exclusive(v_toConstantVal_436_);
if (v_isSharedCheck_467_ == 0)
{
v___x_445_ = v_toConstantVal_436_;
v_isShared_446_ = v_isSharedCheck_467_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_type_443_);
lean_inc(v_levelParams_442_);
lean_inc(v_name_441_);
lean_dec(v_toConstantVal_436_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_467_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
uint8_t v___x_447_; 
v___x_447_ = l_Lean_Expr_hasUniqueMarks(v_type_443_);
if (v___x_447_ == 0)
{
lean_object* v___x_448_; lean_object* v___x_449_; 
lean_del_object(v___x_445_);
lean_dec_ref(v_type_443_);
lean_dec(v_levelParams_442_);
lean_dec(v_name_441_);
lean_del_object(v___x_439_);
v___x_448_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_449_, 0, v_decl_299_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
return v___x_449_;
}
else
{
lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_465_; 
v_isSharedCheck_465_ = !lean_is_exclusive(v_decl_299_);
if (v_isSharedCheck_465_ == 0)
{
lean_object* v_unused_466_; 
v_unused_466_ = lean_ctor_get(v_decl_299_, 0);
lean_dec(v_unused_466_);
v___x_451_ = v_decl_299_;
v_isShared_452_ = v_isSharedCheck_465_;
goto v_resetjp_450_;
}
else
{
lean_dec(v_decl_299_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_465_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_453_; lean_object* v___x_455_; 
v___x_453_ = l_Lean_Expr_eraseUniqueMarks(v_type_443_);
lean_dec_ref(v_type_443_);
if (v_isShared_446_ == 0)
{
lean_ctor_set(v___x_445_, 2, v___x_453_);
v___x_455_ = v___x_445_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_name_441_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v_levelParams_442_);
lean_ctor_set(v_reuseFailAlloc_464_, 2, v___x_453_);
v___x_455_ = v_reuseFailAlloc_464_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
lean_object* v___x_457_; 
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 0, v___x_455_);
v___x_457_ = v___x_439_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v___x_455_);
lean_ctor_set_uint8(v_reuseFailAlloc_463_, sizeof(void*)*1, v_isUnsafe_437_);
v___x_457_ = v_reuseFailAlloc_463_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_object* v___x_459_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v___x_457_);
v___x_459_ = v___x_451_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v___x_457_);
v___x_459_ = v_reuseFailAlloc_462_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_460_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_461_, 0, v___x_459_);
lean_ctor_set(v___x_461_, 1, v___x_460_);
return v___x_461_;
}
}
}
}
}
}
}
}
default: 
{
lean_object* v___x_469_; lean_object* v___x_470_; 
v___x_469_ = ((lean_object*)(l_Array_filterMapM___at___00Lean_Declaration_takeUniqueMarks_spec__2___closed__0));
v___x_470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_470_, 0, v_decl_299_);
lean_ctor_set(v___x_470_, 1, v___x_469_);
return v___x_470_;
}
}
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ReplaceExpr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_FindExpr(uint8_t builtin);
lean_object* runtime_initialize_Lean_EnvExtension(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ReplaceExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_FindExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_initFn_00___x40_Lean_Compiler_BorrowedAnnotation_734796536____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_uniqueSigExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_uniqueSigExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Lean_Util_ReplaceExpr(uint8_t builtin);
lean_object* initialize_Lean_Util_FindExpr(uint8_t builtin);
lean_object* initialize_Lean_EnvExtension(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ReplaceExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_FindExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_BorrowedAnnotation(builtin);
}
#ifdef __cplusplus
}
#endif
