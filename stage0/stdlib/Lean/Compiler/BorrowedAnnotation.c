// Lean compiler output
// Module: Lean.Compiler.BorrowedAnnotation
// Imports: public import Lean.Expr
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
lean_object* l_Lean_annotation_x3f(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_mkAnnotation(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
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
LEAN_EXPORT uint8_t l_Lean_hasUniqueResultType(lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasUniqueResultType___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_uniqueBinders_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_uniqueBinders_go___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_uniqueBinders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_uniqueBinders___closed__0 = (const lean_object*)&l_Lean_uniqueBinders___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_uniqueBinders(lean_object*);
LEAN_EXPORT lean_object* l_Lean_uniqueBinders___boxed(lean_object*);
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
LEAN_EXPORT uint8_t l_Lean_hasUniqueResultType(lean_object* v_x_29_){
_start:
{
if (lean_obj_tag(v_x_29_) == 7)
{
lean_object* v_body_30_; 
v_body_30_ = lean_ctor_get(v_x_29_, 2);
v_x_29_ = v_body_30_;
goto _start;
}
else
{
uint8_t v___x_32_; 
v___x_32_ = l_Lean_isMarkedUnique(v_x_29_);
return v___x_32_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_hasUniqueResultType___boxed(lean_object* v_x_33_){
_start:
{
uint8_t v_res_34_; lean_object* v_r_35_; 
v_res_34_ = l_Lean_hasUniqueResultType(v_x_33_);
lean_dec_ref(v_x_33_);
v_r_35_ = lean_box(v_res_34_);
return v_r_35_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_uniqueBinders_go(lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
if (lean_obj_tag(v_a_36_) == 7)
{
lean_object* v_binderType_38_; lean_object* v_body_39_; uint8_t v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; 
v_binderType_38_ = lean_ctor_get(v_a_36_, 1);
v_body_39_ = lean_ctor_get(v_a_36_, 2);
v___x_40_ = l_Lean_isMarkedUnique(v_binderType_38_);
v___x_41_ = lean_box(v___x_40_);
v___x_42_ = lean_array_push(v_a_37_, v___x_41_);
v_a_36_ = v_body_39_;
v_a_37_ = v___x_42_;
goto _start;
}
else
{
return v_a_37_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_uniqueBinders_go___boxed(lean_object* v_a_44_, lean_object* v_a_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_uniqueBinders_go(v_a_44_, v_a_45_);
lean_dec_ref(v_a_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_uniqueBinders(lean_object* v_type_49_){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = ((lean_object*)(l_Lean_uniqueBinders___closed__0));
v___x_51_ = l___private_Lean_Compiler_BorrowedAnnotation_0__Lean_uniqueBinders_go(v_type_49_, v___x_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_uniqueBinders___boxed(lean_object* v_type_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l_Lean_uniqueBinders(v_type_52_);
lean_dec_ref(v_type_52_);
return v_res_53_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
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
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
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
