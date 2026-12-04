// Lean compiler output
// Module: Lean.Compiler.UniqueAnnotation
// Imports: public import Lean.Environment public import Lean.Compiler.BorrowedAnnotation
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
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
uint8_t l_Lean_hasUniqueResultType(lean_object*);
lean_object* l_Lean_uniqueBinders(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_hasUniqueResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasUniqueResult___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_hasUniqueParam(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_hasUniqueParam___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_hasUniqueResult(lean_object* v_env_1_, lean_object* v_declName_2_){
_start:
{
uint8_t v___x_3_; lean_object* v___x_4_; 
v___x_3_ = 0;
v___x_4_ = l_Lean_Environment_find_x3f(v_env_1_, v_declName_2_, v___x_3_);
if (lean_obj_tag(v___x_4_) == 0)
{
return v___x_3_;
}
else
{
lean_object* v_val_5_; lean_object* v___x_6_; uint8_t v___x_7_; 
v_val_5_ = lean_ctor_get(v___x_4_, 0);
lean_inc(v_val_5_);
lean_dec_ref_known(v___x_4_, 1);
v___x_6_ = l_Lean_ConstantInfo_type(v_val_5_);
lean_dec(v_val_5_);
v___x_7_ = l_Lean_hasUniqueResultType(v___x_6_);
lean_dec_ref(v___x_6_);
return v___x_7_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_hasUniqueResult___boxed(lean_object* v_env_8_, lean_object* v_declName_9_){
_start:
{
uint8_t v_res_10_; lean_object* v_r_11_; 
v_res_10_ = l_Lean_hasUniqueResult(v_env_8_, v_declName_9_);
v_r_11_ = lean_box(v_res_10_);
return v_r_11_;
}
}
LEAN_EXPORT uint8_t l_Lean_hasUniqueParam(lean_object* v_env_12_, lean_object* v_declName_13_, lean_object* v_i_14_){
_start:
{
uint8_t v___x_15_; lean_object* v___x_16_; 
v___x_15_ = 0;
v___x_16_ = l_Lean_Environment_find_x3f(v_env_12_, v_declName_13_, v___x_15_);
if (lean_obj_tag(v___x_16_) == 0)
{
return v___x_15_;
}
else
{
lean_object* v_val_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; uint8_t v___x_21_; 
v_val_17_ = lean_ctor_get(v___x_16_, 0);
lean_inc(v_val_17_);
lean_dec_ref_known(v___x_16_, 1);
v___x_18_ = l_Lean_ConstantInfo_type(v_val_17_);
lean_dec(v_val_17_);
v___x_19_ = l_Lean_uniqueBinders(v___x_18_);
lean_dec_ref(v___x_18_);
v___x_20_ = lean_array_get_size(v___x_19_);
v___x_21_ = lean_nat_dec_lt(v_i_14_, v___x_20_);
if (v___x_21_ == 0)
{
lean_dec_ref(v___x_19_);
return v___x_21_;
}
else
{
lean_object* v___x_22_; uint8_t v___x_23_; 
v___x_22_ = lean_array_fget(v___x_19_, v_i_14_);
lean_dec_ref(v___x_19_);
v___x_23_ = lean_unbox(v___x_22_);
lean_dec(v___x_22_);
return v___x_23_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_hasUniqueParam___boxed(lean_object* v_env_24_, lean_object* v_declName_25_, lean_object* v_i_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_Lean_hasUniqueParam(v_env_24_, v_declName_25_, v_i_26_);
lean_dec(v_i_26_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_UniqueAnnotation(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_UniqueAnnotation(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_Compiler_BorrowedAnnotation(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_UniqueAnnotation(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_BorrowedAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_UniqueAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_UniqueAnnotation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_UniqueAnnotation(builtin);
}
#ifdef __cplusplus
}
#endif
