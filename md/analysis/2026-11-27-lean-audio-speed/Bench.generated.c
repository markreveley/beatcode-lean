// Lean compiler output
// Module: Bench
// Imports: public import Init public meta import Init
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
double l_Float_ofScientific(lean_object*, uint8_t, lean_object*);
double lean_float_div(double, double);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
double lean_float_add(double, double);
uint8_t lean_float_decLe(double, double);
double lean_float_sub(double, double);
double lean_float_mul(double, double);
size_t lean_float_to_usize(double);
double lean_usize_to_float(size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
double lean_float_array_get(lean_object*, lean_object*);
lean_object* lean_mk_empty_float_array(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_float_array_push(lean_object*, double);
double lean_float_of_nat(lean_object*);
lean_object* lean_float_array_set(lean_object*, lean_object*, double);
lean_object* lean_float_array_size(lean_object*);
lean_object* lean_get_stdout();
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint64_t lean_float_to_bits(double);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_array_push(lean_object*, lean_object*);
double sin(double);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_List_range(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_range(lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_st_ref_set(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_float_to_string(double);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_float_array_mk(lean_object*);
lean_object* l_List_get_x3fInternal___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
static lean_once_cell_t lp_audiospeed_sr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_sr___closed__0;
LEAN_EXPORT double lp_audiospeed_sr;
static lean_once_cell_t lp_audiospeed_one___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_one___closed__0;
LEAN_EXPORT double lp_audiospeed_one;
static lean_once_cell_t lp_audiospeed_tsz___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_tsz___closed__0;
LEAN_EXPORT double lp_audiospeed_tsz;
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_audiospeed_mkTable___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_mkTable___closed__0;
LEAN_EXPORT lean_object* lp_audiospeed_mkTable(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___redArg(double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_audiospeed_phasorForLit___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_phasorForLit___closed__0;
LEAN_EXPORT lean_object* lp_audiospeed_phasorForLit___boxed__const__1;
LEAN_EXPORT lean_object* lp_audiospeed_phasorForLit(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorForLit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___redArg(double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorFor(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorFor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecGo(lean_object*, double, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecGo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRec(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRec___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLitGo(lean_object*, double, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLitGo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLit(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLit___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorListFold_spec__0(double, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListFold(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListFold___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(double, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorArrayFold(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorArrayFold___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0(double, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(double, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go(double, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_PhState_step(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_tableRead(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_tableRead___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___redArg(lean_object*, double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineFor(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_sineFor___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0(lean_object*, double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineRecGo(lean_object*, lean_object*, double, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineRecGo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineRec(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_sineRec___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineFromBuf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineFromBuf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00sineListFold_spec__0(lean_object*, double, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00sineListFold_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineListFold(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_sineListFold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineListNaive(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_sineListNaive___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_polyVoiceGo(lean_object*, lean_object*, double, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_polyVoiceGo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___redArg(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_polyRec(lean_object*, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_polyRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_sumGo(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_sumGo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_sumFA(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sumFA___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_median(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg___closed__0 = (const lean_object*)&lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_audiospeed_sameBits(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sameBits___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_timeIt___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(double, lean_object*, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_IO_println___at___00timeIt_spec__2(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_IO_println___at___00timeIt_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_audiospeed_timeIt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_audiospeed_timeIt___closed__0 = (const lean_object*)&lp_audiospeed_timeIt___closed__0_value;
static const lean_array_object lp_audiospeed_timeIt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* lp_audiospeed_timeIt___closed__1 = (const lean_object*)&lp_audiospeed_timeIt___closed__1_value;
static const lean_string_object lp_audiospeed_timeIt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "\treps="};
static const lean_object* lp_audiospeed_timeIt___closed__2 = (const lean_object*)&lp_audiospeed_timeIt___closed__2_value;
static const lean_string_object lp_audiospeed_timeIt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\tmin_us="};
static const lean_object* lp_audiospeed_timeIt___closed__3 = (const lean_object*)&lp_audiospeed_timeIt___closed__3_value;
static lean_once_cell_t lp_audiospeed_timeIt___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_timeIt___closed__4;
static const lean_string_object lp_audiospeed_timeIt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\tmed_us="};
static const lean_object* lp_audiospeed_timeIt___closed__5 = (const lean_object*)&lp_audiospeed_timeIt___closed__5_value;
static const lean_string_object lp_audiospeed_timeIt___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\tmax_us="};
static const lean_object* lp_audiospeed_timeIt___closed__6 = (const lean_object*)&lp_audiospeed_timeIt___closed__6_value;
static const lean_string_object lp_audiospeed_timeIt___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "\tns_per_frame_min="};
static const lean_object* lp_audiospeed_timeIt___closed__7 = (const lean_object*)&lp_audiospeed_timeIt___closed__7_value;
static const lean_string_object lp_audiospeed_timeIt___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "\tns_per_frame_med="};
static const lean_object* lp_audiospeed_timeIt___closed__8 = (const lean_object*)&lp_audiospeed_timeIt___closed__8_value;
static const lean_string_object lp_audiospeed_timeIt___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "\tx_realtime_med="};
static const lean_object* lp_audiospeed_timeIt___closed__9 = (const lean_object*)&lp_audiospeed_timeIt___closed__9_value;
static lean_once_cell_t lp_audiospeed_timeIt___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_timeIt___closed__10;
static const lean_string_object lp_audiospeed_timeIt___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\tchk="};
static const lean_object* lp_audiospeed_timeIt___closed__11 = (const lean_object*)&lp_audiospeed_timeIt___closed__11_value;
LEAN_EXPORT lean_object* lp_audiospeed_timeIt(lean_object*, lean_object*, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0(double, lean_object*, lean_object*, double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__0(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__1(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__2(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__3(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__4(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(lean_object*, size_t, size_t, double);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__5(lean_object*, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_List_foldl___at___00main_spec__0(double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00main_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__6(lean_object*, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__8(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__9(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__10(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__10___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__11(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__11___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__12(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__12___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__13(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__13___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__14(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__14___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__15(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__15___boxed(lean_object*, lean_object*);
static const lean_string_object lp_audiospeed_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "phasor[0..3]="};
static const lean_object* lp_audiospeed_main___closed__0 = (const lean_object*)&lp_audiospeed_main___closed__0_value;
static const lean_string_object lp_audiospeed_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_audiospeed_main___closed__1 = (const lean_object*)&lp_audiospeed_main___closed__1_value;
static const lean_string_object lp_audiospeed_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "; sine[0..3]="};
static const lean_object* lp_audiospeed_main___closed__2 = (const lean_object*)&lp_audiospeed_main___closed__2_value;
static const lean_string_object lp_audiospeed_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "; sine[27]="};
static const lean_object* lp_audiospeed_main___closed__3 = (const lean_object*)&lp_audiospeed_main___closed__3_value;
static const lean_string_object lp_audiospeed_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "-- (a) phasor"};
static const lean_object* lp_audiospeed_main___closed__4 = (const lean_object*)&lp_audiospeed_main___closed__4_value;
static const lean_string_object lp_audiospeed_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A1 phasor for-loop, literal in loop        "};
static const lean_object* lp_audiospeed_main___closed__5 = (const lean_object*)&lp_audiospeed_main___closed__5_value;
static const lean_string_object lp_audiospeed_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A2 phasor for-loop, constant hoisted       "};
static const lean_object* lp_audiospeed_main___closed__6 = (const lean_object*)&lp_audiospeed_main___closed__6_value;
static const lean_string_object lp_audiospeed_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A3 phasor tail-rec, unboxed, const hoisted "};
static const lean_object* lp_audiospeed_main___closed__7 = (const lean_object*)&lp_audiospeed_main___closed__7_value;
static const lean_string_object lp_audiospeed_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A3' phasor tail-rec, literal in loop       "};
static const lean_object* lp_audiospeed_main___closed__8 = (const lean_object*)&lp_audiospeed_main___closed__8_value;
static const lean_string_object lp_audiospeed_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A4 phasor List.range foldl -> FloatArray   "};
static const lean_object* lp_audiospeed_main___closed__9 = (const lean_object*)&lp_audiospeed_main___closed__9_value;
static const lean_string_object lp_audiospeed_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A5 phasor Array.range foldl -> FloatArray  "};
static const lean_object* lp_audiospeed_main___closed__10 = (const lean_object*)&lp_audiospeed_main___closed__10_value;
static const lean_string_object lp_audiospeed_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A6 phasor List.range foldl -> Array Float  "};
static const lean_object* lp_audiospeed_main___closed__11 = (const lean_object*)&lp_audiospeed_main___closed__11_value;
static const lean_string_object lp_audiospeed_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A7 phasor naive List Float                 "};
static const lean_object* lp_audiospeed_main___closed__12 = (const lean_object*)&lp_audiospeed_main___closed__12_value;
static const lean_string_object lp_audiospeed_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "A8 phasor state struct + step fn (noinline)"};
static const lean_object* lp_audiospeed_main___closed__13 = (const lean_object*)&lp_audiospeed_main___closed__13_value;
static const lean_string_object lp_audiospeed_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "-- (b) phasor + 512-point sine table, linear interpolation"};
static const lean_object* lp_audiospeed_main___closed__14 = (const lean_object*)&lp_audiospeed_main___closed__14_value;
static const lean_string_object lp_audiospeed_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "B1 sine for-loop, constant hoisted         "};
static const lean_object* lp_audiospeed_main___closed__15 = (const lean_object*)&lp_audiospeed_main___closed__15_value;
static const lean_string_object lp_audiospeed_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "B2 sine tail-rec, unboxed                  "};
static const lean_object* lp_audiospeed_main___closed__16 = (const lean_object*)&lp_audiospeed_main___closed__16_value;
static const lean_string_object lp_audiospeed_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "B3 sine two-pass (phasor A3, then read)    "};
static const lean_object* lp_audiospeed_main___closed__17 = (const lean_object*)&lp_audiospeed_main___closed__17_value;
static const lean_string_object lp_audiospeed_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "B4 sine List.range foldl -> FloatArray     "};
static const lean_object* lp_audiospeed_main___closed__18 = (const lean_object*)&lp_audiospeed_main___closed__18_value;
static const lean_string_object lp_audiospeed_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "B5 sine naive List Float                   "};
static const lean_object* lp_audiospeed_main___closed__19 = (const lean_object*)&lp_audiospeed_main___closed__19_value;
static const lean_string_object lp_audiospeed_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "-- (c) 64 sine voices mixed (tail-rec)"};
static const lean_object* lp_audiospeed_main___closed__20 = (const lean_object*)&lp_audiospeed_main___closed__20_value;
static const lean_string_object lp_audiospeed_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "C1 poly 64 voices                          "};
static const lean_object* lp_audiospeed_main___closed__21 = (const lean_object*)&lp_audiospeed_main___closed__21_value;
static const lean_string_object lp_audiospeed_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "-- (d) checksum pass alone (its cost is inside every row above)"};
static const lean_object* lp_audiospeed_main___closed__22 = (const lean_object*)&lp_audiospeed_main___closed__22_value;
static const lean_string_object lp_audiospeed_main___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "D1 sumFA only                              "};
static const lean_object* lp_audiospeed_main___closed__23 = (const lean_object*)&lp_audiospeed_main___closed__23_value;
static const lean_string_object lp_audiospeed_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* lp_audiospeed_main___closed__24 = (const lean_object*)&lp_audiospeed_main___closed__24_value;
static const lean_string_object lp_audiospeed_main___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_audiospeed_main___closed__25 = (const lean_object*)&lp_audiospeed_main___closed__25_value;
static const lean_string_object lp_audiospeed_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " fromBuf="};
static const lean_object* lp_audiospeed_main___closed__26 = (const lean_object*)&lp_audiospeed_main___closed__26_value;
static const lean_string_object lp_audiospeed_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "sine variants bit-identical to B1: rec="};
static const lean_object* lp_audiospeed_main___closed__27 = (const lean_object*)&lp_audiospeed_main___closed__27_value;
static const lean_string_object lp_audiospeed_main___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " boxedArray="};
static const lean_object* lp_audiospeed_main___closed__28 = (const lean_object*)&lp_audiospeed_main___closed__28_value;
static const lean_string_object lp_audiospeed_main___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " listNaive="};
static const lean_object* lp_audiospeed_main___closed__29 = (const lean_object*)&lp_audiospeed_main___closed__29_value;
static const lean_string_object lp_audiospeed_main___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " step="};
static const lean_object* lp_audiospeed_main___closed__30 = (const lean_object*)&lp_audiospeed_main___closed__30_value;
static const lean_string_object lp_audiospeed_main___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " arrayFold="};
static const lean_object* lp_audiospeed_main___closed__31 = (const lean_object*)&lp_audiospeed_main___closed__31_value;
static const lean_string_object lp_audiospeed_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " listFold="};
static const lean_object* lp_audiospeed_main___closed__32 = (const lean_object*)&lp_audiospeed_main___closed__32_value;
static const lean_string_object lp_audiospeed_main___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = " recLit="};
static const lean_object* lp_audiospeed_main___closed__33 = (const lean_object*)&lp_audiospeed_main___closed__33_value;
static const lean_string_object lp_audiospeed_main___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " rec="};
static const lean_object* lp_audiospeed_main___closed__34 = (const lean_object*)&lp_audiospeed_main___closed__34_value;
static const lean_string_object lp_audiospeed_main___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "frames per render = "};
static const lean_object* lp_audiospeed_main___closed__35 = (const lean_object*)&lp_audiospeed_main___closed__35_value;
static const lean_string_object lp_audiospeed_main___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "; base freq = "};
static const lean_object* lp_audiospeed_main___closed__36 = (const lean_object*)&lp_audiospeed_main___closed__36_value;
static const lean_string_object lp_audiospeed_main___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "; real-time budget at 48 kHz = 20833.3 ns/frame"};
static const lean_object* lp_audiospeed_main___closed__37 = (const lean_object*)&lp_audiospeed_main___closed__37_value;
static lean_once_cell_t lp_audiospeed_main___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__38;
static const lean_string_object lp_audiospeed_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "phasor variants bit-identical to A2: forLit="};
static const lean_object* lp_audiospeed_main___closed__39 = (const lean_object*)&lp_audiospeed_main___closed__39_value;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_main___boxed(lean_object*, lean_object*);
static double _init_lp_audiospeed_sr___closed__0(void){
_start:
{
lean_object* v___x_1_; uint8_t v___x_2_; lean_object* v___x_3_; double v___x_4_; 
v___x_1_ = lean_unsigned_to_nat(1u);
v___x_2_ = 1;
v___x_3_ = lean_unsigned_to_nat(480000u);
v___x_4_ = l_Float_ofScientific(v___x_3_, v___x_2_, v___x_1_);
return v___x_4_;
}
}
static double _init_lp_audiospeed_sr(void){
_start:
{
double v___x_5_; 
v___x_5_ = lean_float_once(&lp_audiospeed_sr___closed__0, &lp_audiospeed_sr___closed__0_once, _init_lp_audiospeed_sr___closed__0);
return v___x_5_;
}
}
static double _init_lp_audiospeed_one___closed__0(void){
_start:
{
lean_object* v___x_6_; uint8_t v___x_7_; lean_object* v___x_8_; double v___x_9_; 
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = 1;
v___x_8_ = lean_unsigned_to_nat(10u);
v___x_9_ = l_Float_ofScientific(v___x_8_, v___x_7_, v___x_6_);
return v___x_9_;
}
}
static double _init_lp_audiospeed_one(void){
_start:
{
double v___x_10_; 
v___x_10_ = lean_float_once(&lp_audiospeed_one___closed__0, &lp_audiospeed_one___closed__0_once, _init_lp_audiospeed_one___closed__0);
return v___x_10_;
}
}
static double _init_lp_audiospeed_tsz___closed__0(void){
_start:
{
lean_object* v___x_11_; uint8_t v___x_12_; lean_object* v___x_13_; double v___x_14_; 
v___x_11_ = lean_unsigned_to_nat(1u);
v___x_12_ = 1;
v___x_13_ = lean_unsigned_to_nat(5120u);
v___x_14_ = l_Float_ofScientific(v___x_13_, v___x_12_, v___x_11_);
return v___x_14_;
}
}
static double _init_lp_audiospeed_tsz(void){
_start:
{
double v___x_15_; 
v___x_15_ = lean_float_once(&lp_audiospeed_tsz___closed__0, &lp_audiospeed_tsz___closed__0_once, _init_lp_audiospeed_tsz___closed__0);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(double v_w_16_, lean_object* v_range_17_, lean_object* v_b_18_, lean_object* v_i_19_){
_start:
{
lean_object* v_stop_20_; lean_object* v_step_21_; uint8_t v___x_22_; 
v_stop_20_ = lean_ctor_get(v_range_17_, 1);
v_step_21_ = lean_ctor_get(v_range_17_, 2);
v___x_22_ = lean_nat_dec_lt(v_i_19_, v_stop_20_);
if (v___x_22_ == 0)
{
lean_dec(v_i_19_);
return v_b_18_;
}
else
{
double v___x_23_; double v___x_24_; double v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
lean_inc(v_i_19_);
v___x_23_ = lean_float_of_nat(v_i_19_);
v___x_24_ = lean_float_mul(v_w_16_, v___x_23_);
v___x_25_ = sin(v___x_24_);
v___x_26_ = lean_float_array_push(v_b_18_, v___x_25_);
v___x_27_ = lean_nat_add(v_i_19_, v_step_21_);
lean_dec(v_i_19_);
v_b_18_ = v___x_26_;
v_i_19_ = v___x_27_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___boxed(lean_object* v_w_29_, lean_object* v_range_30_, lean_object* v_b_31_, lean_object* v_i_32_){
_start:
{
double v_w_boxed_33_; lean_object* v_res_34_; 
v_w_boxed_33_ = lean_unbox_float(v_w_29_);
lean_dec_ref(v_w_29_);
v_res_34_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(v_w_boxed_33_, v_range_30_, v_b_31_, v_i_32_);
lean_dec_ref(v_range_30_);
return v_res_34_;
}
}
static double _init_lp_audiospeed_mkTable___closed__0(void){
_start:
{
lean_object* v___x_35_; uint8_t v___x_36_; lean_object* v___x_37_; double v___x_38_; 
v___x_35_ = lean_unsigned_to_nat(15u);
v___x_36_ = 1;
v___x_37_ = lean_cstr_to_nat("6283185307179586");
v___x_38_ = l_Float_ofScientific(v___x_37_, v___x_36_, v___x_35_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_mkTable(lean_object* v_k_39_){
_start:
{
lean_object* v_t_40_; double v___x_41_; double v___x_42_; double v_w_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v_t_40_ = lean_mk_empty_float_array(v_k_39_);
v___x_41_ = lean_float_once(&lp_audiospeed_mkTable___closed__0, &lp_audiospeed_mkTable___closed__0_once, _init_lp_audiospeed_mkTable___closed__0);
lean_inc(v_k_39_);
v___x_42_ = lean_float_of_nat(v_k_39_);
v_w_43_ = lean_float_div(v___x_41_, v___x_42_);
v___x_44_ = lean_unsigned_to_nat(0u);
v___x_45_ = lean_unsigned_to_nat(1u);
v___x_46_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_46_, 0, v___x_44_);
lean_ctor_set(v___x_46_, 1, v_k_39_);
lean_ctor_set(v___x_46_, 2, v___x_45_);
v___x_47_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(v_w_43_, v___x_46_, v_t_40_, v___x_44_);
lean_dec_ref_known(v___x_46_, 3);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0(double v_w_48_, lean_object* v_range_49_, lean_object* v_b_50_, lean_object* v_i_51_, lean_object* v_hs_52_, lean_object* v_hl_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(v_w_48_, v_range_49_, v_b_50_, v_i_51_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___boxed(lean_object* v_w_55_, lean_object* v_range_56_, lean_object* v_b_57_, lean_object* v_i_58_, lean_object* v_hs_59_, lean_object* v_hl_60_){
_start:
{
double v_w_boxed_61_; lean_object* v_res_62_; 
v_w_boxed_61_ = lean_unbox_float(v_w_55_);
lean_dec_ref(v_w_55_);
v_res_62_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0(v_w_boxed_61_, v_range_56_, v_b_57_, v_i_58_, v_hs_59_, v_hl_60_);
lean_dec_ref(v_range_56_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___redArg(double v_inc_63_, lean_object* v_range_64_, lean_object* v_b_65_, lean_object* v_i_66_){
_start:
{
lean_object* v_stop_67_; lean_object* v_step_68_; lean_object* v_a_70_; uint8_t v___x_73_; 
v_stop_67_ = lean_ctor_get(v_range_64_, 1);
v_step_68_ = lean_ctor_get(v_range_64_, 2);
v___x_73_ = lean_nat_dec_lt(v_i_66_, v_stop_67_);
if (v___x_73_ == 0)
{
lean_dec(v_i_66_);
return v_b_65_;
}
else
{
lean_object* v_fst_74_; lean_object* v_snd_75_; lean_object* v___x_77_; uint8_t v_isShared_78_; uint8_t v_isSharedCheck_96_; 
v_fst_74_ = lean_ctor_get(v_b_65_, 0);
v_snd_75_ = lean_ctor_get(v_b_65_, 1);
v_isSharedCheck_96_ = !lean_is_exclusive(v_b_65_);
if (v_isSharedCheck_96_ == 0)
{
v___x_77_ = v_b_65_;
v_isShared_78_ = v_isSharedCheck_96_;
goto v_resetjp_76_;
}
else
{
lean_inc(v_snd_75_);
lean_inc(v_fst_74_);
lean_dec(v_b_65_);
v___x_77_ = lean_box(0);
v_isShared_78_ = v_isSharedCheck_96_;
goto v_resetjp_76_;
}
v_resetjp_76_:
{
lean_object* v___x_79_; double v___x_80_; lean_object* v___x_81_; double v___x_82_; double v___x_83_; lean_object* v___x_84_; double v___x_85_; uint8_t v___x_86_; 
v___x_79_ = lean_unsigned_to_nat(1u);
v___x_80_ = lean_unbox_float(v_snd_75_);
v___x_81_ = lean_float_array_push(v_fst_74_, v___x_80_);
v___x_82_ = lean_unbox_float(v_snd_75_);
lean_dec(v_snd_75_);
v___x_83_ = lean_float_add(v___x_82_, v_inc_63_);
v___x_84_ = lean_unsigned_to_nat(10u);
v___x_85_ = l_Float_ofScientific(v___x_84_, v___x_73_, v___x_79_);
v___x_86_ = lean_float_decLe(v___x_85_, v___x_83_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; lean_object* v___x_89_; 
v___x_87_ = lean_box_float(v___x_83_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 1, v___x_87_);
lean_ctor_set(v___x_77_, 0, v___x_81_);
v___x_89_ = v___x_77_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_90_, 1, v___x_87_);
v___x_89_ = v_reuseFailAlloc_90_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
v_a_70_ = v___x_89_;
goto v___jp_69_;
}
}
else
{
double v___x_91_; lean_object* v___x_92_; lean_object* v___x_94_; 
v___x_91_ = lean_float_sub(v___x_83_, v___x_85_);
v___x_92_ = lean_box_float(v___x_91_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 1, v___x_92_);
lean_ctor_set(v___x_77_, 0, v___x_81_);
v___x_94_ = v___x_77_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_95_, 1, v___x_92_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
v_a_70_ = v___x_94_;
goto v___jp_69_;
}
}
}
}
v___jp_69_:
{
lean_object* v___x_71_; 
v___x_71_ = lean_nat_add(v_i_66_, v_step_68_);
lean_dec(v_i_66_);
v_b_65_ = v_a_70_;
v_i_66_ = v___x_71_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___redArg___boxed(lean_object* v_inc_97_, lean_object* v_range_98_, lean_object* v_b_99_, lean_object* v_i_100_){
_start:
{
double v_inc_boxed_101_; lean_object* v_res_102_; 
v_inc_boxed_101_ = lean_unbox_float(v_inc_97_);
lean_dec_ref(v_inc_97_);
v_res_102_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___redArg(v_inc_boxed_101_, v_range_98_, v_b_99_, v_i_100_);
lean_dec_ref(v_range_98_);
return v_res_102_;
}
}
static double _init_lp_audiospeed_phasorForLit___closed__0(void){
_start:
{
lean_object* v___x_103_; uint8_t v___x_104_; lean_object* v___x_105_; double v_phase_106_; 
v___x_103_ = lean_unsigned_to_nat(1u);
v___x_104_ = 1;
v___x_105_ = lean_unsigned_to_nat(0u);
v_phase_106_ = l_Float_ofScientific(v___x_105_, v___x_104_, v___x_103_);
return v_phase_106_;
}
}
static lean_object* _init_lp_audiospeed_phasorForLit___boxed__const__1(void){
_start:
{
double v___x_107_; lean_object* v___x_108_; 
v___x_107_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_108_ = lean_box_float(v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorForLit(lean_object* v_n_109_, double v_freq_110_){
_start:
{
double v___x_111_; double v_inc_112_; lean_object* v_out_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v_fst_120_; 
v___x_111_ = lp_audiospeed_sr;
v_inc_112_ = lean_float_div(v_freq_110_, v___x_111_);
v_out_113_ = lean_mk_empty_float_array(v_n_109_);
v___x_114_ = lean_unsigned_to_nat(0u);
v___x_115_ = lean_unsigned_to_nat(1u);
v___x_116_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_116_, 0, v___x_114_);
lean_ctor_set(v___x_116_, 1, v_n_109_);
lean_ctor_set(v___x_116_, 2, v___x_115_);
v___x_117_ = lp_audiospeed_phasorForLit___boxed__const__1;
v___x_118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_118_, 0, v_out_113_);
lean_ctor_set(v___x_118_, 1, v___x_117_);
v___x_119_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___redArg(v_inc_112_, v___x_116_, v___x_118_, v___x_114_);
lean_dec_ref_known(v___x_116_, 3);
v_fst_120_ = lean_ctor_get(v___x_119_, 0);
lean_inc(v_fst_120_);
lean_dec_ref(v___x_119_);
return v_fst_120_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorForLit___boxed(lean_object* v_n_121_, lean_object* v_freq_122_){
_start:
{
double v_freq_boxed_123_; lean_object* v_res_124_; 
v_freq_boxed_123_ = lean_unbox_float(v_freq_122_);
lean_dec_ref(v_freq_122_);
v_res_124_ = lp_audiospeed_phasorForLit(v_n_121_, v_freq_boxed_123_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0(double v_inc_125_, lean_object* v_range_126_, lean_object* v_b_127_, lean_object* v_i_128_, lean_object* v_hs_129_, lean_object* v_hl_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___redArg(v_inc_125_, v_range_126_, v_b_127_, v_i_128_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0___boxed(lean_object* v_inc_132_, lean_object* v_range_133_, lean_object* v_b_134_, lean_object* v_i_135_, lean_object* v_hs_136_, lean_object* v_hl_137_){
_start:
{
double v_inc_boxed_138_; lean_object* v_res_139_; 
v_inc_boxed_138_ = lean_unbox_float(v_inc_132_);
lean_dec_ref(v_inc_132_);
v_res_139_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorForLit_spec__0(v_inc_boxed_138_, v_range_133_, v_b_134_, v_i_135_, v_hs_136_, v_hl_137_);
lean_dec_ref(v_range_133_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___redArg(double v_inc_140_, lean_object* v_range_141_, lean_object* v_b_142_, lean_object* v_i_143_){
_start:
{
lean_object* v_stop_144_; lean_object* v_step_145_; lean_object* v_a_147_; uint8_t v___x_150_; 
v_stop_144_ = lean_ctor_get(v_range_141_, 1);
v_step_145_ = lean_ctor_get(v_range_141_, 2);
v___x_150_ = lean_nat_dec_lt(v_i_143_, v_stop_144_);
if (v___x_150_ == 0)
{
lean_dec(v_i_143_);
return v_b_142_;
}
else
{
lean_object* v_fst_151_; lean_object* v_snd_152_; lean_object* v___x_154_; uint8_t v_isShared_155_; uint8_t v_isSharedCheck_171_; 
v_fst_151_ = lean_ctor_get(v_b_142_, 0);
v_snd_152_ = lean_ctor_get(v_b_142_, 1);
v_isSharedCheck_171_ = !lean_is_exclusive(v_b_142_);
if (v_isSharedCheck_171_ == 0)
{
v___x_154_ = v_b_142_;
v_isShared_155_ = v_isSharedCheck_171_;
goto v_resetjp_153_;
}
else
{
lean_inc(v_snd_152_);
lean_inc(v_fst_151_);
lean_dec(v_b_142_);
v___x_154_ = lean_box(0);
v_isShared_155_ = v_isSharedCheck_171_;
goto v_resetjp_153_;
}
v_resetjp_153_:
{
double v___x_156_; lean_object* v___x_157_; double v___x_158_; double v___x_159_; double v___x_160_; uint8_t v___x_161_; 
v___x_156_ = lean_unbox_float(v_snd_152_);
v___x_157_ = lean_float_array_push(v_fst_151_, v___x_156_);
v___x_158_ = lean_unbox_float(v_snd_152_);
lean_dec(v_snd_152_);
v___x_159_ = lean_float_add(v___x_158_, v_inc_140_);
v___x_160_ = lp_audiospeed_one;
v___x_161_ = lean_float_decLe(v___x_160_, v___x_159_);
if (v___x_161_ == 0)
{
lean_object* v___x_162_; lean_object* v___x_164_; 
v___x_162_ = lean_box_float(v___x_159_);
if (v_isShared_155_ == 0)
{
lean_ctor_set(v___x_154_, 1, v___x_162_);
lean_ctor_set(v___x_154_, 0, v___x_157_);
v___x_164_ = v___x_154_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v___x_157_);
lean_ctor_set(v_reuseFailAlloc_165_, 1, v___x_162_);
v___x_164_ = v_reuseFailAlloc_165_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
v_a_147_ = v___x_164_;
goto v___jp_146_;
}
}
else
{
double v___x_166_; lean_object* v___x_167_; lean_object* v___x_169_; 
v___x_166_ = lean_float_sub(v___x_159_, v___x_160_);
v___x_167_ = lean_box_float(v___x_166_);
if (v_isShared_155_ == 0)
{
lean_ctor_set(v___x_154_, 1, v___x_167_);
lean_ctor_set(v___x_154_, 0, v___x_157_);
v___x_169_ = v___x_154_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v___x_157_);
lean_ctor_set(v_reuseFailAlloc_170_, 1, v___x_167_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
v_a_147_ = v___x_169_;
goto v___jp_146_;
}
}
}
}
v___jp_146_:
{
lean_object* v___x_148_; 
v___x_148_ = lean_nat_add(v_i_143_, v_step_145_);
lean_dec(v_i_143_);
v_b_142_ = v_a_147_;
v_i_143_ = v___x_148_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___redArg___boxed(lean_object* v_inc_172_, lean_object* v_range_173_, lean_object* v_b_174_, lean_object* v_i_175_){
_start:
{
double v_inc_boxed_176_; lean_object* v_res_177_; 
v_inc_boxed_176_ = lean_unbox_float(v_inc_172_);
lean_dec_ref(v_inc_172_);
v_res_177_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___redArg(v_inc_boxed_176_, v_range_173_, v_b_174_, v_i_175_);
lean_dec_ref(v_range_173_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorFor(lean_object* v_n_178_, double v_freq_179_){
_start:
{
double v___x_180_; double v_inc_181_; lean_object* v_out_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v_fst_189_; 
v___x_180_ = lp_audiospeed_sr;
v_inc_181_ = lean_float_div(v_freq_179_, v___x_180_);
v_out_182_ = lean_mk_empty_float_array(v_n_178_);
v___x_183_ = lean_unsigned_to_nat(0u);
v___x_184_ = lean_unsigned_to_nat(1u);
v___x_185_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_185_, 0, v___x_183_);
lean_ctor_set(v___x_185_, 1, v_n_178_);
lean_ctor_set(v___x_185_, 2, v___x_184_);
v___x_186_ = lp_audiospeed_phasorForLit___boxed__const__1;
v___x_187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_187_, 0, v_out_182_);
lean_ctor_set(v___x_187_, 1, v___x_186_);
v___x_188_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___redArg(v_inc_181_, v___x_185_, v___x_187_, v___x_183_);
lean_dec_ref_known(v___x_185_, 3);
v_fst_189_ = lean_ctor_get(v___x_188_, 0);
lean_inc(v_fst_189_);
lean_dec_ref(v___x_188_);
return v_fst_189_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorFor___boxed(lean_object* v_n_190_, lean_object* v_freq_191_){
_start:
{
double v_freq_boxed_192_; lean_object* v_res_193_; 
v_freq_boxed_192_ = lean_unbox_float(v_freq_191_);
lean_dec_ref(v_freq_191_);
v_res_193_ = lp_audiospeed_phasorFor(v_n_190_, v_freq_boxed_192_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0(double v_inc_194_, lean_object* v_range_195_, lean_object* v_b_196_, lean_object* v_i_197_, lean_object* v_hs_198_, lean_object* v_hl_199_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___redArg(v_inc_194_, v_range_195_, v_b_196_, v_i_197_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0___boxed(lean_object* v_inc_201_, lean_object* v_range_202_, lean_object* v_b_203_, lean_object* v_i_204_, lean_object* v_hs_205_, lean_object* v_hl_206_){
_start:
{
double v_inc_boxed_207_; lean_object* v_res_208_; 
v_inc_boxed_207_ = lean_unbox_float(v_inc_201_);
lean_dec_ref(v_inc_201_);
v_res_208_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorFor_spec__0(v_inc_boxed_207_, v_range_202_, v_b_203_, v_i_204_, v_hs_205_, v_hl_206_);
lean_dec_ref(v_range_202_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecGo(lean_object* v_n_209_, double v_inc_210_, lean_object* v_i_211_, double v_phase_212_, lean_object* v_out_213_){
_start:
{
uint8_t v___x_214_; 
v___x_214_ = lean_nat_dec_lt(v_i_211_, v_n_209_);
if (v___x_214_ == 0)
{
lean_dec(v_i_211_);
return v_out_213_;
}
else
{
double v_p_215_; lean_object* v___x_216_; lean_object* v___x_217_; double v___y_219_; double v___x_222_; uint8_t v___x_223_; 
v_p_215_ = lean_float_add(v_phase_212_, v_inc_210_);
v___x_216_ = lean_unsigned_to_nat(1u);
v___x_217_ = lean_nat_add(v_i_211_, v___x_216_);
lean_dec(v_i_211_);
v___x_222_ = lp_audiospeed_one;
v___x_223_ = lean_float_decLe(v___x_222_, v_p_215_);
if (v___x_223_ == 0)
{
v___y_219_ = v_p_215_;
goto v___jp_218_;
}
else
{
double v___x_224_; 
v___x_224_ = lean_float_sub(v_p_215_, v___x_222_);
v___y_219_ = v___x_224_;
goto v___jp_218_;
}
v___jp_218_:
{
lean_object* v___x_220_; 
v___x_220_ = lean_float_array_push(v_out_213_, v_phase_212_);
v_i_211_ = v___x_217_;
v_phase_212_ = v___y_219_;
v_out_213_ = v___x_220_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecGo___boxed(lean_object* v_n_225_, lean_object* v_inc_226_, lean_object* v_i_227_, lean_object* v_phase_228_, lean_object* v_out_229_){
_start:
{
double v_inc_boxed_230_; double v_phase_boxed_231_; lean_object* v_res_232_; 
v_inc_boxed_230_ = lean_unbox_float(v_inc_226_);
lean_dec_ref(v_inc_226_);
v_phase_boxed_231_ = lean_unbox_float(v_phase_228_);
lean_dec_ref(v_phase_228_);
v_res_232_ = lp_audiospeed_phasorRecGo(v_n_225_, v_inc_boxed_230_, v_i_227_, v_phase_boxed_231_, v_out_229_);
lean_dec(v_n_225_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRec(lean_object* v_n_233_, double v_freq_234_){
_start:
{
double v___x_235_; double v___x_236_; lean_object* v___x_237_; double v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_235_ = lp_audiospeed_sr;
v___x_236_ = lean_float_div(v_freq_234_, v___x_235_);
v___x_237_ = lean_unsigned_to_nat(0u);
v___x_238_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_239_ = lean_mk_empty_float_array(v_n_233_);
v___x_240_ = lp_audiospeed_phasorRecGo(v_n_233_, v___x_236_, v___x_237_, v___x_238_, v___x_239_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRec___boxed(lean_object* v_n_241_, lean_object* v_freq_242_){
_start:
{
double v_freq_boxed_243_; lean_object* v_res_244_; 
v_freq_boxed_243_ = lean_unbox_float(v_freq_242_);
lean_dec_ref(v_freq_242_);
v_res_244_ = lp_audiospeed_phasorRec(v_n_241_, v_freq_boxed_243_);
lean_dec(v_n_241_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLitGo(lean_object* v_n_245_, double v_inc_246_, lean_object* v_i_247_, double v_phase_248_, lean_object* v_out_249_){
_start:
{
uint8_t v___x_250_; 
v___x_250_ = lean_nat_dec_lt(v_i_247_, v_n_245_);
if (v___x_250_ == 0)
{
lean_dec(v_i_247_);
return v_out_249_;
}
else
{
double v_p_251_; lean_object* v___x_252_; lean_object* v___x_253_; double v___y_255_; lean_object* v___x_258_; double v___x_259_; uint8_t v___x_260_; 
v_p_251_ = lean_float_add(v_phase_248_, v_inc_246_);
v___x_252_ = lean_unsigned_to_nat(1u);
v___x_253_ = lean_nat_add(v_i_247_, v___x_252_);
lean_dec(v_i_247_);
v___x_258_ = lean_unsigned_to_nat(10u);
v___x_259_ = l_Float_ofScientific(v___x_258_, v___x_250_, v___x_252_);
v___x_260_ = lean_float_decLe(v___x_259_, v_p_251_);
if (v___x_260_ == 0)
{
v___y_255_ = v_p_251_;
goto v___jp_254_;
}
else
{
double v___x_261_; 
v___x_261_ = lean_float_sub(v_p_251_, v___x_259_);
v___y_255_ = v___x_261_;
goto v___jp_254_;
}
v___jp_254_:
{
lean_object* v___x_256_; 
v___x_256_ = lean_float_array_push(v_out_249_, v_phase_248_);
v_i_247_ = v___x_253_;
v_phase_248_ = v___y_255_;
v_out_249_ = v___x_256_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLitGo___boxed(lean_object* v_n_262_, lean_object* v_inc_263_, lean_object* v_i_264_, lean_object* v_phase_265_, lean_object* v_out_266_){
_start:
{
double v_inc_boxed_267_; double v_phase_boxed_268_; lean_object* v_res_269_; 
v_inc_boxed_267_ = lean_unbox_float(v_inc_263_);
lean_dec_ref(v_inc_263_);
v_phase_boxed_268_ = lean_unbox_float(v_phase_265_);
lean_dec_ref(v_phase_265_);
v_res_269_ = lp_audiospeed_phasorRecLitGo(v_n_262_, v_inc_boxed_267_, v_i_264_, v_phase_boxed_268_, v_out_266_);
lean_dec(v_n_262_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLit(lean_object* v_n_270_, double v_freq_271_){
_start:
{
double v___x_272_; double v___x_273_; lean_object* v___x_274_; double v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_272_ = lp_audiospeed_sr;
v___x_273_ = lean_float_div(v_freq_271_, v___x_272_);
v___x_274_ = lean_unsigned_to_nat(0u);
v___x_275_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_276_ = lean_mk_empty_float_array(v_n_270_);
v___x_277_ = lp_audiospeed_phasorRecLitGo(v_n_270_, v___x_273_, v___x_274_, v___x_275_, v___x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorRecLit___boxed(lean_object* v_n_278_, lean_object* v_freq_279_){
_start:
{
double v_freq_boxed_280_; lean_object* v_res_281_; 
v_freq_boxed_280_ = lean_unbox_float(v_freq_279_);
lean_dec_ref(v_freq_279_);
v_res_281_ = lp_audiospeed_phasorRecLit(v_n_278_, v_freq_boxed_280_);
lean_dec(v_n_278_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorListFold_spec__0(double v_inc_282_, lean_object* v_x_283_, lean_object* v_x_284_){
_start:
{
if (lean_obj_tag(v_x_284_) == 0)
{
return v_x_283_;
}
else
{
lean_object* v_tail_285_; lean_object* v_fst_286_; lean_object* v_snd_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_305_; 
v_tail_285_ = lean_ctor_get(v_x_284_, 1);
v_fst_286_ = lean_ctor_get(v_x_283_, 0);
v_snd_287_ = lean_ctor_get(v_x_283_, 1);
v_isSharedCheck_305_ = !lean_is_exclusive(v_x_283_);
if (v_isSharedCheck_305_ == 0)
{
v___x_289_ = v_x_283_;
v_isShared_290_ = v_isSharedCheck_305_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_snd_287_);
lean_inc(v_fst_286_);
lean_dec(v_x_283_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_305_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
double v___y_292_; double v___x_300_; double v_p_301_; double v___x_302_; uint8_t v___x_303_; 
v___x_300_ = lean_unbox_float(v_fst_286_);
v_p_301_ = lean_float_add(v___x_300_, v_inc_282_);
v___x_302_ = lean_float_once(&lp_audiospeed_one___closed__0, &lp_audiospeed_one___closed__0_once, _init_lp_audiospeed_one___closed__0);
v___x_303_ = lean_float_decLe(v___x_302_, v_p_301_);
if (v___x_303_ == 0)
{
v___y_292_ = v_p_301_;
goto v___jp_291_;
}
else
{
double v___x_304_; 
v___x_304_ = lean_float_sub(v_p_301_, v___x_302_);
v___y_292_ = v___x_304_;
goto v___jp_291_;
}
v___jp_291_:
{
double v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_297_; 
v___x_293_ = lean_unbox_float(v_fst_286_);
lean_dec(v_fst_286_);
v___x_294_ = lean_float_array_push(v_snd_287_, v___x_293_);
v___x_295_ = lean_box_float(v___y_292_);
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 1, v___x_294_);
lean_ctor_set(v___x_289_, 0, v___x_295_);
v___x_297_ = v___x_289_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v___x_295_);
lean_ctor_set(v_reuseFailAlloc_299_, 1, v___x_294_);
v___x_297_ = v_reuseFailAlloc_299_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
v_x_283_ = v___x_297_;
v_x_284_ = v_tail_285_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___boxed(lean_object* v_inc_306_, lean_object* v_x_307_, lean_object* v_x_308_){
_start:
{
double v_inc_boxed_309_; lean_object* v_res_310_; 
v_inc_boxed_309_ = lean_unbox_float(v_inc_306_);
lean_dec_ref(v_inc_306_);
v_res_310_ = lp_audiospeed_List_foldl___at___00phasorListFold_spec__0(v_inc_boxed_309_, v_x_307_, v_x_308_);
lean_dec(v_x_308_);
return v_res_310_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListFold(lean_object* v_n_311_, double v_freq_312_){
_start:
{
double v___x_313_; double v_inc_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v_snd_320_; 
v___x_313_ = lp_audiospeed_sr;
v_inc_314_ = lean_float_div(v_freq_312_, v___x_313_);
v___x_315_ = lean_mk_empty_float_array(v_n_311_);
v___x_316_ = lp_audiospeed_phasorForLit___boxed__const__1;
v___x_317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_317_, 0, v___x_316_);
lean_ctor_set(v___x_317_, 1, v___x_315_);
v___x_318_ = l_List_range(v_n_311_);
v___x_319_ = lp_audiospeed_List_foldl___at___00phasorListFold_spec__0(v_inc_314_, v___x_317_, v___x_318_);
lean_dec(v___x_318_);
v_snd_320_ = lean_ctor_get(v___x_319_, 1);
lean_inc(v_snd_320_);
lean_dec_ref(v___x_319_);
return v_snd_320_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListFold___boxed(lean_object* v_n_321_, lean_object* v_freq_322_){
_start:
{
double v_freq_boxed_323_; lean_object* v_res_324_; 
v_freq_boxed_323_ = lean_unbox_float(v_freq_322_);
lean_dec_ref(v_freq_322_);
v_res_324_ = lp_audiospeed_phasorListFold(v_n_321_, v_freq_boxed_323_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(double v_inc_325_, size_t v_i_326_, size_t v_stop_327_, lean_object* v_b_328_){
_start:
{
uint8_t v___x_329_; 
v___x_329_ = lean_usize_dec_eq(v_i_326_, v_stop_327_);
if (v___x_329_ == 0)
{
lean_object* v_fst_330_; lean_object* v_snd_331_; lean_object* v___x_333_; uint8_t v_isShared_334_; uint8_t v_isSharedCheck_351_; 
v_fst_330_ = lean_ctor_get(v_b_328_, 0);
v_snd_331_ = lean_ctor_get(v_b_328_, 1);
v_isSharedCheck_351_ = !lean_is_exclusive(v_b_328_);
if (v_isSharedCheck_351_ == 0)
{
v___x_333_ = v_b_328_;
v_isShared_334_ = v_isSharedCheck_351_;
goto v_resetjp_332_;
}
else
{
lean_inc(v_snd_331_);
lean_inc(v_fst_330_);
lean_dec(v_b_328_);
v___x_333_ = lean_box(0);
v_isShared_334_ = v_isSharedCheck_351_;
goto v_resetjp_332_;
}
v_resetjp_332_:
{
double v___y_336_; double v___x_346_; double v_p_347_; double v___x_348_; uint8_t v___x_349_; 
v___x_346_ = lean_unbox_float(v_fst_330_);
v_p_347_ = lean_float_add(v___x_346_, v_inc_325_);
v___x_348_ = lean_float_once(&lp_audiospeed_one___closed__0, &lp_audiospeed_one___closed__0_once, _init_lp_audiospeed_one___closed__0);
v___x_349_ = lean_float_decLe(v___x_348_, v_p_347_);
if (v___x_349_ == 0)
{
v___y_336_ = v_p_347_;
goto v___jp_335_;
}
else
{
double v___x_350_; 
v___x_350_ = lean_float_sub(v_p_347_, v___x_348_);
v___y_336_ = v___x_350_;
goto v___jp_335_;
}
v___jp_335_:
{
double v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_341_; 
v___x_337_ = lean_unbox_float(v_fst_330_);
lean_dec(v_fst_330_);
v___x_338_ = lean_float_array_push(v_snd_331_, v___x_337_);
v___x_339_ = lean_box_float(v___y_336_);
if (v_isShared_334_ == 0)
{
lean_ctor_set(v___x_333_, 1, v___x_338_);
lean_ctor_set(v___x_333_, 0, v___x_339_);
v___x_341_ = v___x_333_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_339_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v___x_338_);
v___x_341_ = v_reuseFailAlloc_345_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
size_t v___x_342_; size_t v___x_343_; 
v___x_342_ = ((size_t)1ULL);
v___x_343_ = lean_usize_add(v_i_326_, v___x_342_);
v_i_326_ = v___x_343_;
v_b_328_ = v___x_341_;
goto _start;
}
}
}
}
else
{
return v_b_328_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg___boxed(lean_object* v_inc_352_, lean_object* v_i_353_, lean_object* v_stop_354_, lean_object* v_b_355_){
_start:
{
double v_inc_boxed_356_; size_t v_i_boxed_357_; size_t v_stop_boxed_358_; lean_object* v_res_359_; 
v_inc_boxed_356_ = lean_unbox_float(v_inc_352_);
lean_dec_ref(v_inc_352_);
v_i_boxed_357_ = lean_unbox_usize(v_i_353_);
lean_dec(v_i_353_);
v_stop_boxed_358_ = lean_unbox_usize(v_stop_354_);
lean_dec(v_stop_354_);
v_res_359_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_boxed_356_, v_i_boxed_357_, v_stop_boxed_358_, v_b_355_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorArrayFold(lean_object* v_n_360_, double v_freq_361_){
_start:
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; 
v___x_362_ = lean_unsigned_to_nat(0u);
v___x_363_ = lean_mk_empty_float_array(v_n_360_);
v___x_364_ = l_Array_range(v_n_360_);
v___x_365_ = lean_array_get_size(v___x_364_);
lean_dec_ref(v___x_364_);
v___x_366_ = lean_nat_dec_lt(v___x_362_, v___x_365_);
if (v___x_366_ == 0)
{
return v___x_363_;
}
else
{
double v___x_367_; double v_inc_368_; lean_object* v___x_369_; double v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; 
v___x_367_ = lp_audiospeed_sr;
v_inc_368_ = lean_float_div(v_freq_361_, v___x_367_);
v___x_369_ = lean_unsigned_to_nat(1u);
v___x_370_ = l_Float_ofScientific(v___x_362_, v___x_366_, v___x_369_);
v___x_371_ = lean_box_float(v___x_370_);
lean_inc_ref(v___x_363_);
v___x_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_371_);
lean_ctor_set(v___x_372_, 1, v___x_363_);
v___x_373_ = lean_nat_dec_le(v___x_365_, v___x_365_);
if (v___x_373_ == 0)
{
if (v___x_366_ == 0)
{
lean_dec_ref_known(v___x_372_, 2);
return v___x_363_;
}
else
{
size_t v___x_374_; size_t v___x_375_; lean_object* v___x_376_; lean_object* v_snd_377_; 
lean_dec_ref(v___x_363_);
v___x_374_ = ((size_t)0ULL);
v___x_375_ = lean_usize_of_nat(v___x_365_);
v___x_376_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_368_, v___x_374_, v___x_375_, v___x_372_);
v_snd_377_ = lean_ctor_get(v___x_376_, 1);
lean_inc(v_snd_377_);
lean_dec_ref(v___x_376_);
return v_snd_377_;
}
}
else
{
size_t v___x_378_; size_t v___x_379_; lean_object* v___x_380_; lean_object* v_snd_381_; 
lean_dec_ref(v___x_363_);
v___x_378_ = ((size_t)0ULL);
v___x_379_ = lean_usize_of_nat(v___x_365_);
v___x_380_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_368_, v___x_378_, v___x_379_, v___x_372_);
v_snd_381_ = lean_ctor_get(v___x_380_, 1);
lean_inc(v_snd_381_);
lean_dec_ref(v___x_380_);
return v_snd_381_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorArrayFold___boxed(lean_object* v_n_382_, lean_object* v_freq_383_){
_start:
{
double v_freq_boxed_384_; lean_object* v_res_385_; 
v_freq_boxed_384_ = lean_unbox_float(v_freq_383_);
lean_dec_ref(v_freq_383_);
v_res_385_ = lp_audiospeed_phasorArrayFold(v_n_382_, v_freq_boxed_384_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0(double v_inc_386_, lean_object* v_as_387_, size_t v_i_388_, size_t v_stop_389_, lean_object* v_b_390_){
_start:
{
lean_object* v___x_391_; 
v___x_391_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_386_, v_i_388_, v_stop_389_, v_b_390_);
return v___x_391_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___boxed(lean_object* v_inc_392_, lean_object* v_as_393_, lean_object* v_i_394_, lean_object* v_stop_395_, lean_object* v_b_396_){
_start:
{
double v_inc_boxed_397_; size_t v_i_boxed_398_; size_t v_stop_boxed_399_; lean_object* v_res_400_; 
v_inc_boxed_397_ = lean_unbox_float(v_inc_392_);
lean_dec_ref(v_inc_392_);
v_i_boxed_398_ = lean_unbox_usize(v_i_394_);
lean_dec(v_i_394_);
v_stop_boxed_399_ = lean_unbox_usize(v_stop_395_);
lean_dec(v_stop_395_);
v_res_400_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0(v_inc_boxed_397_, v_as_393_, v_i_boxed_398_, v_stop_boxed_399_, v_b_396_);
lean_dec_ref(v_as_393_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(double v_inc_401_, lean_object* v_x_402_, lean_object* v_x_403_){
_start:
{
if (lean_obj_tag(v_x_403_) == 0)
{
return v_x_402_;
}
else
{
lean_object* v_tail_404_; lean_object* v_fst_405_; lean_object* v_snd_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_423_; 
v_tail_404_ = lean_ctor_get(v_x_403_, 1);
v_fst_405_ = lean_ctor_get(v_x_402_, 0);
v_snd_406_ = lean_ctor_get(v_x_402_, 1);
v_isSharedCheck_423_ = !lean_is_exclusive(v_x_402_);
if (v_isSharedCheck_423_ == 0)
{
v___x_408_ = v_x_402_;
v_isShared_409_ = v_isSharedCheck_423_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_snd_406_);
lean_inc(v_fst_405_);
lean_dec(v_x_402_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_423_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
double v___y_411_; double v___x_418_; double v_p_419_; double v___x_420_; uint8_t v___x_421_; 
v___x_418_ = lean_unbox_float(v_fst_405_);
v_p_419_ = lean_float_add(v___x_418_, v_inc_401_);
v___x_420_ = lean_float_once(&lp_audiospeed_one___closed__0, &lp_audiospeed_one___closed__0_once, _init_lp_audiospeed_one___closed__0);
v___x_421_ = lean_float_decLe(v___x_420_, v_p_419_);
if (v___x_421_ == 0)
{
v___y_411_ = v_p_419_;
goto v___jp_410_;
}
else
{
double v___x_422_; 
v___x_422_ = lean_float_sub(v_p_419_, v___x_420_);
v___y_411_ = v___x_422_;
goto v___jp_410_;
}
v___jp_410_:
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_415_; 
v___x_412_ = lean_array_push(v_snd_406_, v_fst_405_);
v___x_413_ = lean_box_float(v___y_411_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 1, v___x_412_);
lean_ctor_set(v___x_408_, 0, v___x_413_);
v___x_415_ = v___x_408_;
goto v_reusejp_414_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v___x_413_);
lean_ctor_set(v_reuseFailAlloc_417_, 1, v___x_412_);
v___x_415_ = v_reuseFailAlloc_417_;
goto v_reusejp_414_;
}
v_reusejp_414_:
{
v_x_402_ = v___x_415_;
v_x_403_ = v_tail_404_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0___boxed(lean_object* v_inc_424_, lean_object* v_x_425_, lean_object* v_x_426_){
_start:
{
double v_inc_boxed_427_; lean_object* v_res_428_; 
v_inc_boxed_427_ = lean_unbox_float(v_inc_424_);
lean_dec_ref(v_inc_424_);
v_res_428_ = lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(v_inc_boxed_427_, v_x_425_, v_x_426_);
lean_dec(v_x_426_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray(lean_object* v_n_429_, double v_freq_430_){
_start:
{
double v___x_431_; double v_inc_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v_snd_438_; 
v___x_431_ = lp_audiospeed_sr;
v_inc_432_ = lean_float_div(v_freq_430_, v___x_431_);
v___x_433_ = lean_mk_empty_array_with_capacity(v_n_429_);
v___x_434_ = lp_audiospeed_phasorForLit___boxed__const__1;
v___x_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_435_, 0, v___x_434_);
lean_ctor_set(v___x_435_, 1, v___x_433_);
v___x_436_ = l_List_range(v_n_429_);
v___x_437_ = lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(v_inc_432_, v___x_435_, v___x_436_);
lean_dec(v___x_436_);
v_snd_438_ = lean_ctor_get(v___x_437_, 1);
lean_inc(v_snd_438_);
lean_dec_ref(v___x_437_);
return v_snd_438_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray___boxed(lean_object* v_n_439_, lean_object* v_freq_440_){
_start:
{
double v_freq_boxed_441_; lean_object* v_res_442_; 
v_freq_boxed_441_ = lean_unbox_float(v_freq_440_);
lean_dec_ref(v_freq_440_);
v_res_442_ = lp_audiospeed_phasorBoxedArray(v_n_439_, v_freq_boxed_441_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go(double v_inc_443_, lean_object* v_a_444_, double v_a_445_, lean_object* v_a_446_){
_start:
{
lean_object* v_zero_447_; uint8_t v_isZero_448_; 
v_zero_447_ = lean_unsigned_to_nat(0u);
v_isZero_448_ = lean_nat_dec_eq(v_a_444_, v_zero_447_);
if (v_isZero_448_ == 1)
{
lean_object* v___x_449_; 
lean_dec(v_a_444_);
v___x_449_ = l_List_reverse___redArg(v_a_446_);
return v___x_449_;
}
else
{
lean_object* v_one_450_; lean_object* v_n_451_; double v___y_453_; double v_p_457_; double v___x_458_; uint8_t v___x_459_; 
v_one_450_ = lean_unsigned_to_nat(1u);
v_n_451_ = lean_nat_sub(v_a_444_, v_one_450_);
lean_dec(v_a_444_);
v_p_457_ = lean_float_add(v_a_445_, v_inc_443_);
v___x_458_ = lean_float_once(&lp_audiospeed_one___closed__0, &lp_audiospeed_one___closed__0_once, _init_lp_audiospeed_one___closed__0);
v___x_459_ = lean_float_decLe(v___x_458_, v_p_457_);
if (v___x_459_ == 0)
{
v___y_453_ = v_p_457_;
goto v___jp_452_;
}
else
{
double v___x_460_; 
v___x_460_ = lean_float_sub(v_p_457_, v___x_458_);
v___y_453_ = v___x_460_;
goto v___jp_452_;
}
v___jp_452_:
{
lean_object* v___x_454_; lean_object* v___x_455_; 
v___x_454_ = lean_box_float(v_a_445_);
v___x_455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
lean_ctor_set(v___x_455_, 1, v_a_446_);
v_a_444_ = v_n_451_;
v_a_445_ = v___y_453_;
v_a_446_ = v___x_455_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go___boxed(lean_object* v_inc_461_, lean_object* v_a_462_, lean_object* v_a_463_, lean_object* v_a_464_){
_start:
{
double v_inc_boxed_465_; double v_a_71__boxed_466_; lean_object* v_res_467_; 
v_inc_boxed_465_ = lean_unbox_float(v_inc_461_);
lean_dec_ref(v_inc_461_);
v_a_71__boxed_466_ = lean_unbox_float(v_a_463_);
lean_dec_ref(v_a_463_);
v_res_467_ = lp_audiospeed_phasorListNaive_go(v_inc_boxed_465_, v_a_462_, v_a_71__boxed_466_, v_a_464_);
return v_res_467_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive(lean_object* v_n_468_, double v_freq_469_){
_start:
{
double v___x_470_; double v_inc_471_; double v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_470_ = lp_audiospeed_sr;
v_inc_471_ = lean_float_div(v_freq_469_, v___x_470_);
v___x_472_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_473_ = lean_box(0);
v___x_474_ = lp_audiospeed_phasorListNaive_go(v_inc_471_, v_n_468_, v___x_472_, v___x_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive___boxed(lean_object* v_n_475_, lean_object* v_freq_476_){
_start:
{
double v_freq_boxed_477_; lean_object* v_res_478_; 
v_freq_boxed_477_ = lean_unbox_float(v_freq_476_);
lean_dec_ref(v_freq_476_);
v_res_478_ = lp_audiospeed_phasorListNaive(v_n_475_, v_freq_boxed_477_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_PhState_step(lean_object* v_s_479_){
_start:
{
double v_phase_480_; double v_inc_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_496_; 
v_phase_480_ = lean_ctor_get_float(v_s_479_, 0);
v_inc_481_ = lean_ctor_get_float(v_s_479_, 8);
v_isSharedCheck_496_ = !lean_is_exclusive(v_s_479_);
if (v_isSharedCheck_496_ == 0)
{
v___x_483_ = v_s_479_;
v_isShared_484_ = v_isSharedCheck_496_;
goto v_resetjp_482_;
}
else
{
lean_dec(v_s_479_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_496_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
double v___y_486_; double v_p_492_; double v___x_493_; uint8_t v___x_494_; 
v_p_492_ = lean_float_add(v_phase_480_, v_inc_481_);
v___x_493_ = lean_float_once(&lp_audiospeed_one___closed__0, &lp_audiospeed_one___closed__0_once, _init_lp_audiospeed_one___closed__0);
v___x_494_ = lean_float_decLe(v___x_493_, v_p_492_);
if (v___x_494_ == 0)
{
v___y_486_ = v_p_492_;
goto v___jp_485_;
}
else
{
double v___x_495_; 
v___x_495_ = lean_float_sub(v_p_492_, v___x_493_);
v___y_486_ = v___x_495_;
goto v___jp_485_;
}
v___jp_485_:
{
lean_object* v___x_488_; 
if (v_isShared_484_ == 0)
{
v___x_488_ = v___x_483_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(0, 0, 16);
lean_ctor_set_float(v_reuseFailAlloc_491_, 8, v_inc_481_);
v___x_488_ = v_reuseFailAlloc_491_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
lean_object* v___x_489_; lean_object* v___x_490_; 
lean_ctor_set_float(v___x_488_, 0, v___y_486_);
v___x_489_ = lean_box_float(v_phase_480_);
v___x_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
lean_ctor_set(v___x_490_, 1, v___x_488_);
return v___x_490_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(lean_object* v_range_497_, lean_object* v_b_498_, lean_object* v_i_499_){
_start:
{
lean_object* v_stop_500_; lean_object* v_step_501_; uint8_t v___x_502_; 
v_stop_500_ = lean_ctor_get(v_range_497_, 1);
v_step_501_ = lean_ctor_get(v_range_497_, 2);
v___x_502_ = lean_nat_dec_lt(v_i_499_, v_stop_500_);
if (v___x_502_ == 0)
{
lean_dec(v_i_499_);
return v_b_498_;
}
else
{
lean_object* v_fst_503_; lean_object* v_snd_504_; lean_object* v___x_505_; lean_object* v_fst_506_; lean_object* v_snd_507_; lean_object* v___x_509_; uint8_t v_isShared_510_; uint8_t v_isSharedCheck_518_; 
v_fst_503_ = lean_ctor_get(v_b_498_, 0);
lean_inc(v_fst_503_);
v_snd_504_ = lean_ctor_get(v_b_498_, 1);
lean_inc(v_snd_504_);
lean_dec_ref(v_b_498_);
v___x_505_ = lp_audiospeed_PhState_step(v_fst_503_);
v_fst_506_ = lean_ctor_get(v___x_505_, 0);
v_snd_507_ = lean_ctor_get(v___x_505_, 1);
v_isSharedCheck_518_ = !lean_is_exclusive(v___x_505_);
if (v_isSharedCheck_518_ == 0)
{
v___x_509_ = v___x_505_;
v_isShared_510_ = v_isSharedCheck_518_;
goto v_resetjp_508_;
}
else
{
lean_inc(v_snd_507_);
lean_inc(v_fst_506_);
lean_dec(v___x_505_);
v___x_509_ = lean_box(0);
v_isShared_510_ = v_isSharedCheck_518_;
goto v_resetjp_508_;
}
v_resetjp_508_:
{
double v___x_511_; lean_object* v___x_512_; lean_object* v___x_514_; 
v___x_511_ = lean_unbox_float(v_fst_506_);
lean_dec(v_fst_506_);
v___x_512_ = lean_float_array_push(v_snd_504_, v___x_511_);
if (v_isShared_510_ == 0)
{
lean_ctor_set(v___x_509_, 1, v___x_512_);
lean_ctor_set(v___x_509_, 0, v_snd_507_);
v___x_514_ = v___x_509_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v_snd_507_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v___x_512_);
v___x_514_ = v_reuseFailAlloc_517_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
lean_object* v___x_515_; 
v___x_515_ = lean_nat_add(v_i_499_, v_step_501_);
lean_dec(v_i_499_);
v_b_498_ = v___x_514_;
v_i_499_ = v___x_515_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg___boxed(lean_object* v_range_519_, lean_object* v_b_520_, lean_object* v_i_521_){
_start:
{
lean_object* v_res_522_; 
v_res_522_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(v_range_519_, v_b_520_, v_i_521_);
lean_dec_ref(v_range_519_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep(lean_object* v_n_523_, double v_freq_524_){
_start:
{
lean_object* v___x_525_; lean_object* v___x_526_; double v___x_527_; double v___x_528_; double v___x_529_; lean_object* v_s_530_; lean_object* v_out_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v_snd_535_; 
v___x_525_ = lean_unsigned_to_nat(0u);
v___x_526_ = lean_unsigned_to_nat(1u);
v___x_527_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_528_ = lp_audiospeed_sr;
v___x_529_ = lean_float_div(v_freq_524_, v___x_528_);
v_s_530_ = lean_alloc_ctor(0, 0, 16);
lean_ctor_set_float(v_s_530_, 0, v___x_527_);
lean_ctor_set_float(v_s_530_, 8, v___x_529_);
v_out_531_ = lean_mk_empty_float_array(v_n_523_);
v___x_532_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_532_, 0, v___x_525_);
lean_ctor_set(v___x_532_, 1, v_n_523_);
lean_ctor_set(v___x_532_, 2, v___x_526_);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v_s_530_);
lean_ctor_set(v___x_533_, 1, v_out_531_);
v___x_534_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(v___x_532_, v___x_533_, v___x_525_);
lean_dec_ref_known(v___x_532_, 3);
v_snd_535_ = lean_ctor_get(v___x_534_, 1);
lean_inc(v_snd_535_);
lean_dec_ref(v___x_534_);
return v_snd_535_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep___boxed(lean_object* v_n_536_, lean_object* v_freq_537_){
_start:
{
double v_freq_boxed_538_; lean_object* v_res_539_; 
v_freq_boxed_538_ = lean_unbox_float(v_freq_537_);
lean_dec_ref(v_freq_537_);
v_res_539_ = lp_audiospeed_phasorStep(v_n_536_, v_freq_boxed_538_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0(lean_object* v_range_540_, lean_object* v_b_541_, lean_object* v_i_542_, lean_object* v_hs_543_, lean_object* v_hl_544_){
_start:
{
lean_object* v___x_545_; 
v___x_545_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(v_range_540_, v_b_541_, v_i_542_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___boxed(lean_object* v_range_546_, lean_object* v_b_547_, lean_object* v_i_548_, lean_object* v_hs_549_, lean_object* v_hl_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0(v_range_546_, v_b_547_, v_i_548_, v_hs_549_, v_hl_550_);
lean_dec_ref(v_range_546_);
return v_res_551_;
}
}
LEAN_EXPORT double lp_audiospeed_tableRead(lean_object* v_tab_552_, double v_phase_553_){
_start:
{
double v___x_554_; double v_pos_555_; size_t v_i_556_; double v___x_557_; double v_frac_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v_i0_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v_i1_564_; double v_a_565_; double v_b_566_; double v___x_567_; double v___x_568_; double v___x_569_; 
v___x_554_ = lp_audiospeed_tsz;
v_pos_555_ = lean_float_mul(v_phase_553_, v___x_554_);
v_i_556_ = lean_float_to_usize(v_pos_555_);
v___x_557_ = lean_usize_to_float(v_i_556_);
v_frac_558_ = lean_float_sub(v_pos_555_, v___x_557_);
v___x_559_ = lean_usize_to_nat(v_i_556_);
v___x_560_ = lean_unsigned_to_nat(512u);
v_i0_561_ = lean_nat_mod(v___x_559_, v___x_560_);
lean_dec(v___x_559_);
v___x_562_ = lean_unsigned_to_nat(1u);
v___x_563_ = lean_nat_add(v_i0_561_, v___x_562_);
v_i1_564_ = lean_nat_mod(v___x_563_, v___x_560_);
lean_dec(v___x_563_);
v_a_565_ = lean_float_array_get(v_tab_552_, v_i0_561_);
lean_dec(v_i0_561_);
v_b_566_ = lean_float_array_get(v_tab_552_, v_i1_564_);
lean_dec(v_i1_564_);
v___x_567_ = lean_float_sub(v_b_566_, v_a_565_);
v___x_568_ = lean_float_mul(v___x_567_, v_frac_558_);
v___x_569_ = lean_float_add(v_a_565_, v___x_568_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_tableRead___boxed(lean_object* v_tab_570_, lean_object* v_phase_571_){
_start:
{
double v_phase_boxed_572_; double v_res_573_; lean_object* v_r_574_; 
v_phase_boxed_572_ = lean_unbox_float(v_phase_571_);
lean_dec_ref(v_phase_571_);
v_res_573_ = lp_audiospeed_tableRead(v_tab_570_, v_phase_boxed_572_);
lean_dec_ref(v_tab_570_);
v_r_574_ = lean_box_float(v_res_573_);
return v_r_574_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___redArg(lean_object* v_tab_575_, double v_inc_576_, lean_object* v_range_577_, lean_object* v_b_578_, lean_object* v_i_579_){
_start:
{
lean_object* v_stop_580_; lean_object* v_step_581_; lean_object* v_a_583_; uint8_t v___x_586_; 
v_stop_580_ = lean_ctor_get(v_range_577_, 1);
v_step_581_ = lean_ctor_get(v_range_577_, 2);
v___x_586_ = lean_nat_dec_lt(v_i_579_, v_stop_580_);
if (v___x_586_ == 0)
{
lean_dec(v_i_579_);
return v_b_578_;
}
else
{
lean_object* v_fst_587_; lean_object* v_snd_588_; lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_623_; 
v_fst_587_ = lean_ctor_get(v_b_578_, 0);
v_snd_588_ = lean_ctor_get(v_b_578_, 1);
v_isSharedCheck_623_ = !lean_is_exclusive(v_b_578_);
if (v_isSharedCheck_623_ == 0)
{
v___x_590_ = v_b_578_;
v_isShared_591_ = v_isSharedCheck_623_;
goto v_resetjp_589_;
}
else
{
lean_inc(v_snd_588_);
lean_inc(v_fst_587_);
lean_dec(v_b_578_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_623_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
double v___x_592_; double v___x_593_; double v_pos_594_; size_t v_i_595_; double v___x_596_; double v_frac_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v_i0_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v_i1_603_; double v_a_604_; double v_b_605_; double v___x_606_; double v___x_607_; double v___x_608_; lean_object* v___x_609_; double v___x_610_; double v___x_611_; double v___x_612_; uint8_t v___x_613_; 
v___x_592_ = lp_audiospeed_tsz;
v___x_593_ = lean_unbox_float(v_snd_588_);
v_pos_594_ = lean_float_mul(v___x_593_, v___x_592_);
v_i_595_ = lean_float_to_usize(v_pos_594_);
v___x_596_ = lean_usize_to_float(v_i_595_);
v_frac_597_ = lean_float_sub(v_pos_594_, v___x_596_);
v___x_598_ = lean_usize_to_nat(v_i_595_);
v___x_599_ = lean_unsigned_to_nat(512u);
v_i0_600_ = lean_nat_mod(v___x_598_, v___x_599_);
lean_dec(v___x_598_);
v___x_601_ = lean_unsigned_to_nat(1u);
v___x_602_ = lean_nat_add(v_i0_600_, v___x_601_);
v_i1_603_ = lean_nat_mod(v___x_602_, v___x_599_);
lean_dec(v___x_602_);
v_a_604_ = lean_float_array_get(v_tab_575_, v_i0_600_);
lean_dec(v_i0_600_);
v_b_605_ = lean_float_array_get(v_tab_575_, v_i1_603_);
lean_dec(v_i1_603_);
v___x_606_ = lean_float_sub(v_b_605_, v_a_604_);
v___x_607_ = lean_float_mul(v___x_606_, v_frac_597_);
v___x_608_ = lean_float_add(v_a_604_, v___x_607_);
v___x_609_ = lean_float_array_push(v_fst_587_, v___x_608_);
v___x_610_ = lean_unbox_float(v_snd_588_);
lean_dec(v_snd_588_);
v___x_611_ = lean_float_add(v___x_610_, v_inc_576_);
v___x_612_ = lp_audiospeed_one;
v___x_613_ = lean_float_decLe(v___x_612_, v___x_611_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; lean_object* v___x_616_; 
v___x_614_ = lean_box_float(v___x_611_);
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 1, v___x_614_);
lean_ctor_set(v___x_590_, 0, v___x_609_);
v___x_616_ = v___x_590_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v___x_609_);
lean_ctor_set(v_reuseFailAlloc_617_, 1, v___x_614_);
v___x_616_ = v_reuseFailAlloc_617_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
v_a_583_ = v___x_616_;
goto v___jp_582_;
}
}
else
{
double v___x_618_; lean_object* v___x_619_; lean_object* v___x_621_; 
v___x_618_ = lean_float_sub(v___x_611_, v___x_612_);
v___x_619_ = lean_box_float(v___x_618_);
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 1, v___x_619_);
lean_ctor_set(v___x_590_, 0, v___x_609_);
v___x_621_ = v___x_590_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v___x_609_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v___x_619_);
v___x_621_ = v_reuseFailAlloc_622_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
v_a_583_ = v___x_621_;
goto v___jp_582_;
}
}
}
}
v___jp_582_:
{
lean_object* v___x_584_; 
v___x_584_ = lean_nat_add(v_i_579_, v_step_581_);
lean_dec(v_i_579_);
v_b_578_ = v_a_583_;
v_i_579_ = v___x_584_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___redArg___boxed(lean_object* v_tab_624_, lean_object* v_inc_625_, lean_object* v_range_626_, lean_object* v_b_627_, lean_object* v_i_628_){
_start:
{
double v_inc_boxed_629_; lean_object* v_res_630_; 
v_inc_boxed_629_ = lean_unbox_float(v_inc_625_);
lean_dec_ref(v_inc_625_);
v_res_630_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___redArg(v_tab_624_, v_inc_boxed_629_, v_range_626_, v_b_627_, v_i_628_);
lean_dec_ref(v_range_626_);
lean_dec_ref(v_tab_624_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineFor(lean_object* v_tab_631_, lean_object* v_n_632_, double v_freq_633_){
_start:
{
double v___x_634_; double v_inc_635_; lean_object* v_out_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v_fst_643_; 
v___x_634_ = lp_audiospeed_sr;
v_inc_635_ = lean_float_div(v_freq_633_, v___x_634_);
v_out_636_ = lean_mk_empty_float_array(v_n_632_);
v___x_637_ = lean_unsigned_to_nat(0u);
v___x_638_ = lean_unsigned_to_nat(1u);
v___x_639_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_639_, 0, v___x_637_);
lean_ctor_set(v___x_639_, 1, v_n_632_);
lean_ctor_set(v___x_639_, 2, v___x_638_);
v___x_640_ = lp_audiospeed_phasorForLit___boxed__const__1;
v___x_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_641_, 0, v_out_636_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v___x_642_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___redArg(v_tab_631_, v_inc_635_, v___x_639_, v___x_641_, v___x_637_);
lean_dec_ref_known(v___x_639_, 3);
v_fst_643_ = lean_ctor_get(v___x_642_, 0);
lean_inc(v_fst_643_);
lean_dec_ref(v___x_642_);
return v_fst_643_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineFor___boxed(lean_object* v_tab_644_, lean_object* v_n_645_, lean_object* v_freq_646_){
_start:
{
double v_freq_boxed_647_; lean_object* v_res_648_; 
v_freq_boxed_647_ = lean_unbox_float(v_freq_646_);
lean_dec_ref(v_freq_646_);
v_res_648_ = lp_audiospeed_sineFor(v_tab_644_, v_n_645_, v_freq_boxed_647_);
lean_dec_ref(v_tab_644_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0(lean_object* v_tab_649_, double v_inc_650_, lean_object* v_range_651_, lean_object* v_b_652_, lean_object* v_i_653_, lean_object* v_hs_654_, lean_object* v_hl_655_){
_start:
{
lean_object* v___x_656_; 
v___x_656_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___redArg(v_tab_649_, v_inc_650_, v_range_651_, v_b_652_, v_i_653_);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0___boxed(lean_object* v_tab_657_, lean_object* v_inc_658_, lean_object* v_range_659_, lean_object* v_b_660_, lean_object* v_i_661_, lean_object* v_hs_662_, lean_object* v_hl_663_){
_start:
{
double v_inc_boxed_664_; lean_object* v_res_665_; 
v_inc_boxed_664_ = lean_unbox_float(v_inc_658_);
lean_dec_ref(v_inc_658_);
v_res_665_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFor_spec__0(v_tab_657_, v_inc_boxed_664_, v_range_659_, v_b_660_, v_i_661_, v_hs_662_, v_hl_663_);
lean_dec_ref(v_range_659_);
lean_dec_ref(v_tab_657_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineRecGo(lean_object* v_tab_666_, lean_object* v_n_667_, double v_inc_668_, lean_object* v_i_669_, double v_phase_670_, lean_object* v_out_671_){
_start:
{
uint8_t v___x_672_; 
v___x_672_ = lean_nat_dec_lt(v_i_669_, v_n_667_);
if (v___x_672_ == 0)
{
lean_dec(v_i_669_);
return v_out_671_;
}
else
{
double v_p_673_; lean_object* v___x_674_; lean_object* v___x_675_; double v___y_677_; double v___x_695_; uint8_t v___x_696_; 
v_p_673_ = lean_float_add(v_phase_670_, v_inc_668_);
v___x_674_ = lean_unsigned_to_nat(1u);
v___x_675_ = lean_nat_add(v_i_669_, v___x_674_);
lean_dec(v_i_669_);
v___x_695_ = lp_audiospeed_one;
v___x_696_ = lean_float_decLe(v___x_695_, v_p_673_);
if (v___x_696_ == 0)
{
v___y_677_ = v_p_673_;
goto v___jp_676_;
}
else
{
double v___x_697_; 
v___x_697_ = lean_float_sub(v_p_673_, v___x_695_);
v___y_677_ = v___x_697_;
goto v___jp_676_;
}
v___jp_676_:
{
double v___x_678_; double v_pos_679_; size_t v_i_680_; double v___x_681_; double v_frac_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v_i0_685_; lean_object* v___x_686_; lean_object* v_i1_687_; double v_a_688_; double v_b_689_; double v___x_690_; double v___x_691_; double v___x_692_; lean_object* v___x_693_; 
v___x_678_ = lp_audiospeed_tsz;
v_pos_679_ = lean_float_mul(v_phase_670_, v___x_678_);
v_i_680_ = lean_float_to_usize(v_pos_679_);
v___x_681_ = lean_usize_to_float(v_i_680_);
v_frac_682_ = lean_float_sub(v_pos_679_, v___x_681_);
v___x_683_ = lean_usize_to_nat(v_i_680_);
v___x_684_ = lean_unsigned_to_nat(512u);
v_i0_685_ = lean_nat_mod(v___x_683_, v___x_684_);
lean_dec(v___x_683_);
v___x_686_ = lean_nat_add(v_i0_685_, v___x_674_);
v_i1_687_ = lean_nat_mod(v___x_686_, v___x_684_);
lean_dec(v___x_686_);
v_a_688_ = lean_float_array_get(v_tab_666_, v_i0_685_);
lean_dec(v_i0_685_);
v_b_689_ = lean_float_array_get(v_tab_666_, v_i1_687_);
lean_dec(v_i1_687_);
v___x_690_ = lean_float_sub(v_b_689_, v_a_688_);
v___x_691_ = lean_float_mul(v___x_690_, v_frac_682_);
v___x_692_ = lean_float_add(v_a_688_, v___x_691_);
v___x_693_ = lean_float_array_push(v_out_671_, v___x_692_);
v_i_669_ = v___x_675_;
v_phase_670_ = v___y_677_;
v_out_671_ = v___x_693_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineRecGo___boxed(lean_object* v_tab_698_, lean_object* v_n_699_, lean_object* v_inc_700_, lean_object* v_i_701_, lean_object* v_phase_702_, lean_object* v_out_703_){
_start:
{
double v_inc_boxed_704_; double v_phase_boxed_705_; lean_object* v_res_706_; 
v_inc_boxed_704_ = lean_unbox_float(v_inc_700_);
lean_dec_ref(v_inc_700_);
v_phase_boxed_705_ = lean_unbox_float(v_phase_702_);
lean_dec_ref(v_phase_702_);
v_res_706_ = lp_audiospeed_sineRecGo(v_tab_698_, v_n_699_, v_inc_boxed_704_, v_i_701_, v_phase_boxed_705_, v_out_703_);
lean_dec(v_n_699_);
lean_dec_ref(v_tab_698_);
return v_res_706_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineRec(lean_object* v_tab_707_, lean_object* v_n_708_, double v_freq_709_){
_start:
{
double v___x_710_; double v___x_711_; lean_object* v___x_712_; double v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_710_ = lp_audiospeed_sr;
v___x_711_ = lean_float_div(v_freq_709_, v___x_710_);
v___x_712_ = lean_unsigned_to_nat(0u);
v___x_713_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_714_ = lean_mk_empty_float_array(v_n_708_);
v___x_715_ = lp_audiospeed_sineRecGo(v_tab_707_, v_n_708_, v___x_711_, v___x_712_, v___x_713_, v___x_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineRec___boxed(lean_object* v_tab_716_, lean_object* v_n_717_, lean_object* v_freq_718_){
_start:
{
double v_freq_boxed_719_; lean_object* v_res_720_; 
v_freq_boxed_719_ = lean_unbox_float(v_freq_718_);
lean_dec_ref(v_freq_718_);
v_res_720_ = lp_audiospeed_sineRec(v_tab_716_, v_n_717_, v_freq_boxed_719_);
lean_dec(v_n_717_);
lean_dec_ref(v_tab_716_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(lean_object* v_ph_721_, lean_object* v_tab_722_, lean_object* v_range_723_, lean_object* v_b_724_, lean_object* v_i_725_){
_start:
{
lean_object* v_stop_726_; lean_object* v_step_727_; uint8_t v___x_728_; 
v_stop_726_ = lean_ctor_get(v_range_723_, 1);
v_step_727_ = lean_ctor_get(v_range_723_, 2);
v___x_728_ = lean_nat_dec_lt(v_i_725_, v_stop_726_);
if (v___x_728_ == 0)
{
lean_dec(v_i_725_);
return v_b_724_;
}
else
{
double v___x_729_; double v___x_730_; double v_pos_731_; size_t v_i_732_; double v___x_733_; double v_frac_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v_i0_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v_i1_740_; double v_a_741_; double v_b_742_; double v___x_743_; double v___x_744_; double v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; 
v___x_729_ = lean_float_array_get(v_ph_721_, v_i_725_);
v___x_730_ = lp_audiospeed_tsz;
v_pos_731_ = lean_float_mul(v___x_729_, v___x_730_);
v_i_732_ = lean_float_to_usize(v_pos_731_);
v___x_733_ = lean_usize_to_float(v_i_732_);
v_frac_734_ = lean_float_sub(v_pos_731_, v___x_733_);
v___x_735_ = lean_usize_to_nat(v_i_732_);
v___x_736_ = lean_unsigned_to_nat(512u);
v_i0_737_ = lean_nat_mod(v___x_735_, v___x_736_);
lean_dec(v___x_735_);
v___x_738_ = lean_unsigned_to_nat(1u);
v___x_739_ = lean_nat_add(v_i0_737_, v___x_738_);
v_i1_740_ = lean_nat_mod(v___x_739_, v___x_736_);
lean_dec(v___x_739_);
v_a_741_ = lean_float_array_get(v_tab_722_, v_i0_737_);
lean_dec(v_i0_737_);
v_b_742_ = lean_float_array_get(v_tab_722_, v_i1_740_);
lean_dec(v_i1_740_);
v___x_743_ = lean_float_sub(v_b_742_, v_a_741_);
v___x_744_ = lean_float_mul(v___x_743_, v_frac_734_);
v___x_745_ = lean_float_add(v_a_741_, v___x_744_);
v___x_746_ = lean_float_array_push(v_b_724_, v___x_745_);
v___x_747_ = lean_nat_add(v_i_725_, v_step_727_);
lean_dec(v_i_725_);
v_b_724_ = v___x_746_;
v_i_725_ = v___x_747_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg___boxed(lean_object* v_ph_749_, lean_object* v_tab_750_, lean_object* v_range_751_, lean_object* v_b_752_, lean_object* v_i_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(v_ph_749_, v_tab_750_, v_range_751_, v_b_752_, v_i_753_);
lean_dec_ref(v_range_751_);
lean_dec_ref(v_tab_750_);
lean_dec_ref(v_ph_749_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineFromBuf(lean_object* v_tab_755_, lean_object* v_ph_756_){
_start:
{
lean_object* v_n_757_; lean_object* v_out_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
v_n_757_ = lean_float_array_size(v_ph_756_);
v_out_758_ = lean_mk_empty_float_array(v_n_757_);
v___x_759_ = lean_unsigned_to_nat(0u);
v___x_760_ = lean_unsigned_to_nat(1u);
v___x_761_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_761_, 0, v___x_759_);
lean_ctor_set(v___x_761_, 1, v_n_757_);
lean_ctor_set(v___x_761_, 2, v___x_760_);
v___x_762_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(v_ph_756_, v_tab_755_, v___x_761_, v_out_758_, v___x_759_);
lean_dec_ref_known(v___x_761_, 3);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineFromBuf___boxed(lean_object* v_tab_763_, lean_object* v_ph_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = lp_audiospeed_sineFromBuf(v_tab_763_, v_ph_764_);
lean_dec_ref(v_ph_764_);
lean_dec_ref(v_tab_763_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0(lean_object* v_ph_766_, lean_object* v_tab_767_, lean_object* v_range_768_, lean_object* v_b_769_, lean_object* v_i_770_, lean_object* v_hs_771_, lean_object* v_hl_772_){
_start:
{
lean_object* v___x_773_; 
v___x_773_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(v_ph_766_, v_tab_767_, v_range_768_, v_b_769_, v_i_770_);
return v___x_773_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___boxed(lean_object* v_ph_774_, lean_object* v_tab_775_, lean_object* v_range_776_, lean_object* v_b_777_, lean_object* v_i_778_, lean_object* v_hs_779_, lean_object* v_hl_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0(v_ph_774_, v_tab_775_, v_range_776_, v_b_777_, v_i_778_, v_hs_779_, v_hl_780_);
lean_dec_ref(v_range_776_);
lean_dec_ref(v_tab_775_);
lean_dec_ref(v_ph_774_);
return v_res_781_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00sineListFold_spec__0(lean_object* v_tab_782_, double v_inc_783_, lean_object* v_x_784_, lean_object* v_x_785_){
_start:
{
if (lean_obj_tag(v_x_785_) == 0)
{
return v_x_784_;
}
else
{
lean_object* v_tail_786_; lean_object* v_fst_787_; lean_object* v_snd_788_; lean_object* v___x_790_; uint8_t v_isShared_791_; uint8_t v_isSharedCheck_822_; 
v_tail_786_ = lean_ctor_get(v_x_785_, 1);
v_fst_787_ = lean_ctor_get(v_x_784_, 0);
v_snd_788_ = lean_ctor_get(v_x_784_, 1);
v_isSharedCheck_822_ = !lean_is_exclusive(v_x_784_);
if (v_isSharedCheck_822_ == 0)
{
v___x_790_ = v_x_784_;
v_isShared_791_ = v_isSharedCheck_822_;
goto v_resetjp_789_;
}
else
{
lean_inc(v_snd_788_);
lean_inc(v_fst_787_);
lean_dec(v_x_784_);
v___x_790_ = lean_box(0);
v_isShared_791_ = v_isSharedCheck_822_;
goto v_resetjp_789_;
}
v_resetjp_789_:
{
double v___y_793_; double v___x_817_; double v_p_818_; double v___x_819_; uint8_t v___x_820_; 
v___x_817_ = lean_unbox_float(v_fst_787_);
v_p_818_ = lean_float_add(v___x_817_, v_inc_783_);
v___x_819_ = lean_float_once(&lp_audiospeed_one___closed__0, &lp_audiospeed_one___closed__0_once, _init_lp_audiospeed_one___closed__0);
v___x_820_ = lean_float_decLe(v___x_819_, v_p_818_);
if (v___x_820_ == 0)
{
v___y_793_ = v_p_818_;
goto v___jp_792_;
}
else
{
double v___x_821_; 
v___x_821_ = lean_float_sub(v_p_818_, v___x_819_);
v___y_793_ = v___x_821_;
goto v___jp_792_;
}
v___jp_792_:
{
double v___x_794_; double v___x_795_; double v_pos_796_; size_t v_i_797_; double v___x_798_; double v_frac_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v_i0_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v_i1_805_; double v_a_806_; double v_b_807_; double v___x_808_; double v___x_809_; double v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_814_; 
v___x_794_ = lp_audiospeed_tsz;
v___x_795_ = lean_unbox_float(v_fst_787_);
lean_dec(v_fst_787_);
v_pos_796_ = lean_float_mul(v___x_795_, v___x_794_);
v_i_797_ = lean_float_to_usize(v_pos_796_);
v___x_798_ = lean_usize_to_float(v_i_797_);
v_frac_799_ = lean_float_sub(v_pos_796_, v___x_798_);
v___x_800_ = lean_usize_to_nat(v_i_797_);
v___x_801_ = lean_unsigned_to_nat(512u);
v_i0_802_ = lean_nat_mod(v___x_800_, v___x_801_);
lean_dec(v___x_800_);
v___x_803_ = lean_unsigned_to_nat(1u);
v___x_804_ = lean_nat_add(v_i0_802_, v___x_803_);
v_i1_805_ = lean_nat_mod(v___x_804_, v___x_801_);
lean_dec(v___x_804_);
v_a_806_ = lean_float_array_get(v_tab_782_, v_i0_802_);
lean_dec(v_i0_802_);
v_b_807_ = lean_float_array_get(v_tab_782_, v_i1_805_);
lean_dec(v_i1_805_);
v___x_808_ = lean_float_sub(v_b_807_, v_a_806_);
v___x_809_ = lean_float_mul(v___x_808_, v_frac_799_);
v___x_810_ = lean_float_add(v_a_806_, v___x_809_);
v___x_811_ = lean_float_array_push(v_snd_788_, v___x_810_);
v___x_812_ = lean_box_float(v___y_793_);
if (v_isShared_791_ == 0)
{
lean_ctor_set(v___x_790_, 1, v___x_811_);
lean_ctor_set(v___x_790_, 0, v___x_812_);
v___x_814_ = v___x_790_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v___x_812_);
lean_ctor_set(v_reuseFailAlloc_816_, 1, v___x_811_);
v___x_814_ = v_reuseFailAlloc_816_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
v_x_784_ = v___x_814_;
v_x_785_ = v_tail_786_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00sineListFold_spec__0___boxed(lean_object* v_tab_823_, lean_object* v_inc_824_, lean_object* v_x_825_, lean_object* v_x_826_){
_start:
{
double v_inc_boxed_827_; lean_object* v_res_828_; 
v_inc_boxed_827_ = lean_unbox_float(v_inc_824_);
lean_dec_ref(v_inc_824_);
v_res_828_ = lp_audiospeed_List_foldl___at___00sineListFold_spec__0(v_tab_823_, v_inc_boxed_827_, v_x_825_, v_x_826_);
lean_dec(v_x_826_);
lean_dec_ref(v_tab_823_);
return v_res_828_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListFold(lean_object* v_tab_829_, lean_object* v_n_830_, double v_freq_831_){
_start:
{
double v___x_832_; double v_inc_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v_snd_839_; 
v___x_832_ = lp_audiospeed_sr;
v_inc_833_ = lean_float_div(v_freq_831_, v___x_832_);
v___x_834_ = lean_mk_empty_float_array(v_n_830_);
v___x_835_ = lp_audiospeed_phasorForLit___boxed__const__1;
v___x_836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_836_, 0, v___x_835_);
lean_ctor_set(v___x_836_, 1, v___x_834_);
v___x_837_ = l_List_range(v_n_830_);
v___x_838_ = lp_audiospeed_List_foldl___at___00sineListFold_spec__0(v_tab_829_, v_inc_833_, v___x_836_, v___x_837_);
lean_dec(v___x_837_);
v_snd_839_ = lean_ctor_get(v___x_838_, 1);
lean_inc(v_snd_839_);
lean_dec_ref(v___x_838_);
return v_snd_839_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListFold___boxed(lean_object* v_tab_840_, lean_object* v_n_841_, lean_object* v_freq_842_){
_start:
{
double v_freq_boxed_843_; lean_object* v_res_844_; 
v_freq_boxed_843_ = lean_unbox_float(v_freq_842_);
lean_dec_ref(v_freq_842_);
v_res_844_ = lp_audiospeed_sineListFold(v_tab_840_, v_n_841_, v_freq_boxed_843_);
lean_dec_ref(v_tab_840_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0(lean_object* v_tab_845_, lean_object* v_a_846_, lean_object* v_a_847_){
_start:
{
if (lean_obj_tag(v_a_846_) == 0)
{
lean_object* v___x_848_; 
v___x_848_ = l_List_reverse___redArg(v_a_847_);
return v___x_848_;
}
else
{
lean_object* v_head_849_; lean_object* v_tail_850_; lean_object* v___x_852_; uint8_t v_isShared_853_; uint8_t v_isSharedCheck_876_; 
v_head_849_ = lean_ctor_get(v_a_846_, 0);
v_tail_850_ = lean_ctor_get(v_a_846_, 1);
v_isSharedCheck_876_ = !lean_is_exclusive(v_a_846_);
if (v_isSharedCheck_876_ == 0)
{
v___x_852_ = v_a_846_;
v_isShared_853_ = v_isSharedCheck_876_;
goto v_resetjp_851_;
}
else
{
lean_inc(v_tail_850_);
lean_inc(v_head_849_);
lean_dec(v_a_846_);
v___x_852_ = lean_box(0);
v_isShared_853_ = v_isSharedCheck_876_;
goto v_resetjp_851_;
}
v_resetjp_851_:
{
double v___x_854_; double v___x_855_; double v_pos_856_; size_t v_i_857_; double v___x_858_; double v_frac_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v_i0_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v_i1_865_; double v_a_866_; double v_b_867_; double v___x_868_; double v___x_869_; double v___x_870_; lean_object* v___x_871_; lean_object* v___x_873_; 
v___x_854_ = lp_audiospeed_tsz;
v___x_855_ = lean_unbox_float(v_head_849_);
lean_dec(v_head_849_);
v_pos_856_ = lean_float_mul(v___x_855_, v___x_854_);
v_i_857_ = lean_float_to_usize(v_pos_856_);
v___x_858_ = lean_usize_to_float(v_i_857_);
v_frac_859_ = lean_float_sub(v_pos_856_, v___x_858_);
v___x_860_ = lean_usize_to_nat(v_i_857_);
v___x_861_ = lean_unsigned_to_nat(512u);
v_i0_862_ = lean_nat_mod(v___x_860_, v___x_861_);
lean_dec(v___x_860_);
v___x_863_ = lean_unsigned_to_nat(1u);
v___x_864_ = lean_nat_add(v_i0_862_, v___x_863_);
v_i1_865_ = lean_nat_mod(v___x_864_, v___x_861_);
lean_dec(v___x_864_);
v_a_866_ = lean_float_array_get(v_tab_845_, v_i0_862_);
lean_dec(v_i0_862_);
v_b_867_ = lean_float_array_get(v_tab_845_, v_i1_865_);
lean_dec(v_i1_865_);
v___x_868_ = lean_float_sub(v_b_867_, v_a_866_);
v___x_869_ = lean_float_mul(v___x_868_, v_frac_859_);
v___x_870_ = lean_float_add(v_a_866_, v___x_869_);
v___x_871_ = lean_box_float(v___x_870_);
if (v_isShared_853_ == 0)
{
lean_ctor_set(v___x_852_, 1, v_a_847_);
lean_ctor_set(v___x_852_, 0, v___x_871_);
v___x_873_ = v___x_852_;
goto v_reusejp_872_;
}
else
{
lean_object* v_reuseFailAlloc_875_; 
v_reuseFailAlloc_875_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_875_, 0, v___x_871_);
lean_ctor_set(v_reuseFailAlloc_875_, 1, v_a_847_);
v___x_873_ = v_reuseFailAlloc_875_;
goto v_reusejp_872_;
}
v_reusejp_872_:
{
v_a_846_ = v_tail_850_;
v_a_847_ = v___x_873_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0___boxed(lean_object* v_tab_877_, lean_object* v_a_878_, lean_object* v_a_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0(v_tab_877_, v_a_878_, v_a_879_);
lean_dec_ref(v_tab_877_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListNaive(lean_object* v_tab_881_, lean_object* v_n_882_, double v_freq_883_){
_start:
{
lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; 
v___x_884_ = lp_audiospeed_phasorListNaive(v_n_882_, v_freq_883_);
v___x_885_ = lean_box(0);
v___x_886_ = lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0(v_tab_881_, v___x_884_, v___x_885_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListNaive___boxed(lean_object* v_tab_887_, lean_object* v_n_888_, lean_object* v_freq_889_){
_start:
{
double v_freq_boxed_890_; lean_object* v_res_891_; 
v_freq_boxed_890_ = lean_unbox_float(v_freq_889_);
lean_dec_ref(v_freq_889_);
v_res_891_ = lp_audiospeed_sineListNaive(v_tab_887_, v_n_888_, v_freq_boxed_890_);
lean_dec_ref(v_tab_887_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_polyVoiceGo(lean_object* v_tab_892_, lean_object* v_n_893_, double v_inc_894_, lean_object* v_i_895_, double v_phase_896_, lean_object* v_out_897_){
_start:
{
uint8_t v___x_898_; 
v___x_898_ = lean_nat_dec_lt(v_i_895_, v_n_893_);
if (v___x_898_ == 0)
{
lean_dec(v_i_895_);
return v_out_897_;
}
else
{
double v_p_899_; lean_object* v___x_900_; lean_object* v___x_901_; double v___y_903_; double v___x_923_; uint8_t v___x_924_; 
v_p_899_ = lean_float_add(v_phase_896_, v_inc_894_);
v___x_900_ = lean_unsigned_to_nat(1u);
v___x_901_ = lean_nat_add(v_i_895_, v___x_900_);
v___x_923_ = lp_audiospeed_one;
v___x_924_ = lean_float_decLe(v___x_923_, v_p_899_);
if (v___x_924_ == 0)
{
v___y_903_ = v_p_899_;
goto v___jp_902_;
}
else
{
double v___x_925_; 
v___x_925_ = lean_float_sub(v_p_899_, v___x_923_);
v___y_903_ = v___x_925_;
goto v___jp_902_;
}
v___jp_902_:
{
double v___x_904_; double v___x_905_; double v_pos_906_; size_t v_i_907_; double v___x_908_; double v_frac_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v_i0_912_; lean_object* v___x_913_; lean_object* v_i1_914_; double v_a_915_; double v_b_916_; double v___x_917_; double v___x_918_; double v___x_919_; double v___x_920_; lean_object* v___x_921_; 
v___x_904_ = lean_float_array_get(v_out_897_, v_i_895_);
v___x_905_ = lp_audiospeed_tsz;
v_pos_906_ = lean_float_mul(v_phase_896_, v___x_905_);
v_i_907_ = lean_float_to_usize(v_pos_906_);
v___x_908_ = lean_usize_to_float(v_i_907_);
v_frac_909_ = lean_float_sub(v_pos_906_, v___x_908_);
v___x_910_ = lean_usize_to_nat(v_i_907_);
v___x_911_ = lean_unsigned_to_nat(512u);
v_i0_912_ = lean_nat_mod(v___x_910_, v___x_911_);
lean_dec(v___x_910_);
v___x_913_ = lean_nat_add(v_i0_912_, v___x_900_);
v_i1_914_ = lean_nat_mod(v___x_913_, v___x_911_);
lean_dec(v___x_913_);
v_a_915_ = lean_float_array_get(v_tab_892_, v_i0_912_);
lean_dec(v_i0_912_);
v_b_916_ = lean_float_array_get(v_tab_892_, v_i1_914_);
lean_dec(v_i1_914_);
v___x_917_ = lean_float_sub(v_b_916_, v_a_915_);
v___x_918_ = lean_float_mul(v___x_917_, v_frac_909_);
v___x_919_ = lean_float_add(v_a_915_, v___x_918_);
v___x_920_ = lean_float_add(v___x_904_, v___x_919_);
v___x_921_ = lean_float_array_set(v_out_897_, v_i_895_, v___x_920_);
lean_dec(v_i_895_);
v_i_895_ = v___x_901_;
v_phase_896_ = v___y_903_;
v_out_897_ = v___x_921_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_polyVoiceGo___boxed(lean_object* v_tab_926_, lean_object* v_n_927_, lean_object* v_inc_928_, lean_object* v_i_929_, lean_object* v_phase_930_, lean_object* v_out_931_){
_start:
{
double v_inc_boxed_932_; double v_phase_boxed_933_; lean_object* v_res_934_; 
v_inc_boxed_932_ = lean_unbox_float(v_inc_928_);
lean_dec_ref(v_inc_928_);
v_phase_boxed_933_ = lean_unbox_float(v_phase_930_);
lean_dec_ref(v_phase_930_);
v_res_934_ = lp_audiospeed_polyVoiceGo(v_tab_926_, v_n_927_, v_inc_boxed_932_, v_i_929_, v_phase_boxed_933_, v_out_931_);
lean_dec(v_n_927_);
lean_dec_ref(v_tab_926_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___redArg(lean_object* v_range_935_, lean_object* v_b_936_, lean_object* v_i_937_){
_start:
{
lean_object* v_stop_938_; lean_object* v_step_939_; uint8_t v___x_940_; 
v_stop_938_ = lean_ctor_get(v_range_935_, 1);
v_step_939_ = lean_ctor_get(v_range_935_, 2);
v___x_940_ = lean_nat_dec_lt(v_i_937_, v_stop_938_);
if (v___x_940_ == 0)
{
lean_dec(v_i_937_);
return v_b_936_;
}
else
{
lean_object* v___x_941_; lean_object* v___x_942_; double v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_941_ = lean_unsigned_to_nat(0u);
v___x_942_ = lean_unsigned_to_nat(1u);
v___x_943_ = l_Float_ofScientific(v___x_941_, v___x_940_, v___x_942_);
v___x_944_ = lean_float_array_push(v_b_936_, v___x_943_);
v___x_945_ = lean_nat_add(v_i_937_, v_step_939_);
lean_dec(v_i_937_);
v_b_936_ = v___x_944_;
v_i_937_ = v___x_945_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___redArg___boxed(lean_object* v_range_947_, lean_object* v_b_948_, lean_object* v_i_949_){
_start:
{
lean_object* v_res_950_; 
v_res_950_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___redArg(v_range_947_, v_b_948_, v_i_949_);
lean_dec_ref(v_range_947_);
return v_res_950_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___redArg(double v_freq_951_, lean_object* v_tab_952_, lean_object* v_n_953_, lean_object* v_range_954_, lean_object* v_b_955_, lean_object* v_i_956_){
_start:
{
lean_object* v_stop_957_; lean_object* v_step_958_; uint8_t v___x_959_; 
v_stop_957_ = lean_ctor_get(v_range_954_, 1);
v_step_958_ = lean_ctor_get(v_range_954_, 2);
v___x_959_ = lean_nat_dec_lt(v_i_956_, v_stop_957_);
if (v___x_959_ == 0)
{
lean_dec(v_i_956_);
return v_b_955_;
}
else
{
lean_object* v___x_960_; lean_object* v___x_961_; double v___x_962_; double v___x_963_; lean_object* v___x_964_; double v___x_965_; double v___x_966_; double v___x_967_; double v___x_968_; double v___x_969_; double v___x_970_; double v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v___x_960_ = lean_unsigned_to_nat(1u);
v___x_961_ = lean_unsigned_to_nat(0u);
v___x_962_ = lp_audiospeed_one;
lean_inc(v_i_956_);
v___x_963_ = lean_float_of_nat(v_i_956_);
v___x_964_ = lean_unsigned_to_nat(1000u);
v___x_965_ = l_Float_ofScientific(v___x_964_, v___x_959_, v___x_960_);
v___x_966_ = lean_float_div(v___x_963_, v___x_965_);
v___x_967_ = lean_float_add(v___x_962_, v___x_966_);
v___x_968_ = lean_float_mul(v_freq_951_, v___x_967_);
v___x_969_ = lp_audiospeed_sr;
v___x_970_ = lean_float_div(v___x_968_, v___x_969_);
v___x_971_ = l_Float_ofScientific(v___x_961_, v___x_959_, v___x_960_);
v___x_972_ = lp_audiospeed_polyVoiceGo(v_tab_952_, v_n_953_, v___x_970_, v___x_961_, v___x_971_, v_b_955_);
v___x_973_ = lean_nat_add(v_i_956_, v_step_958_);
lean_dec(v_i_956_);
v_b_955_ = v___x_972_;
v_i_956_ = v___x_973_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___redArg___boxed(lean_object* v_freq_975_, lean_object* v_tab_976_, lean_object* v_n_977_, lean_object* v_range_978_, lean_object* v_b_979_, lean_object* v_i_980_){
_start:
{
double v_freq_boxed_981_; lean_object* v_res_982_; 
v_freq_boxed_981_ = lean_unbox_float(v_freq_975_);
lean_dec_ref(v_freq_975_);
v_res_982_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___redArg(v_freq_boxed_981_, v_tab_976_, v_n_977_, v_range_978_, v_b_979_, v_i_980_);
lean_dec_ref(v_range_978_);
lean_dec(v_n_977_);
lean_dec_ref(v_tab_976_);
return v_res_982_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_polyRec(lean_object* v_tab_983_, lean_object* v_n_984_, lean_object* v_voices_985_, double v_freq_986_){
_start:
{
lean_object* v_out_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; 
v_out_987_ = lean_mk_empty_float_array(v_n_984_);
v___x_988_ = lean_unsigned_to_nat(0u);
v___x_989_ = lean_unsigned_to_nat(1u);
lean_inc(v_n_984_);
v___x_990_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_990_, 0, v___x_988_);
lean_ctor_set(v___x_990_, 1, v_n_984_);
lean_ctor_set(v___x_990_, 2, v___x_989_);
v___x_991_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___redArg(v___x_990_, v_out_987_, v___x_988_);
lean_dec_ref_known(v___x_990_, 3);
v___x_992_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_992_, 0, v___x_988_);
lean_ctor_set(v___x_992_, 1, v_voices_985_);
lean_ctor_set(v___x_992_, 2, v___x_989_);
v___x_993_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___redArg(v_freq_986_, v_tab_983_, v_n_984_, v___x_992_, v___x_991_, v___x_988_);
lean_dec_ref_known(v___x_992_, 3);
lean_dec(v_n_984_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_polyRec___boxed(lean_object* v_tab_994_, lean_object* v_n_995_, lean_object* v_voices_996_, lean_object* v_freq_997_){
_start:
{
double v_freq_boxed_998_; lean_object* v_res_999_; 
v_freq_boxed_998_ = lean_unbox_float(v_freq_997_);
lean_dec_ref(v_freq_997_);
v_res_999_ = lp_audiospeed_polyRec(v_tab_994_, v_n_995_, v_voices_996_, v_freq_boxed_998_);
lean_dec_ref(v_tab_994_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0(lean_object* v_range_1000_, lean_object* v_b_1001_, lean_object* v_i_1002_, lean_object* v_hs_1003_, lean_object* v_hl_1004_){
_start:
{
lean_object* v___x_1005_; 
v___x_1005_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___redArg(v_range_1000_, v_b_1001_, v_i_1002_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0___boxed(lean_object* v_range_1006_, lean_object* v_b_1007_, lean_object* v_i_1008_, lean_object* v_hs_1009_, lean_object* v_hl_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__0(v_range_1006_, v_b_1007_, v_i_1008_, v_hs_1009_, v_hl_1010_);
lean_dec_ref(v_range_1006_);
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1(double v_freq_1012_, lean_object* v_tab_1013_, lean_object* v_n_1014_, lean_object* v_range_1015_, lean_object* v_b_1016_, lean_object* v_i_1017_, lean_object* v_hs_1018_, lean_object* v_hl_1019_){
_start:
{
lean_object* v___x_1020_; 
v___x_1020_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___redArg(v_freq_1012_, v_tab_1013_, v_n_1014_, v_range_1015_, v_b_1016_, v_i_1017_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1___boxed(lean_object* v_freq_1021_, lean_object* v_tab_1022_, lean_object* v_n_1023_, lean_object* v_range_1024_, lean_object* v_b_1025_, lean_object* v_i_1026_, lean_object* v_hs_1027_, lean_object* v_hl_1028_){
_start:
{
double v_freq_boxed_1029_; lean_object* v_res_1030_; 
v_freq_boxed_1029_ = lean_unbox_float(v_freq_1021_);
lean_dec_ref(v_freq_1021_);
v_res_1030_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyRec_spec__1(v_freq_boxed_1029_, v_tab_1022_, v_n_1023_, v_range_1024_, v_b_1025_, v_i_1026_, v_hs_1027_, v_hl_1028_);
lean_dec_ref(v_range_1024_);
lean_dec(v_n_1023_);
lean_dec_ref(v_tab_1022_);
return v_res_1030_;
}
}
LEAN_EXPORT double lp_audiospeed_sumGo(lean_object* v_a_1031_, lean_object* v_i_1032_, double v_s_1033_){
_start:
{
lean_object* v___x_1034_; uint8_t v___x_1035_; 
v___x_1034_ = lean_float_array_size(v_a_1031_);
v___x_1035_ = lean_nat_dec_lt(v_i_1032_, v___x_1034_);
if (v___x_1035_ == 0)
{
lean_dec(v_i_1032_);
return v_s_1033_;
}
else
{
lean_object* v___x_1036_; lean_object* v___x_1037_; double v___x_1038_; double v___x_1039_; 
v___x_1036_ = lean_unsigned_to_nat(1u);
v___x_1037_ = lean_nat_add(v_i_1032_, v___x_1036_);
v___x_1038_ = lean_float_array_get(v_a_1031_, v_i_1032_);
lean_dec(v_i_1032_);
v___x_1039_ = lean_float_add(v_s_1033_, v___x_1038_);
v_i_1032_ = v___x_1037_;
v_s_1033_ = v___x_1039_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sumGo___boxed(lean_object* v_a_1041_, lean_object* v_i_1042_, lean_object* v_s_1043_){
_start:
{
double v_s_boxed_1044_; double v_res_1045_; lean_object* v_r_1046_; 
v_s_boxed_1044_ = lean_unbox_float(v_s_1043_);
lean_dec_ref(v_s_1043_);
v_res_1045_ = lp_audiospeed_sumGo(v_a_1041_, v_i_1042_, v_s_boxed_1044_);
lean_dec_ref(v_a_1041_);
v_r_1046_ = lean_box_float(v_res_1045_);
return v_r_1046_;
}
}
LEAN_EXPORT double lp_audiospeed_sumFA(lean_object* v_a_1047_){
_start:
{
lean_object* v___x_1048_; double v___x_1049_; double v___x_1050_; 
v___x_1048_ = lean_unsigned_to_nat(0u);
v___x_1049_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_1050_ = lp_audiospeed_sumGo(v_a_1047_, v___x_1048_, v___x_1049_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sumFA___boxed(lean_object* v_a_1051_){
_start:
{
double v_res_1052_; lean_object* v_r_1053_; 
v_res_1052_ = lp_audiospeed_sumFA(v_a_1051_);
lean_dec_ref(v_a_1051_);
v_r_1053_ = lean_box_float(v_res_1052_);
return v_r_1053_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(lean_object* v_hi_1054_, lean_object* v_pivot_1055_, lean_object* v_as_1056_, lean_object* v_i_1057_, lean_object* v_k_1058_){
_start:
{
uint8_t v___x_1059_; 
v___x_1059_ = lean_nat_dec_lt(v_k_1058_, v_hi_1054_);
if (v___x_1059_ == 0)
{
lean_object* v___x_1060_; lean_object* v___x_1061_; 
lean_dec(v_k_1058_);
v___x_1060_ = lean_array_fswap(v_as_1056_, v_i_1057_, v_hi_1054_);
v___x_1061_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1061_, 0, v_i_1057_);
lean_ctor_set(v___x_1061_, 1, v___x_1060_);
return v___x_1061_;
}
else
{
lean_object* v___x_1062_; uint8_t v___x_1063_; 
v___x_1062_ = lean_array_fget_borrowed(v_as_1056_, v_k_1058_);
v___x_1063_ = lean_nat_dec_lt(v___x_1062_, v_pivot_1055_);
if (v___x_1063_ == 0)
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___x_1064_ = lean_unsigned_to_nat(1u);
v___x_1065_ = lean_nat_add(v_k_1058_, v___x_1064_);
lean_dec(v_k_1058_);
v_k_1058_ = v___x_1065_;
goto _start;
}
else
{
lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; 
v___x_1067_ = lean_array_fswap(v_as_1056_, v_i_1057_, v_k_1058_);
v___x_1068_ = lean_unsigned_to_nat(1u);
v___x_1069_ = lean_nat_add(v_i_1057_, v___x_1068_);
lean_dec(v_i_1057_);
v___x_1070_ = lean_nat_add(v_k_1058_, v___x_1068_);
lean_dec(v_k_1058_);
v_as_1056_ = v___x_1067_;
v_i_1057_ = v___x_1069_;
v_k_1058_ = v___x_1070_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg___boxed(lean_object* v_hi_1072_, lean_object* v_pivot_1073_, lean_object* v_as_1074_, lean_object* v_i_1075_, lean_object* v_k_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(v_hi_1072_, v_pivot_1073_, v_as_1074_, v_i_1075_, v_k_1076_);
lean_dec(v_pivot_1073_);
lean_dec(v_hi_1072_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(lean_object* v_n_1078_, lean_object* v_as_1079_, lean_object* v_lo_1080_, lean_object* v_hi_1081_){
_start:
{
lean_object* v___y_1083_; uint8_t v___x_1093_; 
v___x_1093_ = lean_nat_dec_lt(v_lo_1080_, v_hi_1081_);
if (v___x_1093_ == 0)
{
lean_dec(v_lo_1080_);
return v_as_1079_;
}
else
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v_mid_1096_; lean_object* v___y_1098_; lean_object* v___y_1104_; lean_object* v___x_1109_; lean_object* v___x_1110_; uint8_t v___x_1111_; 
v___x_1094_ = lean_nat_add(v_lo_1080_, v_hi_1081_);
v___x_1095_ = lean_unsigned_to_nat(1u);
v_mid_1096_ = lean_nat_shiftr(v___x_1094_, v___x_1095_);
lean_dec(v___x_1094_);
v___x_1109_ = lean_array_fget_borrowed(v_as_1079_, v_mid_1096_);
v___x_1110_ = lean_array_fget_borrowed(v_as_1079_, v_lo_1080_);
v___x_1111_ = lean_nat_dec_lt(v___x_1109_, v___x_1110_);
if (v___x_1111_ == 0)
{
v___y_1104_ = v_as_1079_;
goto v___jp_1103_;
}
else
{
lean_object* v___x_1112_; 
v___x_1112_ = lean_array_fswap(v_as_1079_, v_lo_1080_, v_mid_1096_);
v___y_1104_ = v___x_1112_;
goto v___jp_1103_;
}
v___jp_1097_:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; uint8_t v___x_1101_; 
v___x_1099_ = lean_array_fget_borrowed(v___y_1098_, v_mid_1096_);
v___x_1100_ = lean_array_fget_borrowed(v___y_1098_, v_hi_1081_);
v___x_1101_ = lean_nat_dec_lt(v___x_1099_, v___x_1100_);
if (v___x_1101_ == 0)
{
lean_dec(v_mid_1096_);
v___y_1083_ = v___y_1098_;
goto v___jp_1082_;
}
else
{
lean_object* v___x_1102_; 
v___x_1102_ = lean_array_fswap(v___y_1098_, v_mid_1096_, v_hi_1081_);
lean_dec(v_mid_1096_);
v___y_1083_ = v___x_1102_;
goto v___jp_1082_;
}
}
v___jp_1103_:
{
lean_object* v___x_1105_; lean_object* v___x_1106_; uint8_t v___x_1107_; 
v___x_1105_ = lean_array_fget_borrowed(v___y_1104_, v_hi_1081_);
v___x_1106_ = lean_array_fget_borrowed(v___y_1104_, v_lo_1080_);
v___x_1107_ = lean_nat_dec_lt(v___x_1105_, v___x_1106_);
if (v___x_1107_ == 0)
{
v___y_1098_ = v___y_1104_;
goto v___jp_1097_;
}
else
{
lean_object* v___x_1108_; 
v___x_1108_ = lean_array_fswap(v___y_1104_, v_lo_1080_, v_hi_1081_);
v___y_1098_ = v___x_1108_;
goto v___jp_1097_;
}
}
}
v___jp_1082_:
{
lean_object* v_pivot_1084_; lean_object* v___x_1085_; lean_object* v_fst_1086_; lean_object* v_snd_1087_; uint8_t v___x_1088_; 
v_pivot_1084_ = lean_array_fget(v___y_1083_, v_hi_1081_);
lean_inc_n(v_lo_1080_, 2);
v___x_1085_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(v_hi_1081_, v_pivot_1084_, v___y_1083_, v_lo_1080_, v_lo_1080_);
lean_dec(v_pivot_1084_);
v_fst_1086_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_fst_1086_);
v_snd_1087_ = lean_ctor_get(v___x_1085_, 1);
lean_inc(v_snd_1087_);
lean_dec_ref(v___x_1085_);
v___x_1088_ = lean_nat_dec_le(v_hi_1081_, v_fst_1086_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; 
v___x_1089_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v_n_1078_, v_snd_1087_, v_lo_1080_, v_fst_1086_);
v___x_1090_ = lean_unsigned_to_nat(1u);
v___x_1091_ = lean_nat_add(v_fst_1086_, v___x_1090_);
lean_dec(v_fst_1086_);
v_as_1079_ = v___x_1089_;
v_lo_1080_ = v___x_1091_;
goto _start;
}
else
{
lean_dec(v_fst_1086_);
lean_dec(v_lo_1080_);
return v_snd_1087_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg___boxed(lean_object* v_n_1113_, lean_object* v_as_1114_, lean_object* v_lo_1115_, lean_object* v_hi_1116_){
_start:
{
lean_object* v_res_1117_; 
v_res_1117_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v_n_1113_, v_as_1114_, v_lo_1115_, v_hi_1116_);
lean_dec(v_hi_1116_);
lean_dec(v_n_1113_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_median(lean_object* v_xs_1118_){
_start:
{
lean_object* v___x_1119_; lean_object* v___y_1121_; lean_object* v___x_1126_; lean_object* v___y_1128_; lean_object* v___y_1129_; uint8_t v___x_1131_; 
v___x_1119_ = lean_unsigned_to_nat(0u);
v___x_1126_ = lean_array_get_size(v_xs_1118_);
v___x_1131_ = lean_nat_dec_eq(v___x_1126_, v___x_1119_);
if (v___x_1131_ == 0)
{
lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___y_1135_; uint8_t v___x_1137_; 
v___x_1132_ = lean_unsigned_to_nat(1u);
v___x_1133_ = lean_nat_sub(v___x_1126_, v___x_1132_);
v___x_1137_ = lean_nat_dec_le(v___x_1119_, v___x_1133_);
if (v___x_1137_ == 0)
{
lean_inc(v___x_1133_);
v___y_1135_ = v___x_1133_;
goto v___jp_1134_;
}
else
{
v___y_1135_ = v___x_1119_;
goto v___jp_1134_;
}
v___jp_1134_:
{
uint8_t v___x_1136_; 
v___x_1136_ = lean_nat_dec_le(v___y_1135_, v___x_1133_);
if (v___x_1136_ == 0)
{
lean_dec(v___x_1133_);
lean_inc(v___y_1135_);
v___y_1128_ = v___y_1135_;
v___y_1129_ = v___y_1135_;
goto v___jp_1127_;
}
else
{
v___y_1128_ = v___y_1135_;
v___y_1129_ = v___x_1133_;
goto v___jp_1127_;
}
}
}
else
{
v___y_1121_ = v_xs_1118_;
goto v___jp_1120_;
}
v___jp_1120_:
{
lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
v___x_1122_ = lean_array_get_size(v___y_1121_);
v___x_1123_ = lean_unsigned_to_nat(1u);
v___x_1124_ = lean_nat_shiftr(v___x_1122_, v___x_1123_);
v___x_1125_ = lean_array_get(v___x_1119_, v___y_1121_, v___x_1124_);
lean_dec(v___x_1124_);
lean_dec_ref(v___y_1121_);
return v___x_1125_;
}
v___jp_1127_:
{
lean_object* v___x_1130_; 
v___x_1130_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v___x_1126_, v_xs_1118_, v___y_1128_, v___y_1129_);
lean_dec(v___y_1129_);
v___y_1121_ = v___x_1130_;
goto v___jp_1120_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0(lean_object* v_n_1138_, lean_object* v_as_1139_, lean_object* v_lo_1140_, lean_object* v_hi_1141_, lean_object* v_w_1142_, lean_object* v_hlo_1143_, lean_object* v_hhi_1144_){
_start:
{
lean_object* v___x_1145_; 
v___x_1145_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v_n_1138_, v_as_1139_, v_lo_1140_, v_hi_1141_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___boxed(lean_object* v_n_1146_, lean_object* v_as_1147_, lean_object* v_lo_1148_, lean_object* v_hi_1149_, lean_object* v_w_1150_, lean_object* v_hlo_1151_, lean_object* v_hhi_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0(v_n_1146_, v_as_1147_, v_lo_1148_, v_hi_1149_, v_w_1150_, v_hlo_1151_, v_hhi_1152_);
lean_dec(v_hi_1149_);
lean_dec(v_n_1146_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0(lean_object* v_n_1154_, lean_object* v_lo_1155_, lean_object* v_hi_1156_, lean_object* v_hhi_1157_, lean_object* v_pivot_1158_, lean_object* v_as_1159_, lean_object* v_i_1160_, lean_object* v_k_1161_, lean_object* v_ilo_1162_, lean_object* v_ik_1163_, lean_object* v_w_1164_){
_start:
{
lean_object* v___x_1165_; 
v___x_1165_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(v_hi_1156_, v_pivot_1158_, v_as_1159_, v_i_1160_, v_k_1161_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___boxed(lean_object* v_n_1166_, lean_object* v_lo_1167_, lean_object* v_hi_1168_, lean_object* v_hhi_1169_, lean_object* v_pivot_1170_, lean_object* v_as_1171_, lean_object* v_i_1172_, lean_object* v_k_1173_, lean_object* v_ilo_1174_, lean_object* v_ik_1175_, lean_object* v_w_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0(v_n_1166_, v_lo_1167_, v_hi_1168_, v_hhi_1169_, v_pivot_1170_, v_as_1171_, v_i_1172_, v_k_1173_, v_ilo_1174_, v_ik_1175_, v_w_1176_);
lean_dec(v_pivot_1170_);
lean_dec(v_hi_1168_);
lean_dec(v_lo_1167_);
lean_dec(v_n_1166_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg(lean_object* v_x_1181_, lean_object* v_y_1182_, lean_object* v_range_1183_, lean_object* v_b_1184_, lean_object* v_i_1185_){
_start:
{
lean_object* v_stop_1186_; lean_object* v_step_1187_; uint8_t v___x_1188_; 
v_stop_1186_ = lean_ctor_get(v_range_1183_, 1);
v_step_1187_ = lean_ctor_get(v_range_1183_, 2);
v___x_1188_ = lean_nat_dec_lt(v_i_1185_, v_stop_1186_);
if (v___x_1188_ == 0)
{
lean_dec(v_i_1185_);
lean_inc_ref(v_b_1184_);
return v_b_1184_;
}
else
{
lean_object* v___x_1189_; double v___x_1190_; uint64_t v___x_1191_; double v___x_1192_; uint64_t v___x_1193_; uint8_t v___x_1194_; 
v___x_1189_ = lean_box(0);
v___x_1190_ = lean_float_array_get(v_x_1181_, v_i_1185_);
v___x_1191_ = lean_float_to_bits(v___x_1190_);
v___x_1192_ = lean_float_array_get(v_y_1182_, v_i_1185_);
v___x_1193_ = lean_float_to_bits(v___x_1192_);
v___x_1194_ = lean_uint64_dec_eq(v___x_1191_, v___x_1193_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; 
lean_dec(v_i_1185_);
v___x_1195_ = lean_box(v___x_1194_);
v___x_1196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1196_, 0, v___x_1195_);
v___x_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1196_);
lean_ctor_set(v___x_1197_, 1, v___x_1189_);
return v___x_1197_;
}
else
{
lean_object* v___x_1198_; lean_object* v___x_1199_; 
v___x_1198_ = ((lean_object*)(lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg___closed__0));
v___x_1199_ = lean_nat_add(v_i_1185_, v_step_1187_);
lean_dec(v_i_1185_);
v_b_1184_ = v___x_1198_;
v_i_1185_ = v___x_1199_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg___boxed(lean_object* v_x_1201_, lean_object* v_y_1202_, lean_object* v_range_1203_, lean_object* v_b_1204_, lean_object* v_i_1205_){
_start:
{
lean_object* v_res_1206_; 
v_res_1206_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg(v_x_1201_, v_y_1202_, v_range_1203_, v_b_1204_, v_i_1205_);
lean_dec_ref(v_b_1204_);
lean_dec_ref(v_range_1203_);
lean_dec_ref(v_y_1202_);
lean_dec_ref(v_x_1201_);
return v_res_1206_;
}
}
LEAN_EXPORT uint8_t lp_audiospeed_sameBits(lean_object* v_x_1207_, lean_object* v_y_1208_){
_start:
{
lean_object* v___x_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; 
v___x_1209_ = lean_float_array_size(v_x_1207_);
v___x_1210_ = lean_float_array_size(v_y_1208_);
v___x_1211_ = lean_nat_dec_eq(v___x_1209_, v___x_1210_);
if (v___x_1211_ == 0)
{
return v___x_1211_;
}
else
{
lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v_fst_1217_; 
v___x_1212_ = lean_unsigned_to_nat(0u);
v___x_1213_ = lean_unsigned_to_nat(1u);
v___x_1214_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1214_, 0, v___x_1212_);
lean_ctor_set(v___x_1214_, 1, v___x_1209_);
lean_ctor_set(v___x_1214_, 2, v___x_1213_);
v___x_1215_ = ((lean_object*)(lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg___closed__0));
v___x_1216_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg(v_x_1207_, v_y_1208_, v___x_1214_, v___x_1215_, v___x_1212_);
lean_dec_ref_known(v___x_1214_, 3);
v_fst_1217_ = lean_ctor_get(v___x_1216_, 0);
lean_inc(v_fst_1217_);
lean_dec_ref(v___x_1216_);
if (lean_obj_tag(v_fst_1217_) == 0)
{
return v___x_1211_;
}
else
{
lean_object* v_val_1218_; uint8_t v___x_1219_; 
v_val_1218_ = lean_ctor_get(v_fst_1217_, 0);
lean_inc(v_val_1218_);
lean_dec_ref_known(v_fst_1217_, 1);
v___x_1219_ = lean_unbox(v_val_1218_);
lean_dec(v_val_1218_);
return v___x_1219_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sameBits___boxed(lean_object* v_x_1220_, lean_object* v_y_1221_){
_start:
{
uint8_t v_res_1222_; lean_object* v_r_1223_; 
v_res_1222_ = lp_audiospeed_sameBits(v_x_1220_, v_y_1221_);
lean_dec_ref(v_y_1221_);
lean_dec_ref(v_x_1220_);
v_r_1223_ = lean_box(v_res_1222_);
return v_r_1223_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0(lean_object* v_x_1224_, lean_object* v_y_1225_, lean_object* v_range_1226_, lean_object* v_b_1227_, lean_object* v_i_1228_, lean_object* v_hs_1229_, lean_object* v_hl_1230_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___redArg(v_x_1224_, v_y_1225_, v_range_1226_, v_b_1227_, v_i_1228_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0___boxed(lean_object* v_x_1232_, lean_object* v_y_1233_, lean_object* v_range_1234_, lean_object* v_b_1235_, lean_object* v_i_1236_, lean_object* v_hs_1237_, lean_object* v_hl_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sameBits_spec__0(v_x_1232_, v_y_1233_, v_range_1234_, v_b_1235_, v_i_1236_, v_hs_1237_, v_hl_1238_);
lean_dec_ref(v_b_1235_);
lean_dec_ref(v_range_1234_);
lean_dec_ref(v_y_1233_);
lean_dec_ref(v_x_1232_);
return v_res_1239_;
}
}
LEAN_EXPORT double lp_audiospeed_timeIt___lam__0(lean_object* v_frames_1240_, lean_object* v_t_1241_){
_start:
{
double v___x_1242_; double v___x_1243_; double v___x_1244_; 
v___x_1242_ = lean_float_of_nat(v_t_1241_);
v___x_1243_ = lean_float_of_nat(v_frames_1240_);
v___x_1244_ = lean_float_div(v___x_1242_, v___x_1243_);
return v___x_1244_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___lam__0___boxed(lean_object* v_frames_1245_, lean_object* v_t_1246_){
_start:
{
double v_res_1247_; lean_object* v_r_1248_; 
v_res_1247_ = lp_audiospeed_timeIt___lam__0(v_frames_1245_, v_t_1246_);
v_r_1248_ = lean_box_float(v_res_1247_);
return v_r_1248_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(lean_object* v_as_1249_, size_t v_i_1250_, size_t v_stop_1251_, lean_object* v_b_1252_){
_start:
{
lean_object* v___y_1254_; uint8_t v___x_1258_; 
v___x_1258_ = lean_usize_dec_eq(v_i_1250_, v_stop_1251_);
if (v___x_1258_ == 0)
{
lean_object* v___x_1259_; uint8_t v___x_1260_; 
v___x_1259_ = lean_array_uget_borrowed(v_as_1249_, v_i_1250_);
v___x_1260_ = lean_nat_dec_le(v_b_1252_, v___x_1259_);
if (v___x_1260_ == 0)
{
v___y_1254_ = v___x_1259_;
goto v___jp_1253_;
}
else
{
v___y_1254_ = v_b_1252_;
goto v___jp_1253_;
}
}
else
{
lean_inc(v_b_1252_);
return v_b_1252_;
}
v___jp_1253_:
{
size_t v___x_1255_; size_t v___x_1256_; 
v___x_1255_ = ((size_t)1ULL);
v___x_1256_ = lean_usize_add(v_i_1250_, v___x_1255_);
v_i_1250_ = v___x_1256_;
v_b_1252_ = v___y_1254_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4___boxed(lean_object* v_as_1261_, lean_object* v_i_1262_, lean_object* v_stop_1263_, lean_object* v_b_1264_){
_start:
{
size_t v_i_boxed_1265_; size_t v_stop_boxed_1266_; lean_object* v_res_1267_; 
v_i_boxed_1265_ = lean_unbox_usize(v_i_1262_);
lean_dec(v_i_1262_);
v_stop_boxed_1266_ = lean_unbox_usize(v_stop_1263_);
lean_dec(v_stop_1263_);
v_res_1267_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(v_as_1261_, v_i_boxed_1265_, v_stop_boxed_1266_, v_b_1264_);
lean_dec(v_b_1264_);
lean_dec_ref(v_as_1261_);
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(double v_base_1268_, lean_object* v_f_1269_, lean_object* v_val_1270_, lean_object* v_range_1271_, lean_object* v_b_1272_, lean_object* v_i_1273_){
_start:
{
lean_object* v_stop_1275_; lean_object* v_step_1276_; uint8_t v___x_1277_; 
v_stop_1275_ = lean_ctor_get(v_range_1271_, 1);
v_step_1276_ = lean_ctor_get(v_range_1271_, 2);
v___x_1277_ = lean_nat_dec_lt(v_i_1273_, v_stop_1275_);
if (v___x_1277_ == 0)
{
lean_object* v___x_1278_; 
lean_dec(v_i_1273_);
lean_dec_ref(v_f_1269_);
v___x_1278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1278_, 0, v_b_1272_);
return v___x_1278_;
}
else
{
lean_object* v___x_1279_; lean_object* v___x_1280_; double v___x_1281_; lean_object* v___x_1282_; double v___x_1283_; double v___x_1284_; double v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v_fst_1291_; lean_object* v_snd_1292_; lean_object* v___x_1294_; uint8_t v_isShared_1295_; uint8_t v_isSharedCheck_1307_; 
v___x_1279_ = lean_io_mono_nanos_now();
v___x_1280_ = lean_unsigned_to_nat(1u);
lean_inc(v_i_1273_);
v___x_1281_ = lean_float_of_nat(v_i_1273_);
v___x_1282_ = lean_unsigned_to_nat(100000u);
v___x_1283_ = l_Float_ofScientific(v___x_1282_, v___x_1277_, v___x_1280_);
v___x_1284_ = lean_float_div(v___x_1281_, v___x_1283_);
v___x_1285_ = lean_float_add(v_base_1268_, v___x_1284_);
v___x_1286_ = lean_box_float(v___x_1285_);
lean_inc_ref(v_f_1269_);
v___x_1287_ = lean_apply_1(v_f_1269_, v___x_1286_);
v___x_1288_ = lean_st_ref_set(v_val_1270_, v___x_1287_);
v___x_1289_ = lean_io_mono_nanos_now();
v___x_1290_ = lean_st_ref_get(v_val_1270_);
v_fst_1291_ = lean_ctor_get(v_b_1272_, 0);
v_snd_1292_ = lean_ctor_get(v_b_1272_, 1);
v_isSharedCheck_1307_ = !lean_is_exclusive(v_b_1272_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1294_ = v_b_1272_;
v_isShared_1295_ = v_isSharedCheck_1307_;
goto v_resetjp_1293_;
}
else
{
lean_inc(v_snd_1292_);
lean_inc(v_fst_1291_);
lean_dec(v_b_1272_);
v___x_1294_ = lean_box(0);
v_isShared_1295_ = v_isSharedCheck_1307_;
goto v_resetjp_1293_;
}
v_resetjp_1293_:
{
double v___x_1296_; double v___x_1297_; double v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1303_; 
v___x_1296_ = lean_unbox_float(v_fst_1291_);
lean_dec(v_fst_1291_);
v___x_1297_ = lean_unbox_float(v___x_1290_);
lean_dec(v___x_1290_);
v___x_1298_ = lean_float_add(v___x_1296_, v___x_1297_);
v___x_1299_ = lean_nat_sub(v___x_1289_, v___x_1279_);
lean_dec(v___x_1279_);
lean_dec(v___x_1289_);
v___x_1300_ = lean_array_push(v_snd_1292_, v___x_1299_);
v___x_1301_ = lean_box_float(v___x_1298_);
if (v_isShared_1295_ == 0)
{
lean_ctor_set(v___x_1294_, 1, v___x_1300_);
lean_ctor_set(v___x_1294_, 0, v___x_1301_);
v___x_1303_ = v___x_1294_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1301_);
lean_ctor_set(v_reuseFailAlloc_1306_, 1, v___x_1300_);
v___x_1303_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
lean_object* v___x_1304_; 
v___x_1304_ = lean_nat_add(v_i_1273_, v_step_1276_);
lean_dec(v_i_1273_);
v_b_1272_ = v___x_1303_;
v_i_1273_ = v___x_1304_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg___boxed(lean_object* v_base_1308_, lean_object* v_f_1309_, lean_object* v_val_1310_, lean_object* v_range_1311_, lean_object* v_b_1312_, lean_object* v_i_1313_, lean_object* v___y_1314_){
_start:
{
double v_base_boxed_1315_; lean_object* v_res_1316_; 
v_base_boxed_1315_ = lean_unbox_float(v_base_1308_);
lean_dec_ref(v_base_1308_);
v_res_1316_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(v_base_boxed_1315_, v_f_1309_, v_val_1310_, v_range_1311_, v_b_1312_, v_i_1313_);
lean_dec_ref(v_range_1311_);
lean_dec(v_val_1310_);
return v_res_1316_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(double v_base_1317_, lean_object* v_f_1318_, lean_object* v_range_1319_, double v_b_1320_, lean_object* v_i_1321_){
_start:
{
lean_object* v_stop_1323_; lean_object* v_step_1324_; uint8_t v___x_1325_; 
v_stop_1323_ = lean_ctor_get(v_range_1319_, 1);
v_step_1324_ = lean_ctor_get(v_range_1319_, 2);
v___x_1325_ = lean_nat_dec_lt(v_i_1321_, v_stop_1323_);
if (v___x_1325_ == 0)
{
lean_object* v___x_1326_; lean_object* v___x_1327_; 
lean_dec(v_i_1321_);
lean_dec_ref(v_f_1318_);
v___x_1326_ = lean_box_float(v_b_1320_);
v___x_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1326_);
return v___x_1327_;
}
else
{
lean_object* v___x_1328_; double v___x_1329_; lean_object* v___x_1330_; double v___x_1331_; double v___x_1332_; double v___x_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; double v___x_1336_; double v___x_1337_; lean_object* v___x_1338_; 
v___x_1328_ = lean_unsigned_to_nat(1u);
lean_inc(v_i_1321_);
v___x_1329_ = lean_float_of_nat(v_i_1321_);
v___x_1330_ = lean_unsigned_to_nat(10000u);
v___x_1331_ = l_Float_ofScientific(v___x_1330_, v___x_1325_, v___x_1328_);
v___x_1332_ = lean_float_div(v___x_1329_, v___x_1331_);
v___x_1333_ = lean_float_add(v_base_1317_, v___x_1332_);
v___x_1334_ = lean_box_float(v___x_1333_);
lean_inc_ref(v_f_1318_);
v___x_1335_ = lean_apply_1(v_f_1318_, v___x_1334_);
v___x_1336_ = lean_unbox_float(v___x_1335_);
lean_dec_ref(v___x_1335_);
v___x_1337_ = lean_float_add(v_b_1320_, v___x_1336_);
v___x_1338_ = lean_nat_add(v_i_1321_, v_step_1324_);
lean_dec(v_i_1321_);
v_b_1320_ = v___x_1337_;
v_i_1321_ = v___x_1338_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg___boxed(lean_object* v_base_1340_, lean_object* v_f_1341_, lean_object* v_range_1342_, lean_object* v_b_1343_, lean_object* v_i_1344_, lean_object* v___y_1345_){
_start:
{
double v_base_boxed_1346_; double v_b_boxed_1347_; lean_object* v_res_1348_; 
v_base_boxed_1346_ = lean_unbox_float(v_base_1340_);
lean_dec_ref(v_base_1340_);
v_b_boxed_1347_ = lean_unbox_float(v_b_1343_);
lean_dec_ref(v_b_1343_);
v_res_1348_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(v_base_boxed_1346_, v_f_1341_, v_range_1342_, v_b_boxed_1347_, v_i_1344_);
lean_dec_ref(v_range_1342_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2(lean_object* v_s_1349_){
_start:
{
lean_object* v___x_1351_; lean_object* v_putStr_1352_; lean_object* v___x_1353_; 
v___x_1351_ = lean_get_stdout();
v_putStr_1352_ = lean_ctor_get(v___x_1351_, 4);
lean_inc_ref(v_putStr_1352_);
lean_dec_ref(v___x_1351_);
v___x_1353_ = lean_apply_2(v_putStr_1352_, v_s_1349_, lean_box(0));
return v___x_1353_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2___boxed(lean_object* v_s_1354_, lean_object* v_a_1355_){
_start:
{
lean_object* v_res_1356_; 
v_res_1356_ = lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2(v_s_1354_);
return v_res_1356_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_println___at___00timeIt_spec__2(lean_object* v_s_1357_){
_start:
{
uint32_t v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
v___x_1359_ = 10;
v___x_1360_ = lean_string_push(v_s_1357_, v___x_1359_);
v___x_1361_ = lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2(v___x_1360_);
return v___x_1361_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_println___at___00timeIt_spec__2___boxed(lean_object* v_s_1362_, lean_object* v_a_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v_s_1362_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(lean_object* v_as_1365_, size_t v_i_1366_, size_t v_stop_1367_, lean_object* v_b_1368_){
_start:
{
lean_object* v___y_1370_; uint8_t v___x_1374_; 
v___x_1374_ = lean_usize_dec_eq(v_i_1366_, v_stop_1367_);
if (v___x_1374_ == 0)
{
lean_object* v___x_1375_; uint8_t v___x_1376_; 
v___x_1375_ = lean_array_uget_borrowed(v_as_1365_, v_i_1366_);
v___x_1376_ = lean_nat_dec_le(v_b_1368_, v___x_1375_);
if (v___x_1376_ == 0)
{
v___y_1370_ = v_b_1368_;
goto v___jp_1369_;
}
else
{
v___y_1370_ = v___x_1375_;
goto v___jp_1369_;
}
}
else
{
lean_inc(v_b_1368_);
return v_b_1368_;
}
v___jp_1369_:
{
size_t v___x_1371_; size_t v___x_1372_; 
v___x_1371_ = ((size_t)1ULL);
v___x_1372_ = lean_usize_add(v_i_1366_, v___x_1371_);
v_i_1366_ = v___x_1372_;
v_b_1368_ = v___y_1370_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3___boxed(lean_object* v_as_1377_, lean_object* v_i_1378_, lean_object* v_stop_1379_, lean_object* v_b_1380_){
_start:
{
size_t v_i_boxed_1381_; size_t v_stop_boxed_1382_; lean_object* v_res_1383_; 
v_i_boxed_1381_ = lean_unbox_usize(v_i_1378_);
lean_dec(v_i_1378_);
v_stop_boxed_1382_ = lean_unbox_usize(v_stop_1379_);
lean_dec(v_stop_1379_);
v_res_1383_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(v_as_1377_, v_i_boxed_1381_, v_stop_boxed_1382_, v_b_1380_);
lean_dec(v_b_1380_);
lean_dec_ref(v_as_1377_);
return v_res_1383_;
}
}
static double _init_lp_audiospeed_timeIt___closed__4(void){
_start:
{
lean_object* v___x_1392_; uint8_t v___x_1393_; lean_object* v___x_1394_; double v___x_1395_; 
v___x_1392_ = lean_unsigned_to_nat(1u);
v___x_1393_ = 1;
v___x_1394_ = lean_unsigned_to_nat(10000u);
v___x_1395_ = l_Float_ofScientific(v___x_1394_, v___x_1393_, v___x_1392_);
return v___x_1395_;
}
}
static double _init_lp_audiospeed_timeIt___closed__10(void){
_start:
{
lean_object* v___x_1401_; uint8_t v___x_1402_; lean_object* v___x_1403_; double v___x_1404_; 
v___x_1401_ = lean_unsigned_to_nat(1u);
v___x_1402_ = 1;
v___x_1403_ = lean_cstr_to_nat("10000000000");
v___x_1404_ = l_Float_ofScientific(v___x_1403_, v___x_1402_, v___x_1401_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_timeIt(lean_object* v_name_1406_, lean_object* v_reps_1407_, lean_object* v_frames_1408_, double v_base_1409_, lean_object* v_f_1410_){
_start:
{
lean_object* v___x_1412_; lean_object* v___x_1413_; double v_chk_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v_a_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v_a_1424_; lean_object* v_fst_1425_; lean_object* v_snd_1426_; lean_object* v___y_1428_; lean_object* v___y_1429_; lean_object* v___y_1430_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___y_1486_; uint8_t v___x_1496_; 
v___x_1412_ = lean_unsigned_to_nat(0u);
v___x_1413_ = lean_unsigned_to_nat(1u);
v_chk_1414_ = lean_float_once(&lp_audiospeed_phasorForLit___closed__0, &lp_audiospeed_phasorForLit___closed__0_once, _init_lp_audiospeed_phasorForLit___closed__0);
v___x_1415_ = lp_audiospeed_phasorForLit___boxed__const__1;
v___x_1416_ = lean_st_mk_ref(v___x_1415_);
v___x_1417_ = ((lean_object*)(lp_audiospeed_timeIt___closed__0));
lean_inc_ref(v_f_1410_);
v___x_1418_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(v_base_1409_, v_f_1410_, v___x_1417_, v_chk_1414_, v___x_1412_);
v_a_1419_ = lean_ctor_get(v___x_1418_, 0);
lean_inc(v_a_1419_);
lean_dec_ref(v___x_1418_);
v___x_1420_ = ((lean_object*)(lp_audiospeed_timeIt___closed__1));
lean_inc(v_reps_1407_);
v___x_1421_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1421_, 0, v___x_1412_);
lean_ctor_set(v___x_1421_, 1, v_reps_1407_);
lean_ctor_set(v___x_1421_, 2, v___x_1413_);
v___x_1422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1422_, 0, v_a_1419_);
lean_ctor_set(v___x_1422_, 1, v___x_1420_);
v___x_1423_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(v_base_1409_, v_f_1410_, v___x_1416_, v___x_1421_, v___x_1422_, v___x_1412_);
lean_dec_ref_known(v___x_1421_, 3);
lean_dec(v___x_1416_);
v_a_1424_ = lean_ctor_get(v___x_1423_, 0);
lean_inc(v_a_1424_);
lean_dec_ref(v___x_1423_);
v_fst_1425_ = lean_ctor_get(v_a_1424_, 0);
lean_inc(v_fst_1425_);
v_snd_1426_ = lean_ctor_get(v_a_1424_, 1);
lean_inc(v_snd_1426_);
lean_dec(v_a_1424_);
v___x_1483_ = lean_array_get_borrowed(v___x_1412_, v_snd_1426_, v___x_1412_);
v___x_1484_ = lean_array_get_size(v_snd_1426_);
v___x_1496_ = lean_nat_dec_lt(v___x_1412_, v___x_1484_);
if (v___x_1496_ == 0)
{
lean_inc(v___x_1483_);
v___y_1486_ = v___x_1483_;
goto v___jp_1485_;
}
else
{
uint8_t v___x_1497_; 
v___x_1497_ = lean_nat_dec_le(v___x_1484_, v___x_1484_);
if (v___x_1497_ == 0)
{
if (v___x_1496_ == 0)
{
lean_inc(v___x_1483_);
v___y_1486_ = v___x_1483_;
goto v___jp_1485_;
}
else
{
size_t v___x_1498_; size_t v___x_1499_; lean_object* v___x_1500_; 
v___x_1498_ = ((size_t)0ULL);
v___x_1499_ = lean_usize_of_nat(v___x_1484_);
v___x_1500_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(v_snd_1426_, v___x_1498_, v___x_1499_, v___x_1483_);
v___y_1486_ = v___x_1500_;
goto v___jp_1485_;
}
}
else
{
size_t v___x_1501_; size_t v___x_1502_; lean_object* v___x_1503_; 
v___x_1501_ = ((size_t)0ULL);
v___x_1502_ = lean_usize_of_nat(v___x_1484_);
v___x_1503_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(v_snd_1426_, v___x_1501_, v___x_1502_, v___x_1483_);
v___y_1486_ = v___x_1503_;
goto v___jp_1485_;
}
}
v___jp_1427_:
{
lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; double v___x_1437_; double v___x_1438_; double v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v___x_1443_; double v___x_1444_; double v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; double v___x_1450_; double v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; double v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; double v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; double v___x_1466_; double v___x_1467_; double v___x_1468_; double v___x_1469_; double v___x_1470_; double v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; double v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; 
v___x_1431_ = ((lean_object*)(lp_audiospeed_timeIt___closed__2));
v___x_1432_ = lean_string_append(v_name_1406_, v___x_1431_);
v___x_1433_ = l_Nat_reprFast(v_reps_1407_);
v___x_1434_ = lean_string_append(v___x_1432_, v___x_1433_);
lean_dec_ref(v___x_1433_);
v___x_1435_ = ((lean_object*)(lp_audiospeed_timeIt___closed__3));
v___x_1436_ = lean_string_append(v___x_1434_, v___x_1435_);
lean_inc(v___y_1429_);
v___x_1437_ = lean_float_of_nat(v___y_1429_);
v___x_1438_ = lean_float_once(&lp_audiospeed_timeIt___closed__4, &lp_audiospeed_timeIt___closed__4_once, _init_lp_audiospeed_timeIt___closed__4);
v___x_1439_ = lean_float_div(v___x_1437_, v___x_1438_);
v___x_1440_ = lean_float_to_string(v___x_1439_);
v___x_1441_ = lean_string_append(v___x_1436_, v___x_1440_);
lean_dec_ref(v___x_1440_);
v___x_1442_ = ((lean_object*)(lp_audiospeed_timeIt___closed__5));
v___x_1443_ = lean_string_append(v___x_1441_, v___x_1442_);
lean_inc(v___y_1428_);
v___x_1444_ = lean_float_of_nat(v___y_1428_);
v___x_1445_ = lean_float_div(v___x_1444_, v___x_1438_);
v___x_1446_ = lean_float_to_string(v___x_1445_);
v___x_1447_ = lean_string_append(v___x_1443_, v___x_1446_);
lean_dec_ref(v___x_1446_);
v___x_1448_ = ((lean_object*)(lp_audiospeed_timeIt___closed__6));
v___x_1449_ = lean_string_append(v___x_1447_, v___x_1448_);
v___x_1450_ = lean_float_of_nat(v___y_1430_);
v___x_1451_ = lean_float_div(v___x_1450_, v___x_1438_);
v___x_1452_ = lean_float_to_string(v___x_1451_);
v___x_1453_ = lean_string_append(v___x_1449_, v___x_1452_);
lean_dec_ref(v___x_1452_);
v___x_1454_ = ((lean_object*)(lp_audiospeed_timeIt___closed__7));
v___x_1455_ = lean_string_append(v___x_1453_, v___x_1454_);
lean_inc_n(v_frames_1408_, 2);
v___x_1456_ = lp_audiospeed_timeIt___lam__0(v_frames_1408_, v___y_1429_);
v___x_1457_ = lean_float_to_string(v___x_1456_);
v___x_1458_ = lean_string_append(v___x_1455_, v___x_1457_);
lean_dec_ref(v___x_1457_);
v___x_1459_ = ((lean_object*)(lp_audiospeed_timeIt___closed__8));
v___x_1460_ = lean_string_append(v___x_1458_, v___x_1459_);
v___x_1461_ = lp_audiospeed_timeIt___lam__0(v_frames_1408_, v___y_1428_);
v___x_1462_ = lean_float_to_string(v___x_1461_);
v___x_1463_ = lean_string_append(v___x_1460_, v___x_1462_);
lean_dec_ref(v___x_1462_);
v___x_1464_ = ((lean_object*)(lp_audiospeed_timeIt___closed__9));
v___x_1465_ = lean_string_append(v___x_1463_, v___x_1464_);
v___x_1466_ = lean_float_of_nat(v_frames_1408_);
v___x_1467_ = lean_float_once(&lp_audiospeed_sr___closed__0, &lp_audiospeed_sr___closed__0_once, _init_lp_audiospeed_sr___closed__0);
v___x_1468_ = lean_float_div(v___x_1466_, v___x_1467_);
v___x_1469_ = lean_float_once(&lp_audiospeed_timeIt___closed__10, &lp_audiospeed_timeIt___closed__10_once, _init_lp_audiospeed_timeIt___closed__10);
v___x_1470_ = lean_float_div(v___x_1444_, v___x_1469_);
v___x_1471_ = lean_float_div(v___x_1468_, v___x_1470_);
v___x_1472_ = lean_float_to_string(v___x_1471_);
v___x_1473_ = lean_string_append(v___x_1465_, v___x_1472_);
lean_dec_ref(v___x_1472_);
v___x_1474_ = ((lean_object*)(lp_audiospeed_timeIt___closed__11));
v___x_1475_ = lean_string_append(v___x_1473_, v___x_1474_);
v___x_1476_ = lean_unbox_float(v_fst_1425_);
lean_dec(v_fst_1425_);
v___x_1477_ = lean_float_to_string(v___x_1476_);
v___x_1478_ = lean_string_append(v___x_1475_, v___x_1477_);
lean_dec_ref(v___x_1477_);
v___x_1479_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1478_);
if (lean_obj_tag(v___x_1479_) == 0)
{
lean_object* v___x_1480_; lean_object* v_flush_1481_; lean_object* v___x_1482_; 
lean_dec_ref_known(v___x_1479_, 1);
v___x_1480_ = lean_get_stdout();
v_flush_1481_ = lean_ctor_get(v___x_1480_, 0);
lean_inc_ref(v_flush_1481_);
lean_dec_ref(v___x_1480_);
v___x_1482_ = lean_apply_1(v_flush_1481_, lean_box(0));
return v___x_1482_;
}
else
{
return v___x_1479_;
}
}
v___jp_1485_:
{
lean_object* v___x_1487_; uint8_t v___x_1488_; 
lean_inc(v_snd_1426_);
v___x_1487_ = lp_audiospeed_median(v_snd_1426_);
v___x_1488_ = lean_nat_dec_lt(v___x_1412_, v___x_1484_);
if (v___x_1488_ == 0)
{
lean_dec(v_snd_1426_);
v___y_1428_ = v___x_1487_;
v___y_1429_ = v___y_1486_;
v___y_1430_ = v___x_1412_;
goto v___jp_1427_;
}
else
{
uint8_t v___x_1489_; 
v___x_1489_ = lean_nat_dec_le(v___x_1484_, v___x_1484_);
if (v___x_1489_ == 0)
{
if (v___x_1488_ == 0)
{
lean_dec(v_snd_1426_);
v___y_1428_ = v___x_1487_;
v___y_1429_ = v___y_1486_;
v___y_1430_ = v___x_1412_;
goto v___jp_1427_;
}
else
{
size_t v___x_1490_; size_t v___x_1491_; lean_object* v___x_1492_; 
v___x_1490_ = ((size_t)0ULL);
v___x_1491_ = lean_usize_of_nat(v___x_1484_);
v___x_1492_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(v_snd_1426_, v___x_1490_, v___x_1491_, v___x_1412_);
lean_dec(v_snd_1426_);
v___y_1428_ = v___x_1487_;
v___y_1429_ = v___y_1486_;
v___y_1430_ = v___x_1492_;
goto v___jp_1427_;
}
}
else
{
size_t v___x_1493_; size_t v___x_1494_; lean_object* v___x_1495_; 
v___x_1493_ = ((size_t)0ULL);
v___x_1494_ = lean_usize_of_nat(v___x_1484_);
v___x_1495_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(v_snd_1426_, v___x_1493_, v___x_1494_, v___x_1412_);
lean_dec(v_snd_1426_);
v___y_1428_ = v___x_1487_;
v___y_1429_ = v___y_1486_;
v___y_1430_ = v___x_1495_;
goto v___jp_1427_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___boxed(lean_object* v_name_1504_, lean_object* v_reps_1505_, lean_object* v_frames_1506_, lean_object* v_base_1507_, lean_object* v_f_1508_, lean_object* v_a_1509_){
_start:
{
double v_base_boxed_1510_; lean_object* v_res_1511_; 
v_base_boxed_1510_ = lean_unbox_float(v_base_1507_);
lean_dec_ref(v_base_1507_);
v_res_1511_ = lp_audiospeed_timeIt(v_name_1504_, v_reps_1505_, v_frames_1506_, v_base_boxed_1510_, v_f_1508_);
return v_res_1511_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0(double v_base_1512_, lean_object* v_f_1513_, lean_object* v_range_1514_, double v_b_1515_, lean_object* v_i_1516_, lean_object* v_hs_1517_, lean_object* v_hl_1518_){
_start:
{
lean_object* v___x_1520_; 
v___x_1520_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(v_base_1512_, v_f_1513_, v_range_1514_, v_b_1515_, v_i_1516_);
return v___x_1520_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___boxed(lean_object* v_base_1521_, lean_object* v_f_1522_, lean_object* v_range_1523_, lean_object* v_b_1524_, lean_object* v_i_1525_, lean_object* v_hs_1526_, lean_object* v_hl_1527_, lean_object* v___y_1528_){
_start:
{
double v_base_boxed_1529_; double v_b_boxed_1530_; lean_object* v_res_1531_; 
v_base_boxed_1529_ = lean_unbox_float(v_base_1521_);
lean_dec_ref(v_base_1521_);
v_b_boxed_1530_ = lean_unbox_float(v_b_1524_);
lean_dec_ref(v_b_1524_);
v_res_1531_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0(v_base_boxed_1529_, v_f_1522_, v_range_1523_, v_b_boxed_1530_, v_i_1525_, v_hs_1526_, v_hl_1527_);
lean_dec_ref(v_range_1523_);
return v_res_1531_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1(double v_base_1532_, lean_object* v_f_1533_, lean_object* v_val_1534_, lean_object* v_range_1535_, lean_object* v_b_1536_, lean_object* v_i_1537_, lean_object* v_hs_1538_, lean_object* v_hl_1539_){
_start:
{
lean_object* v___x_1541_; 
v___x_1541_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(v_base_1532_, v_f_1533_, v_val_1534_, v_range_1535_, v_b_1536_, v_i_1537_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___boxed(lean_object* v_base_1542_, lean_object* v_f_1543_, lean_object* v_val_1544_, lean_object* v_range_1545_, lean_object* v_b_1546_, lean_object* v_i_1547_, lean_object* v_hs_1548_, lean_object* v_hl_1549_, lean_object* v___y_1550_){
_start:
{
double v_base_boxed_1551_; lean_object* v_res_1552_; 
v_base_boxed_1551_ = lean_unbox_float(v_base_1542_);
lean_dec_ref(v_base_1542_);
v_res_1552_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1(v_base_boxed_1551_, v_f_1543_, v_val_1544_, v_range_1545_, v_b_1546_, v_i_1547_, v_hs_1548_, v_hl_1549_);
lean_dec_ref(v_range_1545_);
lean_dec(v_val_1544_);
return v_res_1552_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__0(lean_object* v_tab_1553_, lean_object* v___y_1554_, double v_f_1555_){
_start:
{
lean_object* v___x_1556_; lean_object* v___x_1557_; double v___x_1558_; 
v___x_1556_ = lean_unsigned_to_nat(64u);
v___x_1557_ = lp_audiospeed_polyRec(v_tab_1553_, v___y_1554_, v___x_1556_, v_f_1555_);
v___x_1558_ = lp_audiospeed_sumFA(v___x_1557_);
lean_dec_ref(v___x_1557_);
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__0___boxed(lean_object* v_tab_1559_, lean_object* v___y_1560_, lean_object* v_f_1561_){
_start:
{
double v_f_boxed_1562_; double v_res_1563_; lean_object* v_r_1564_; 
v_f_boxed_1562_ = lean_unbox_float(v_f_1561_);
lean_dec_ref(v_f_1561_);
v_res_1563_ = lp_audiospeed_main___lam__0(v_tab_1559_, v___y_1560_, v_f_boxed_1562_);
lean_dec_ref(v_tab_1559_);
v_r_1564_ = lean_box_float(v_res_1563_);
return v_r_1564_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__1(lean_object* v_tab_1565_, lean_object* v___y_1566_, double v_f_1567_){
_start:
{
lean_object* v___x_1568_; double v___x_1569_; 
v___x_1568_ = lp_audiospeed_sineListFold(v_tab_1565_, v___y_1566_, v_f_1567_);
v___x_1569_ = lp_audiospeed_sumFA(v___x_1568_);
lean_dec_ref(v___x_1568_);
return v___x_1569_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__1___boxed(lean_object* v_tab_1570_, lean_object* v___y_1571_, lean_object* v_f_1572_){
_start:
{
double v_f_boxed_1573_; double v_res_1574_; lean_object* v_r_1575_; 
v_f_boxed_1573_ = lean_unbox_float(v_f_1572_);
lean_dec_ref(v_f_1572_);
v_res_1574_ = lp_audiospeed_main___lam__1(v_tab_1570_, v___y_1571_, v_f_boxed_1573_);
lean_dec_ref(v_tab_1570_);
v_r_1575_ = lean_box_float(v_res_1574_);
return v_r_1575_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__2(lean_object* v___y_1576_, lean_object* v_tab_1577_, double v_f_1578_){
_start:
{
lean_object* v___x_1579_; lean_object* v___x_1580_; double v___x_1581_; 
v___x_1579_ = lp_audiospeed_phasorRec(v___y_1576_, v_f_1578_);
v___x_1580_ = lp_audiospeed_sineFromBuf(v_tab_1577_, v___x_1579_);
lean_dec_ref(v___x_1579_);
v___x_1581_ = lp_audiospeed_sumFA(v___x_1580_);
lean_dec_ref(v___x_1580_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__2___boxed(lean_object* v___y_1582_, lean_object* v_tab_1583_, lean_object* v_f_1584_){
_start:
{
double v_f_boxed_1585_; double v_res_1586_; lean_object* v_r_1587_; 
v_f_boxed_1585_ = lean_unbox_float(v_f_1584_);
lean_dec_ref(v_f_1584_);
v_res_1586_ = lp_audiospeed_main___lam__2(v___y_1582_, v_tab_1583_, v_f_boxed_1585_);
lean_dec_ref(v_tab_1583_);
lean_dec(v___y_1582_);
v_r_1587_ = lean_box_float(v_res_1586_);
return v_r_1587_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__3(lean_object* v_tab_1588_, lean_object* v___y_1589_, double v_f_1590_){
_start:
{
lean_object* v___x_1591_; double v___x_1592_; 
v___x_1591_ = lp_audiospeed_sineRec(v_tab_1588_, v___y_1589_, v_f_1590_);
v___x_1592_ = lp_audiospeed_sumFA(v___x_1591_);
lean_dec_ref(v___x_1591_);
return v___x_1592_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__3___boxed(lean_object* v_tab_1593_, lean_object* v___y_1594_, lean_object* v_f_1595_){
_start:
{
double v_f_boxed_1596_; double v_res_1597_; lean_object* v_r_1598_; 
v_f_boxed_1596_ = lean_unbox_float(v_f_1595_);
lean_dec_ref(v_f_1595_);
v_res_1597_ = lp_audiospeed_main___lam__3(v_tab_1593_, v___y_1594_, v_f_boxed_1596_);
lean_dec(v___y_1594_);
lean_dec_ref(v_tab_1593_);
v_r_1598_ = lean_box_float(v_res_1597_);
return v_r_1598_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__4(lean_object* v_tab_1599_, lean_object* v___y_1600_, double v_f_1601_){
_start:
{
lean_object* v___x_1602_; double v___x_1603_; 
v___x_1602_ = lp_audiospeed_sineFor(v_tab_1599_, v___y_1600_, v_f_1601_);
v___x_1603_ = lp_audiospeed_sumFA(v___x_1602_);
lean_dec_ref(v___x_1602_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__4___boxed(lean_object* v_tab_1604_, lean_object* v___y_1605_, lean_object* v_f_1606_){
_start:
{
double v_f_boxed_1607_; double v_res_1608_; lean_object* v_r_1609_; 
v_f_boxed_1607_ = lean_unbox_float(v_f_1606_);
lean_dec_ref(v_f_1606_);
v_res_1608_ = lp_audiospeed_main___lam__4(v_tab_1604_, v___y_1605_, v_f_boxed_1607_);
lean_dec_ref(v_tab_1604_);
v_r_1609_ = lean_box_float(v_res_1608_);
return v_r_1609_;
}
}
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(lean_object* v_as_1610_, size_t v_i_1611_, size_t v_stop_1612_, double v_b_1613_){
_start:
{
uint8_t v___x_1614_; 
v___x_1614_ = lean_usize_dec_eq(v_i_1611_, v_stop_1612_);
if (v___x_1614_ == 0)
{
lean_object* v___x_1615_; double v___x_1616_; double v___x_1617_; size_t v___x_1618_; size_t v___x_1619_; 
v___x_1615_ = lean_array_uget_borrowed(v_as_1610_, v_i_1611_);
v___x_1616_ = lean_unbox_float(v___x_1615_);
v___x_1617_ = lean_float_add(v_b_1613_, v___x_1616_);
v___x_1618_ = ((size_t)1ULL);
v___x_1619_ = lean_usize_add(v_i_1611_, v___x_1618_);
v_i_1611_ = v___x_1619_;
v_b_1613_ = v___x_1617_;
goto _start;
}
else
{
return v_b_1613_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1___boxed(lean_object* v_as_1621_, lean_object* v_i_1622_, lean_object* v_stop_1623_, lean_object* v_b_1624_){
_start:
{
size_t v_i_boxed_1625_; size_t v_stop_boxed_1626_; double v_b_boxed_1627_; double v_res_1628_; lean_object* v_r_1629_; 
v_i_boxed_1625_ = lean_unbox_usize(v_i_1622_);
lean_dec(v_i_1622_);
v_stop_boxed_1626_ = lean_unbox_usize(v_stop_1623_);
lean_dec(v_stop_1623_);
v_b_boxed_1627_ = lean_unbox_float(v_b_1624_);
lean_dec_ref(v_b_1624_);
v_res_1628_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(v_as_1621_, v_i_boxed_1625_, v_stop_boxed_1626_, v_b_boxed_1627_);
lean_dec_ref(v_as_1621_);
v_r_1629_ = lean_box_float(v_res_1628_);
return v_r_1629_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__5(lean_object* v___x_1630_, lean_object* v___x_1631_, lean_object* v___y_1632_, double v_f_1633_){
_start:
{
uint8_t v___x_1634_; double v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; uint8_t v___x_1638_; 
v___x_1634_ = 1;
lean_inc(v___x_1630_);
v___x_1635_ = l_Float_ofScientific(v___x_1630_, v___x_1634_, v___x_1631_);
v___x_1636_ = lp_audiospeed_phasorBoxedArray(v___y_1632_, v_f_1633_);
v___x_1637_ = lean_array_get_size(v___x_1636_);
v___x_1638_ = lean_nat_dec_lt(v___x_1630_, v___x_1637_);
lean_dec(v___x_1630_);
if (v___x_1638_ == 0)
{
lean_dec_ref(v___x_1636_);
return v___x_1635_;
}
else
{
uint8_t v___x_1639_; 
v___x_1639_ = lean_nat_dec_le(v___x_1637_, v___x_1637_);
if (v___x_1639_ == 0)
{
if (v___x_1638_ == 0)
{
lean_dec_ref(v___x_1636_);
return v___x_1635_;
}
else
{
size_t v___x_1640_; size_t v___x_1641_; double v___x_1642_; 
v___x_1640_ = ((size_t)0ULL);
v___x_1641_ = lean_usize_of_nat(v___x_1637_);
v___x_1642_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(v___x_1636_, v___x_1640_, v___x_1641_, v___x_1635_);
lean_dec_ref(v___x_1636_);
return v___x_1642_;
}
}
else
{
size_t v___x_1643_; size_t v___x_1644_; double v___x_1645_; 
v___x_1643_ = ((size_t)0ULL);
v___x_1644_ = lean_usize_of_nat(v___x_1637_);
v___x_1645_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(v___x_1636_, v___x_1643_, v___x_1644_, v___x_1635_);
lean_dec_ref(v___x_1636_);
return v___x_1645_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__5___boxed(lean_object* v___x_1646_, lean_object* v___x_1647_, lean_object* v___y_1648_, lean_object* v_f_1649_){
_start:
{
double v_f_boxed_1650_; double v_res_1651_; lean_object* v_r_1652_; 
v_f_boxed_1650_ = lean_unbox_float(v_f_1649_);
lean_dec_ref(v_f_1649_);
v_res_1651_ = lp_audiospeed_main___lam__5(v___x_1646_, v___x_1647_, v___y_1648_, v_f_boxed_1650_);
v_r_1652_ = lean_box_float(v_res_1651_);
return v_r_1652_;
}
}
LEAN_EXPORT double lp_audiospeed_List_foldl___at___00main_spec__0(double v_x_1653_, lean_object* v_x_1654_){
_start:
{
if (lean_obj_tag(v_x_1654_) == 0)
{
return v_x_1653_;
}
else
{
lean_object* v_head_1655_; lean_object* v_tail_1656_; double v___x_1657_; double v___x_1658_; 
v_head_1655_ = lean_ctor_get(v_x_1654_, 0);
v_tail_1656_ = lean_ctor_get(v_x_1654_, 1);
v___x_1657_ = lean_unbox_float(v_head_1655_);
v___x_1658_ = lean_float_add(v_x_1653_, v___x_1657_);
v_x_1653_ = v___x_1658_;
v_x_1654_ = v_tail_1656_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00main_spec__0___boxed(lean_object* v_x_1660_, lean_object* v_x_1661_){
_start:
{
double v_x_5284__boxed_1662_; double v_res_1663_; lean_object* v_r_1664_; 
v_x_5284__boxed_1662_ = lean_unbox_float(v_x_1660_);
lean_dec_ref(v_x_1660_);
v_res_1663_ = lp_audiospeed_List_foldl___at___00main_spec__0(v_x_5284__boxed_1662_, v_x_1661_);
lean_dec(v_x_1661_);
v_r_1664_ = lean_box_float(v_res_1663_);
return v_r_1664_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__6(lean_object* v___x_1665_, lean_object* v___x_1666_, lean_object* v___y_1667_, double v_f_1668_){
_start:
{
uint8_t v___x_1669_; double v___x_1670_; lean_object* v___x_1671_; double v___x_1672_; 
v___x_1669_ = 1;
v___x_1670_ = l_Float_ofScientific(v___x_1665_, v___x_1669_, v___x_1666_);
v___x_1671_ = lp_audiospeed_phasorListNaive(v___y_1667_, v_f_1668_);
v___x_1672_ = lp_audiospeed_List_foldl___at___00main_spec__0(v___x_1670_, v___x_1671_);
lean_dec(v___x_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__6___boxed(lean_object* v___x_1673_, lean_object* v___x_1674_, lean_object* v___y_1675_, lean_object* v_f_1676_){
_start:
{
double v_f_boxed_1677_; double v_res_1678_; lean_object* v_r_1679_; 
v_f_boxed_1677_ = lean_unbox_float(v_f_1676_);
lean_dec_ref(v_f_1676_);
v_res_1678_ = lp_audiospeed_main___lam__6(v___x_1673_, v___x_1674_, v___y_1675_, v_f_boxed_1677_);
v_r_1679_ = lean_box_float(v_res_1678_);
return v_r_1679_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__7(lean_object* v___x_1680_, lean_object* v___x_1681_, lean_object* v_tab_1682_, lean_object* v___y_1683_, double v_f_1684_){
_start:
{
uint8_t v___x_1685_; double v___x_1686_; lean_object* v___x_1687_; double v___x_1688_; 
v___x_1685_ = 1;
v___x_1686_ = l_Float_ofScientific(v___x_1680_, v___x_1685_, v___x_1681_);
v___x_1687_ = lp_audiospeed_sineListNaive(v_tab_1682_, v___y_1683_, v_f_1684_);
v___x_1688_ = lp_audiospeed_List_foldl___at___00main_spec__0(v___x_1686_, v___x_1687_);
lean_dec(v___x_1687_);
return v___x_1688_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__7___boxed(lean_object* v___x_1689_, lean_object* v___x_1690_, lean_object* v_tab_1691_, lean_object* v___y_1692_, lean_object* v_f_1693_){
_start:
{
double v_f_boxed_1694_; double v_res_1695_; lean_object* v_r_1696_; 
v_f_boxed_1694_ = lean_unbox_float(v_f_1693_);
lean_dec_ref(v_f_1693_);
v_res_1695_ = lp_audiospeed_main___lam__7(v___x_1689_, v___x_1690_, v_tab_1691_, v___y_1692_, v_f_boxed_1694_);
lean_dec_ref(v_tab_1691_);
v_r_1696_ = lean_box_float(v_res_1695_);
return v_r_1696_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__8(lean_object* v___x_1697_, double v_f_1698_){
_start:
{
double v___x_1699_; double v___x_1700_; 
v___x_1699_ = lp_audiospeed_sumFA(v___x_1697_);
v___x_1700_ = lean_float_add(v___x_1699_, v_f_1698_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__8___boxed(lean_object* v___x_1701_, lean_object* v_f_1702_){
_start:
{
double v_f_boxed_1703_; double v_res_1704_; lean_object* v_r_1705_; 
v_f_boxed_1703_ = lean_unbox_float(v_f_1702_);
lean_dec_ref(v_f_1702_);
v_res_1704_ = lp_audiospeed_main___lam__8(v___x_1701_, v_f_boxed_1703_);
lean_dec_ref(v___x_1701_);
v_r_1705_ = lean_box_float(v_res_1704_);
return v_r_1705_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__9(lean_object* v___y_1706_, double v_f_1707_){
_start:
{
lean_object* v___x_1708_; double v___x_1709_; 
v___x_1708_ = lp_audiospeed_phasorStep(v___y_1706_, v_f_1707_);
v___x_1709_ = lp_audiospeed_sumFA(v___x_1708_);
lean_dec_ref(v___x_1708_);
return v___x_1709_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__9___boxed(lean_object* v___y_1710_, lean_object* v_f_1711_){
_start:
{
double v_f_boxed_1712_; double v_res_1713_; lean_object* v_r_1714_; 
v_f_boxed_1712_ = lean_unbox_float(v_f_1711_);
lean_dec_ref(v_f_1711_);
v_res_1713_ = lp_audiospeed_main___lam__9(v___y_1710_, v_f_boxed_1712_);
v_r_1714_ = lean_box_float(v_res_1713_);
return v_r_1714_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__10(lean_object* v___y_1715_, double v_f_1716_){
_start:
{
lean_object* v___x_1717_; double v___x_1718_; 
v___x_1717_ = lp_audiospeed_phasorArrayFold(v___y_1715_, v_f_1716_);
v___x_1718_ = lp_audiospeed_sumFA(v___x_1717_);
lean_dec_ref(v___x_1717_);
return v___x_1718_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__10___boxed(lean_object* v___y_1719_, lean_object* v_f_1720_){
_start:
{
double v_f_boxed_1721_; double v_res_1722_; lean_object* v_r_1723_; 
v_f_boxed_1721_ = lean_unbox_float(v_f_1720_);
lean_dec_ref(v_f_1720_);
v_res_1722_ = lp_audiospeed_main___lam__10(v___y_1719_, v_f_boxed_1721_);
v_r_1723_ = lean_box_float(v_res_1722_);
return v_r_1723_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__11(lean_object* v___y_1724_, double v_f_1725_){
_start:
{
lean_object* v___x_1726_; double v___x_1727_; 
v___x_1726_ = lp_audiospeed_phasorListFold(v___y_1724_, v_f_1725_);
v___x_1727_ = lp_audiospeed_sumFA(v___x_1726_);
lean_dec_ref(v___x_1726_);
return v___x_1727_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__11___boxed(lean_object* v___y_1728_, lean_object* v_f_1729_){
_start:
{
double v_f_boxed_1730_; double v_res_1731_; lean_object* v_r_1732_; 
v_f_boxed_1730_ = lean_unbox_float(v_f_1729_);
lean_dec_ref(v_f_1729_);
v_res_1731_ = lp_audiospeed_main___lam__11(v___y_1728_, v_f_boxed_1730_);
v_r_1732_ = lean_box_float(v_res_1731_);
return v_r_1732_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__12(lean_object* v___y_1733_, double v_f_1734_){
_start:
{
lean_object* v___x_1735_; double v___x_1736_; 
v___x_1735_ = lp_audiospeed_phasorRecLit(v___y_1733_, v_f_1734_);
v___x_1736_ = lp_audiospeed_sumFA(v___x_1735_);
lean_dec_ref(v___x_1735_);
return v___x_1736_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__12___boxed(lean_object* v___y_1737_, lean_object* v_f_1738_){
_start:
{
double v_f_boxed_1739_; double v_res_1740_; lean_object* v_r_1741_; 
v_f_boxed_1739_ = lean_unbox_float(v_f_1738_);
lean_dec_ref(v_f_1738_);
v_res_1740_ = lp_audiospeed_main___lam__12(v___y_1737_, v_f_boxed_1739_);
lean_dec(v___y_1737_);
v_r_1741_ = lean_box_float(v_res_1740_);
return v_r_1741_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__13(lean_object* v___y_1742_, double v_f_1743_){
_start:
{
lean_object* v___x_1744_; double v___x_1745_; 
v___x_1744_ = lp_audiospeed_phasorRec(v___y_1742_, v_f_1743_);
v___x_1745_ = lp_audiospeed_sumFA(v___x_1744_);
lean_dec_ref(v___x_1744_);
return v___x_1745_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__13___boxed(lean_object* v___y_1746_, lean_object* v_f_1747_){
_start:
{
double v_f_boxed_1748_; double v_res_1749_; lean_object* v_r_1750_; 
v_f_boxed_1748_ = lean_unbox_float(v_f_1747_);
lean_dec_ref(v_f_1747_);
v_res_1749_ = lp_audiospeed_main___lam__13(v___y_1746_, v_f_boxed_1748_);
lean_dec(v___y_1746_);
v_r_1750_ = lean_box_float(v_res_1749_);
return v_r_1750_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__14(lean_object* v___y_1751_, double v_f_1752_){
_start:
{
lean_object* v___x_1753_; double v___x_1754_; 
v___x_1753_ = lp_audiospeed_phasorFor(v___y_1751_, v_f_1752_);
v___x_1754_ = lp_audiospeed_sumFA(v___x_1753_);
lean_dec_ref(v___x_1753_);
return v___x_1754_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__14___boxed(lean_object* v___y_1755_, lean_object* v_f_1756_){
_start:
{
double v_f_boxed_1757_; double v_res_1758_; lean_object* v_r_1759_; 
v_f_boxed_1757_ = lean_unbox_float(v_f_1756_);
lean_dec_ref(v_f_1756_);
v_res_1758_ = lp_audiospeed_main___lam__14(v___y_1755_, v_f_boxed_1757_);
v_r_1759_ = lean_box_float(v_res_1758_);
return v_r_1759_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__15(lean_object* v___y_1760_, double v_f_1761_){
_start:
{
lean_object* v___x_1762_; double v___x_1763_; 
v___x_1762_ = lp_audiospeed_phasorForLit(v___y_1760_, v_f_1761_);
v___x_1763_ = lp_audiospeed_sumFA(v___x_1762_);
lean_dec_ref(v___x_1762_);
return v___x_1763_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__15___boxed(lean_object* v___y_1764_, lean_object* v_f_1765_){
_start:
{
double v_f_boxed_1766_; double v_res_1767_; lean_object* v_r_1768_; 
v_f_boxed_1766_ = lean_unbox_float(v_f_1765_);
lean_dec_ref(v_f_1765_);
v_res_1767_ = lp_audiospeed_main___lam__15(v___y_1764_, v_f_boxed_1766_);
v_r_1768_ = lean_box_float(v_res_1767_);
return v_r_1768_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__38(void){
_start:
{
lean_object* v___x_1807_; lean_object* v_tab_1808_; 
v___x_1807_ = lean_unsigned_to_nat(512u);
v_tab_1808_ = lp_audiospeed_mkTable(v___x_1807_);
return v_tab_1808_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_1810_){
_start:
{
lean_object* v___y_1813_; lean_object* v___y_1814_; lean_object* v___y_1815_; lean_object* v___y_1816_; lean_object* v___y_1817_; lean_object* v___y_1818_; lean_object* v___y_1819_; lean_object* v___y_1820_; lean_object* v___y_1821_; lean_object* v___y_1822_; lean_object* v___y_1823_; lean_object* v___y_1824_; lean_object* v___y_1825_; lean_object* v___y_1826_; lean_object* v___y_1827_; lean_object* v___y_1828_; lean_object* v___y_1829_; lean_object* v___y_1830_; lean_object* v___y_1831_; lean_object* v___y_1832_; lean_object* v___y_1833_; lean_object* v___y_1834_; lean_object* v___y_1835_; double v___y_1836_; lean_object* v___y_1837_; lean_object* v___y_1925_; lean_object* v___y_1926_; lean_object* v___y_1927_; lean_object* v___y_1928_; lean_object* v___y_1929_; lean_object* v___y_1930_; lean_object* v___y_1931_; lean_object* v___y_1932_; lean_object* v___y_1933_; lean_object* v___y_1934_; lean_object* v___y_1935_; lean_object* v___y_1936_; lean_object* v___y_1937_; lean_object* v___y_1938_; lean_object* v___y_1939_; lean_object* v___y_1940_; lean_object* v___y_1941_; lean_object* v___y_1942_; lean_object* v___y_1943_; lean_object* v___y_1944_; lean_object* v___y_1945_; double v___y_1946_; lean_object* v___y_1947_; lean_object* v___y_1948_; lean_object* v___y_1949_; lean_object* v___y_1950_; lean_object* v___y_1951_; lean_object* v___y_1961_; lean_object* v___y_1962_; lean_object* v___y_1963_; lean_object* v___y_1964_; lean_object* v___y_1965_; lean_object* v___y_1966_; lean_object* v___y_1967_; lean_object* v___y_1968_; lean_object* v___y_1969_; lean_object* v___y_1970_; lean_object* v___y_1971_; lean_object* v___y_1972_; lean_object* v___y_1973_; lean_object* v___y_1974_; double v___y_1975_; lean_object* v___y_1976_; lean_object* v___y_1977_; lean_object* v___y_1978_; lean_object* v___y_1979_; lean_object* v___y_1980_; lean_object* v___y_1981_; lean_object* v___y_1982_; lean_object* v___y_1983_; lean_object* v___y_1984_; lean_object* v___y_1985_; lean_object* v___y_1986_; lean_object* v___y_1987_; lean_object* v___y_1988_; lean_object* v___y_1996_; lean_object* v___y_1997_; lean_object* v___y_1998_; lean_object* v___y_1999_; lean_object* v___y_2000_; lean_object* v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2004_; lean_object* v___y_2005_; lean_object* v___y_2006_; lean_object* v___y_2007_; lean_object* v___y_2008_; lean_object* v___y_2009_; double v___y_2010_; lean_object* v___y_2011_; lean_object* v___y_2012_; lean_object* v___y_2013_; lean_object* v___y_2014_; lean_object* v___y_2015_; lean_object* v___y_2016_; lean_object* v___y_2017_; lean_object* v___y_2018_; lean_object* v___y_2019_; lean_object* v___y_2020_; lean_object* v___y_2021_; lean_object* v___y_2022_; lean_object* v___y_2023_; lean_object* v___y_2032_; lean_object* v___y_2033_; lean_object* v___y_2034_; lean_object* v___y_2035_; lean_object* v___y_2036_; lean_object* v___y_2037_; lean_object* v___y_2038_; lean_object* v___y_2039_; lean_object* v___y_2040_; lean_object* v___y_2041_; lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; lean_object* v___y_2045_; lean_object* v___y_2046_; lean_object* v___y_2047_; lean_object* v___y_2048_; lean_object* v___y_2049_; lean_object* v___y_2050_; lean_object* v___y_2051_; lean_object* v___y_2052_; lean_object* v___y_2053_; lean_object* v___y_2054_; lean_object* v___y_2055_; lean_object* v___y_2056_; double v___y_2057_; lean_object* v___y_2058_; lean_object* v___y_2068_; lean_object* v___y_2069_; lean_object* v___y_2070_; lean_object* v___y_2071_; lean_object* v___y_2072_; lean_object* v___y_2073_; lean_object* v___y_2074_; lean_object* v___y_2075_; lean_object* v___y_2076_; lean_object* v___y_2077_; lean_object* v___y_2078_; lean_object* v___y_2079_; lean_object* v___y_2080_; lean_object* v___y_2081_; lean_object* v___y_2082_; lean_object* v___y_2083_; lean_object* v___y_2084_; lean_object* v___y_2085_; lean_object* v___y_2086_; lean_object* v___y_2087_; lean_object* v___y_2088_; double v___y_2089_; lean_object* v___y_2090_; lean_object* v___y_2091_; lean_object* v___y_2092_; lean_object* v___y_2093_; lean_object* v___y_2094_; lean_object* v___y_2104_; lean_object* v___y_2105_; lean_object* v___y_2106_; lean_object* v___y_2107_; lean_object* v___y_2108_; lean_object* v___y_2109_; lean_object* v___y_2110_; lean_object* v___y_2111_; lean_object* v___y_2112_; lean_object* v___y_2113_; lean_object* v___y_2114_; lean_object* v___y_2115_; lean_object* v___y_2116_; lean_object* v___y_2117_; lean_object* v___y_2118_; lean_object* v___y_2119_; lean_object* v___y_2120_; lean_object* v___y_2121_; lean_object* v___y_2122_; lean_object* v___y_2123_; lean_object* v___y_2124_; lean_object* v___y_2125_; lean_object* v___y_2126_; lean_object* v___y_2127_; double v___y_2128_; lean_object* v___y_2129_; lean_object* v___y_2140_; lean_object* v___y_2141_; lean_object* v___y_2142_; lean_object* v___y_2143_; lean_object* v___y_2144_; lean_object* v___y_2145_; lean_object* v___y_2146_; lean_object* v___y_2147_; lean_object* v___y_2148_; lean_object* v___y_2149_; lean_object* v___y_2150_; lean_object* v___y_2151_; lean_object* v___y_2152_; lean_object* v___y_2153_; lean_object* v___y_2154_; lean_object* v___y_2155_; lean_object* v___y_2156_; lean_object* v___y_2157_; lean_object* v___y_2158_; lean_object* v___y_2159_; lean_object* v___y_2160_; double v___y_2161_; lean_object* v___y_2162_; lean_object* v___y_2163_; lean_object* v___y_2164_; lean_object* v___y_2165_; lean_object* v___y_2174_; lean_object* v___y_2175_; lean_object* v___y_2176_; lean_object* v___y_2177_; lean_object* v___y_2178_; lean_object* v___y_2179_; lean_object* v___y_2180_; lean_object* v___y_2181_; lean_object* v___y_2182_; lean_object* v___y_2183_; lean_object* v___y_2184_; lean_object* v___y_2185_; lean_object* v___y_2186_; lean_object* v___y_2187_; lean_object* v___y_2188_; lean_object* v___y_2189_; lean_object* v___y_2190_; lean_object* v___y_2191_; lean_object* v___y_2192_; lean_object* v___y_2193_; lean_object* v___y_2194_; lean_object* v___y_2195_; lean_object* v___y_2196_; lean_object* v___y_2197_; double v___y_2198_; lean_object* v___y_2199_; lean_object* v___y_2208_; lean_object* v___y_2209_; lean_object* v___y_2210_; lean_object* v___y_2211_; lean_object* v___y_2212_; lean_object* v___y_2213_; lean_object* v___y_2214_; lean_object* v___y_2215_; lean_object* v___y_2216_; lean_object* v___y_2217_; lean_object* v___y_2218_; lean_object* v___y_2219_; lean_object* v___y_2220_; lean_object* v___y_2221_; lean_object* v___y_2222_; lean_object* v___y_2223_; lean_object* v___y_2224_; lean_object* v___y_2225_; lean_object* v___y_2226_; lean_object* v___y_2227_; double v___y_2228_; lean_object* v___y_2229_; lean_object* v___y_2230_; lean_object* v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2241_; lean_object* v___y_2242_; lean_object* v___y_2243_; lean_object* v___y_2244_; lean_object* v___y_2245_; lean_object* v___y_2246_; lean_object* v___y_2247_; lean_object* v___y_2248_; lean_object* v___y_2249_; lean_object* v___y_2250_; lean_object* v___y_2251_; lean_object* v___y_2252_; lean_object* v___y_2253_; lean_object* v___y_2254_; lean_object* v___y_2255_; lean_object* v___y_2256_; lean_object* v___y_2257_; lean_object* v___y_2258_; lean_object* v___y_2259_; lean_object* v___y_2260_; lean_object* v___y_2261_; lean_object* v___y_2262_; lean_object* v___y_2263_; double v___y_2264_; lean_object* v___y_2265_; lean_object* v___y_2274_; lean_object* v___y_2275_; lean_object* v___y_2276_; lean_object* v___y_2277_; lean_object* v___y_2278_; lean_object* v___y_2279_; lean_object* v___y_2280_; lean_object* v___y_2281_; lean_object* v___y_2282_; lean_object* v___y_2283_; lean_object* v___y_2284_; lean_object* v___y_2285_; lean_object* v___y_2286_; lean_object* v___y_2287_; lean_object* v___y_2288_; lean_object* v___y_2289_; lean_object* v___y_2290_; lean_object* v___y_2291_; lean_object* v___y_2292_; double v___y_2293_; lean_object* v___y_2294_; lean_object* v___y_2295_; lean_object* v___y_2296_; lean_object* v___y_2297_; lean_object* v___y_2306_; lean_object* v___y_2307_; lean_object* v___y_2308_; lean_object* v___y_2309_; lean_object* v___y_2310_; lean_object* v___y_2311_; lean_object* v___y_2312_; lean_object* v___y_2313_; lean_object* v___y_2314_; lean_object* v___y_2315_; lean_object* v___y_2316_; lean_object* v___y_2317_; lean_object* v___y_2318_; lean_object* v___y_2319_; lean_object* v___y_2345_; lean_object* v___y_2346_; lean_object* v___y_2347_; lean_object* v___y_2348_; lean_object* v___y_2349_; lean_object* v___y_2350_; lean_object* v___y_2351_; lean_object* v___y_2352_; lean_object* v___y_2353_; lean_object* v___y_2354_; lean_object* v___y_2355_; lean_object* v___y_2356_; lean_object* v___y_2359_; lean_object* v___y_2360_; lean_object* v___y_2361_; lean_object* v___y_2362_; lean_object* v___y_2379_; lean_object* v___y_2380_; lean_object* v___y_2383_; lean_object* v___x_2394_; 
v___x_2394_ = l_List_head_x3f___redArg(v_args_1810_);
if (lean_obj_tag(v___x_2394_) == 0)
{
goto v___jp_2392_;
}
else
{
lean_object* v_val_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; 
v_val_2395_ = lean_ctor_get(v___x_2394_, 0);
lean_inc(v_val_2395_);
lean_dec_ref_known(v___x_2394_, 1);
v___x_2396_ = lean_unsigned_to_nat(0u);
v___x_2397_ = lean_string_utf8_byte_size(v_val_2395_);
v___x_2398_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2398_, 0, v_val_2395_);
lean_ctor_set(v___x_2398_, 1, v___x_2396_);
lean_ctor_set(v___x_2398_, 2, v___x_2397_);
v___x_2399_ = l_String_Slice_toNat_x3f(v___x_2398_);
lean_dec_ref_known(v___x_2398_, 3);
if (lean_obj_tag(v___x_2399_) == 0)
{
goto v___jp_2392_;
}
else
{
lean_object* v_val_2400_; 
v_val_2400_ = lean_ctor_get(v___x_2399_, 0);
lean_inc(v_val_2400_);
lean_dec_ref_known(v___x_2399_, 1);
v___y_2383_ = v_val_2400_;
goto v___jp_2382_;
}
}
v___jp_1812_:
{
lean_object* v___x_1838_; lean_object* v___x_1839_; 
v___x_1838_ = lean_string_append(v___y_1823_, v___y_1837_);
v___x_1839_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1838_);
if (lean_obj_tag(v___x_1839_) == 0)
{
lean_object* v___x_1840_; lean_object* v___x_1841_; double v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; double v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; double v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; double v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; double v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; double v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; double v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; 
lean_dec_ref_known(v___x_1839_, 1);
v___x_1840_ = ((lean_object*)(lp_audiospeed_main___closed__0));
v___x_1841_ = lean_unsigned_to_nat(0u);
v___x_1842_ = lean_float_array_get(v___y_1825_, v___x_1841_);
v___x_1843_ = lean_float_to_string(v___x_1842_);
v___x_1844_ = lean_string_append(v___x_1840_, v___x_1843_);
lean_dec_ref(v___x_1843_);
v___x_1845_ = ((lean_object*)(lp_audiospeed_main___closed__1));
v___x_1846_ = lean_string_append(v___x_1844_, v___x_1845_);
v___x_1847_ = lean_float_array_get(v___y_1825_, v___y_1834_);
v___x_1848_ = lean_float_to_string(v___x_1847_);
v___x_1849_ = lean_string_append(v___x_1846_, v___x_1848_);
lean_dec_ref(v___x_1848_);
v___x_1850_ = lean_string_append(v___x_1849_, v___x_1845_);
v___x_1851_ = lean_float_array_get(v___y_1825_, v___y_1816_);
lean_dec_ref(v___y_1825_);
v___x_1852_ = lean_float_to_string(v___x_1851_);
v___x_1853_ = lean_string_append(v___x_1850_, v___x_1852_);
lean_dec_ref(v___x_1852_);
v___x_1854_ = ((lean_object*)(lp_audiospeed_main___closed__2));
v___x_1855_ = lean_string_append(v___x_1853_, v___x_1854_);
v___x_1856_ = lean_float_array_get(v___y_1829_, v___x_1841_);
v___x_1857_ = lean_float_to_string(v___x_1856_);
v___x_1858_ = lean_string_append(v___x_1855_, v___x_1857_);
lean_dec_ref(v___x_1857_);
v___x_1859_ = lean_string_append(v___x_1858_, v___x_1845_);
v___x_1860_ = lean_float_array_get(v___y_1829_, v___y_1834_);
lean_dec(v___y_1834_);
v___x_1861_ = lean_float_to_string(v___x_1860_);
v___x_1862_ = lean_string_append(v___x_1859_, v___x_1861_);
lean_dec_ref(v___x_1861_);
v___x_1863_ = lean_string_append(v___x_1862_, v___x_1845_);
v___x_1864_ = lean_float_array_get(v___y_1829_, v___y_1816_);
lean_dec(v___y_1816_);
v___x_1865_ = lean_float_to_string(v___x_1864_);
v___x_1866_ = lean_string_append(v___x_1863_, v___x_1865_);
lean_dec_ref(v___x_1865_);
v___x_1867_ = ((lean_object*)(lp_audiospeed_main___closed__3));
v___x_1868_ = lean_string_append(v___x_1866_, v___x_1867_);
v___x_1869_ = lean_unsigned_to_nat(27u);
v___x_1870_ = lean_float_array_get(v___y_1829_, v___x_1869_);
lean_dec_ref(v___y_1829_);
v___x_1871_ = lean_float_to_string(v___x_1870_);
v___x_1872_ = lean_string_append(v___x_1868_, v___x_1871_);
lean_dec_ref(v___x_1871_);
v___x_1873_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1872_);
if (lean_obj_tag(v___x_1873_) == 0)
{
lean_object* v___x_1874_; lean_object* v_flush_1875_; lean_object* v___x_1876_; 
lean_dec_ref_known(v___x_1873_, 1);
v___x_1874_ = lean_get_stdout();
v_flush_1875_ = lean_ctor_get(v___x_1874_, 0);
lean_inc_ref(v_flush_1875_);
lean_dec_ref(v___x_1874_);
v___x_1876_ = lean_apply_1(v_flush_1875_, lean_box(0));
if (lean_obj_tag(v___x_1876_) == 0)
{
lean_object* v___x_1877_; lean_object* v___x_1878_; 
lean_dec_ref_known(v___x_1876_, 1);
v___x_1877_ = ((lean_object*)(lp_audiospeed_main___closed__4));
v___x_1878_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1877_);
if (lean_obj_tag(v___x_1878_) == 0)
{
lean_object* v___x_1879_; lean_object* v___x_1880_; 
lean_dec_ref_known(v___x_1878_, 1);
v___x_1879_ = ((lean_object*)(lp_audiospeed_main___closed__5));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1880_ = lp_audiospeed_timeIt(v___x_1879_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1832_);
if (lean_obj_tag(v___x_1880_) == 0)
{
lean_object* v___x_1881_; lean_object* v___x_1882_; 
lean_dec_ref_known(v___x_1880_, 1);
v___x_1881_ = ((lean_object*)(lp_audiospeed_main___closed__6));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1882_ = lp_audiospeed_timeIt(v___x_1881_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1827_);
if (lean_obj_tag(v___x_1882_) == 0)
{
lean_object* v___x_1883_; lean_object* v___x_1884_; 
lean_dec_ref_known(v___x_1882_, 1);
v___x_1883_ = ((lean_object*)(lp_audiospeed_main___closed__7));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1884_ = lp_audiospeed_timeIt(v___x_1883_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1820_);
if (lean_obj_tag(v___x_1884_) == 0)
{
lean_object* v___x_1885_; lean_object* v___x_1886_; 
lean_dec_ref_known(v___x_1884_, 1);
v___x_1885_ = ((lean_object*)(lp_audiospeed_main___closed__8));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1886_ = lp_audiospeed_timeIt(v___x_1885_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1826_);
if (lean_obj_tag(v___x_1886_) == 0)
{
lean_object* v___x_1887_; lean_object* v___x_1888_; 
lean_dec_ref_known(v___x_1886_, 1);
v___x_1887_ = ((lean_object*)(lp_audiospeed_main___closed__9));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1888_ = lp_audiospeed_timeIt(v___x_1887_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1833_);
if (lean_obj_tag(v___x_1888_) == 0)
{
lean_object* v___x_1889_; lean_object* v___x_1890_; 
lean_dec_ref_known(v___x_1888_, 1);
v___x_1889_ = ((lean_object*)(lp_audiospeed_main___closed__10));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1890_ = lp_audiospeed_timeIt(v___x_1889_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1831_);
if (lean_obj_tag(v___x_1890_) == 0)
{
lean_object* v___f_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; 
lean_dec_ref_known(v___x_1890_, 1);
lean_inc(v___y_1814_);
lean_inc(v___y_1815_);
v___f_1891_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__5___boxed), 4, 3);
lean_closure_set(v___f_1891_, 0, v___x_1841_);
lean_closure_set(v___f_1891_, 1, v___y_1815_);
lean_closure_set(v___f_1891_, 2, v___y_1814_);
v___x_1892_ = ((lean_object*)(lp_audiospeed_main___closed__11));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1893_ = lp_audiospeed_timeIt(v___x_1892_, v___y_1830_, v___y_1835_, v___y_1836_, v___f_1891_);
if (lean_obj_tag(v___x_1893_) == 0)
{
lean_object* v___f_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; 
lean_dec_ref_known(v___x_1893_, 1);
lean_inc(v___y_1814_);
lean_inc(v___y_1815_);
v___f_1894_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__6___boxed), 4, 3);
lean_closure_set(v___f_1894_, 0, v___x_1841_);
lean_closure_set(v___f_1894_, 1, v___y_1815_);
lean_closure_set(v___f_1894_, 2, v___y_1814_);
v___x_1895_ = ((lean_object*)(lp_audiospeed_main___closed__12));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1896_ = lp_audiospeed_timeIt(v___x_1895_, v___y_1830_, v___y_1835_, v___y_1836_, v___f_1894_);
if (lean_obj_tag(v___x_1896_) == 0)
{
lean_object* v___x_1897_; lean_object* v___x_1898_; 
lean_dec_ref_known(v___x_1896_, 1);
v___x_1897_ = ((lean_object*)(lp_audiospeed_main___closed__13));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1898_ = lp_audiospeed_timeIt(v___x_1897_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1824_);
if (lean_obj_tag(v___x_1898_) == 0)
{
lean_object* v___x_1899_; lean_object* v___x_1900_; 
lean_dec_ref_known(v___x_1898_, 1);
v___x_1899_ = ((lean_object*)(lp_audiospeed_main___closed__14));
v___x_1900_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1899_);
if (lean_obj_tag(v___x_1900_) == 0)
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
lean_dec_ref_known(v___x_1900_, 1);
v___x_1901_ = ((lean_object*)(lp_audiospeed_main___closed__15));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1902_ = lp_audiospeed_timeIt(v___x_1901_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1822_);
if (lean_obj_tag(v___x_1902_) == 0)
{
lean_object* v___x_1903_; lean_object* v___x_1904_; 
lean_dec_ref_known(v___x_1902_, 1);
v___x_1903_ = ((lean_object*)(lp_audiospeed_main___closed__16));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1904_ = lp_audiospeed_timeIt(v___x_1903_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1819_);
if (lean_obj_tag(v___x_1904_) == 0)
{
lean_object* v___x_1905_; lean_object* v___x_1906_; 
lean_dec_ref_known(v___x_1904_, 1);
v___x_1905_ = ((lean_object*)(lp_audiospeed_main___closed__17));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1906_ = lp_audiospeed_timeIt(v___x_1905_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1818_);
if (lean_obj_tag(v___x_1906_) == 0)
{
lean_object* v___x_1907_; lean_object* v___x_1908_; 
lean_dec_ref_known(v___x_1906_, 1);
v___x_1907_ = ((lean_object*)(lp_audiospeed_main___closed__18));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1908_ = lp_audiospeed_timeIt(v___x_1907_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1821_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v___f_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; 
lean_dec_ref_known(v___x_1908_, 1);
v___f_1909_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__7___boxed), 5, 4);
lean_closure_set(v___f_1909_, 0, v___x_1841_);
lean_closure_set(v___f_1909_, 1, v___y_1815_);
lean_closure_set(v___f_1909_, 2, v___y_1813_);
lean_closure_set(v___f_1909_, 3, v___y_1814_);
v___x_1910_ = ((lean_object*)(lp_audiospeed_main___closed__19));
lean_inc(v___y_1835_);
lean_inc(v___y_1830_);
v___x_1911_ = lp_audiospeed_timeIt(v___x_1910_, v___y_1830_, v___y_1835_, v___y_1836_, v___f_1909_);
if (lean_obj_tag(v___x_1911_) == 0)
{
lean_object* v___x_1912_; lean_object* v___x_1913_; 
lean_dec_ref_known(v___x_1911_, 1);
v___x_1912_ = ((lean_object*)(lp_audiospeed_main___closed__20));
v___x_1913_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1912_);
if (lean_obj_tag(v___x_1913_) == 0)
{
lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; 
lean_dec_ref_known(v___x_1913_, 1);
v___x_1914_ = ((lean_object*)(lp_audiospeed_main___closed__21));
v___x_1915_ = lean_unsigned_to_nat(10u);
v___x_1916_ = lean_nat_div(v___y_1830_, v___x_1915_);
v___x_1917_ = lean_unsigned_to_nat(5u);
v___x_1918_ = lean_nat_add(v___x_1916_, v___x_1917_);
lean_dec(v___x_1916_);
lean_inc(v___y_1835_);
v___x_1919_ = lp_audiospeed_timeIt(v___x_1914_, v___x_1918_, v___y_1835_, v___y_1836_, v___y_1817_);
if (lean_obj_tag(v___x_1919_) == 0)
{
lean_object* v___x_1920_; lean_object* v___x_1921_; 
lean_dec_ref_known(v___x_1919_, 1);
v___x_1920_ = ((lean_object*)(lp_audiospeed_main___closed__22));
v___x_1921_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1920_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v___x_1922_; lean_object* v___x_1923_; 
lean_dec_ref_known(v___x_1921_, 1);
v___x_1922_ = ((lean_object*)(lp_audiospeed_main___closed__23));
v___x_1923_ = lp_audiospeed_timeIt(v___x_1922_, v___y_1830_, v___y_1835_, v___y_1836_, v___y_1828_);
return v___x_1923_;
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
return v___x_1921_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
return v___x_1919_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1817_);
return v___x_1913_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1817_);
return v___x_1911_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1908_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1906_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1904_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1902_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1900_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1898_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1896_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1893_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1890_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1888_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1886_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1884_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1882_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1827_);
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1880_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1832_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1827_);
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1878_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1832_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1827_);
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1876_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1832_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1827_);
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1873_;
}
}
else
{
lean_dec(v___y_1835_);
lean_dec(v___y_1834_);
lean_dec_ref(v___y_1833_);
lean_dec_ref(v___y_1832_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1829_);
lean_dec_ref(v___y_1828_);
lean_dec_ref(v___y_1827_);
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1825_);
lean_dec_ref(v___y_1824_);
lean_dec_ref(v___y_1822_);
lean_dec_ref(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec_ref(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec_ref(v___y_1817_);
lean_dec(v___y_1816_);
lean_dec(v___y_1815_);
lean_dec(v___y_1814_);
lean_dec_ref(v___y_1813_);
return v___x_1839_;
}
}
v___jp_1924_:
{
lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; uint8_t v___x_1957_; 
v___x_1952_ = lean_string_append(v___y_1940_, v___y_1951_);
v___x_1953_ = lean_string_append(v___x_1952_, v___y_1950_);
lean_inc(v___y_1947_);
v___x_1954_ = lp_audiospeed_sineListNaive(v___y_1930_, v___y_1947_, v___y_1946_);
lean_dec_ref(v___y_1930_);
v___x_1955_ = lean_array_mk(v___x_1954_);
v___x_1956_ = lean_float_array_mk(v___x_1955_);
v___x_1957_ = lp_audiospeed_sameBits(v___y_1942_, v___x_1956_);
lean_dec_ref(v___x_1956_);
if (v___x_1957_ == 0)
{
lean_object* v___x_1958_; 
v___x_1958_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_1813_ = v___y_1925_;
v___y_1814_ = v___y_1927_;
v___y_1815_ = v___y_1926_;
v___y_1816_ = v___y_1928_;
v___y_1817_ = v___y_1929_;
v___y_1818_ = v___y_1931_;
v___y_1819_ = v___y_1932_;
v___y_1820_ = v___y_1933_;
v___y_1821_ = v___y_1934_;
v___y_1822_ = v___y_1935_;
v___y_1823_ = v___x_1953_;
v___y_1824_ = v___y_1936_;
v___y_1825_ = v___y_1937_;
v___y_1826_ = v___y_1938_;
v___y_1827_ = v___y_1939_;
v___y_1828_ = v___y_1943_;
v___y_1829_ = v___y_1942_;
v___y_1830_ = v___y_1941_;
v___y_1831_ = v___y_1944_;
v___y_1832_ = v___y_1945_;
v___y_1833_ = v___y_1949_;
v___y_1834_ = v___y_1948_;
v___y_1835_ = v___y_1947_;
v___y_1836_ = v___y_1946_;
v___y_1837_ = v___x_1958_;
goto v___jp_1812_;
}
else
{
lean_object* v___x_1959_; 
v___x_1959_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_1813_ = v___y_1925_;
v___y_1814_ = v___y_1927_;
v___y_1815_ = v___y_1926_;
v___y_1816_ = v___y_1928_;
v___y_1817_ = v___y_1929_;
v___y_1818_ = v___y_1931_;
v___y_1819_ = v___y_1932_;
v___y_1820_ = v___y_1933_;
v___y_1821_ = v___y_1934_;
v___y_1822_ = v___y_1935_;
v___y_1823_ = v___x_1953_;
v___y_1824_ = v___y_1936_;
v___y_1825_ = v___y_1937_;
v___y_1826_ = v___y_1938_;
v___y_1827_ = v___y_1939_;
v___y_1828_ = v___y_1943_;
v___y_1829_ = v___y_1942_;
v___y_1830_ = v___y_1941_;
v___y_1831_ = v___y_1944_;
v___y_1832_ = v___y_1945_;
v___y_1833_ = v___y_1949_;
v___y_1834_ = v___y_1948_;
v___y_1835_ = v___y_1947_;
v___y_1836_ = v___y_1946_;
v___y_1837_ = v___x_1959_;
goto v___jp_1812_;
}
}
v___jp_1960_:
{
lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; uint8_t v___x_1992_; 
v___x_1989_ = lean_string_append(v___y_1981_, v___y_1988_);
v___x_1990_ = lean_string_append(v___x_1989_, v___y_1969_);
lean_inc(v___y_1976_);
v___x_1991_ = lp_audiospeed_sineListFold(v___y_1964_, v___y_1976_, v___y_1975_);
v___x_1992_ = lp_audiospeed_sameBits(v___y_1972_, v___x_1991_);
lean_dec_ref(v___x_1991_);
if (v___x_1992_ == 0)
{
lean_object* v___x_1993_; 
v___x_1993_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_1925_ = v___y_1961_;
v___y_1926_ = v___y_1963_;
v___y_1927_ = v___y_1962_;
v___y_1928_ = v___y_1978_;
v___y_1929_ = v___y_1979_;
v___y_1930_ = v___y_1964_;
v___y_1931_ = v___y_1965_;
v___y_1932_ = v___y_1980_;
v___y_1933_ = v___y_1966_;
v___y_1934_ = v___y_1968_;
v___y_1935_ = v___y_1967_;
v___y_1936_ = v___y_1982_;
v___y_1937_ = v___y_1970_;
v___y_1938_ = v___y_1971_;
v___y_1939_ = v___y_1983_;
v___y_1940_ = v___x_1990_;
v___y_1941_ = v___y_1984_;
v___y_1942_ = v___y_1972_;
v___y_1943_ = v___y_1973_;
v___y_1944_ = v___y_1985_;
v___y_1945_ = v___y_1974_;
v___y_1946_ = v___y_1975_;
v___y_1947_ = v___y_1976_;
v___y_1948_ = v___y_1977_;
v___y_1949_ = v___y_1986_;
v___y_1950_ = v___y_1987_;
v___y_1951_ = v___x_1993_;
goto v___jp_1924_;
}
else
{
lean_object* v___x_1994_; 
v___x_1994_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_1925_ = v___y_1961_;
v___y_1926_ = v___y_1963_;
v___y_1927_ = v___y_1962_;
v___y_1928_ = v___y_1978_;
v___y_1929_ = v___y_1979_;
v___y_1930_ = v___y_1964_;
v___y_1931_ = v___y_1965_;
v___y_1932_ = v___y_1980_;
v___y_1933_ = v___y_1966_;
v___y_1934_ = v___y_1968_;
v___y_1935_ = v___y_1967_;
v___y_1936_ = v___y_1982_;
v___y_1937_ = v___y_1970_;
v___y_1938_ = v___y_1971_;
v___y_1939_ = v___y_1983_;
v___y_1940_ = v___x_1990_;
v___y_1941_ = v___y_1984_;
v___y_1942_ = v___y_1972_;
v___y_1943_ = v___y_1973_;
v___y_1944_ = v___y_1985_;
v___y_1945_ = v___y_1974_;
v___y_1946_ = v___y_1975_;
v___y_1947_ = v___y_1976_;
v___y_1948_ = v___y_1977_;
v___y_1949_ = v___y_1986_;
v___y_1950_ = v___y_1987_;
v___y_1951_ = v___x_1994_;
goto v___jp_1924_;
}
}
v___jp_1995_:
{
lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; uint8_t v___x_2028_; 
lean_inc_ref(v___y_2015_);
v___x_2024_ = lean_string_append(v___y_2015_, v___y_2023_);
v___x_2025_ = ((lean_object*)(lp_audiospeed_main___closed__26));
v___x_2026_ = lean_string_append(v___x_2024_, v___x_2025_);
v___x_2027_ = lp_audiospeed_sineFromBuf(v___y_1999_, v___y_2006_);
v___x_2028_ = lp_audiospeed_sameBits(v___y_2008_, v___x_2027_);
lean_dec_ref(v___x_2027_);
if (v___x_2028_ == 0)
{
lean_object* v___x_2029_; 
v___x_2029_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_1961_ = v___y_1996_;
v___y_1962_ = v___y_1998_;
v___y_1963_ = v___y_1997_;
v___y_1964_ = v___y_1999_;
v___y_1965_ = v___y_2000_;
v___y_1966_ = v___y_2001_;
v___y_1967_ = v___y_2003_;
v___y_1968_ = v___y_2002_;
v___y_1969_ = v___y_2004_;
v___y_1970_ = v___y_2006_;
v___y_1971_ = v___y_2005_;
v___y_1972_ = v___y_2008_;
v___y_1973_ = v___y_2007_;
v___y_1974_ = v___y_2009_;
v___y_1975_ = v___y_2010_;
v___y_1976_ = v___y_2011_;
v___y_1977_ = v___y_2012_;
v___y_1978_ = v___y_2013_;
v___y_1979_ = v___y_2014_;
v___y_1980_ = v___y_2016_;
v___y_1981_ = v___x_2026_;
v___y_1982_ = v___y_2017_;
v___y_1983_ = v___y_2018_;
v___y_1984_ = v___y_2019_;
v___y_1985_ = v___y_2020_;
v___y_1986_ = v___y_2021_;
v___y_1987_ = v___y_2022_;
v___y_1988_ = v___x_2029_;
goto v___jp_1960_;
}
else
{
lean_object* v___x_2030_; 
v___x_2030_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_1961_ = v___y_1996_;
v___y_1962_ = v___y_1998_;
v___y_1963_ = v___y_1997_;
v___y_1964_ = v___y_1999_;
v___y_1965_ = v___y_2000_;
v___y_1966_ = v___y_2001_;
v___y_1967_ = v___y_2003_;
v___y_1968_ = v___y_2002_;
v___y_1969_ = v___y_2004_;
v___y_1970_ = v___y_2006_;
v___y_1971_ = v___y_2005_;
v___y_1972_ = v___y_2008_;
v___y_1973_ = v___y_2007_;
v___y_1974_ = v___y_2009_;
v___y_1975_ = v___y_2010_;
v___y_1976_ = v___y_2011_;
v___y_1977_ = v___y_2012_;
v___y_1978_ = v___y_2013_;
v___y_1979_ = v___y_2014_;
v___y_1980_ = v___y_2016_;
v___y_1981_ = v___x_2026_;
v___y_1982_ = v___y_2017_;
v___y_1983_ = v___y_2018_;
v___y_1984_ = v___y_2019_;
v___y_1985_ = v___y_2020_;
v___y_1986_ = v___y_2021_;
v___y_1987_ = v___y_2022_;
v___y_1988_ = v___x_2030_;
goto v___jp_1960_;
}
}
v___jp_2031_:
{
lean_object* v___x_2059_; lean_object* v___x_2060_; 
v___x_2059_ = lean_string_append(v___y_2039_, v___y_2058_);
v___x_2060_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_2059_);
if (lean_obj_tag(v___x_2060_) == 0)
{
lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; uint8_t v___x_2064_; 
lean_dec_ref_known(v___x_2060_, 1);
lean_inc(v___y_2056_);
v___x_2061_ = lp_audiospeed_sineFor(v___y_2037_, v___y_2056_, v___y_2057_);
v___x_2062_ = ((lean_object*)(lp_audiospeed_main___closed__27));
v___x_2063_ = lp_audiospeed_sineRec(v___y_2037_, v___y_2056_, v___y_2057_);
v___x_2064_ = lp_audiospeed_sameBits(v___x_2061_, v___x_2063_);
lean_dec_ref(v___x_2063_);
if (v___x_2064_ == 0)
{
lean_object* v___x_2065_; 
v___x_2065_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_1996_ = v___y_2032_;
v___y_1997_ = v___y_2034_;
v___y_1998_ = v___y_2033_;
v___y_1999_ = v___y_2037_;
v___y_2000_ = v___y_2038_;
v___y_2001_ = v___y_2041_;
v___y_2002_ = v___y_2042_;
v___y_2003_ = v___y_2043_;
v___y_2004_ = v___y_2044_;
v___y_2005_ = v___y_2046_;
v___y_2006_ = v___y_2047_;
v___y_2007_ = v___y_2050_;
v___y_2008_ = v___x_2061_;
v___y_2009_ = v___y_2052_;
v___y_2010_ = v___y_2057_;
v___y_2011_ = v___y_2056_;
v___y_2012_ = v___y_2055_;
v___y_2013_ = v___y_2035_;
v___y_2014_ = v___y_2036_;
v___y_2015_ = v___x_2062_;
v___y_2016_ = v___y_2040_;
v___y_2017_ = v___y_2045_;
v___y_2018_ = v___y_2048_;
v___y_2019_ = v___y_2049_;
v___y_2020_ = v___y_2051_;
v___y_2021_ = v___y_2054_;
v___y_2022_ = v___y_2053_;
v___y_2023_ = v___x_2065_;
goto v___jp_1995_;
}
else
{
lean_object* v___x_2066_; 
v___x_2066_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_1996_ = v___y_2032_;
v___y_1997_ = v___y_2034_;
v___y_1998_ = v___y_2033_;
v___y_1999_ = v___y_2037_;
v___y_2000_ = v___y_2038_;
v___y_2001_ = v___y_2041_;
v___y_2002_ = v___y_2042_;
v___y_2003_ = v___y_2043_;
v___y_2004_ = v___y_2044_;
v___y_2005_ = v___y_2046_;
v___y_2006_ = v___y_2047_;
v___y_2007_ = v___y_2050_;
v___y_2008_ = v___x_2061_;
v___y_2009_ = v___y_2052_;
v___y_2010_ = v___y_2057_;
v___y_2011_ = v___y_2056_;
v___y_2012_ = v___y_2055_;
v___y_2013_ = v___y_2035_;
v___y_2014_ = v___y_2036_;
v___y_2015_ = v___x_2062_;
v___y_2016_ = v___y_2040_;
v___y_2017_ = v___y_2045_;
v___y_2018_ = v___y_2048_;
v___y_2019_ = v___y_2049_;
v___y_2020_ = v___y_2051_;
v___y_2021_ = v___y_2054_;
v___y_2022_ = v___y_2053_;
v___y_2023_ = v___x_2066_;
goto v___jp_1995_;
}
}
else
{
lean_dec(v___y_2056_);
lean_dec(v___y_2055_);
lean_dec_ref(v___y_2054_);
lean_dec_ref(v___y_2052_);
lean_dec_ref(v___y_2051_);
lean_dec_ref(v___y_2050_);
lean_dec(v___y_2049_);
lean_dec_ref(v___y_2048_);
lean_dec_ref(v___y_2047_);
lean_dec_ref(v___y_2046_);
lean_dec_ref(v___y_2045_);
lean_dec_ref(v___y_2043_);
lean_dec_ref(v___y_2042_);
lean_dec_ref(v___y_2041_);
lean_dec_ref(v___y_2040_);
lean_dec_ref(v___y_2038_);
lean_dec_ref(v___y_2037_);
lean_dec_ref(v___y_2036_);
lean_dec(v___y_2035_);
lean_dec(v___y_2034_);
lean_dec(v___y_2033_);
lean_dec_ref(v___y_2032_);
return v___x_2060_;
}
}
v___jp_2067_:
{
lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; uint8_t v___x_2100_; 
v___x_2095_ = lean_string_append(v___y_2084_, v___y_2094_);
v___x_2096_ = ((lean_object*)(lp_audiospeed_main___closed__28));
v___x_2097_ = lean_string_append(v___x_2095_, v___x_2096_);
lean_inc(v___y_2090_);
v___x_2098_ = lp_audiospeed_phasorBoxedArray(v___y_2090_, v___y_2089_);
v___x_2099_ = lean_float_array_mk(v___x_2098_);
v___x_2100_ = lp_audiospeed_sameBits(v___y_2080_, v___x_2099_);
lean_dec_ref(v___x_2099_);
if (v___x_2100_ == 0)
{
lean_object* v___x_2101_; 
v___x_2101_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_2032_ = v___y_2068_;
v___y_2033_ = v___y_2070_;
v___y_2034_ = v___y_2069_;
v___y_2035_ = v___y_2071_;
v___y_2036_ = v___y_2072_;
v___y_2037_ = v___y_2073_;
v___y_2038_ = v___y_2074_;
v___y_2039_ = v___x_2097_;
v___y_2040_ = v___y_2075_;
v___y_2041_ = v___y_2076_;
v___y_2042_ = v___y_2077_;
v___y_2043_ = v___y_2078_;
v___y_2044_ = v___y_2079_;
v___y_2045_ = v___y_2081_;
v___y_2046_ = v___y_2082_;
v___y_2047_ = v___y_2080_;
v___y_2048_ = v___y_2083_;
v___y_2049_ = v___y_2086_;
v___y_2050_ = v___y_2085_;
v___y_2051_ = v___y_2087_;
v___y_2052_ = v___y_2088_;
v___y_2053_ = v___y_2093_;
v___y_2054_ = v___y_2092_;
v___y_2055_ = v___y_2091_;
v___y_2056_ = v___y_2090_;
v___y_2057_ = v___y_2089_;
v___y_2058_ = v___x_2101_;
goto v___jp_2031_;
}
else
{
lean_object* v___x_2102_; 
v___x_2102_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_2032_ = v___y_2068_;
v___y_2033_ = v___y_2070_;
v___y_2034_ = v___y_2069_;
v___y_2035_ = v___y_2071_;
v___y_2036_ = v___y_2072_;
v___y_2037_ = v___y_2073_;
v___y_2038_ = v___y_2074_;
v___y_2039_ = v___x_2097_;
v___y_2040_ = v___y_2075_;
v___y_2041_ = v___y_2076_;
v___y_2042_ = v___y_2077_;
v___y_2043_ = v___y_2078_;
v___y_2044_ = v___y_2079_;
v___y_2045_ = v___y_2081_;
v___y_2046_ = v___y_2082_;
v___y_2047_ = v___y_2080_;
v___y_2048_ = v___y_2083_;
v___y_2049_ = v___y_2086_;
v___y_2050_ = v___y_2085_;
v___y_2051_ = v___y_2087_;
v___y_2052_ = v___y_2088_;
v___y_2053_ = v___y_2093_;
v___y_2054_ = v___y_2092_;
v___y_2055_ = v___y_2091_;
v___y_2056_ = v___y_2090_;
v___y_2057_ = v___y_2089_;
v___y_2058_ = v___x_2102_;
goto v___jp_2031_;
}
}
v___jp_2103_:
{
lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; uint8_t v___x_2136_; 
v___x_2130_ = lean_string_append(v___y_2122_, v___y_2129_);
v___x_2131_ = ((lean_object*)(lp_audiospeed_main___closed__29));
v___x_2132_ = lean_string_append(v___x_2130_, v___x_2131_);
lean_inc(v___y_2127_);
v___x_2133_ = lp_audiospeed_phasorListNaive(v___y_2127_, v___y_2128_);
v___x_2134_ = lean_array_mk(v___x_2133_);
v___x_2135_ = lean_float_array_mk(v___x_2134_);
v___x_2136_ = lp_audiospeed_sameBits(v___y_2117_, v___x_2135_);
lean_dec_ref(v___x_2135_);
if (v___x_2136_ == 0)
{
lean_object* v___x_2137_; 
v___x_2137_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_2068_ = v___y_2104_;
v___y_2069_ = v___y_2106_;
v___y_2070_ = v___y_2105_;
v___y_2071_ = v___y_2107_;
v___y_2072_ = v___y_2108_;
v___y_2073_ = v___y_2109_;
v___y_2074_ = v___y_2110_;
v___y_2075_ = v___y_2111_;
v___y_2076_ = v___y_2112_;
v___y_2077_ = v___y_2113_;
v___y_2078_ = v___y_2114_;
v___y_2079_ = v___y_2115_;
v___y_2080_ = v___y_2117_;
v___y_2081_ = v___y_2118_;
v___y_2082_ = v___y_2116_;
v___y_2083_ = v___y_2119_;
v___y_2084_ = v___x_2132_;
v___y_2085_ = v___y_2121_;
v___y_2086_ = v___y_2120_;
v___y_2087_ = v___y_2123_;
v___y_2088_ = v___y_2124_;
v___y_2089_ = v___y_2128_;
v___y_2090_ = v___y_2127_;
v___y_2091_ = v___y_2126_;
v___y_2092_ = v___y_2125_;
v___y_2093_ = v___x_2131_;
v___y_2094_ = v___x_2137_;
goto v___jp_2067_;
}
else
{
lean_object* v___x_2138_; 
v___x_2138_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_2068_ = v___y_2104_;
v___y_2069_ = v___y_2106_;
v___y_2070_ = v___y_2105_;
v___y_2071_ = v___y_2107_;
v___y_2072_ = v___y_2108_;
v___y_2073_ = v___y_2109_;
v___y_2074_ = v___y_2110_;
v___y_2075_ = v___y_2111_;
v___y_2076_ = v___y_2112_;
v___y_2077_ = v___y_2113_;
v___y_2078_ = v___y_2114_;
v___y_2079_ = v___y_2115_;
v___y_2080_ = v___y_2117_;
v___y_2081_ = v___y_2118_;
v___y_2082_ = v___y_2116_;
v___y_2083_ = v___y_2119_;
v___y_2084_ = v___x_2132_;
v___y_2085_ = v___y_2121_;
v___y_2086_ = v___y_2120_;
v___y_2087_ = v___y_2123_;
v___y_2088_ = v___y_2124_;
v___y_2089_ = v___y_2128_;
v___y_2090_ = v___y_2127_;
v___y_2091_ = v___y_2126_;
v___y_2092_ = v___y_2125_;
v___y_2093_ = v___x_2131_;
v___y_2094_ = v___x_2138_;
goto v___jp_2067_;
}
}
v___jp_2139_:
{
lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; uint8_t v___x_2170_; 
v___x_2166_ = lean_string_append(v___y_2149_, v___y_2165_);
v___x_2167_ = ((lean_object*)(lp_audiospeed_main___closed__30));
v___x_2168_ = lean_string_append(v___x_2166_, v___x_2167_);
lean_inc(v___y_2162_);
v___x_2169_ = lp_audiospeed_phasorStep(v___y_2162_, v___y_2161_);
v___x_2170_ = lp_audiospeed_sameBits(v___y_2155_, v___x_2169_);
lean_dec_ref(v___x_2169_);
if (v___x_2170_ == 0)
{
lean_object* v___x_2171_; 
v___x_2171_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_2104_ = v___y_2140_;
v___y_2105_ = v___y_2142_;
v___y_2106_ = v___y_2141_;
v___y_2107_ = v___y_2143_;
v___y_2108_ = v___y_2144_;
v___y_2109_ = v___y_2145_;
v___y_2110_ = v___y_2146_;
v___y_2111_ = v___y_2147_;
v___y_2112_ = v___y_2148_;
v___y_2113_ = v___y_2150_;
v___y_2114_ = v___y_2151_;
v___y_2115_ = v___y_2152_;
v___y_2116_ = v___y_2154_;
v___y_2117_ = v___y_2155_;
v___y_2118_ = v___y_2153_;
v___y_2119_ = v___y_2156_;
v___y_2120_ = v___y_2158_;
v___y_2121_ = v___y_2157_;
v___y_2122_ = v___x_2168_;
v___y_2123_ = v___y_2159_;
v___y_2124_ = v___y_2160_;
v___y_2125_ = v___y_2164_;
v___y_2126_ = v___y_2163_;
v___y_2127_ = v___y_2162_;
v___y_2128_ = v___y_2161_;
v___y_2129_ = v___x_2171_;
goto v___jp_2103_;
}
else
{
lean_object* v___x_2172_; 
v___x_2172_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_2104_ = v___y_2140_;
v___y_2105_ = v___y_2142_;
v___y_2106_ = v___y_2141_;
v___y_2107_ = v___y_2143_;
v___y_2108_ = v___y_2144_;
v___y_2109_ = v___y_2145_;
v___y_2110_ = v___y_2146_;
v___y_2111_ = v___y_2147_;
v___y_2112_ = v___y_2148_;
v___y_2113_ = v___y_2150_;
v___y_2114_ = v___y_2151_;
v___y_2115_ = v___y_2152_;
v___y_2116_ = v___y_2154_;
v___y_2117_ = v___y_2155_;
v___y_2118_ = v___y_2153_;
v___y_2119_ = v___y_2156_;
v___y_2120_ = v___y_2158_;
v___y_2121_ = v___y_2157_;
v___y_2122_ = v___x_2168_;
v___y_2123_ = v___y_2159_;
v___y_2124_ = v___y_2160_;
v___y_2125_ = v___y_2164_;
v___y_2126_ = v___y_2163_;
v___y_2127_ = v___y_2162_;
v___y_2128_ = v___y_2161_;
v___y_2129_ = v___x_2172_;
goto v___jp_2103_;
}
}
v___jp_2173_:
{
lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; uint8_t v___x_2204_; 
v___x_2200_ = lean_string_append(v___y_2182_, v___y_2199_);
v___x_2201_ = ((lean_object*)(lp_audiospeed_main___closed__31));
v___x_2202_ = lean_string_append(v___x_2200_, v___x_2201_);
lean_inc(v___y_2197_);
v___x_2203_ = lp_audiospeed_phasorArrayFold(v___y_2197_, v___y_2198_);
v___x_2204_ = lp_audiospeed_sameBits(v___y_2187_, v___x_2203_);
lean_dec_ref(v___x_2203_);
if (v___x_2204_ == 0)
{
lean_object* v___x_2205_; 
v___x_2205_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_2140_ = v___y_2174_;
v___y_2141_ = v___y_2176_;
v___y_2142_ = v___y_2175_;
v___y_2143_ = v___y_2177_;
v___y_2144_ = v___y_2178_;
v___y_2145_ = v___y_2179_;
v___y_2146_ = v___y_2180_;
v___y_2147_ = v___y_2181_;
v___y_2148_ = v___y_2183_;
v___y_2149_ = v___x_2202_;
v___y_2150_ = v___y_2184_;
v___y_2151_ = v___y_2185_;
v___y_2152_ = v___y_2186_;
v___y_2153_ = v___y_2188_;
v___y_2154_ = v___y_2189_;
v___y_2155_ = v___y_2187_;
v___y_2156_ = v___y_2190_;
v___y_2157_ = v___y_2192_;
v___y_2158_ = v___y_2191_;
v___y_2159_ = v___y_2193_;
v___y_2160_ = v___y_2194_;
v___y_2161_ = v___y_2198_;
v___y_2162_ = v___y_2197_;
v___y_2163_ = v___y_2196_;
v___y_2164_ = v___y_2195_;
v___y_2165_ = v___x_2205_;
goto v___jp_2139_;
}
else
{
lean_object* v___x_2206_; 
v___x_2206_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_2140_ = v___y_2174_;
v___y_2141_ = v___y_2176_;
v___y_2142_ = v___y_2175_;
v___y_2143_ = v___y_2177_;
v___y_2144_ = v___y_2178_;
v___y_2145_ = v___y_2179_;
v___y_2146_ = v___y_2180_;
v___y_2147_ = v___y_2181_;
v___y_2148_ = v___y_2183_;
v___y_2149_ = v___x_2202_;
v___y_2150_ = v___y_2184_;
v___y_2151_ = v___y_2185_;
v___y_2152_ = v___y_2186_;
v___y_2153_ = v___y_2188_;
v___y_2154_ = v___y_2189_;
v___y_2155_ = v___y_2187_;
v___y_2156_ = v___y_2190_;
v___y_2157_ = v___y_2192_;
v___y_2158_ = v___y_2191_;
v___y_2159_ = v___y_2193_;
v___y_2160_ = v___y_2194_;
v___y_2161_ = v___y_2198_;
v___y_2162_ = v___y_2197_;
v___y_2163_ = v___y_2196_;
v___y_2164_ = v___y_2195_;
v___y_2165_ = v___x_2206_;
goto v___jp_2139_;
}
}
v___jp_2207_:
{
lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; uint8_t v___x_2237_; 
v___x_2233_ = lean_string_append(v___y_2223_, v___y_2232_);
v___x_2234_ = ((lean_object*)(lp_audiospeed_main___closed__32));
v___x_2235_ = lean_string_append(v___x_2233_, v___x_2234_);
lean_inc(v___y_2229_);
v___x_2236_ = lp_audiospeed_phasorListFold(v___y_2229_, v___y_2228_);
v___x_2237_ = lp_audiospeed_sameBits(v___y_2219_, v___x_2236_);
lean_dec_ref(v___x_2236_);
if (v___x_2237_ == 0)
{
lean_object* v___x_2238_; 
v___x_2238_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_2174_ = v___y_2208_;
v___y_2175_ = v___y_2210_;
v___y_2176_ = v___y_2209_;
v___y_2177_ = v___y_2211_;
v___y_2178_ = v___y_2212_;
v___y_2179_ = v___y_2213_;
v___y_2180_ = v___y_2214_;
v___y_2181_ = v___y_2215_;
v___y_2182_ = v___x_2235_;
v___y_2183_ = v___y_2216_;
v___y_2184_ = v___y_2217_;
v___y_2185_ = v___y_2218_;
v___y_2186_ = v___x_2234_;
v___y_2187_ = v___y_2219_;
v___y_2188_ = v___y_2220_;
v___y_2189_ = v___y_2221_;
v___y_2190_ = v___y_2222_;
v___y_2191_ = v___y_2225_;
v___y_2192_ = v___y_2224_;
v___y_2193_ = v___y_2226_;
v___y_2194_ = v___y_2227_;
v___y_2195_ = v___y_2231_;
v___y_2196_ = v___y_2230_;
v___y_2197_ = v___y_2229_;
v___y_2198_ = v___y_2228_;
v___y_2199_ = v___x_2238_;
goto v___jp_2173_;
}
else
{
lean_object* v___x_2239_; 
v___x_2239_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_2174_ = v___y_2208_;
v___y_2175_ = v___y_2210_;
v___y_2176_ = v___y_2209_;
v___y_2177_ = v___y_2211_;
v___y_2178_ = v___y_2212_;
v___y_2179_ = v___y_2213_;
v___y_2180_ = v___y_2214_;
v___y_2181_ = v___y_2215_;
v___y_2182_ = v___x_2235_;
v___y_2183_ = v___y_2216_;
v___y_2184_ = v___y_2217_;
v___y_2185_ = v___y_2218_;
v___y_2186_ = v___x_2234_;
v___y_2187_ = v___y_2219_;
v___y_2188_ = v___y_2220_;
v___y_2189_ = v___y_2221_;
v___y_2190_ = v___y_2222_;
v___y_2191_ = v___y_2225_;
v___y_2192_ = v___y_2224_;
v___y_2193_ = v___y_2226_;
v___y_2194_ = v___y_2227_;
v___y_2195_ = v___y_2231_;
v___y_2196_ = v___y_2230_;
v___y_2197_ = v___y_2229_;
v___y_2198_ = v___y_2228_;
v___y_2199_ = v___x_2239_;
goto v___jp_2173_;
}
}
v___jp_2240_:
{
lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; uint8_t v___x_2270_; 
v___x_2266_ = lean_string_append(v___y_2252_, v___y_2265_);
v___x_2267_ = ((lean_object*)(lp_audiospeed_main___closed__33));
v___x_2268_ = lean_string_append(v___x_2266_, v___x_2267_);
v___x_2269_ = lp_audiospeed_phasorRecLit(v___y_2263_, v___y_2264_);
v___x_2270_ = lp_audiospeed_sameBits(v___y_2253_, v___x_2269_);
lean_dec_ref(v___x_2269_);
if (v___x_2270_ == 0)
{
lean_object* v___x_2271_; 
v___x_2271_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_2208_ = v___y_2241_;
v___y_2209_ = v___y_2243_;
v___y_2210_ = v___y_2242_;
v___y_2211_ = v___y_2244_;
v___y_2212_ = v___y_2245_;
v___y_2213_ = v___y_2246_;
v___y_2214_ = v___y_2247_;
v___y_2215_ = v___y_2248_;
v___y_2216_ = v___y_2249_;
v___y_2217_ = v___y_2250_;
v___y_2218_ = v___y_2251_;
v___y_2219_ = v___y_2253_;
v___y_2220_ = v___y_2254_;
v___y_2221_ = v___y_2255_;
v___y_2222_ = v___y_2256_;
v___y_2223_ = v___x_2268_;
v___y_2224_ = v___y_2258_;
v___y_2225_ = v___y_2257_;
v___y_2226_ = v___y_2259_;
v___y_2227_ = v___y_2260_;
v___y_2228_ = v___y_2264_;
v___y_2229_ = v___y_2263_;
v___y_2230_ = v___y_2262_;
v___y_2231_ = v___y_2261_;
v___y_2232_ = v___x_2271_;
goto v___jp_2207_;
}
else
{
lean_object* v___x_2272_; 
v___x_2272_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_2208_ = v___y_2241_;
v___y_2209_ = v___y_2243_;
v___y_2210_ = v___y_2242_;
v___y_2211_ = v___y_2244_;
v___y_2212_ = v___y_2245_;
v___y_2213_ = v___y_2246_;
v___y_2214_ = v___y_2247_;
v___y_2215_ = v___y_2248_;
v___y_2216_ = v___y_2249_;
v___y_2217_ = v___y_2250_;
v___y_2218_ = v___y_2251_;
v___y_2219_ = v___y_2253_;
v___y_2220_ = v___y_2254_;
v___y_2221_ = v___y_2255_;
v___y_2222_ = v___y_2256_;
v___y_2223_ = v___x_2268_;
v___y_2224_ = v___y_2258_;
v___y_2225_ = v___y_2257_;
v___y_2226_ = v___y_2259_;
v___y_2227_ = v___y_2260_;
v___y_2228_ = v___y_2264_;
v___y_2229_ = v___y_2263_;
v___y_2230_ = v___y_2262_;
v___y_2231_ = v___y_2261_;
v___y_2232_ = v___x_2272_;
goto v___jp_2207_;
}
}
v___jp_2273_:
{
lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; uint8_t v___x_2302_; 
lean_inc_ref(v___y_2283_);
v___x_2298_ = lean_string_append(v___y_2283_, v___y_2297_);
v___x_2299_ = ((lean_object*)(lp_audiospeed_main___closed__34));
v___x_2300_ = lean_string_append(v___x_2298_, v___x_2299_);
v___x_2301_ = lp_audiospeed_phasorRec(v___y_2294_, v___y_2293_);
v___x_2302_ = lp_audiospeed_sameBits(v___y_2285_, v___x_2301_);
lean_dec_ref(v___x_2301_);
if (v___x_2302_ == 0)
{
lean_object* v___x_2303_; 
v___x_2303_ = ((lean_object*)(lp_audiospeed_main___closed__24));
lean_inc_ref(v___y_2275_);
v___y_2241_ = v___y_2275_;
v___y_2242_ = v___y_2281_;
v___y_2243_ = v___y_2280_;
v___y_2244_ = v___y_2282_;
v___y_2245_ = v___y_2274_;
v___y_2246_ = v___y_2275_;
v___y_2247_ = v___y_2276_;
v___y_2248_ = v___y_2277_;
v___y_2249_ = v___y_2284_;
v___y_2250_ = v___y_2279_;
v___y_2251_ = v___y_2278_;
v___y_2252_ = v___x_2300_;
v___y_2253_ = v___y_2285_;
v___y_2254_ = v___y_2286_;
v___y_2255_ = v___y_2287_;
v___y_2256_ = v___y_2288_;
v___y_2257_ = v___y_2290_;
v___y_2258_ = v___y_2289_;
v___y_2259_ = v___y_2291_;
v___y_2260_ = v___y_2292_;
v___y_2261_ = v___y_2296_;
v___y_2262_ = v___y_2295_;
v___y_2263_ = v___y_2294_;
v___y_2264_ = v___y_2293_;
v___y_2265_ = v___x_2303_;
goto v___jp_2240_;
}
else
{
lean_object* v___x_2304_; 
v___x_2304_ = ((lean_object*)(lp_audiospeed_main___closed__25));
lean_inc_ref(v___y_2275_);
v___y_2241_ = v___y_2275_;
v___y_2242_ = v___y_2281_;
v___y_2243_ = v___y_2280_;
v___y_2244_ = v___y_2282_;
v___y_2245_ = v___y_2274_;
v___y_2246_ = v___y_2275_;
v___y_2247_ = v___y_2276_;
v___y_2248_ = v___y_2277_;
v___y_2249_ = v___y_2284_;
v___y_2250_ = v___y_2279_;
v___y_2251_ = v___y_2278_;
v___y_2252_ = v___x_2300_;
v___y_2253_ = v___y_2285_;
v___y_2254_ = v___y_2286_;
v___y_2255_ = v___y_2287_;
v___y_2256_ = v___y_2288_;
v___y_2257_ = v___y_2290_;
v___y_2258_ = v___y_2289_;
v___y_2259_ = v___y_2291_;
v___y_2260_ = v___y_2292_;
v___y_2261_ = v___y_2296_;
v___y_2262_ = v___y_2295_;
v___y_2263_ = v___y_2294_;
v___y_2264_ = v___y_2293_;
v___y_2265_ = v___x_2304_;
goto v___jp_2240_;
}
}
v___jp_2305_:
{
double v_base_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; 
v_base_2320_ = lean_float_of_nat(v___y_2319_);
v___x_2321_ = ((lean_object*)(lp_audiospeed_main___closed__35));
lean_inc(v___y_2318_);
v___x_2322_ = l_Nat_reprFast(v___y_2318_);
v___x_2323_ = lean_string_append(v___x_2321_, v___x_2322_);
lean_dec_ref(v___x_2322_);
v___x_2324_ = ((lean_object*)(lp_audiospeed_main___closed__36));
v___x_2325_ = lean_string_append(v___x_2323_, v___x_2324_);
v___x_2326_ = lean_float_to_string(v_base_2320_);
v___x_2327_ = lean_string_append(v___x_2325_, v___x_2326_);
lean_dec_ref(v___x_2326_);
v___x_2328_ = ((lean_object*)(lp_audiospeed_main___closed__37));
v___x_2329_ = lean_string_append(v___x_2327_, v___x_2328_);
v___x_2330_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_2329_);
if (lean_obj_tag(v___x_2330_) == 0)
{
lean_object* v_tab_2331_; lean_object* v___f_2332_; lean_object* v___f_2333_; lean_object* v___f_2334_; lean_object* v___f_2335_; lean_object* v___f_2336_; lean_object* v___x_2337_; lean_object* v___f_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; uint8_t v___x_2341_; 
lean_dec_ref_known(v___x_2330_, 1);
v_tab_2331_ = lean_obj_once(&lp_audiospeed_main___closed__38, &lp_audiospeed_main___closed__38_once, _init_lp_audiospeed_main___closed__38);
lean_inc_n(v___y_2307_, 5);
v___f_2332_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__0___boxed), 3, 2);
lean_closure_set(v___f_2332_, 0, v_tab_2331_);
lean_closure_set(v___f_2332_, 1, v___y_2307_);
v___f_2333_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2333_, 0, v_tab_2331_);
lean_closure_set(v___f_2333_, 1, v___y_2307_);
v___f_2334_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__2___boxed), 3, 2);
lean_closure_set(v___f_2334_, 0, v___y_2307_);
lean_closure_set(v___f_2334_, 1, v_tab_2331_);
v___f_2335_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__3___boxed), 3, 2);
lean_closure_set(v___f_2335_, 0, v_tab_2331_);
lean_closure_set(v___f_2335_, 1, v___y_2307_);
v___f_2336_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__4___boxed), 3, 2);
lean_closure_set(v___f_2336_, 0, v_tab_2331_);
lean_closure_set(v___f_2336_, 1, v___y_2307_);
lean_inc_n(v___y_2318_, 2);
v___x_2337_ = lp_audiospeed_phasorFor(v___y_2318_, v_base_2320_);
lean_inc_ref(v___x_2337_);
v___f_2338_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__8___boxed), 2, 1);
lean_closure_set(v___f_2338_, 0, v___x_2337_);
v___x_2339_ = ((lean_object*)(lp_audiospeed_main___closed__39));
v___x_2340_ = lp_audiospeed_phasorForLit(v___y_2318_, v_base_2320_);
v___x_2341_ = lp_audiospeed_sameBits(v___x_2337_, v___x_2340_);
lean_dec_ref(v___x_2340_);
if (v___x_2341_ == 0)
{
lean_object* v___x_2342_; 
v___x_2342_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___y_2274_ = v___f_2332_;
v___y_2275_ = v_tab_2331_;
v___y_2276_ = v___f_2334_;
v___y_2277_ = v___f_2335_;
v___y_2278_ = v___f_2336_;
v___y_2279_ = v___f_2333_;
v___y_2280_ = v___y_2306_;
v___y_2281_ = v___y_2307_;
v___y_2282_ = v___y_2310_;
v___y_2283_ = v___x_2339_;
v___y_2284_ = v___y_2313_;
v___y_2285_ = v___x_2337_;
v___y_2286_ = v___y_2309_;
v___y_2287_ = v___y_2308_;
v___y_2288_ = v___y_2311_;
v___y_2289_ = v___f_2338_;
v___y_2290_ = v___y_2312_;
v___y_2291_ = v___y_2314_;
v___y_2292_ = v___y_2315_;
v___y_2293_ = v_base_2320_;
v___y_2294_ = v___y_2318_;
v___y_2295_ = v___y_2317_;
v___y_2296_ = v___y_2316_;
v___y_2297_ = v___x_2342_;
goto v___jp_2273_;
}
else
{
lean_object* v___x_2343_; 
v___x_2343_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___y_2274_ = v___f_2332_;
v___y_2275_ = v_tab_2331_;
v___y_2276_ = v___f_2334_;
v___y_2277_ = v___f_2335_;
v___y_2278_ = v___f_2336_;
v___y_2279_ = v___f_2333_;
v___y_2280_ = v___y_2306_;
v___y_2281_ = v___y_2307_;
v___y_2282_ = v___y_2310_;
v___y_2283_ = v___x_2339_;
v___y_2284_ = v___y_2313_;
v___y_2285_ = v___x_2337_;
v___y_2286_ = v___y_2309_;
v___y_2287_ = v___y_2308_;
v___y_2288_ = v___y_2311_;
v___y_2289_ = v___f_2338_;
v___y_2290_ = v___y_2312_;
v___y_2291_ = v___y_2314_;
v___y_2292_ = v___y_2315_;
v___y_2293_ = v_base_2320_;
v___y_2294_ = v___y_2318_;
v___y_2295_ = v___y_2317_;
v___y_2296_ = v___y_2316_;
v___y_2297_ = v___x_2343_;
goto v___jp_2273_;
}
}
else
{
lean_dec(v___y_2318_);
lean_dec(v___y_2317_);
lean_dec_ref(v___y_2316_);
lean_dec_ref(v___y_2315_);
lean_dec_ref(v___y_2314_);
lean_dec_ref(v___y_2313_);
lean_dec(v___y_2312_);
lean_dec_ref(v___y_2311_);
lean_dec(v___y_2310_);
lean_dec_ref(v___y_2309_);
lean_dec_ref(v___y_2308_);
lean_dec(v___y_2307_);
lean_dec(v___y_2306_);
return v___x_2330_;
}
}
v___jp_2344_:
{
lean_object* v___x_2357_; 
v___x_2357_ = lean_unsigned_to_nat(440u);
lean_inc(v___y_2348_);
v___y_2306_ = v___y_2347_;
v___y_2307_ = v___y_2348_;
v___y_2308_ = v___y_2351_;
v___y_2309_ = v___y_2350_;
v___y_2310_ = v___y_2349_;
v___y_2311_ = v___y_2352_;
v___y_2312_ = v___y_2346_;
v___y_2313_ = v___y_2353_;
v___y_2314_ = v___y_2354_;
v___y_2315_ = v___y_2355_;
v___y_2316_ = v___y_2356_;
v___y_2317_ = v___y_2345_;
v___y_2318_ = v___y_2348_;
v___y_2319_ = v___x_2357_;
goto v___jp_2305_;
}
v___jp_2358_:
{
lean_object* v___f_2363_; lean_object* v___f_2364_; lean_object* v___f_2365_; lean_object* v___f_2366_; lean_object* v___f_2367_; lean_object* v___f_2368_; lean_object* v___f_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; 
lean_inc_n(v___y_2362_, 7);
v___f_2363_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__9___boxed), 2, 1);
lean_closure_set(v___f_2363_, 0, v___y_2362_);
v___f_2364_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__10___boxed), 2, 1);
lean_closure_set(v___f_2364_, 0, v___y_2362_);
v___f_2365_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__11___boxed), 2, 1);
lean_closure_set(v___f_2365_, 0, v___y_2362_);
v___f_2366_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__12___boxed), 2, 1);
lean_closure_set(v___f_2366_, 0, v___y_2362_);
v___f_2367_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__13___boxed), 2, 1);
lean_closure_set(v___f_2367_, 0, v___y_2362_);
v___f_2368_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__14___boxed), 2, 1);
lean_closure_set(v___f_2368_, 0, v___y_2362_);
v___f_2369_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__15___boxed), 2, 1);
lean_closure_set(v___f_2369_, 0, v___y_2362_);
v___x_2370_ = lean_unsigned_to_nat(2u);
v___x_2371_ = l_List_get_x3fInternal___redArg(v_args_1810_, v___x_2370_);
lean_dec(v_args_1810_);
if (lean_obj_tag(v___x_2371_) == 0)
{
v___y_2345_ = v___y_2361_;
v___y_2346_ = v___y_2360_;
v___y_2347_ = v___y_2359_;
v___y_2348_ = v___y_2362_;
v___y_2349_ = v___x_2370_;
v___y_2350_ = v___f_2363_;
v___y_2351_ = v___f_2366_;
v___y_2352_ = v___f_2368_;
v___y_2353_ = v___f_2367_;
v___y_2354_ = v___f_2364_;
v___y_2355_ = v___f_2369_;
v___y_2356_ = v___f_2365_;
goto v___jp_2344_;
}
else
{
lean_object* v_val_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; 
v_val_2372_ = lean_ctor_get(v___x_2371_, 0);
lean_inc(v_val_2372_);
lean_dec_ref_known(v___x_2371_, 1);
v___x_2373_ = lean_unsigned_to_nat(0u);
v___x_2374_ = lean_string_utf8_byte_size(v_val_2372_);
v___x_2375_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2375_, 0, v_val_2372_);
lean_ctor_set(v___x_2375_, 1, v___x_2373_);
lean_ctor_set(v___x_2375_, 2, v___x_2374_);
v___x_2376_ = l_String_Slice_toNat_x3f(v___x_2375_);
lean_dec_ref_known(v___x_2375_, 3);
if (lean_obj_tag(v___x_2376_) == 0)
{
v___y_2345_ = v___y_2361_;
v___y_2346_ = v___y_2360_;
v___y_2347_ = v___y_2359_;
v___y_2348_ = v___y_2362_;
v___y_2349_ = v___x_2370_;
v___y_2350_ = v___f_2363_;
v___y_2351_ = v___f_2366_;
v___y_2352_ = v___f_2368_;
v___y_2353_ = v___f_2367_;
v___y_2354_ = v___f_2364_;
v___y_2355_ = v___f_2369_;
v___y_2356_ = v___f_2365_;
goto v___jp_2344_;
}
else
{
lean_object* v_val_2377_; 
v_val_2377_ = lean_ctor_get(v___x_2376_, 0);
lean_inc(v_val_2377_);
lean_dec_ref_known(v___x_2376_, 1);
lean_inc(v___y_2362_);
v___y_2306_ = v___y_2359_;
v___y_2307_ = v___y_2362_;
v___y_2308_ = v___f_2366_;
v___y_2309_ = v___f_2363_;
v___y_2310_ = v___x_2370_;
v___y_2311_ = v___f_2368_;
v___y_2312_ = v___y_2360_;
v___y_2313_ = v___f_2367_;
v___y_2314_ = v___f_2364_;
v___y_2315_ = v___f_2369_;
v___y_2316_ = v___f_2365_;
v___y_2317_ = v___y_2361_;
v___y_2318_ = v___y_2362_;
v___y_2319_ = v_val_2377_;
goto v___jp_2305_;
}
}
}
v___jp_2378_:
{
lean_object* v___x_2381_; 
v___x_2381_ = lean_unsigned_to_nat(48000u);
lean_inc(v___y_2380_);
v___y_2359_ = v___y_2380_;
v___y_2360_ = v___y_2379_;
v___y_2361_ = v___y_2380_;
v___y_2362_ = v___x_2381_;
goto v___jp_2358_;
}
v___jp_2382_:
{
lean_object* v___x_2384_; lean_object* v___x_2385_; 
v___x_2384_ = lean_unsigned_to_nat(1u);
v___x_2385_ = l_List_get_x3fInternal___redArg(v_args_1810_, v___x_2384_);
if (lean_obj_tag(v___x_2385_) == 0)
{
v___y_2379_ = v___y_2383_;
v___y_2380_ = v___x_2384_;
goto v___jp_2378_;
}
else
{
lean_object* v_val_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; 
v_val_2386_ = lean_ctor_get(v___x_2385_, 0);
lean_inc(v_val_2386_);
lean_dec_ref_known(v___x_2385_, 1);
v___x_2387_ = lean_unsigned_to_nat(0u);
v___x_2388_ = lean_string_utf8_byte_size(v_val_2386_);
v___x_2389_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2389_, 0, v_val_2386_);
lean_ctor_set(v___x_2389_, 1, v___x_2387_);
lean_ctor_set(v___x_2389_, 2, v___x_2388_);
v___x_2390_ = l_String_Slice_toNat_x3f(v___x_2389_);
lean_dec_ref_known(v___x_2389_, 3);
if (lean_obj_tag(v___x_2390_) == 0)
{
v___y_2379_ = v___y_2383_;
v___y_2380_ = v___x_2384_;
goto v___jp_2378_;
}
else
{
lean_object* v_val_2391_; 
v_val_2391_ = lean_ctor_get(v___x_2390_, 0);
lean_inc(v_val_2391_);
lean_dec_ref_known(v___x_2390_, 1);
v___y_2359_ = v___x_2384_;
v___y_2360_ = v___y_2383_;
v___y_2361_ = v___x_2384_;
v___y_2362_ = v_val_2391_;
goto v___jp_2358_;
}
}
}
v___jp_2392_:
{
lean_object* v___x_2393_; 
v___x_2393_ = lean_unsigned_to_nat(200u);
v___y_2383_ = v___x_2393_;
goto v___jp_2382_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___boxed(lean_object* v_args_2401_, lean_object* v_a_2402_){
_start:
{
lean_object* v_res_2403_; 
v_res_2403_ = _lean_main(v_args_2401_);
return v_res_2403_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_audiospeed_Bench(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_audiospeed_sr = _init_lp_audiospeed_sr();
lp_audiospeed_one = _init_lp_audiospeed_one();
lp_audiospeed_tsz = _init_lp_audiospeed_tsz();
lp_audiospeed_phasorForLit___boxed__const__1 = _init_lp_audiospeed_phasorForLit___boxed__const__1();
lean_mark_persistent(lp_audiospeed_phasorForLit___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    lean_object* in = lean_box(0);
    int i = argc;
    while (i > 1) {
      lean_object* n;
      i--;
      n = lean_alloc_ctor(1,2,0); lean_ctor_set(n, 0, lean_mk_string(argv[i])); lean_ctor_set(n, 1, in);
      in = n;
    }
    return _lean_main(in);
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = initialize_audiospeed_Bench(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
