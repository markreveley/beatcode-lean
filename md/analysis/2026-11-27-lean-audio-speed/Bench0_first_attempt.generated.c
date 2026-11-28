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
lean_object* lean_mk_empty_float_array(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_float_array_push(lean_object*, double);
double lean_float_add(double, double);
uint8_t lean_float_decLe(double, double);
double lean_float_sub(double, double);
lean_object* lean_float_array_size(lean_object*);
double lean_float_array_get(lean_object*, lean_object*);
double lean_float_mul(double, double);
size_t lean_float_to_usize(double);
double lean_usize_to_float(size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Array_range(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
double lean_float_of_nat(lean_object*);
double sin(double);
lean_object* lean_float_array_set(lean_object*, lean_object*, double);
uint64_t lean_float_to_bits(double);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_get_stdout();
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_List_range(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_io_mono_nanos_now();
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_float_to_string(double);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_float_array_mk(lean_object*);
lean_object* l_List_head_x3f___redArg(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
static lean_once_cell_t lp_audiospeed_sr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_sr___closed__0;
LEAN_EXPORT double lp_audiospeed_sr;
LEAN_EXPORT lean_object* lp_audiospeed_tableSize;
static lean_once_cell_t lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_audiospeed_mkTable___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_mkTable___closed__0;
static const lean_ctor_object lp_audiospeed_mkTable___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(512) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_audiospeed_mkTable___closed__1 = (const lean_object*)&lp_audiospeed_mkTable___closed__1_value;
static lean_once_cell_t lp_audiospeed_mkTable___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_mkTable___closed__2;
LEAN_EXPORT lean_object* lp_audiospeed_mkTable;
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___redArg(double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_audiospeed_phasorImp___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_phasorImp___closed__0;
LEAN_EXPORT lean_object* lp_audiospeed_phasorImp___boxed__const__1;
LEAN_EXPORT lean_object* lp_audiospeed_phasorImp(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorImp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0;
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
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go(double, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(double, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_PhState_step(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_PhState_stepNoInline(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_phasorStepNoInline(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_phasorStepNoInline___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_audiospeed_tableRead___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_tableRead___closed__0;
LEAN_EXPORT double lp_audiospeed_tableRead(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_tableRead___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___redArg(lean_object*, double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sineImp(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_sineImp___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0(lean_object*, double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___redArg(lean_object*, double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___redArg(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_polyImp(lean_object*, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_polyImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0(lean_object*, double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2(double, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___redArg(lean_object*, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_sumFA(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_sumFA___boxed(lean_object*);
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0(lean_object*, lean_object*, double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_median(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_timeIt___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(lean_object*, lean_object*, double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_string_object lp_audiospeed_timeIt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "\tmedian_us="};
static const lean_object* lp_audiospeed_timeIt___closed__5 = (const lean_object*)&lp_audiospeed_timeIt___closed__5_value;
static const lean_string_object lp_audiospeed_timeIt___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\tmax_us="};
static const lean_object* lp_audiospeed_timeIt___closed__6 = (const lean_object*)&lp_audiospeed_timeIt___closed__6_value;
static const lean_string_object lp_audiospeed_timeIt___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\tns/frame(min)="};
static const lean_object* lp_audiospeed_timeIt___closed__7 = (const lean_object*)&lp_audiospeed_timeIt___closed__7_value;
static const lean_string_object lp_audiospeed_timeIt___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "\tns/frame(med)="};
static const lean_object* lp_audiospeed_timeIt___closed__8 = (const lean_object*)&lp_audiospeed_timeIt___closed__8_value;
static const lean_string_object lp_audiospeed_timeIt___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "\tx_realtime(med)="};
static const lean_object* lp_audiospeed_timeIt___closed__9 = (const lean_object*)&lp_audiospeed_timeIt___closed__9_value;
static lean_once_cell_t lp_audiospeed_timeIt___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_timeIt___closed__10;
static const lean_string_object lp_audiospeed_timeIt___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\tchk="};
static const lean_object* lp_audiospeed_timeIt___closed__11 = (const lean_object*)&lp_audiospeed_timeIt___closed__11_value;
LEAN_EXPORT lean_object* lp_audiospeed_timeIt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0(lean_object*, lean_object*, double, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__0(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__1(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__2(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__3(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__4(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__5(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__6(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__7(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__8(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_List_foldl___at___00main_spec__0(double, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00main_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__9(uint8_t, lean_object*, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__10(uint8_t, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(lean_object*, size_t, size_t, double);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__11(uint8_t, lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___closed__0 = (const lean_object*)&lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_audiospeed_main___lam__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__12___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT double lp_audiospeed_main___lam__13(lean_object*, double);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__13___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_audiospeed_main___lam__14(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_audiospeed_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "; sample[100]="};
static const lean_object* lp_audiospeed_main___closed__0 = (const lean_object*)&lp_audiospeed_main___closed__0_value;
static const lean_string_object lp_audiospeed_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "-- (a) phasor, 48000 frames"};
static const lean_object* lp_audiospeed_main___closed__1 = (const lean_object*)&lp_audiospeed_main___closed__1_value;
static const lean_string_object lp_audiospeed_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "phasor/imperative-for-FloatArray"};
static const lean_object* lp_audiospeed_main___closed__2 = (const lean_object*)&lp_audiospeed_main___closed__2_value;
static const lean_string_object lp_audiospeed_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "phasor/state-struct-step-inline "};
static const lean_object* lp_audiospeed_main___closed__3 = (const lean_object*)&lp_audiospeed_main___closed__3_value;
static const lean_string_object lp_audiospeed_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "phasor/state-struct-step-noinline"};
static const lean_object* lp_audiospeed_main___closed__4 = (const lean_object*)&lp_audiospeed_main___closed__4_value;
static const lean_string_object lp_audiospeed_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "phasor/List.range-foldl-FloatArray"};
static const lean_object* lp_audiospeed_main___closed__5 = (const lean_object*)&lp_audiospeed_main___closed__5_value;
static const lean_string_object lp_audiospeed_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "phasor/Array.range-foldl-FloatArray"};
static const lean_object* lp_audiospeed_main___closed__6 = (const lean_object*)&lp_audiospeed_main___closed__6_value;
static const lean_string_object lp_audiospeed_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "phasor/List.range-foldl-ArrayFloat(boxed)"};
static const lean_object* lp_audiospeed_main___closed__7 = (const lean_object*)&lp_audiospeed_main___closed__7_value;
static const lean_string_object lp_audiospeed_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "phasor/naive-List-Float(boxed)  "};
static const lean_object* lp_audiospeed_main___closed__8 = (const lean_object*)&lp_audiospeed_main___closed__8_value;
static const lean_string_object lp_audiospeed_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "-- (b) phasor + 512-pt sine table, linear interpolation, 48000 frames"};
static const lean_object* lp_audiospeed_main___closed__9 = (const lean_object*)&lp_audiospeed_main___closed__9_value;
static const lean_string_object lp_audiospeed_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "sine/imperative-one-loop        "};
static const lean_object* lp_audiospeed_main___closed__10 = (const lean_object*)&lp_audiospeed_main___closed__10_value;
static const lean_string_object lp_audiospeed_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "sine/imperative-two-pass        "};
static const lean_object* lp_audiospeed_main___closed__11 = (const lean_object*)&lp_audiospeed_main___closed__11_value;
static const lean_string_object lp_audiospeed_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "sine/List.range-foldl-FloatArray"};
static const lean_object* lp_audiospeed_main___closed__12 = (const lean_object*)&lp_audiospeed_main___closed__12_value;
static const lean_string_object lp_audiospeed_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "sine/naive-List-Float(boxed)    "};
static const lean_object* lp_audiospeed_main___closed__13 = (const lean_object*)&lp_audiospeed_main___closed__13_value;
static const lean_string_object lp_audiospeed_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "-- (c) 64 sine voices mixed, 48000 frames (imperative)"};
static const lean_object* lp_audiospeed_main___closed__14 = (const lean_object*)&lp_audiospeed_main___closed__14_value;
static const lean_string_object lp_audiospeed_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "poly64/imperative               "};
static const lean_object* lp_audiospeed_main___closed__15 = (const lean_object*)&lp_audiospeed_main___closed__15_value;
static const lean_string_object lp_audiospeed_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "-- (d) summation harness alone (cost included in every row above)"};
static const lean_object* lp_audiospeed_main___closed__16 = (const lean_object*)&lp_audiospeed_main___closed__16_value;
static const lean_string_object lp_audiospeed_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "harness/sumFA-only              "};
static const lean_object* lp_audiospeed_main___closed__17 = (const lean_object*)&lp_audiospeed_main___closed__17_value;
static const lean_string_object lp_audiospeed_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* lp_audiospeed_main___closed__18 = (const lean_object*)&lp_audiospeed_main___closed__18_value;
static const lean_string_object lp_audiospeed_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_audiospeed_main___closed__19 = (const lean_object*)&lp_audiospeed_main___closed__19_value;
static const lean_string_object lp_audiospeed_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " listFold="};
static const lean_object* lp_audiospeed_main___closed__20 = (const lean_object*)&lp_audiospeed_main___closed__20_value;
static const lean_string_object lp_audiospeed_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "sine agree: fromBuf="};
static const lean_object* lp_audiospeed_main___closed__21 = (const lean_object*)&lp_audiospeed_main___closed__21_value;
static const lean_string_object lp_audiospeed_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " boxedArray="};
static const lean_object* lp_audiospeed_main___closed__22 = (const lean_object*)&lp_audiospeed_main___closed__22_value;
static const lean_string_object lp_audiospeed_main___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " listNaive="};
static const lean_object* lp_audiospeed_main___closed__23 = (const lean_object*)&lp_audiospeed_main___closed__23_value;
static const lean_string_object lp_audiospeed_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " stepNoInline="};
static const lean_object* lp_audiospeed_main___closed__24 = (const lean_object*)&lp_audiospeed_main___closed__24_value;
static const lean_string_object lp_audiospeed_main___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " step="};
static const lean_object* lp_audiospeed_main___closed__25 = (const lean_object*)&lp_audiospeed_main___closed__25_value;
static const lean_string_object lp_audiospeed_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " arrayFold="};
static const lean_object* lp_audiospeed_main___closed__26 = (const lean_object*)&lp_audiospeed_main___closed__26_value;
static const lean_string_object lp_audiospeed_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 105, .m_capacity = 105, .m_length = 104, .m_data = "frames per render = 48000 (1 s at 48 kHz); real-time budget = 1,000,000 us per render = 20833.3 ns/frame"};
static const lean_object* lp_audiospeed_main___closed__27 = (const lean_object*)&lp_audiospeed_main___closed__27_value;
static const lean_closure_object lp_audiospeed_main___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(48000) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__28 = (const lean_object*)&lp_audiospeed_main___closed__28_value;
static const lean_closure_object lp_audiospeed_main___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(48000) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__29 = (const lean_object*)&lp_audiospeed_main___closed__29_value;
static const lean_closure_object lp_audiospeed_main___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__2___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(48000) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__30 = (const lean_object*)&lp_audiospeed_main___closed__30_value;
static const lean_closure_object lp_audiospeed_main___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__3___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(48000) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__31 = (const lean_object*)&lp_audiospeed_main___closed__31_value;
static const lean_closure_object lp_audiospeed_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__4___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(48000) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__32 = (const lean_object*)&lp_audiospeed_main___closed__32_value;
static lean_once_cell_t lp_audiospeed_main___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__33;
static lean_once_cell_t lp_audiospeed_main___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__34;
static lean_once_cell_t lp_audiospeed_main___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__35;
static lean_once_cell_t lp_audiospeed_main___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__36;
static lean_once_cell_t lp_audiospeed_main___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__37;
static const lean_closure_object lp_audiospeed_main___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__10___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(48000) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__38 = (const lean_object*)&lp_audiospeed_main___closed__38_value;
static const lean_closure_object lp_audiospeed_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__11___boxed, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(48000) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__39 = (const lean_object*)&lp_audiospeed_main___closed__39_value;
static const lean_closure_object lp_audiospeed_main___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_audiospeed_main___lam__12___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* lp_audiospeed_main___closed__40 = (const lean_object*)&lp_audiospeed_main___closed__40_value;
static lean_once_cell_t lp_audiospeed_main___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static double lp_audiospeed_main___closed__41;
static lean_once_cell_t lp_audiospeed_main___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__42;
static lean_once_cell_t lp_audiospeed_main___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__43;
static lean_once_cell_t lp_audiospeed_main___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__44;
static const lean_string_object lp_audiospeed_main___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "agree: listFold="};
static const lean_object* lp_audiospeed_main___closed__45 = (const lean_object*)&lp_audiospeed_main___closed__45_value;
static lean_once_cell_t lp_audiospeed_main___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_audiospeed_main___closed__46;
static lean_once_cell_t lp_audiospeed_main___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_audiospeed_main___closed__47;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed_main___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static lean_object* _init_lp_audiospeed_tableSize(void){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(512u);
return v___x_6_;
}
}
static double _init_lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_7_; double v___x_8_; 
v___x_7_ = lean_unsigned_to_nat(512u);
v___x_8_ = lean_float_of_nat(v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(lean_object* v_range_9_, lean_object* v_b_10_, lean_object* v_i_11_){
_start:
{
lean_object* v_stop_12_; lean_object* v_step_13_; uint8_t v___x_14_; 
v_stop_12_ = lean_ctor_get(v_range_9_, 1);
v_step_13_ = lean_ctor_get(v_range_9_, 2);
v___x_14_ = lean_nat_dec_lt(v_i_11_, v_stop_12_);
if (v___x_14_ == 0)
{
lean_dec(v_i_11_);
return v_b_10_;
}
else
{
lean_object* v___x_15_; lean_object* v___x_16_; double v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; double v___x_20_; double v___x_21_; double v___x_22_; double v___x_23_; double v___x_24_; double v___x_25_; double v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_15_ = lean_unsigned_to_nat(1u);
v___x_16_ = lean_unsigned_to_nat(20u);
v___x_17_ = l_Float_ofScientific(v___x_16_, v___x_14_, v___x_15_);
v___x_18_ = lean_cstr_to_nat("3141592653589793");
v___x_19_ = lean_unsigned_to_nat(15u);
v___x_20_ = l_Float_ofScientific(v___x_18_, v___x_14_, v___x_19_);
v___x_21_ = lean_float_mul(v___x_17_, v___x_20_);
lean_inc(v_i_11_);
v___x_22_ = lean_float_of_nat(v_i_11_);
v___x_23_ = lean_float_mul(v___x_21_, v___x_22_);
v___x_24_ = lean_float_once(&lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___closed__0, &lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___closed__0_once, _init_lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___closed__0);
v___x_25_ = lean_float_div(v___x_23_, v___x_24_);
v___x_26_ = sin(v___x_25_);
v___x_27_ = lean_float_array_push(v_b_10_, v___x_26_);
v___x_28_ = lean_nat_add(v_i_11_, v_step_13_);
lean_dec(v_i_11_);
v_b_10_ = v___x_27_;
v_i_11_ = v___x_28_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg___boxed(lean_object* v_range_30_, lean_object* v_b_31_, lean_object* v_i_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(v_range_30_, v_b_31_, v_i_32_);
lean_dec_ref(v_range_30_);
return v_res_33_;
}
}
static lean_object* _init_lp_audiospeed_mkTable___closed__0(void){
_start:
{
lean_object* v___x_34_; lean_object* v_t_35_; 
v___x_34_ = lean_unsigned_to_nat(512u);
v_t_35_ = lean_mk_empty_float_array(v___x_34_);
return v_t_35_;
}
}
static lean_object* _init_lp_audiospeed_mkTable___closed__2(void){
_start:
{
lean_object* v___x_40_; lean_object* v_t_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_40_ = lean_unsigned_to_nat(0u);
v_t_41_ = lean_obj_once(&lp_audiospeed_mkTable___closed__0, &lp_audiospeed_mkTable___closed__0_once, _init_lp_audiospeed_mkTable___closed__0);
v___x_42_ = ((lean_object*)(lp_audiospeed_mkTable___closed__1));
v___x_43_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(v___x_42_, v_t_41_, v___x_40_);
return v___x_43_;
}
}
static lean_object* _init_lp_audiospeed_mkTable(void){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = lean_obj_once(&lp_audiospeed_mkTable___closed__2, &lp_audiospeed_mkTable___closed__2_once, _init_lp_audiospeed_mkTable___closed__2);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0(lean_object* v_range_45_, lean_object* v_b_46_, lean_object* v_i_47_, lean_object* v_hs_48_, lean_object* v_hl_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___redArg(v_range_45_, v_b_46_, v_i_47_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0___boxed(lean_object* v_range_51_, lean_object* v_b_52_, lean_object* v_i_53_, lean_object* v_hs_54_, lean_object* v_hl_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00mkTable_spec__0(v_range_51_, v_b_52_, v_i_53_, v_hs_54_, v_hl_55_);
lean_dec_ref(v_range_51_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___redArg(double v_inc_57_, lean_object* v_range_58_, lean_object* v_b_59_, lean_object* v_i_60_){
_start:
{
lean_object* v_stop_61_; lean_object* v_step_62_; lean_object* v_a_64_; uint8_t v___x_67_; 
v_stop_61_ = lean_ctor_get(v_range_58_, 1);
v_step_62_ = lean_ctor_get(v_range_58_, 2);
v___x_67_ = lean_nat_dec_lt(v_i_60_, v_stop_61_);
if (v___x_67_ == 0)
{
lean_dec(v_i_60_);
return v_b_59_;
}
else
{
lean_object* v_fst_68_; lean_object* v_snd_69_; lean_object* v___x_71_; uint8_t v_isShared_72_; uint8_t v_isSharedCheck_90_; 
v_fst_68_ = lean_ctor_get(v_b_59_, 0);
v_snd_69_ = lean_ctor_get(v_b_59_, 1);
v_isSharedCheck_90_ = !lean_is_exclusive(v_b_59_);
if (v_isSharedCheck_90_ == 0)
{
v___x_71_ = v_b_59_;
v_isShared_72_ = v_isSharedCheck_90_;
goto v_resetjp_70_;
}
else
{
lean_inc(v_snd_69_);
lean_inc(v_fst_68_);
lean_dec(v_b_59_);
v___x_71_ = lean_box(0);
v_isShared_72_ = v_isSharedCheck_90_;
goto v_resetjp_70_;
}
v_resetjp_70_:
{
lean_object* v___x_73_; double v___x_74_; lean_object* v___x_75_; double v___x_76_; double v___x_77_; lean_object* v___x_78_; double v___x_79_; uint8_t v___x_80_; 
v___x_73_ = lean_unsigned_to_nat(1u);
v___x_74_ = lean_unbox_float(v_snd_69_);
v___x_75_ = lean_float_array_push(v_fst_68_, v___x_74_);
v___x_76_ = lean_unbox_float(v_snd_69_);
lean_dec(v_snd_69_);
v___x_77_ = lean_float_add(v___x_76_, v_inc_57_);
v___x_78_ = lean_unsigned_to_nat(10u);
v___x_79_ = l_Float_ofScientific(v___x_78_, v___x_67_, v___x_73_);
v___x_80_ = lean_float_decLe(v___x_79_, v___x_77_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; lean_object* v___x_83_; 
v___x_81_ = lean_box_float(v___x_77_);
if (v_isShared_72_ == 0)
{
lean_ctor_set(v___x_71_, 1, v___x_81_);
lean_ctor_set(v___x_71_, 0, v___x_75_);
v___x_83_ = v___x_71_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_84_; 
v_reuseFailAlloc_84_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_84_, 0, v___x_75_);
lean_ctor_set(v_reuseFailAlloc_84_, 1, v___x_81_);
v___x_83_ = v_reuseFailAlloc_84_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
v_a_64_ = v___x_83_;
goto v___jp_63_;
}
}
else
{
double v___x_85_; lean_object* v___x_86_; lean_object* v___x_88_; 
v___x_85_ = lean_float_sub(v___x_77_, v___x_79_);
v___x_86_ = lean_box_float(v___x_85_);
if (v_isShared_72_ == 0)
{
lean_ctor_set(v___x_71_, 1, v___x_86_);
lean_ctor_set(v___x_71_, 0, v___x_75_);
v___x_88_ = v___x_71_;
goto v_reusejp_87_;
}
else
{
lean_object* v_reuseFailAlloc_89_; 
v_reuseFailAlloc_89_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_89_, 0, v___x_75_);
lean_ctor_set(v_reuseFailAlloc_89_, 1, v___x_86_);
v___x_88_ = v_reuseFailAlloc_89_;
goto v_reusejp_87_;
}
v_reusejp_87_:
{
v_a_64_ = v___x_88_;
goto v___jp_63_;
}
}
}
}
v___jp_63_:
{
lean_object* v___x_65_; 
v___x_65_ = lean_nat_add(v_i_60_, v_step_62_);
lean_dec(v_i_60_);
v_b_59_ = v_a_64_;
v_i_60_ = v___x_65_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___redArg___boxed(lean_object* v_inc_91_, lean_object* v_range_92_, lean_object* v_b_93_, lean_object* v_i_94_){
_start:
{
double v_inc_boxed_95_; lean_object* v_res_96_; 
v_inc_boxed_95_ = lean_unbox_float(v_inc_91_);
lean_dec_ref(v_inc_91_);
v_res_96_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___redArg(v_inc_boxed_95_, v_range_92_, v_b_93_, v_i_94_);
lean_dec_ref(v_range_92_);
return v_res_96_;
}
}
static double _init_lp_audiospeed_phasorImp___closed__0(void){
_start:
{
lean_object* v___x_97_; uint8_t v___x_98_; lean_object* v___x_99_; double v_phase_100_; 
v___x_97_ = lean_unsigned_to_nat(1u);
v___x_98_ = 1;
v___x_99_ = lean_unsigned_to_nat(0u);
v_phase_100_ = l_Float_ofScientific(v___x_99_, v___x_98_, v___x_97_);
return v_phase_100_;
}
}
static lean_object* _init_lp_audiospeed_phasorImp___boxed__const__1(void){
_start:
{
double v___x_101_; lean_object* v___x_102_; 
v___x_101_ = lean_float_once(&lp_audiospeed_phasorImp___closed__0, &lp_audiospeed_phasorImp___closed__0_once, _init_lp_audiospeed_phasorImp___closed__0);
v___x_102_ = lean_box_float(v___x_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorImp(lean_object* v_n_103_, double v_freq_104_){
_start:
{
double v___x_105_; double v_inc_106_; lean_object* v_out_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v_fst_114_; 
v___x_105_ = lp_audiospeed_sr;
v_inc_106_ = lean_float_div(v_freq_104_, v___x_105_);
v_out_107_ = lean_mk_empty_float_array(v_n_103_);
v___x_108_ = lean_unsigned_to_nat(0u);
v___x_109_ = lean_unsigned_to_nat(1u);
v___x_110_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_110_, 0, v___x_108_);
lean_ctor_set(v___x_110_, 1, v_n_103_);
lean_ctor_set(v___x_110_, 2, v___x_109_);
v___x_111_ = lp_audiospeed_phasorImp___boxed__const__1;
v___x_112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_112_, 0, v_out_107_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
v___x_113_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___redArg(v_inc_106_, v___x_110_, v___x_112_, v___x_108_);
lean_dec_ref_known(v___x_110_, 3);
v_fst_114_ = lean_ctor_get(v___x_113_, 0);
lean_inc(v_fst_114_);
lean_dec_ref(v___x_113_);
return v_fst_114_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorImp___boxed(lean_object* v_n_115_, lean_object* v_freq_116_){
_start:
{
double v_freq_boxed_117_; lean_object* v_res_118_; 
v_freq_boxed_117_ = lean_unbox_float(v_freq_116_);
lean_dec_ref(v_freq_116_);
v_res_118_ = lp_audiospeed_phasorImp(v_n_115_, v_freq_boxed_117_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0(double v_inc_119_, lean_object* v_range_120_, lean_object* v_b_121_, lean_object* v_i_122_, lean_object* v_hs_123_, lean_object* v_hl_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___redArg(v_inc_119_, v_range_120_, v_b_121_, v_i_122_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0___boxed(lean_object* v_inc_126_, lean_object* v_range_127_, lean_object* v_b_128_, lean_object* v_i_129_, lean_object* v_hs_130_, lean_object* v_hl_131_){
_start:
{
double v_inc_boxed_132_; lean_object* v_res_133_; 
v_inc_boxed_132_ = lean_unbox_float(v_inc_126_);
lean_dec_ref(v_inc_126_);
v_res_133_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorImp_spec__0(v_inc_boxed_132_, v_range_127_, v_b_128_, v_i_129_, v_hs_130_, v_hl_131_);
lean_dec_ref(v_range_127_);
return v_res_133_;
}
}
static double _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0(void){
_start:
{
lean_object* v___x_134_; uint8_t v___x_135_; lean_object* v___x_136_; double v___x_137_; 
v___x_134_ = lean_unsigned_to_nat(1u);
v___x_135_ = 1;
v___x_136_ = lean_unsigned_to_nat(10u);
v___x_137_ = l_Float_ofScientific(v___x_136_, v___x_135_, v___x_134_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorListFold_spec__0(double v_inc_138_, lean_object* v_x_139_, lean_object* v_x_140_){
_start:
{
if (lean_obj_tag(v_x_140_) == 0)
{
return v_x_139_;
}
else
{
lean_object* v_tail_141_; lean_object* v_fst_142_; lean_object* v_snd_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_161_; 
v_tail_141_ = lean_ctor_get(v_x_140_, 1);
v_fst_142_ = lean_ctor_get(v_x_139_, 0);
v_snd_143_ = lean_ctor_get(v_x_139_, 1);
v_isSharedCheck_161_ = !lean_is_exclusive(v_x_139_);
if (v_isSharedCheck_161_ == 0)
{
v___x_145_ = v_x_139_;
v_isShared_146_ = v_isSharedCheck_161_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_snd_143_);
lean_inc(v_fst_142_);
lean_dec(v_x_139_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_161_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
double v___y_148_; double v___x_156_; double v_p_157_; double v___x_158_; uint8_t v___x_159_; 
v___x_156_ = lean_unbox_float(v_fst_142_);
v_p_157_ = lean_float_add(v___x_156_, v_inc_138_);
v___x_158_ = lean_float_once(&lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0, &lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once, _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0);
v___x_159_ = lean_float_decLe(v___x_158_, v_p_157_);
if (v___x_159_ == 0)
{
v___y_148_ = v_p_157_;
goto v___jp_147_;
}
else
{
double v___x_160_; 
v___x_160_ = lean_float_sub(v_p_157_, v___x_158_);
v___y_148_ = v___x_160_;
goto v___jp_147_;
}
v___jp_147_:
{
double v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_149_ = lean_unbox_float(v_fst_142_);
lean_dec(v_fst_142_);
v___x_150_ = lean_float_array_push(v_snd_143_, v___x_149_);
v___x_151_ = lean_box_float(v___y_148_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 1, v___x_150_);
lean_ctor_set(v___x_145_, 0, v___x_151_);
v___x_153_ = v___x_145_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v___x_151_);
lean_ctor_set(v_reuseFailAlloc_155_, 1, v___x_150_);
v___x_153_ = v_reuseFailAlloc_155_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
v_x_139_ = v___x_153_;
v_x_140_ = v_tail_141_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___boxed(lean_object* v_inc_162_, lean_object* v_x_163_, lean_object* v_x_164_){
_start:
{
double v_inc_boxed_165_; lean_object* v_res_166_; 
v_inc_boxed_165_ = lean_unbox_float(v_inc_162_);
lean_dec_ref(v_inc_162_);
v_res_166_ = lp_audiospeed_List_foldl___at___00phasorListFold_spec__0(v_inc_boxed_165_, v_x_163_, v_x_164_);
lean_dec(v_x_164_);
return v_res_166_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListFold(lean_object* v_n_167_, double v_freq_168_){
_start:
{
double v___x_169_; double v_inc_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v_snd_176_; 
v___x_169_ = lp_audiospeed_sr;
v_inc_170_ = lean_float_div(v_freq_168_, v___x_169_);
v___x_171_ = lean_mk_empty_float_array(v_n_167_);
v___x_172_ = lp_audiospeed_phasorImp___boxed__const__1;
v___x_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
lean_ctor_set(v___x_173_, 1, v___x_171_);
v___x_174_ = l_List_range(v_n_167_);
v___x_175_ = lp_audiospeed_List_foldl___at___00phasorListFold_spec__0(v_inc_170_, v___x_173_, v___x_174_);
lean_dec(v___x_174_);
v_snd_176_ = lean_ctor_get(v___x_175_, 1);
lean_inc(v_snd_176_);
lean_dec_ref(v___x_175_);
return v_snd_176_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListFold___boxed(lean_object* v_n_177_, lean_object* v_freq_178_){
_start:
{
double v_freq_boxed_179_; lean_object* v_res_180_; 
v_freq_boxed_179_ = lean_unbox_float(v_freq_178_);
lean_dec_ref(v_freq_178_);
v_res_180_ = lp_audiospeed_phasorListFold(v_n_177_, v_freq_boxed_179_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(double v_inc_181_, size_t v_i_182_, size_t v_stop_183_, lean_object* v_b_184_){
_start:
{
uint8_t v___x_185_; 
v___x_185_ = lean_usize_dec_eq(v_i_182_, v_stop_183_);
if (v___x_185_ == 0)
{
lean_object* v_fst_186_; lean_object* v_snd_187_; lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_207_; 
v_fst_186_ = lean_ctor_get(v_b_184_, 0);
v_snd_187_ = lean_ctor_get(v_b_184_, 1);
v_isSharedCheck_207_ = !lean_is_exclusive(v_b_184_);
if (v_isSharedCheck_207_ == 0)
{
v___x_189_ = v_b_184_;
v_isShared_190_ = v_isSharedCheck_207_;
goto v_resetjp_188_;
}
else
{
lean_inc(v_snd_187_);
lean_inc(v_fst_186_);
lean_dec(v_b_184_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_207_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
double v___y_192_; double v___x_202_; double v_p_203_; double v___x_204_; uint8_t v___x_205_; 
v___x_202_ = lean_unbox_float(v_fst_186_);
v_p_203_ = lean_float_add(v___x_202_, v_inc_181_);
v___x_204_ = lean_float_once(&lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0, &lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once, _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0);
v___x_205_ = lean_float_decLe(v___x_204_, v_p_203_);
if (v___x_205_ == 0)
{
v___y_192_ = v_p_203_;
goto v___jp_191_;
}
else
{
double v___x_206_; 
v___x_206_ = lean_float_sub(v_p_203_, v___x_204_);
v___y_192_ = v___x_206_;
goto v___jp_191_;
}
v___jp_191_:
{
double v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_197_; 
v___x_193_ = lean_unbox_float(v_fst_186_);
lean_dec(v_fst_186_);
v___x_194_ = lean_float_array_push(v_snd_187_, v___x_193_);
v___x_195_ = lean_box_float(v___y_192_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 1, v___x_194_);
lean_ctor_set(v___x_189_, 0, v___x_195_);
v___x_197_ = v___x_189_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v___x_195_);
lean_ctor_set(v_reuseFailAlloc_201_, 1, v___x_194_);
v___x_197_ = v_reuseFailAlloc_201_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
size_t v___x_198_; size_t v___x_199_; 
v___x_198_ = ((size_t)1ULL);
v___x_199_ = lean_usize_add(v_i_182_, v___x_198_);
v_i_182_ = v___x_199_;
v_b_184_ = v___x_197_;
goto _start;
}
}
}
}
else
{
return v_b_184_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg___boxed(lean_object* v_inc_208_, lean_object* v_i_209_, lean_object* v_stop_210_, lean_object* v_b_211_){
_start:
{
double v_inc_boxed_212_; size_t v_i_boxed_213_; size_t v_stop_boxed_214_; lean_object* v_res_215_; 
v_inc_boxed_212_ = lean_unbox_float(v_inc_208_);
lean_dec_ref(v_inc_208_);
v_i_boxed_213_ = lean_unbox_usize(v_i_209_);
lean_dec(v_i_209_);
v_stop_boxed_214_ = lean_unbox_usize(v_stop_210_);
lean_dec(v_stop_210_);
v_res_215_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_boxed_212_, v_i_boxed_213_, v_stop_boxed_214_, v_b_211_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorArrayFold(lean_object* v_n_216_, double v_freq_217_){
_start:
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; uint8_t v___x_222_; 
v___x_218_ = lean_unsigned_to_nat(0u);
v___x_219_ = lean_mk_empty_float_array(v_n_216_);
v___x_220_ = l_Array_range(v_n_216_);
v___x_221_ = lean_array_get_size(v___x_220_);
lean_dec_ref(v___x_220_);
v___x_222_ = lean_nat_dec_lt(v___x_218_, v___x_221_);
if (v___x_222_ == 0)
{
return v___x_219_;
}
else
{
double v___x_223_; double v_inc_224_; lean_object* v___x_225_; double v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; uint8_t v___x_229_; 
v___x_223_ = lp_audiospeed_sr;
v_inc_224_ = lean_float_div(v_freq_217_, v___x_223_);
v___x_225_ = lean_unsigned_to_nat(1u);
v___x_226_ = l_Float_ofScientific(v___x_218_, v___x_222_, v___x_225_);
v___x_227_ = lean_box_float(v___x_226_);
lean_inc_ref(v___x_219_);
v___x_228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_228_, 0, v___x_227_);
lean_ctor_set(v___x_228_, 1, v___x_219_);
v___x_229_ = lean_nat_dec_le(v___x_221_, v___x_221_);
if (v___x_229_ == 0)
{
if (v___x_222_ == 0)
{
lean_dec_ref_known(v___x_228_, 2);
return v___x_219_;
}
else
{
size_t v___x_230_; size_t v___x_231_; lean_object* v___x_232_; lean_object* v_snd_233_; 
lean_dec_ref(v___x_219_);
v___x_230_ = ((size_t)0ULL);
v___x_231_ = lean_usize_of_nat(v___x_221_);
v___x_232_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_224_, v___x_230_, v___x_231_, v___x_228_);
v_snd_233_ = lean_ctor_get(v___x_232_, 1);
lean_inc(v_snd_233_);
lean_dec_ref(v___x_232_);
return v_snd_233_;
}
}
else
{
size_t v___x_234_; size_t v___x_235_; lean_object* v___x_236_; lean_object* v_snd_237_; 
lean_dec_ref(v___x_219_);
v___x_234_ = ((size_t)0ULL);
v___x_235_ = lean_usize_of_nat(v___x_221_);
v___x_236_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_224_, v___x_234_, v___x_235_, v___x_228_);
v_snd_237_ = lean_ctor_get(v___x_236_, 1);
lean_inc(v_snd_237_);
lean_dec_ref(v___x_236_);
return v_snd_237_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorArrayFold___boxed(lean_object* v_n_238_, lean_object* v_freq_239_){
_start:
{
double v_freq_boxed_240_; lean_object* v_res_241_; 
v_freq_boxed_240_ = lean_unbox_float(v_freq_239_);
lean_dec_ref(v_freq_239_);
v_res_241_ = lp_audiospeed_phasorArrayFold(v_n_238_, v_freq_boxed_240_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0(double v_inc_242_, lean_object* v_as_243_, size_t v_i_244_, size_t v_stop_245_, lean_object* v_b_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___redArg(v_inc_242_, v_i_244_, v_stop_245_, v_b_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0___boxed(lean_object* v_inc_248_, lean_object* v_as_249_, lean_object* v_i_250_, lean_object* v_stop_251_, lean_object* v_b_252_){
_start:
{
double v_inc_boxed_253_; size_t v_i_boxed_254_; size_t v_stop_boxed_255_; lean_object* v_res_256_; 
v_inc_boxed_253_ = lean_unbox_float(v_inc_248_);
lean_dec_ref(v_inc_248_);
v_i_boxed_254_ = lean_unbox_usize(v_i_250_);
lean_dec(v_i_250_);
v_stop_boxed_255_ = lean_unbox_usize(v_stop_251_);
lean_dec(v_stop_251_);
v_res_256_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00phasorArrayFold_spec__0(v_inc_boxed_253_, v_as_249_, v_i_boxed_254_, v_stop_boxed_255_, v_b_252_);
lean_dec_ref(v_as_249_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go(double v_inc_257_, lean_object* v_a_258_, double v_a_259_, lean_object* v_a_260_){
_start:
{
lean_object* v_zero_261_; uint8_t v_isZero_262_; 
v_zero_261_ = lean_unsigned_to_nat(0u);
v_isZero_262_ = lean_nat_dec_eq(v_a_258_, v_zero_261_);
if (v_isZero_262_ == 1)
{
lean_object* v___x_263_; 
lean_dec(v_a_258_);
v___x_263_ = l_List_reverse___redArg(v_a_260_);
return v___x_263_;
}
else
{
lean_object* v_one_264_; lean_object* v_n_265_; double v___y_267_; double v_p_271_; double v___x_272_; uint8_t v___x_273_; 
v_one_264_ = lean_unsigned_to_nat(1u);
v_n_265_ = lean_nat_sub(v_a_258_, v_one_264_);
lean_dec(v_a_258_);
v_p_271_ = lean_float_add(v_a_259_, v_inc_257_);
v___x_272_ = lean_float_once(&lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0, &lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once, _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0);
v___x_273_ = lean_float_decLe(v___x_272_, v_p_271_);
if (v___x_273_ == 0)
{
v___y_267_ = v_p_271_;
goto v___jp_266_;
}
else
{
double v___x_274_; 
v___x_274_ = lean_float_sub(v_p_271_, v___x_272_);
v___y_267_ = v___x_274_;
goto v___jp_266_;
}
v___jp_266_:
{
lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_268_ = lean_box_float(v_a_259_);
v___x_269_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
lean_ctor_set(v___x_269_, 1, v_a_260_);
v_a_258_ = v_n_265_;
v_a_259_ = v___y_267_;
v_a_260_ = v___x_269_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive_go___boxed(lean_object* v_inc_275_, lean_object* v_a_276_, lean_object* v_a_277_, lean_object* v_a_278_){
_start:
{
double v_inc_boxed_279_; double v_a_71__boxed_280_; lean_object* v_res_281_; 
v_inc_boxed_279_ = lean_unbox_float(v_inc_275_);
lean_dec_ref(v_inc_275_);
v_a_71__boxed_280_ = lean_unbox_float(v_a_277_);
lean_dec_ref(v_a_277_);
v_res_281_ = lp_audiospeed_phasorListNaive_go(v_inc_boxed_279_, v_a_276_, v_a_71__boxed_280_, v_a_278_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive(lean_object* v_n_282_, double v_freq_283_){
_start:
{
double v___x_284_; double v_inc_285_; double v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_284_ = lp_audiospeed_sr;
v_inc_285_ = lean_float_div(v_freq_283_, v___x_284_);
v___x_286_ = lean_float_once(&lp_audiospeed_phasorImp___closed__0, &lp_audiospeed_phasorImp___closed__0_once, _init_lp_audiospeed_phasorImp___closed__0);
v___x_287_ = lean_box(0);
v___x_288_ = lp_audiospeed_phasorListNaive_go(v_inc_285_, v_n_282_, v___x_286_, v___x_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorListNaive___boxed(lean_object* v_n_289_, lean_object* v_freq_290_){
_start:
{
double v_freq_boxed_291_; lean_object* v_res_292_; 
v_freq_boxed_291_ = lean_unbox_float(v_freq_290_);
lean_dec_ref(v_freq_290_);
v_res_292_ = lp_audiospeed_phasorListNaive(v_n_289_, v_freq_boxed_291_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(double v_inc_293_, lean_object* v_x_294_, lean_object* v_x_295_){
_start:
{
if (lean_obj_tag(v_x_295_) == 0)
{
return v_x_294_;
}
else
{
lean_object* v_tail_296_; lean_object* v_fst_297_; lean_object* v_snd_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_315_; 
v_tail_296_ = lean_ctor_get(v_x_295_, 1);
v_fst_297_ = lean_ctor_get(v_x_294_, 0);
v_snd_298_ = lean_ctor_get(v_x_294_, 1);
v_isSharedCheck_315_ = !lean_is_exclusive(v_x_294_);
if (v_isSharedCheck_315_ == 0)
{
v___x_300_ = v_x_294_;
v_isShared_301_ = v_isSharedCheck_315_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_snd_298_);
lean_inc(v_fst_297_);
lean_dec(v_x_294_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_315_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
double v___y_303_; double v___x_310_; double v_p_311_; double v___x_312_; uint8_t v___x_313_; 
v___x_310_ = lean_unbox_float(v_fst_297_);
v_p_311_ = lean_float_add(v___x_310_, v_inc_293_);
v___x_312_ = lean_float_once(&lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0, &lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once, _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0);
v___x_313_ = lean_float_decLe(v___x_312_, v_p_311_);
if (v___x_313_ == 0)
{
v___y_303_ = v_p_311_;
goto v___jp_302_;
}
else
{
double v___x_314_; 
v___x_314_ = lean_float_sub(v_p_311_, v___x_312_);
v___y_303_ = v___x_314_;
goto v___jp_302_;
}
v___jp_302_:
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_307_; 
v___x_304_ = lean_array_push(v_snd_298_, v_fst_297_);
v___x_305_ = lean_box_float(v___y_303_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 1, v___x_304_);
lean_ctor_set(v___x_300_, 0, v___x_305_);
v___x_307_ = v___x_300_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v___x_305_);
lean_ctor_set(v_reuseFailAlloc_309_, 1, v___x_304_);
v___x_307_ = v_reuseFailAlloc_309_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
v_x_294_ = v___x_307_;
v_x_295_ = v_tail_296_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0___boxed(lean_object* v_inc_316_, lean_object* v_x_317_, lean_object* v_x_318_){
_start:
{
double v_inc_boxed_319_; lean_object* v_res_320_; 
v_inc_boxed_319_ = lean_unbox_float(v_inc_316_);
lean_dec_ref(v_inc_316_);
v_res_320_ = lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(v_inc_boxed_319_, v_x_317_, v_x_318_);
lean_dec(v_x_318_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray(lean_object* v_n_321_, double v_freq_322_){
_start:
{
double v___x_323_; double v_inc_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v_snd_330_; 
v___x_323_ = lp_audiospeed_sr;
v_inc_324_ = lean_float_div(v_freq_322_, v___x_323_);
v___x_325_ = lean_mk_empty_array_with_capacity(v_n_321_);
v___x_326_ = lp_audiospeed_phasorImp___boxed__const__1;
v___x_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_327_, 0, v___x_326_);
lean_ctor_set(v___x_327_, 1, v___x_325_);
v___x_328_ = l_List_range(v_n_321_);
v___x_329_ = lp_audiospeed_List_foldl___at___00phasorBoxedArray_spec__0(v_inc_324_, v___x_327_, v___x_328_);
lean_dec(v___x_328_);
v_snd_330_ = lean_ctor_get(v___x_329_, 1);
lean_inc(v_snd_330_);
lean_dec_ref(v___x_329_);
return v_snd_330_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorBoxedArray___boxed(lean_object* v_n_331_, lean_object* v_freq_332_){
_start:
{
double v_freq_boxed_333_; lean_object* v_res_334_; 
v_freq_boxed_333_ = lean_unbox_float(v_freq_332_);
lean_dec_ref(v_freq_332_);
v_res_334_ = lp_audiospeed_phasorBoxedArray(v_n_331_, v_freq_boxed_333_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_PhState_step(lean_object* v_s_335_){
_start:
{
double v_phase_336_; double v_inc_337_; lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_352_; 
v_phase_336_ = lean_ctor_get_float(v_s_335_, 0);
v_inc_337_ = lean_ctor_get_float(v_s_335_, 8);
v_isSharedCheck_352_ = !lean_is_exclusive(v_s_335_);
if (v_isSharedCheck_352_ == 0)
{
v___x_339_ = v_s_335_;
v_isShared_340_ = v_isSharedCheck_352_;
goto v_resetjp_338_;
}
else
{
lean_dec(v_s_335_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_352_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
double v___y_342_; double v_p_348_; double v___x_349_; uint8_t v___x_350_; 
v_p_348_ = lean_float_add(v_phase_336_, v_inc_337_);
v___x_349_ = lean_float_once(&lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0, &lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once, _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0);
v___x_350_ = lean_float_decLe(v___x_349_, v_p_348_);
if (v___x_350_ == 0)
{
v___y_342_ = v_p_348_;
goto v___jp_341_;
}
else
{
double v___x_351_; 
v___x_351_ = lean_float_sub(v_p_348_, v___x_349_);
v___y_342_ = v___x_351_;
goto v___jp_341_;
}
v___jp_341_:
{
lean_object* v___x_344_; 
if (v_isShared_340_ == 0)
{
v___x_344_ = v___x_339_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_347_; 
v_reuseFailAlloc_347_ = lean_alloc_ctor(0, 0, 16);
lean_ctor_set_float(v_reuseFailAlloc_347_, 8, v_inc_337_);
v___x_344_ = v_reuseFailAlloc_347_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
lean_object* v___x_345_; lean_object* v___x_346_; 
lean_ctor_set_float(v___x_344_, 0, v___y_342_);
v___x_345_ = lean_box_float(v_phase_336_);
v___x_346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
lean_ctor_set(v___x_346_, 1, v___x_344_);
return v___x_346_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(lean_object* v_range_353_, lean_object* v_b_354_, lean_object* v_i_355_){
_start:
{
lean_object* v_stop_356_; lean_object* v_step_357_; uint8_t v___x_358_; 
v_stop_356_ = lean_ctor_get(v_range_353_, 1);
v_step_357_ = lean_ctor_get(v_range_353_, 2);
v___x_358_ = lean_nat_dec_lt(v_i_355_, v_stop_356_);
if (v___x_358_ == 0)
{
lean_dec(v_i_355_);
return v_b_354_;
}
else
{
lean_object* v_fst_359_; lean_object* v_snd_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_387_; 
v_fst_359_ = lean_ctor_get(v_b_354_, 0);
v_snd_360_ = lean_ctor_get(v_b_354_, 1);
v_isSharedCheck_387_ = !lean_is_exclusive(v_b_354_);
if (v_isSharedCheck_387_ == 0)
{
v___x_362_ = v_b_354_;
v_isShared_363_ = v_isSharedCheck_387_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_snd_360_);
lean_inc(v_fst_359_);
lean_dec(v_b_354_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_387_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
double v_phase_364_; double v_inc_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_386_; 
v_phase_364_ = lean_ctor_get_float(v_fst_359_, 0);
v_inc_365_ = lean_ctor_get_float(v_fst_359_, 8);
v_isSharedCheck_386_ = !lean_is_exclusive(v_fst_359_);
if (v_isSharedCheck_386_ == 0)
{
v___x_367_ = v_fst_359_;
v_isShared_368_ = v_isSharedCheck_386_;
goto v_resetjp_366_;
}
else
{
lean_dec(v_fst_359_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_386_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
double v___y_370_; double v_p_380_; lean_object* v___x_381_; lean_object* v___x_382_; double v___x_383_; uint8_t v___x_384_; 
v_p_380_ = lean_float_add(v_phase_364_, v_inc_365_);
v___x_381_ = lean_unsigned_to_nat(10u);
v___x_382_ = lean_unsigned_to_nat(1u);
v___x_383_ = l_Float_ofScientific(v___x_381_, v___x_358_, v___x_382_);
v___x_384_ = lean_float_decLe(v___x_383_, v_p_380_);
if (v___x_384_ == 0)
{
v___y_370_ = v_p_380_;
goto v___jp_369_;
}
else
{
double v___x_385_; 
v___x_385_ = lean_float_sub(v_p_380_, v___x_383_);
v___y_370_ = v___x_385_;
goto v___jp_369_;
}
v___jp_369_:
{
lean_object* v___x_372_; 
if (v_isShared_368_ == 0)
{
v___x_372_ = v___x_367_;
goto v_reusejp_371_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(0, 0, 16);
lean_ctor_set_float(v_reuseFailAlloc_379_, 8, v_inc_365_);
v___x_372_ = v_reuseFailAlloc_379_;
goto v_reusejp_371_;
}
v_reusejp_371_:
{
lean_object* v___x_373_; lean_object* v___x_375_; 
lean_ctor_set_float(v___x_372_, 0, v___y_370_);
v___x_373_ = lean_float_array_push(v_snd_360_, v_phase_364_);
if (v_isShared_363_ == 0)
{
lean_ctor_set(v___x_362_, 1, v___x_373_);
lean_ctor_set(v___x_362_, 0, v___x_372_);
v___x_375_ = v___x_362_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v___x_372_);
lean_ctor_set(v_reuseFailAlloc_378_, 1, v___x_373_);
v___x_375_ = v_reuseFailAlloc_378_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
lean_object* v___x_376_; 
v___x_376_ = lean_nat_add(v_i_355_, v_step_357_);
lean_dec(v_i_355_);
v_b_354_ = v___x_375_;
v_i_355_ = v___x_376_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg___boxed(lean_object* v_range_388_, lean_object* v_b_389_, lean_object* v_i_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(v_range_388_, v_b_389_, v_i_390_);
lean_dec_ref(v_range_388_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep(lean_object* v_n_392_, double v_freq_393_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; double v___x_396_; double v___x_397_; double v___x_398_; lean_object* v_s_399_; lean_object* v_out_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v_snd_404_; 
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_unsigned_to_nat(1u);
v___x_396_ = lean_float_once(&lp_audiospeed_phasorImp___closed__0, &lp_audiospeed_phasorImp___closed__0_once, _init_lp_audiospeed_phasorImp___closed__0);
v___x_397_ = lp_audiospeed_sr;
v___x_398_ = lean_float_div(v_freq_393_, v___x_397_);
v_s_399_ = lean_alloc_ctor(0, 0, 16);
lean_ctor_set_float(v_s_399_, 0, v___x_396_);
lean_ctor_set_float(v_s_399_, 8, v___x_398_);
v_out_400_ = lean_mk_empty_float_array(v_n_392_);
v___x_401_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_401_, 0, v___x_394_);
lean_ctor_set(v___x_401_, 1, v_n_392_);
lean_ctor_set(v___x_401_, 2, v___x_395_);
v___x_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_402_, 0, v_s_399_);
lean_ctor_set(v___x_402_, 1, v_out_400_);
v___x_403_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(v___x_401_, v___x_402_, v___x_394_);
lean_dec_ref_known(v___x_401_, 3);
v_snd_404_ = lean_ctor_get(v___x_403_, 1);
lean_inc(v_snd_404_);
lean_dec_ref(v___x_403_);
return v_snd_404_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorStep___boxed(lean_object* v_n_405_, lean_object* v_freq_406_){
_start:
{
double v_freq_boxed_407_; lean_object* v_res_408_; 
v_freq_boxed_407_ = lean_unbox_float(v_freq_406_);
lean_dec_ref(v_freq_406_);
v_res_408_ = lp_audiospeed_phasorStep(v_n_405_, v_freq_boxed_407_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0(lean_object* v_range_409_, lean_object* v_b_410_, lean_object* v_i_411_, lean_object* v_hs_412_, lean_object* v_hl_413_){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___redArg(v_range_409_, v_b_410_, v_i_411_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0___boxed(lean_object* v_range_415_, lean_object* v_b_416_, lean_object* v_i_417_, lean_object* v_hs_418_, lean_object* v_hl_419_){
_start:
{
lean_object* v_res_420_; 
v_res_420_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStep_spec__0(v_range_415_, v_b_416_, v_i_417_, v_hs_418_, v_hl_419_);
lean_dec_ref(v_range_415_);
return v_res_420_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_PhState_stepNoInline(lean_object* v_s_421_){
_start:
{
double v_phase_422_; double v_inc_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_438_; 
v_phase_422_ = lean_ctor_get_float(v_s_421_, 0);
v_inc_423_ = lean_ctor_get_float(v_s_421_, 8);
v_isSharedCheck_438_ = !lean_is_exclusive(v_s_421_);
if (v_isSharedCheck_438_ == 0)
{
v___x_425_ = v_s_421_;
v_isShared_426_ = v_isSharedCheck_438_;
goto v_resetjp_424_;
}
else
{
lean_dec(v_s_421_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_438_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
double v___y_428_; double v_p_434_; double v___x_435_; uint8_t v___x_436_; 
v_p_434_ = lean_float_add(v_phase_422_, v_inc_423_);
v___x_435_ = lean_float_once(&lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0, &lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once, _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0);
v___x_436_ = lean_float_decLe(v___x_435_, v_p_434_);
if (v___x_436_ == 0)
{
v___y_428_ = v_p_434_;
goto v___jp_427_;
}
else
{
double v___x_437_; 
v___x_437_ = lean_float_sub(v_p_434_, v___x_435_);
v___y_428_ = v___x_437_;
goto v___jp_427_;
}
v___jp_427_:
{
lean_object* v___x_430_; 
if (v_isShared_426_ == 0)
{
v___x_430_ = v___x_425_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(0, 0, 16);
lean_ctor_set_float(v_reuseFailAlloc_433_, 8, v_inc_423_);
v___x_430_ = v_reuseFailAlloc_433_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
lean_object* v___x_431_; lean_object* v___x_432_; 
lean_ctor_set_float(v___x_430_, 0, v___y_428_);
v___x_431_ = lean_box_float(v_phase_422_);
v___x_432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_432_, 0, v___x_431_);
lean_ctor_set(v___x_432_, 1, v___x_430_);
return v___x_432_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___redArg(lean_object* v_range_439_, lean_object* v_b_440_, lean_object* v_i_441_){
_start:
{
lean_object* v_stop_442_; lean_object* v_step_443_; uint8_t v___x_444_; 
v_stop_442_ = lean_ctor_get(v_range_439_, 1);
v_step_443_ = lean_ctor_get(v_range_439_, 2);
v___x_444_ = lean_nat_dec_lt(v_i_441_, v_stop_442_);
if (v___x_444_ == 0)
{
lean_dec(v_i_441_);
return v_b_440_;
}
else
{
lean_object* v_fst_445_; lean_object* v_snd_446_; lean_object* v___x_447_; lean_object* v_fst_448_; lean_object* v_snd_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_460_; 
v_fst_445_ = lean_ctor_get(v_b_440_, 0);
lean_inc(v_fst_445_);
v_snd_446_ = lean_ctor_get(v_b_440_, 1);
lean_inc(v_snd_446_);
lean_dec_ref(v_b_440_);
v___x_447_ = lp_audiospeed_PhState_stepNoInline(v_fst_445_);
v_fst_448_ = lean_ctor_get(v___x_447_, 0);
v_snd_449_ = lean_ctor_get(v___x_447_, 1);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_447_);
if (v_isSharedCheck_460_ == 0)
{
v___x_451_ = v___x_447_;
v_isShared_452_ = v_isSharedCheck_460_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_snd_449_);
lean_inc(v_fst_448_);
lean_dec(v___x_447_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_460_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
double v___x_453_; lean_object* v___x_454_; lean_object* v___x_456_; 
v___x_453_ = lean_unbox_float(v_fst_448_);
lean_dec(v_fst_448_);
v___x_454_ = lean_float_array_push(v_snd_446_, v___x_453_);
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 1, v___x_454_);
lean_ctor_set(v___x_451_, 0, v_snd_449_);
v___x_456_ = v___x_451_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_snd_449_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v___x_454_);
v___x_456_ = v_reuseFailAlloc_459_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
lean_object* v___x_457_; 
v___x_457_ = lean_nat_add(v_i_441_, v_step_443_);
lean_dec(v_i_441_);
v_b_440_ = v___x_456_;
v_i_441_ = v___x_457_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___redArg___boxed(lean_object* v_range_461_, lean_object* v_b_462_, lean_object* v_i_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___redArg(v_range_461_, v_b_462_, v_i_463_);
lean_dec_ref(v_range_461_);
return v_res_464_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorStepNoInline(lean_object* v_n_465_, double v_freq_466_){
_start:
{
lean_object* v___x_467_; lean_object* v___x_468_; double v___x_469_; double v___x_470_; double v___x_471_; lean_object* v_s_472_; lean_object* v_out_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v_snd_477_; 
v___x_467_ = lean_unsigned_to_nat(0u);
v___x_468_ = lean_unsigned_to_nat(1u);
v___x_469_ = lean_float_once(&lp_audiospeed_phasorImp___closed__0, &lp_audiospeed_phasorImp___closed__0_once, _init_lp_audiospeed_phasorImp___closed__0);
v___x_470_ = lp_audiospeed_sr;
v___x_471_ = lean_float_div(v_freq_466_, v___x_470_);
v_s_472_ = lean_alloc_ctor(0, 0, 16);
lean_ctor_set_float(v_s_472_, 0, v___x_469_);
lean_ctor_set_float(v_s_472_, 8, v___x_471_);
v_out_473_ = lean_mk_empty_float_array(v_n_465_);
v___x_474_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_474_, 0, v___x_467_);
lean_ctor_set(v___x_474_, 1, v_n_465_);
lean_ctor_set(v___x_474_, 2, v___x_468_);
v___x_475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_475_, 0, v_s_472_);
lean_ctor_set(v___x_475_, 1, v_out_473_);
v___x_476_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___redArg(v___x_474_, v___x_475_, v___x_467_);
lean_dec_ref_known(v___x_474_, 3);
v_snd_477_ = lean_ctor_get(v___x_476_, 1);
lean_inc(v_snd_477_);
lean_dec_ref(v___x_476_);
return v_snd_477_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_phasorStepNoInline___boxed(lean_object* v_n_478_, lean_object* v_freq_479_){
_start:
{
double v_freq_boxed_480_; lean_object* v_res_481_; 
v_freq_boxed_480_ = lean_unbox_float(v_freq_479_);
lean_dec_ref(v_freq_479_);
v_res_481_ = lp_audiospeed_phasorStepNoInline(v_n_478_, v_freq_boxed_480_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0(lean_object* v_range_482_, lean_object* v_b_483_, lean_object* v_i_484_, lean_object* v_hs_485_, lean_object* v_hl_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___redArg(v_range_482_, v_b_483_, v_i_484_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0___boxed(lean_object* v_range_488_, lean_object* v_b_489_, lean_object* v_i_490_, lean_object* v_hs_491_, lean_object* v_hl_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00phasorStepNoInline_spec__0(v_range_488_, v_b_489_, v_i_490_, v_hs_491_, v_hl_492_);
lean_dec_ref(v_range_488_);
return v_res_493_;
}
}
static double _init_lp_audiospeed_tableRead___closed__0(void){
_start:
{
lean_object* v___x_494_; uint8_t v___x_495_; lean_object* v___x_496_; double v___x_497_; 
v___x_494_ = lean_unsigned_to_nat(1u);
v___x_495_ = 1;
v___x_496_ = lean_unsigned_to_nat(5120u);
v___x_497_ = l_Float_ofScientific(v___x_496_, v___x_495_, v___x_494_);
return v___x_497_;
}
}
LEAN_EXPORT double lp_audiospeed_tableRead(lean_object* v_tab_498_, double v_phase_499_){
_start:
{
lean_object* v___x_500_; double v___x_501_; double v_pos_502_; size_t v_i_503_; double v___x_504_; double v_frac_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v_i0_508_; lean_object* v___x_509_; lean_object* v_i1_510_; double v_a_511_; double v_b_512_; double v___x_513_; double v___x_514_; double v___x_515_; 
v___x_500_ = lean_unsigned_to_nat(1u);
v___x_501_ = lean_float_once(&lp_audiospeed_tableRead___closed__0, &lp_audiospeed_tableRead___closed__0_once, _init_lp_audiospeed_tableRead___closed__0);
v_pos_502_ = lean_float_mul(v_phase_499_, v___x_501_);
v_i_503_ = lean_float_to_usize(v_pos_502_);
v___x_504_ = lean_usize_to_float(v_i_503_);
v_frac_505_ = lean_float_sub(v_pos_502_, v___x_504_);
v___x_506_ = lean_usize_to_nat(v_i_503_);
v___x_507_ = lean_unsigned_to_nat(512u);
v_i0_508_ = lean_nat_mod(v___x_506_, v___x_507_);
lean_dec(v___x_506_);
v___x_509_ = lean_nat_add(v_i0_508_, v___x_500_);
v_i1_510_ = lean_nat_mod(v___x_509_, v___x_507_);
lean_dec(v___x_509_);
v_a_511_ = lean_float_array_get(v_tab_498_, v_i0_508_);
lean_dec(v_i0_508_);
v_b_512_ = lean_float_array_get(v_tab_498_, v_i1_510_);
lean_dec(v_i1_510_);
v___x_513_ = lean_float_sub(v_b_512_, v_a_511_);
v___x_514_ = lean_float_mul(v___x_513_, v_frac_505_);
v___x_515_ = lean_float_add(v_a_511_, v___x_514_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_tableRead___boxed(lean_object* v_tab_516_, lean_object* v_phase_517_){
_start:
{
double v_phase_boxed_518_; double v_res_519_; lean_object* v_r_520_; 
v_phase_boxed_518_ = lean_unbox_float(v_phase_517_);
lean_dec_ref(v_phase_517_);
v_res_519_ = lp_audiospeed_tableRead(v_tab_516_, v_phase_boxed_518_);
lean_dec_ref(v_tab_516_);
v_r_520_ = lean_box_float(v_res_519_);
return v_r_520_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___redArg(lean_object* v_tab_521_, double v_inc_522_, lean_object* v_range_523_, lean_object* v_b_524_, lean_object* v_i_525_){
_start:
{
lean_object* v_stop_526_; lean_object* v_step_527_; lean_object* v_a_529_; uint8_t v___x_532_; 
v_stop_526_ = lean_ctor_get(v_range_523_, 1);
v_step_527_ = lean_ctor_get(v_range_523_, 2);
v___x_532_ = lean_nat_dec_lt(v_i_525_, v_stop_526_);
if (v___x_532_ == 0)
{
lean_dec(v_i_525_);
return v_b_524_;
}
else
{
lean_object* v_fst_533_; lean_object* v_snd_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_571_; 
v_fst_533_ = lean_ctor_get(v_b_524_, 0);
v_snd_534_ = lean_ctor_get(v_b_524_, 1);
v_isSharedCheck_571_ = !lean_is_exclusive(v_b_524_);
if (v_isSharedCheck_571_ == 0)
{
v___x_536_ = v_b_524_;
v_isShared_537_ = v_isSharedCheck_571_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_snd_534_);
lean_inc(v_fst_533_);
lean_dec(v_b_524_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_571_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
lean_object* v___x_538_; lean_object* v___x_539_; double v___x_540_; double v___x_541_; double v_pos_542_; size_t v_i_543_; double v___x_544_; double v_frac_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v_i0_548_; lean_object* v___x_549_; lean_object* v_i1_550_; double v_a_551_; double v_b_552_; double v___x_553_; double v___x_554_; double v___x_555_; lean_object* v___x_556_; double v___x_557_; double v___x_558_; lean_object* v___x_559_; double v___x_560_; uint8_t v___x_561_; 
v___x_538_ = lean_unsigned_to_nat(1u);
v___x_539_ = lean_unsigned_to_nat(5120u);
v___x_540_ = l_Float_ofScientific(v___x_539_, v___x_532_, v___x_538_);
v___x_541_ = lean_unbox_float(v_snd_534_);
v_pos_542_ = lean_float_mul(v___x_541_, v___x_540_);
v_i_543_ = lean_float_to_usize(v_pos_542_);
v___x_544_ = lean_usize_to_float(v_i_543_);
v_frac_545_ = lean_float_sub(v_pos_542_, v___x_544_);
v___x_546_ = lean_usize_to_nat(v_i_543_);
v___x_547_ = lean_unsigned_to_nat(512u);
v_i0_548_ = lean_nat_mod(v___x_546_, v___x_547_);
lean_dec(v___x_546_);
v___x_549_ = lean_nat_add(v_i0_548_, v___x_538_);
v_i1_550_ = lean_nat_mod(v___x_549_, v___x_547_);
lean_dec(v___x_549_);
v_a_551_ = lean_float_array_get(v_tab_521_, v_i0_548_);
lean_dec(v_i0_548_);
v_b_552_ = lean_float_array_get(v_tab_521_, v_i1_550_);
lean_dec(v_i1_550_);
v___x_553_ = lean_float_sub(v_b_552_, v_a_551_);
v___x_554_ = lean_float_mul(v___x_553_, v_frac_545_);
v___x_555_ = lean_float_add(v_a_551_, v___x_554_);
v___x_556_ = lean_float_array_push(v_fst_533_, v___x_555_);
v___x_557_ = lean_unbox_float(v_snd_534_);
lean_dec(v_snd_534_);
v___x_558_ = lean_float_add(v___x_557_, v_inc_522_);
v___x_559_ = lean_unsigned_to_nat(10u);
v___x_560_ = l_Float_ofScientific(v___x_559_, v___x_532_, v___x_538_);
v___x_561_ = lean_float_decLe(v___x_560_, v___x_558_);
if (v___x_561_ == 0)
{
lean_object* v___x_562_; lean_object* v___x_564_; 
v___x_562_ = lean_box_float(v___x_558_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 1, v___x_562_);
lean_ctor_set(v___x_536_, 0, v___x_556_);
v___x_564_ = v___x_536_;
goto v_reusejp_563_;
}
else
{
lean_object* v_reuseFailAlloc_565_; 
v_reuseFailAlloc_565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_565_, 0, v___x_556_);
lean_ctor_set(v_reuseFailAlloc_565_, 1, v___x_562_);
v___x_564_ = v_reuseFailAlloc_565_;
goto v_reusejp_563_;
}
v_reusejp_563_:
{
v_a_529_ = v___x_564_;
goto v___jp_528_;
}
}
else
{
double v___x_566_; lean_object* v___x_567_; lean_object* v___x_569_; 
v___x_566_ = lean_float_sub(v___x_558_, v___x_560_);
v___x_567_ = lean_box_float(v___x_566_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 1, v___x_567_);
lean_ctor_set(v___x_536_, 0, v___x_556_);
v___x_569_ = v___x_536_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v___x_556_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v___x_567_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
v_a_529_ = v___x_569_;
goto v___jp_528_;
}
}
}
}
v___jp_528_:
{
lean_object* v___x_530_; 
v___x_530_ = lean_nat_add(v_i_525_, v_step_527_);
lean_dec(v_i_525_);
v_b_524_ = v_a_529_;
v_i_525_ = v___x_530_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___redArg___boxed(lean_object* v_tab_572_, lean_object* v_inc_573_, lean_object* v_range_574_, lean_object* v_b_575_, lean_object* v_i_576_){
_start:
{
double v_inc_boxed_577_; lean_object* v_res_578_; 
v_inc_boxed_577_ = lean_unbox_float(v_inc_573_);
lean_dec_ref(v_inc_573_);
v_res_578_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___redArg(v_tab_572_, v_inc_boxed_577_, v_range_574_, v_b_575_, v_i_576_);
lean_dec_ref(v_range_574_);
lean_dec_ref(v_tab_572_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineImp(lean_object* v_tab_579_, lean_object* v_n_580_, double v_freq_581_){
_start:
{
double v___x_582_; double v_inc_583_; lean_object* v_out_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v_fst_591_; 
v___x_582_ = lp_audiospeed_sr;
v_inc_583_ = lean_float_div(v_freq_581_, v___x_582_);
v_out_584_ = lean_mk_empty_float_array(v_n_580_);
v___x_585_ = lean_unsigned_to_nat(0u);
v___x_586_ = lean_unsigned_to_nat(1u);
v___x_587_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_587_, 0, v___x_585_);
lean_ctor_set(v___x_587_, 1, v_n_580_);
lean_ctor_set(v___x_587_, 2, v___x_586_);
v___x_588_ = lp_audiospeed_phasorImp___boxed__const__1;
v___x_589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_589_, 0, v_out_584_);
lean_ctor_set(v___x_589_, 1, v___x_588_);
v___x_590_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___redArg(v_tab_579_, v_inc_583_, v___x_587_, v___x_589_, v___x_585_);
lean_dec_ref_known(v___x_587_, 3);
v_fst_591_ = lean_ctor_get(v___x_590_, 0);
lean_inc(v_fst_591_);
lean_dec_ref(v___x_590_);
return v_fst_591_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineImp___boxed(lean_object* v_tab_592_, lean_object* v_n_593_, lean_object* v_freq_594_){
_start:
{
double v_freq_boxed_595_; lean_object* v_res_596_; 
v_freq_boxed_595_ = lean_unbox_float(v_freq_594_);
lean_dec_ref(v_freq_594_);
v_res_596_ = lp_audiospeed_sineImp(v_tab_592_, v_n_593_, v_freq_boxed_595_);
lean_dec_ref(v_tab_592_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0(lean_object* v_tab_597_, double v_inc_598_, lean_object* v_range_599_, lean_object* v_b_600_, lean_object* v_i_601_, lean_object* v_hs_602_, lean_object* v_hl_603_){
_start:
{
lean_object* v___x_604_; 
v___x_604_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___redArg(v_tab_597_, v_inc_598_, v_range_599_, v_b_600_, v_i_601_);
return v___x_604_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0___boxed(lean_object* v_tab_605_, lean_object* v_inc_606_, lean_object* v_range_607_, lean_object* v_b_608_, lean_object* v_i_609_, lean_object* v_hs_610_, lean_object* v_hl_611_){
_start:
{
double v_inc_boxed_612_; lean_object* v_res_613_; 
v_inc_boxed_612_ = lean_unbox_float(v_inc_606_);
lean_dec_ref(v_inc_606_);
v_res_613_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineImp_spec__0(v_tab_605_, v_inc_boxed_612_, v_range_607_, v_b_608_, v_i_609_, v_hs_610_, v_hl_611_);
lean_dec_ref(v_range_607_);
lean_dec_ref(v_tab_605_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(lean_object* v_ph_614_, lean_object* v_tab_615_, lean_object* v_range_616_, lean_object* v_b_617_, lean_object* v_i_618_){
_start:
{
lean_object* v_stop_619_; lean_object* v_step_620_; uint8_t v___x_621_; 
v_stop_619_ = lean_ctor_get(v_range_616_, 1);
v_step_620_ = lean_ctor_get(v_range_616_, 2);
v___x_621_ = lean_nat_dec_lt(v_i_618_, v_stop_619_);
if (v___x_621_ == 0)
{
lean_dec(v_i_618_);
return v_b_617_;
}
else
{
double v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; double v___x_625_; double v_pos_626_; size_t v_i_627_; double v___x_628_; double v_frac_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v_i0_632_; lean_object* v___x_633_; lean_object* v_i1_634_; double v_a_635_; double v_b_636_; double v___x_637_; double v___x_638_; double v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
v___x_622_ = lean_float_array_get(v_ph_614_, v_i_618_);
v___x_623_ = lean_unsigned_to_nat(5120u);
v___x_624_ = lean_unsigned_to_nat(1u);
v___x_625_ = l_Float_ofScientific(v___x_623_, v___x_621_, v___x_624_);
v_pos_626_ = lean_float_mul(v___x_622_, v___x_625_);
v_i_627_ = lean_float_to_usize(v_pos_626_);
v___x_628_ = lean_usize_to_float(v_i_627_);
v_frac_629_ = lean_float_sub(v_pos_626_, v___x_628_);
v___x_630_ = lean_usize_to_nat(v_i_627_);
v___x_631_ = lean_unsigned_to_nat(512u);
v_i0_632_ = lean_nat_mod(v___x_630_, v___x_631_);
lean_dec(v___x_630_);
v___x_633_ = lean_nat_add(v_i0_632_, v___x_624_);
v_i1_634_ = lean_nat_mod(v___x_633_, v___x_631_);
lean_dec(v___x_633_);
v_a_635_ = lean_float_array_get(v_tab_615_, v_i0_632_);
lean_dec(v_i0_632_);
v_b_636_ = lean_float_array_get(v_tab_615_, v_i1_634_);
lean_dec(v_i1_634_);
v___x_637_ = lean_float_sub(v_b_636_, v_a_635_);
v___x_638_ = lean_float_mul(v___x_637_, v_frac_629_);
v___x_639_ = lean_float_add(v_a_635_, v___x_638_);
v___x_640_ = lean_float_array_push(v_b_617_, v___x_639_);
v___x_641_ = lean_nat_add(v_i_618_, v_step_620_);
lean_dec(v_i_618_);
v_b_617_ = v___x_640_;
v_i_618_ = v___x_641_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg___boxed(lean_object* v_ph_643_, lean_object* v_tab_644_, lean_object* v_range_645_, lean_object* v_b_646_, lean_object* v_i_647_){
_start:
{
lean_object* v_res_648_; 
v_res_648_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(v_ph_643_, v_tab_644_, v_range_645_, v_b_646_, v_i_647_);
lean_dec_ref(v_range_645_);
lean_dec_ref(v_tab_644_);
lean_dec_ref(v_ph_643_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineFromBuf(lean_object* v_tab_649_, lean_object* v_ph_650_){
_start:
{
lean_object* v_n_651_; lean_object* v_out_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
v_n_651_ = lean_float_array_size(v_ph_650_);
v_out_652_ = lean_mk_empty_float_array(v_n_651_);
v___x_653_ = lean_unsigned_to_nat(0u);
v___x_654_ = lean_unsigned_to_nat(1u);
v___x_655_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_655_, 0, v___x_653_);
lean_ctor_set(v___x_655_, 1, v_n_651_);
lean_ctor_set(v___x_655_, 2, v___x_654_);
v___x_656_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(v_ph_650_, v_tab_649_, v___x_655_, v_out_652_, v___x_653_);
lean_dec_ref_known(v___x_655_, 3);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineFromBuf___boxed(lean_object* v_tab_657_, lean_object* v_ph_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = lp_audiospeed_sineFromBuf(v_tab_657_, v_ph_658_);
lean_dec_ref(v_ph_658_);
lean_dec_ref(v_tab_657_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0(lean_object* v_ph_660_, lean_object* v_tab_661_, lean_object* v_range_662_, lean_object* v_b_663_, lean_object* v_i_664_, lean_object* v_hs_665_, lean_object* v_hl_666_){
_start:
{
lean_object* v___x_667_; 
v___x_667_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___redArg(v_ph_660_, v_tab_661_, v_range_662_, v_b_663_, v_i_664_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0___boxed(lean_object* v_ph_668_, lean_object* v_tab_669_, lean_object* v_range_670_, lean_object* v_b_671_, lean_object* v_i_672_, lean_object* v_hs_673_, lean_object* v_hl_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sineFromBuf_spec__0(v_ph_668_, v_tab_669_, v_range_670_, v_b_671_, v_i_672_, v_hs_673_, v_hl_674_);
lean_dec_ref(v_range_670_);
lean_dec_ref(v_tab_669_);
lean_dec_ref(v_ph_668_);
return v_res_675_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00sineListFold_spec__0(lean_object* v_tab_676_, double v_inc_677_, lean_object* v_x_678_, lean_object* v_x_679_){
_start:
{
if (lean_obj_tag(v_x_679_) == 0)
{
return v_x_678_;
}
else
{
lean_object* v_tail_680_; lean_object* v_fst_681_; lean_object* v_snd_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_716_; 
v_tail_680_ = lean_ctor_get(v_x_679_, 1);
v_fst_681_ = lean_ctor_get(v_x_678_, 0);
v_snd_682_ = lean_ctor_get(v_x_678_, 1);
v_isSharedCheck_716_ = !lean_is_exclusive(v_x_678_);
if (v_isSharedCheck_716_ == 0)
{
v___x_684_ = v_x_678_;
v_isShared_685_ = v_isSharedCheck_716_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_snd_682_);
lean_inc(v_fst_681_);
lean_dec(v_x_678_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_716_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
double v___y_687_; double v___x_711_; double v_p_712_; double v___x_713_; uint8_t v___x_714_; 
v___x_711_ = lean_unbox_float(v_fst_681_);
v_p_712_ = lean_float_add(v___x_711_, v_inc_677_);
v___x_713_ = lean_float_once(&lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0, &lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0_once, _init_lp_audiospeed_List_foldl___at___00phasorListFold_spec__0___closed__0);
v___x_714_ = lean_float_decLe(v___x_713_, v_p_712_);
if (v___x_714_ == 0)
{
v___y_687_ = v_p_712_;
goto v___jp_686_;
}
else
{
double v___x_715_; 
v___x_715_ = lean_float_sub(v_p_712_, v___x_713_);
v___y_687_ = v___x_715_;
goto v___jp_686_;
}
v___jp_686_:
{
lean_object* v___x_688_; double v___x_689_; double v___x_690_; double v_pos_691_; size_t v_i_692_; double v___x_693_; double v_frac_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v_i0_697_; lean_object* v___x_698_; lean_object* v_i1_699_; double v_a_700_; double v_b_701_; double v___x_702_; double v___x_703_; double v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_708_; 
v___x_688_ = lean_unsigned_to_nat(1u);
v___x_689_ = lean_float_once(&lp_audiospeed_tableRead___closed__0, &lp_audiospeed_tableRead___closed__0_once, _init_lp_audiospeed_tableRead___closed__0);
v___x_690_ = lean_unbox_float(v_fst_681_);
lean_dec(v_fst_681_);
v_pos_691_ = lean_float_mul(v___x_690_, v___x_689_);
v_i_692_ = lean_float_to_usize(v_pos_691_);
v___x_693_ = lean_usize_to_float(v_i_692_);
v_frac_694_ = lean_float_sub(v_pos_691_, v___x_693_);
v___x_695_ = lean_usize_to_nat(v_i_692_);
v___x_696_ = lean_unsigned_to_nat(512u);
v_i0_697_ = lean_nat_mod(v___x_695_, v___x_696_);
lean_dec(v___x_695_);
v___x_698_ = lean_nat_add(v_i0_697_, v___x_688_);
v_i1_699_ = lean_nat_mod(v___x_698_, v___x_696_);
lean_dec(v___x_698_);
v_a_700_ = lean_float_array_get(v_tab_676_, v_i0_697_);
lean_dec(v_i0_697_);
v_b_701_ = lean_float_array_get(v_tab_676_, v_i1_699_);
lean_dec(v_i1_699_);
v___x_702_ = lean_float_sub(v_b_701_, v_a_700_);
v___x_703_ = lean_float_mul(v___x_702_, v_frac_694_);
v___x_704_ = lean_float_add(v_a_700_, v___x_703_);
v___x_705_ = lean_float_array_push(v_snd_682_, v___x_704_);
v___x_706_ = lean_box_float(v___y_687_);
if (v_isShared_685_ == 0)
{
lean_ctor_set(v___x_684_, 1, v___x_705_);
lean_ctor_set(v___x_684_, 0, v___x_706_);
v___x_708_ = v___x_684_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_706_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v___x_705_);
v___x_708_ = v_reuseFailAlloc_710_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
v_x_678_ = v___x_708_;
v_x_679_ = v_tail_680_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00sineListFold_spec__0___boxed(lean_object* v_tab_717_, lean_object* v_inc_718_, lean_object* v_x_719_, lean_object* v_x_720_){
_start:
{
double v_inc_boxed_721_; lean_object* v_res_722_; 
v_inc_boxed_721_ = lean_unbox_float(v_inc_718_);
lean_dec_ref(v_inc_718_);
v_res_722_ = lp_audiospeed_List_foldl___at___00sineListFold_spec__0(v_tab_717_, v_inc_boxed_721_, v_x_719_, v_x_720_);
lean_dec(v_x_720_);
lean_dec_ref(v_tab_717_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListFold(lean_object* v_tab_723_, lean_object* v_n_724_, double v_freq_725_){
_start:
{
double v___x_726_; double v_inc_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v_snd_733_; 
v___x_726_ = lp_audiospeed_sr;
v_inc_727_ = lean_float_div(v_freq_725_, v___x_726_);
v___x_728_ = lean_mk_empty_float_array(v_n_724_);
v___x_729_ = lp_audiospeed_phasorImp___boxed__const__1;
v___x_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_730_, 0, v___x_729_);
lean_ctor_set(v___x_730_, 1, v___x_728_);
v___x_731_ = l_List_range(v_n_724_);
v___x_732_ = lp_audiospeed_List_foldl___at___00sineListFold_spec__0(v_tab_723_, v_inc_727_, v___x_730_, v___x_731_);
lean_dec(v___x_731_);
v_snd_733_ = lean_ctor_get(v___x_732_, 1);
lean_inc(v_snd_733_);
lean_dec_ref(v___x_732_);
return v_snd_733_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListFold___boxed(lean_object* v_tab_734_, lean_object* v_n_735_, lean_object* v_freq_736_){
_start:
{
double v_freq_boxed_737_; lean_object* v_res_738_; 
v_freq_boxed_737_ = lean_unbox_float(v_freq_736_);
lean_dec_ref(v_freq_736_);
v_res_738_ = lp_audiospeed_sineListFold(v_tab_734_, v_n_735_, v_freq_boxed_737_);
lean_dec_ref(v_tab_734_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0(lean_object* v_tab_739_, lean_object* v_a_740_, lean_object* v_a_741_){
_start:
{
if (lean_obj_tag(v_a_740_) == 0)
{
lean_object* v___x_742_; 
v___x_742_ = l_List_reverse___redArg(v_a_741_);
return v___x_742_;
}
else
{
lean_object* v_head_743_; lean_object* v_tail_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_770_; 
v_head_743_ = lean_ctor_get(v_a_740_, 0);
v_tail_744_ = lean_ctor_get(v_a_740_, 1);
v_isSharedCheck_770_ = !lean_is_exclusive(v_a_740_);
if (v_isSharedCheck_770_ == 0)
{
v___x_746_ = v_a_740_;
v_isShared_747_ = v_isSharedCheck_770_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_tail_744_);
lean_inc(v_head_743_);
lean_dec(v_a_740_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_770_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_748_; double v___x_749_; double v___x_750_; double v_pos_751_; size_t v_i_752_; double v___x_753_; double v_frac_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v_i0_757_; lean_object* v___x_758_; lean_object* v_i1_759_; double v_a_760_; double v_b_761_; double v___x_762_; double v___x_763_; double v___x_764_; lean_object* v___x_765_; lean_object* v___x_767_; 
v___x_748_ = lean_unsigned_to_nat(1u);
v___x_749_ = lean_float_once(&lp_audiospeed_tableRead___closed__0, &lp_audiospeed_tableRead___closed__0_once, _init_lp_audiospeed_tableRead___closed__0);
v___x_750_ = lean_unbox_float(v_head_743_);
lean_dec(v_head_743_);
v_pos_751_ = lean_float_mul(v___x_750_, v___x_749_);
v_i_752_ = lean_float_to_usize(v_pos_751_);
v___x_753_ = lean_usize_to_float(v_i_752_);
v_frac_754_ = lean_float_sub(v_pos_751_, v___x_753_);
v___x_755_ = lean_usize_to_nat(v_i_752_);
v___x_756_ = lean_unsigned_to_nat(512u);
v_i0_757_ = lean_nat_mod(v___x_755_, v___x_756_);
lean_dec(v___x_755_);
v___x_758_ = lean_nat_add(v_i0_757_, v___x_748_);
v_i1_759_ = lean_nat_mod(v___x_758_, v___x_756_);
lean_dec(v___x_758_);
v_a_760_ = lean_float_array_get(v_tab_739_, v_i0_757_);
lean_dec(v_i0_757_);
v_b_761_ = lean_float_array_get(v_tab_739_, v_i1_759_);
lean_dec(v_i1_759_);
v___x_762_ = lean_float_sub(v_b_761_, v_a_760_);
v___x_763_ = lean_float_mul(v___x_762_, v_frac_754_);
v___x_764_ = lean_float_add(v_a_760_, v___x_763_);
v___x_765_ = lean_box_float(v___x_764_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 1, v_a_741_);
lean_ctor_set(v___x_746_, 0, v___x_765_);
v___x_767_ = v___x_746_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___x_765_);
lean_ctor_set(v_reuseFailAlloc_769_, 1, v_a_741_);
v___x_767_ = v_reuseFailAlloc_769_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
v_a_740_ = v_tail_744_;
v_a_741_ = v___x_767_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0___boxed(lean_object* v_tab_771_, lean_object* v_a_772_, lean_object* v_a_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0(v_tab_771_, v_a_772_, v_a_773_);
lean_dec_ref(v_tab_771_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListNaive(lean_object* v_tab_775_, lean_object* v_n_776_, double v_freq_777_){
_start:
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_778_ = lp_audiospeed_phasorListNaive(v_n_776_, v_freq_777_);
v___x_779_ = lean_box(0);
v___x_780_ = lp_audiospeed_List_mapTR_loop___at___00sineListNaive_spec__0(v_tab_775_, v___x_778_, v___x_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sineListNaive___boxed(lean_object* v_tab_781_, lean_object* v_n_782_, lean_object* v_freq_783_){
_start:
{
double v_freq_boxed_784_; lean_object* v_res_785_; 
v_freq_boxed_784_ = lean_unbox_float(v_freq_783_);
lean_dec_ref(v_freq_783_);
v_res_785_ = lp_audiospeed_sineListNaive(v_tab_781_, v_n_782_, v_freq_boxed_784_);
lean_dec_ref(v_tab_781_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___redArg(lean_object* v_range_786_, lean_object* v_b_787_, lean_object* v_i_788_){
_start:
{
lean_object* v_stop_789_; lean_object* v_step_790_; uint8_t v___x_791_; 
v_stop_789_ = lean_ctor_get(v_range_786_, 1);
v_step_790_ = lean_ctor_get(v_range_786_, 2);
v___x_791_ = lean_nat_dec_lt(v_i_788_, v_stop_789_);
if (v___x_791_ == 0)
{
lean_dec(v_i_788_);
return v_b_787_;
}
else
{
lean_object* v___x_792_; lean_object* v___x_793_; double v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_792_ = lean_unsigned_to_nat(0u);
v___x_793_ = lean_unsigned_to_nat(1u);
v___x_794_ = l_Float_ofScientific(v___x_792_, v___x_791_, v___x_793_);
v___x_795_ = lean_float_array_push(v_b_787_, v___x_794_);
v___x_796_ = lean_nat_add(v_i_788_, v_step_790_);
lean_dec(v_i_788_);
v_b_787_ = v___x_795_;
v_i_788_ = v___x_796_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___redArg___boxed(lean_object* v_range_798_, lean_object* v_b_799_, lean_object* v_i_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___redArg(v_range_798_, v_b_799_, v_i_800_);
lean_dec_ref(v_range_798_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___redArg(lean_object* v_tab_802_, double v___x_803_, lean_object* v_range_804_, lean_object* v_b_805_, lean_object* v_i_806_){
_start:
{
lean_object* v_stop_807_; lean_object* v_step_808_; lean_object* v_a_810_; uint8_t v___x_813_; 
v_stop_807_ = lean_ctor_get(v_range_804_, 1);
v_step_808_ = lean_ctor_get(v_range_804_, 2);
v___x_813_ = lean_nat_dec_lt(v_i_806_, v_stop_807_);
if (v___x_813_ == 0)
{
lean_dec(v_i_806_);
return v_b_805_;
}
else
{
lean_object* v_fst_814_; lean_object* v_snd_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_854_; 
v_fst_814_ = lean_ctor_get(v_b_805_, 0);
v_snd_815_ = lean_ctor_get(v_b_805_, 1);
v_isSharedCheck_854_ = !lean_is_exclusive(v_b_805_);
if (v_isSharedCheck_854_ == 0)
{
v___x_817_ = v_b_805_;
v_isShared_818_ = v_isSharedCheck_854_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_snd_815_);
lean_inc(v_fst_814_);
lean_dec(v_b_805_);
v___x_817_ = lean_box(0);
v_isShared_818_ = v_isSharedCheck_854_;
goto v_resetjp_816_;
}
v_resetjp_816_:
{
lean_object* v___x_819_; lean_object* v___x_820_; double v___x_821_; double v___x_822_; lean_object* v___x_823_; double v___x_824_; double v___x_825_; double v_pos_826_; size_t v_i_827_; double v___x_828_; double v_frac_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v_i0_832_; lean_object* v___x_833_; lean_object* v_i1_834_; double v_a_835_; double v_b_836_; double v___x_837_; double v___x_838_; double v___x_839_; double v___x_840_; lean_object* v___x_841_; double v___x_842_; double v___x_843_; uint8_t v___x_844_; 
v___x_819_ = lean_unsigned_to_nat(10u);
v___x_820_ = lean_unsigned_to_nat(1u);
v___x_821_ = l_Float_ofScientific(v___x_819_, v___x_813_, v___x_820_);
v___x_822_ = lean_float_array_get(v_fst_814_, v_i_806_);
v___x_823_ = lean_unsigned_to_nat(5120u);
v___x_824_ = l_Float_ofScientific(v___x_823_, v___x_813_, v___x_820_);
v___x_825_ = lean_unbox_float(v_snd_815_);
v_pos_826_ = lean_float_mul(v___x_825_, v___x_824_);
v_i_827_ = lean_float_to_usize(v_pos_826_);
v___x_828_ = lean_usize_to_float(v_i_827_);
v_frac_829_ = lean_float_sub(v_pos_826_, v___x_828_);
v___x_830_ = lean_usize_to_nat(v_i_827_);
v___x_831_ = lean_unsigned_to_nat(512u);
v_i0_832_ = lean_nat_mod(v___x_830_, v___x_831_);
lean_dec(v___x_830_);
v___x_833_ = lean_nat_add(v_i0_832_, v___x_820_);
v_i1_834_ = lean_nat_mod(v___x_833_, v___x_831_);
lean_dec(v___x_833_);
v_a_835_ = lean_float_array_get(v_tab_802_, v_i0_832_);
lean_dec(v_i0_832_);
v_b_836_ = lean_float_array_get(v_tab_802_, v_i1_834_);
lean_dec(v_i1_834_);
v___x_837_ = lean_float_sub(v_b_836_, v_a_835_);
v___x_838_ = lean_float_mul(v___x_837_, v_frac_829_);
v___x_839_ = lean_float_add(v_a_835_, v___x_838_);
v___x_840_ = lean_float_add(v___x_822_, v___x_839_);
v___x_841_ = lean_float_array_set(v_fst_814_, v_i_806_, v___x_840_);
v___x_842_ = lean_unbox_float(v_snd_815_);
lean_dec(v_snd_815_);
v___x_843_ = lean_float_add(v___x_842_, v___x_803_);
v___x_844_ = lean_float_decLe(v___x_821_, v___x_843_);
if (v___x_844_ == 0)
{
lean_object* v___x_845_; lean_object* v___x_847_; 
v___x_845_ = lean_box_float(v___x_843_);
if (v_isShared_818_ == 0)
{
lean_ctor_set(v___x_817_, 1, v___x_845_);
lean_ctor_set(v___x_817_, 0, v___x_841_);
v___x_847_ = v___x_817_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v___x_841_);
lean_ctor_set(v_reuseFailAlloc_848_, 1, v___x_845_);
v___x_847_ = v_reuseFailAlloc_848_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
v_a_810_ = v___x_847_;
goto v___jp_809_;
}
}
else
{
double v___x_849_; lean_object* v___x_850_; lean_object* v___x_852_; 
v___x_849_ = lean_float_sub(v___x_843_, v___x_821_);
v___x_850_ = lean_box_float(v___x_849_);
if (v_isShared_818_ == 0)
{
lean_ctor_set(v___x_817_, 1, v___x_850_);
lean_ctor_set(v___x_817_, 0, v___x_841_);
v___x_852_ = v___x_817_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v___x_841_);
lean_ctor_set(v_reuseFailAlloc_853_, 1, v___x_850_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
v_a_810_ = v___x_852_;
goto v___jp_809_;
}
}
}
}
v___jp_809_:
{
lean_object* v___x_811_; 
v___x_811_ = lean_nat_add(v_i_806_, v_step_808_);
lean_dec(v_i_806_);
v_b_805_ = v_a_810_;
v_i_806_ = v___x_811_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___redArg___boxed(lean_object* v_tab_855_, lean_object* v___x_856_, lean_object* v_range_857_, lean_object* v_b_858_, lean_object* v_i_859_){
_start:
{
double v___x_1230__boxed_860_; lean_object* v_res_861_; 
v___x_1230__boxed_860_ = lean_unbox_float(v___x_856_);
lean_dec_ref(v___x_856_);
v_res_861_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___redArg(v_tab_855_, v___x_1230__boxed_860_, v_range_857_, v_b_858_, v_i_859_);
lean_dec_ref(v_range_857_);
lean_dec_ref(v_tab_855_);
return v_res_861_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___redArg(double v_freq_862_, lean_object* v_tab_863_, lean_object* v___x_864_, lean_object* v_range_865_, lean_object* v_b_866_, lean_object* v_i_867_){
_start:
{
lean_object* v_stop_868_; lean_object* v_step_869_; uint8_t v___x_870_; 
v_stop_868_ = lean_ctor_get(v_range_865_, 1);
v_step_869_ = lean_ctor_get(v_range_865_, 2);
v___x_870_ = lean_nat_dec_lt(v_i_867_, v_stop_868_);
if (v___x_870_ == 0)
{
lean_dec(v_i_867_);
return v_b_866_;
}
else
{
lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; double v___x_874_; double v___x_875_; lean_object* v___x_876_; double v___x_877_; double v___x_878_; double v___x_879_; double v___x_880_; double v___x_881_; double v___x_882_; double v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v_fst_887_; lean_object* v___x_888_; 
v___x_871_ = lean_unsigned_to_nat(1u);
v___x_872_ = lean_unsigned_to_nat(0u);
v___x_873_ = lean_unsigned_to_nat(10u);
v___x_874_ = l_Float_ofScientific(v___x_873_, v___x_870_, v___x_871_);
lean_inc(v_i_867_);
v___x_875_ = lean_float_of_nat(v_i_867_);
v___x_876_ = lean_unsigned_to_nat(2u);
v___x_877_ = l_Float_ofScientific(v___x_871_, v___x_870_, v___x_876_);
v___x_878_ = lean_float_mul(v___x_875_, v___x_877_);
v___x_879_ = lean_float_add(v___x_874_, v___x_878_);
v___x_880_ = lean_float_mul(v_freq_862_, v___x_879_);
v___x_881_ = lp_audiospeed_sr;
v___x_882_ = lean_float_div(v___x_880_, v___x_881_);
v___x_883_ = l_Float_ofScientific(v___x_872_, v___x_870_, v___x_871_);
v___x_884_ = lean_box_float(v___x_883_);
v___x_885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_885_, 0, v_b_866_);
lean_ctor_set(v___x_885_, 1, v___x_884_);
v___x_886_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___redArg(v_tab_863_, v___x_882_, v___x_864_, v___x_885_, v___x_872_);
v_fst_887_ = lean_ctor_get(v___x_886_, 0);
lean_inc(v_fst_887_);
lean_dec_ref(v___x_886_);
v___x_888_ = lean_nat_add(v_i_867_, v_step_869_);
lean_dec(v_i_867_);
v_b_866_ = v_fst_887_;
v_i_867_ = v___x_888_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___redArg___boxed(lean_object* v_freq_890_, lean_object* v_tab_891_, lean_object* v___x_892_, lean_object* v_range_893_, lean_object* v_b_894_, lean_object* v_i_895_){
_start:
{
double v_freq_boxed_896_; lean_object* v_res_897_; 
v_freq_boxed_896_ = lean_unbox_float(v_freq_890_);
lean_dec_ref(v_freq_890_);
v_res_897_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___redArg(v_freq_boxed_896_, v_tab_891_, v___x_892_, v_range_893_, v_b_894_, v_i_895_);
lean_dec_ref(v_range_893_);
lean_dec_ref(v___x_892_);
lean_dec_ref(v_tab_891_);
return v_res_897_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_polyImp(lean_object* v_tab_898_, lean_object* v_n_899_, lean_object* v_voices_900_, double v_freq_901_){
_start:
{
lean_object* v_out_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; 
v_out_902_ = lean_mk_empty_float_array(v_n_899_);
v___x_903_ = lean_unsigned_to_nat(0u);
v___x_904_ = lean_unsigned_to_nat(1u);
v___x_905_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_905_, 0, v___x_903_);
lean_ctor_set(v___x_905_, 1, v_n_899_);
lean_ctor_set(v___x_905_, 2, v___x_904_);
v___x_906_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___redArg(v___x_905_, v_out_902_, v___x_903_);
v___x_907_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_907_, 0, v___x_903_);
lean_ctor_set(v___x_907_, 1, v_voices_900_);
lean_ctor_set(v___x_907_, 2, v___x_904_);
v___x_908_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___redArg(v_freq_901_, v_tab_898_, v___x_905_, v___x_907_, v___x_906_, v___x_903_);
lean_dec_ref_known(v___x_907_, 3);
lean_dec_ref_known(v___x_905_, 3);
return v___x_908_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_polyImp___boxed(lean_object* v_tab_909_, lean_object* v_n_910_, lean_object* v_voices_911_, lean_object* v_freq_912_){
_start:
{
double v_freq_boxed_913_; lean_object* v_res_914_; 
v_freq_boxed_913_ = lean_unbox_float(v_freq_912_);
lean_dec_ref(v_freq_912_);
v_res_914_ = lp_audiospeed_polyImp(v_tab_909_, v_n_910_, v_voices_911_, v_freq_boxed_913_);
lean_dec_ref(v_tab_909_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0(lean_object* v_tab_915_, double v___x_916_, lean_object* v_range_917_, lean_object* v_b_918_, lean_object* v_i_919_, lean_object* v_hs_920_, lean_object* v_hl_921_){
_start:
{
lean_object* v___x_922_; 
v___x_922_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___redArg(v_tab_915_, v___x_916_, v_range_917_, v_b_918_, v_i_919_);
return v___x_922_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0___boxed(lean_object* v_tab_923_, lean_object* v___x_924_, lean_object* v_range_925_, lean_object* v_b_926_, lean_object* v_i_927_, lean_object* v_hs_928_, lean_object* v_hl_929_){
_start:
{
double v___x_1360__boxed_930_; lean_object* v_res_931_; 
v___x_1360__boxed_930_ = lean_unbox_float(v___x_924_);
lean_dec_ref(v___x_924_);
v_res_931_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__0(v_tab_923_, v___x_1360__boxed_930_, v_range_925_, v_b_926_, v_i_927_, v_hs_928_, v_hl_929_);
lean_dec_ref(v_range_925_);
lean_dec_ref(v_tab_923_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1(lean_object* v_range_932_, lean_object* v_b_933_, lean_object* v_i_934_, lean_object* v_hs_935_, lean_object* v_hl_936_){
_start:
{
lean_object* v___x_937_; 
v___x_937_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___redArg(v_range_932_, v_b_933_, v_i_934_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1___boxed(lean_object* v_range_938_, lean_object* v_b_939_, lean_object* v_i_940_, lean_object* v_hs_941_, lean_object* v_hl_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__1(v_range_938_, v_b_939_, v_i_940_, v_hs_941_, v_hl_942_);
lean_dec_ref(v_range_938_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2(double v_freq_944_, lean_object* v_tab_945_, lean_object* v___x_946_, lean_object* v_range_947_, lean_object* v_b_948_, lean_object* v_i_949_, lean_object* v_hs_950_, lean_object* v_hl_951_){
_start:
{
lean_object* v___x_952_; 
v___x_952_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___redArg(v_freq_944_, v_tab_945_, v___x_946_, v_range_947_, v_b_948_, v_i_949_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2___boxed(lean_object* v_freq_953_, lean_object* v_tab_954_, lean_object* v___x_955_, lean_object* v_range_956_, lean_object* v_b_957_, lean_object* v_i_958_, lean_object* v_hs_959_, lean_object* v_hl_960_){
_start:
{
double v_freq_boxed_961_; lean_object* v_res_962_; 
v_freq_boxed_961_ = lean_unbox_float(v_freq_953_);
lean_dec_ref(v_freq_953_);
v_res_962_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00polyImp_spec__2(v_freq_boxed_961_, v_tab_954_, v___x_955_, v_range_956_, v_b_957_, v_i_958_, v_hs_959_, v_hl_960_);
lean_dec_ref(v_range_956_);
lean_dec_ref(v___x_955_);
lean_dec_ref(v_tab_954_);
return v_res_962_;
}
}
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___redArg(lean_object* v_a_963_, lean_object* v_range_964_, double v_b_965_, lean_object* v_i_966_){
_start:
{
lean_object* v_stop_967_; lean_object* v_step_968_; uint8_t v___x_969_; 
v_stop_967_ = lean_ctor_get(v_range_964_, 1);
v_step_968_ = lean_ctor_get(v_range_964_, 2);
v___x_969_ = lean_nat_dec_lt(v_i_966_, v_stop_967_);
if (v___x_969_ == 0)
{
lean_dec(v_i_966_);
return v_b_965_;
}
else
{
double v___x_970_; double v___x_971_; lean_object* v___x_972_; 
v___x_970_ = lean_float_array_get(v_a_963_, v_i_966_);
v___x_971_ = lean_float_add(v_b_965_, v___x_970_);
v___x_972_ = lean_nat_add(v_i_966_, v_step_968_);
lean_dec(v_i_966_);
v_b_965_ = v___x_971_;
v_i_966_ = v___x_972_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___redArg___boxed(lean_object* v_a_974_, lean_object* v_range_975_, lean_object* v_b_976_, lean_object* v_i_977_){
_start:
{
double v_b_boxed_978_; double v_res_979_; lean_object* v_r_980_; 
v_b_boxed_978_ = lean_unbox_float(v_b_976_);
lean_dec_ref(v_b_976_);
v_res_979_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___redArg(v_a_974_, v_range_975_, v_b_boxed_978_, v_i_977_);
lean_dec_ref(v_range_975_);
lean_dec_ref(v_a_974_);
v_r_980_ = lean_box_float(v_res_979_);
return v_r_980_;
}
}
LEAN_EXPORT double lp_audiospeed_sumFA(lean_object* v_a_981_){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; double v_s_984_; lean_object* v___x_985_; lean_object* v___x_986_; double v___x_987_; 
v___x_982_ = lean_unsigned_to_nat(0u);
v___x_983_ = lean_unsigned_to_nat(1u);
v_s_984_ = lean_float_once(&lp_audiospeed_phasorImp___closed__0, &lp_audiospeed_phasorImp___closed__0_once, _init_lp_audiospeed_phasorImp___closed__0);
v___x_985_ = lean_float_array_size(v_a_981_);
v___x_986_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_986_, 0, v___x_982_);
lean_ctor_set(v___x_986_, 1, v___x_985_);
lean_ctor_set(v___x_986_, 2, v___x_983_);
v___x_987_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___redArg(v_a_981_, v___x_986_, v_s_984_, v___x_982_);
lean_dec_ref_known(v___x_986_, 3);
return v___x_987_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_sumFA___boxed(lean_object* v_a_988_){
_start:
{
double v_res_989_; lean_object* v_r_990_; 
v_res_989_ = lp_audiospeed_sumFA(v_a_988_);
lean_dec_ref(v_a_988_);
v_r_990_ = lean_box_float(v_res_989_);
return v_r_990_;
}
}
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0(lean_object* v_a_991_, lean_object* v_range_992_, double v_b_993_, lean_object* v_i_994_, lean_object* v_hs_995_, lean_object* v_hl_996_){
_start:
{
double v___x_997_; 
v___x_997_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___redArg(v_a_991_, v_range_992_, v_b_993_, v_i_994_);
return v___x_997_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0___boxed(lean_object* v_a_998_, lean_object* v_range_999_, lean_object* v_b_1000_, lean_object* v_i_1001_, lean_object* v_hs_1002_, lean_object* v_hl_1003_){
_start:
{
double v_b_boxed_1004_; double v_res_1005_; lean_object* v_r_1006_; 
v_b_boxed_1004_ = lean_unbox_float(v_b_1000_);
lean_dec_ref(v_b_1000_);
v_res_1005_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00sumFA_spec__0(v_a_998_, v_range_999_, v_b_boxed_1004_, v_i_1001_, v_hs_1002_, v_hl_1003_);
lean_dec_ref(v_range_999_);
lean_dec_ref(v_a_998_);
v_r_1006_ = lean_box_float(v_res_1005_);
return v_r_1006_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(lean_object* v_hi_1007_, lean_object* v_pivot_1008_, lean_object* v_as_1009_, lean_object* v_i_1010_, lean_object* v_k_1011_){
_start:
{
uint8_t v___x_1012_; 
v___x_1012_ = lean_nat_dec_lt(v_k_1011_, v_hi_1007_);
if (v___x_1012_ == 0)
{
lean_object* v___x_1013_; lean_object* v___x_1014_; 
lean_dec(v_k_1011_);
v___x_1013_ = lean_array_fswap(v_as_1009_, v_i_1010_, v_hi_1007_);
v___x_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1014_, 0, v_i_1010_);
lean_ctor_set(v___x_1014_, 1, v___x_1013_);
return v___x_1014_;
}
else
{
lean_object* v___x_1015_; uint8_t v___x_1016_; 
v___x_1015_ = lean_array_fget_borrowed(v_as_1009_, v_k_1011_);
v___x_1016_ = lean_nat_dec_lt(v___x_1015_, v_pivot_1008_);
if (v___x_1016_ == 0)
{
lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___x_1017_ = lean_unsigned_to_nat(1u);
v___x_1018_ = lean_nat_add(v_k_1011_, v___x_1017_);
lean_dec(v_k_1011_);
v_k_1011_ = v___x_1018_;
goto _start;
}
else
{
lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; 
v___x_1020_ = lean_array_fswap(v_as_1009_, v_i_1010_, v_k_1011_);
v___x_1021_ = lean_unsigned_to_nat(1u);
v___x_1022_ = lean_nat_add(v_i_1010_, v___x_1021_);
lean_dec(v_i_1010_);
v___x_1023_ = lean_nat_add(v_k_1011_, v___x_1021_);
lean_dec(v_k_1011_);
v_as_1009_ = v___x_1020_;
v_i_1010_ = v___x_1022_;
v_k_1011_ = v___x_1023_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg___boxed(lean_object* v_hi_1025_, lean_object* v_pivot_1026_, lean_object* v_as_1027_, lean_object* v_i_1028_, lean_object* v_k_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(v_hi_1025_, v_pivot_1026_, v_as_1027_, v_i_1028_, v_k_1029_);
lean_dec(v_pivot_1026_);
lean_dec(v_hi_1025_);
return v_res_1030_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(lean_object* v_n_1031_, lean_object* v_as_1032_, lean_object* v_lo_1033_, lean_object* v_hi_1034_){
_start:
{
lean_object* v___y_1036_; uint8_t v___x_1046_; 
v___x_1046_ = lean_nat_dec_lt(v_lo_1033_, v_hi_1034_);
if (v___x_1046_ == 0)
{
lean_dec(v_lo_1033_);
return v_as_1032_;
}
else
{
lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v_mid_1049_; lean_object* v___y_1051_; lean_object* v___y_1057_; lean_object* v___x_1062_; lean_object* v___x_1063_; uint8_t v___x_1064_; 
v___x_1047_ = lean_nat_add(v_lo_1033_, v_hi_1034_);
v___x_1048_ = lean_unsigned_to_nat(1u);
v_mid_1049_ = lean_nat_shiftr(v___x_1047_, v___x_1048_);
lean_dec(v___x_1047_);
v___x_1062_ = lean_array_fget_borrowed(v_as_1032_, v_mid_1049_);
v___x_1063_ = lean_array_fget_borrowed(v_as_1032_, v_lo_1033_);
v___x_1064_ = lean_nat_dec_lt(v___x_1062_, v___x_1063_);
if (v___x_1064_ == 0)
{
v___y_1057_ = v_as_1032_;
goto v___jp_1056_;
}
else
{
lean_object* v___x_1065_; 
v___x_1065_ = lean_array_fswap(v_as_1032_, v_lo_1033_, v_mid_1049_);
v___y_1057_ = v___x_1065_;
goto v___jp_1056_;
}
v___jp_1050_:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; uint8_t v___x_1054_; 
v___x_1052_ = lean_array_fget_borrowed(v___y_1051_, v_mid_1049_);
v___x_1053_ = lean_array_fget_borrowed(v___y_1051_, v_hi_1034_);
v___x_1054_ = lean_nat_dec_lt(v___x_1052_, v___x_1053_);
if (v___x_1054_ == 0)
{
lean_dec(v_mid_1049_);
v___y_1036_ = v___y_1051_;
goto v___jp_1035_;
}
else
{
lean_object* v___x_1055_; 
v___x_1055_ = lean_array_fswap(v___y_1051_, v_mid_1049_, v_hi_1034_);
lean_dec(v_mid_1049_);
v___y_1036_ = v___x_1055_;
goto v___jp_1035_;
}
}
v___jp_1056_:
{
lean_object* v___x_1058_; lean_object* v___x_1059_; uint8_t v___x_1060_; 
v___x_1058_ = lean_array_fget_borrowed(v___y_1057_, v_hi_1034_);
v___x_1059_ = lean_array_fget_borrowed(v___y_1057_, v_lo_1033_);
v___x_1060_ = lean_nat_dec_lt(v___x_1058_, v___x_1059_);
if (v___x_1060_ == 0)
{
v___y_1051_ = v___y_1057_;
goto v___jp_1050_;
}
else
{
lean_object* v___x_1061_; 
v___x_1061_ = lean_array_fswap(v___y_1057_, v_lo_1033_, v_hi_1034_);
v___y_1051_ = v___x_1061_;
goto v___jp_1050_;
}
}
}
v___jp_1035_:
{
lean_object* v_pivot_1037_; lean_object* v___x_1038_; lean_object* v_fst_1039_; lean_object* v_snd_1040_; uint8_t v___x_1041_; 
v_pivot_1037_ = lean_array_fget(v___y_1036_, v_hi_1034_);
lean_inc_n(v_lo_1033_, 2);
v___x_1038_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(v_hi_1034_, v_pivot_1037_, v___y_1036_, v_lo_1033_, v_lo_1033_);
lean_dec(v_pivot_1037_);
v_fst_1039_ = lean_ctor_get(v___x_1038_, 0);
lean_inc(v_fst_1039_);
v_snd_1040_ = lean_ctor_get(v___x_1038_, 1);
lean_inc(v_snd_1040_);
lean_dec_ref(v___x_1038_);
v___x_1041_ = lean_nat_dec_le(v_hi_1034_, v_fst_1039_);
if (v___x_1041_ == 0)
{
lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; 
v___x_1042_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v_n_1031_, v_snd_1040_, v_lo_1033_, v_fst_1039_);
v___x_1043_ = lean_unsigned_to_nat(1u);
v___x_1044_ = lean_nat_add(v_fst_1039_, v___x_1043_);
lean_dec(v_fst_1039_);
v_as_1032_ = v___x_1042_;
v_lo_1033_ = v___x_1044_;
goto _start;
}
else
{
lean_dec(v_fst_1039_);
lean_dec(v_lo_1033_);
return v_snd_1040_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg___boxed(lean_object* v_n_1066_, lean_object* v_as_1067_, lean_object* v_lo_1068_, lean_object* v_hi_1069_){
_start:
{
lean_object* v_res_1070_; 
v_res_1070_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v_n_1066_, v_as_1067_, v_lo_1068_, v_hi_1069_);
lean_dec(v_hi_1069_);
lean_dec(v_n_1066_);
return v_res_1070_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_median(lean_object* v_xs_1071_){
_start:
{
lean_object* v___x_1072_; lean_object* v___y_1074_; lean_object* v___x_1079_; lean_object* v___y_1081_; lean_object* v___y_1082_; uint8_t v___x_1084_; 
v___x_1072_ = lean_unsigned_to_nat(0u);
v___x_1079_ = lean_array_get_size(v_xs_1071_);
v___x_1084_ = lean_nat_dec_eq(v___x_1079_, v___x_1072_);
if (v___x_1084_ == 0)
{
lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___y_1088_; uint8_t v___x_1090_; 
v___x_1085_ = lean_unsigned_to_nat(1u);
v___x_1086_ = lean_nat_sub(v___x_1079_, v___x_1085_);
v___x_1090_ = lean_nat_dec_le(v___x_1072_, v___x_1086_);
if (v___x_1090_ == 0)
{
lean_inc(v___x_1086_);
v___y_1088_ = v___x_1086_;
goto v___jp_1087_;
}
else
{
v___y_1088_ = v___x_1072_;
goto v___jp_1087_;
}
v___jp_1087_:
{
uint8_t v___x_1089_; 
v___x_1089_ = lean_nat_dec_le(v___y_1088_, v___x_1086_);
if (v___x_1089_ == 0)
{
lean_dec(v___x_1086_);
lean_inc(v___y_1088_);
v___y_1081_ = v___y_1088_;
v___y_1082_ = v___y_1088_;
goto v___jp_1080_;
}
else
{
v___y_1081_ = v___y_1088_;
v___y_1082_ = v___x_1086_;
goto v___jp_1080_;
}
}
}
else
{
v___y_1074_ = v_xs_1071_;
goto v___jp_1073_;
}
v___jp_1073_:
{
lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; 
v___x_1075_ = lean_array_get_size(v___y_1074_);
v___x_1076_ = lean_unsigned_to_nat(1u);
v___x_1077_ = lean_nat_shiftr(v___x_1075_, v___x_1076_);
v___x_1078_ = lean_array_get(v___x_1072_, v___y_1074_, v___x_1077_);
lean_dec(v___x_1077_);
lean_dec_ref(v___y_1074_);
return v___x_1078_;
}
v___jp_1080_:
{
lean_object* v___x_1083_; 
v___x_1083_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v___x_1079_, v_xs_1071_, v___y_1081_, v___y_1082_);
lean_dec(v___y_1082_);
v___y_1074_ = v___x_1083_;
goto v___jp_1073_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0(lean_object* v_n_1091_, lean_object* v_as_1092_, lean_object* v_lo_1093_, lean_object* v_hi_1094_, lean_object* v_w_1095_, lean_object* v_hlo_1096_, lean_object* v_hhi_1097_){
_start:
{
lean_object* v___x_1098_; 
v___x_1098_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___redArg(v_n_1091_, v_as_1092_, v_lo_1093_, v_hi_1094_);
return v___x_1098_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0___boxed(lean_object* v_n_1099_, lean_object* v_as_1100_, lean_object* v_lo_1101_, lean_object* v_hi_1102_, lean_object* v_w_1103_, lean_object* v_hlo_1104_, lean_object* v_hhi_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0(v_n_1099_, v_as_1100_, v_lo_1101_, v_hi_1102_, v_w_1103_, v_hlo_1104_, v_hhi_1105_);
lean_dec(v_hi_1102_);
lean_dec(v_n_1099_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0(lean_object* v_n_1107_, lean_object* v_lo_1108_, lean_object* v_hi_1109_, lean_object* v_hhi_1110_, lean_object* v_pivot_1111_, lean_object* v_as_1112_, lean_object* v_i_1113_, lean_object* v_k_1114_, lean_object* v_ilo_1115_, lean_object* v_ik_1116_, lean_object* v_w_1117_){
_start:
{
lean_object* v___x_1118_; 
v___x_1118_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___redArg(v_hi_1109_, v_pivot_1111_, v_as_1112_, v_i_1113_, v_k_1114_);
return v___x_1118_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0___boxed(lean_object* v_n_1119_, lean_object* v_lo_1120_, lean_object* v_hi_1121_, lean_object* v_hhi_1122_, lean_object* v_pivot_1123_, lean_object* v_as_1124_, lean_object* v_i_1125_, lean_object* v_k_1126_, lean_object* v_ilo_1127_, lean_object* v_ik_1128_, lean_object* v_w_1129_){
_start:
{
lean_object* v_res_1130_; 
v_res_1130_ = lp_audiospeed___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00median_spec__0_spec__0(v_n_1119_, v_lo_1120_, v_hi_1121_, v_hhi_1122_, v_pivot_1123_, v_as_1124_, v_i_1125_, v_k_1126_, v_ilo_1127_, v_ik_1128_, v_w_1129_);
lean_dec(v_pivot_1123_);
lean_dec(v_hi_1121_);
lean_dec(v_lo_1120_);
lean_dec(v_n_1119_);
return v_res_1130_;
}
}
LEAN_EXPORT double lp_audiospeed_timeIt___lam__0(lean_object* v_frames_1131_, lean_object* v_t_1132_){
_start:
{
double v___x_1133_; double v___x_1134_; double v___x_1135_; 
v___x_1133_ = lean_float_of_nat(v_t_1132_);
v___x_1134_ = lean_float_of_nat(v_frames_1131_);
v___x_1135_ = lean_float_div(v___x_1133_, v___x_1134_);
return v___x_1135_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___lam__0___boxed(lean_object* v_frames_1136_, lean_object* v_t_1137_){
_start:
{
double v_res_1138_; lean_object* v_r_1139_; 
v_res_1138_ = lp_audiospeed_timeIt___lam__0(v_frames_1136_, v_t_1137_);
v_r_1139_ = lean_box_float(v_res_1138_);
return v_r_1139_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(lean_object* v_as_1140_, size_t v_i_1141_, size_t v_stop_1142_, lean_object* v_b_1143_){
_start:
{
lean_object* v___y_1145_; uint8_t v___x_1149_; 
v___x_1149_ = lean_usize_dec_eq(v_i_1141_, v_stop_1142_);
if (v___x_1149_ == 0)
{
lean_object* v___x_1150_; uint8_t v___x_1151_; 
v___x_1150_ = lean_array_uget_borrowed(v_as_1140_, v_i_1141_);
v___x_1151_ = lean_nat_dec_le(v_b_1143_, v___x_1150_);
if (v___x_1151_ == 0)
{
v___y_1145_ = v___x_1150_;
goto v___jp_1144_;
}
else
{
v___y_1145_ = v_b_1143_;
goto v___jp_1144_;
}
}
else
{
lean_inc(v_b_1143_);
return v_b_1143_;
}
v___jp_1144_:
{
size_t v___x_1146_; size_t v___x_1147_; 
v___x_1146_ = ((size_t)1ULL);
v___x_1147_ = lean_usize_add(v_i_1141_, v___x_1146_);
v_i_1141_ = v___x_1147_;
v_b_1143_ = v___y_1145_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4___boxed(lean_object* v_as_1152_, lean_object* v_i_1153_, lean_object* v_stop_1154_, lean_object* v_b_1155_){
_start:
{
size_t v_i_boxed_1156_; size_t v_stop_boxed_1157_; lean_object* v_res_1158_; 
v_i_boxed_1156_ = lean_unbox_usize(v_i_1153_);
lean_dec(v_i_1153_);
v_stop_boxed_1157_ = lean_unbox_usize(v_stop_1154_);
lean_dec(v_stop_1154_);
v_res_1158_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(v_as_1152_, v_i_boxed_1156_, v_stop_boxed_1157_, v_b_1155_);
lean_dec(v_b_1155_);
lean_dec_ref(v_as_1152_);
return v_res_1158_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(lean_object* v_f_1159_, lean_object* v_range_1160_, lean_object* v_b_1161_, lean_object* v_i_1162_){
_start:
{
lean_object* v_stop_1164_; lean_object* v_step_1165_; uint8_t v___x_1166_; 
v_stop_1164_ = lean_ctor_get(v_range_1160_, 1);
v_step_1165_ = lean_ctor_get(v_range_1160_, 2);
v___x_1166_ = lean_nat_dec_lt(v_i_1162_, v_stop_1164_);
if (v___x_1166_ == 0)
{
lean_object* v___x_1167_; 
lean_dec(v_i_1162_);
lean_dec_ref(v_f_1159_);
v___x_1167_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1167_, 0, v_b_1161_);
return v___x_1167_;
}
else
{
lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v_fst_1170_; lean_object* v_snd_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1196_; 
v___x_1168_ = lean_io_mono_nanos_now();
v___x_1169_ = lean_io_mono_nanos_now();
v_fst_1170_ = lean_ctor_get(v_b_1161_, 0);
v_snd_1171_ = lean_ctor_get(v_b_1161_, 1);
v_isSharedCheck_1196_ = !lean_is_exclusive(v_b_1161_);
if (v_isSharedCheck_1196_ == 0)
{
v___x_1173_ = v_b_1161_;
v_isShared_1174_ = v_isSharedCheck_1196_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_snd_1171_);
lean_inc(v_fst_1170_);
lean_dec(v_b_1161_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1196_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___x_1175_; lean_object* v___x_1176_; double v___x_1177_; double v___x_1178_; lean_object* v___x_1179_; double v___x_1180_; double v___x_1181_; double v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; double v___x_1185_; double v___x_1186_; double v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1192_; 
v___x_1175_ = lean_unsigned_to_nat(1u);
v___x_1176_ = lean_unsigned_to_nat(4400u);
v___x_1177_ = l_Float_ofScientific(v___x_1176_, v___x_1166_, v___x_1175_);
lean_inc(v_i_1162_);
v___x_1178_ = lean_float_of_nat(v_i_1162_);
v___x_1179_ = lean_unsigned_to_nat(4u);
v___x_1180_ = l_Float_ofScientific(v___x_1175_, v___x_1166_, v___x_1179_);
v___x_1181_ = lean_float_mul(v___x_1178_, v___x_1180_);
v___x_1182_ = lean_float_add(v___x_1177_, v___x_1181_);
v___x_1183_ = lean_box_float(v___x_1182_);
lean_inc_ref(v_f_1159_);
v___x_1184_ = lean_apply_1(v_f_1159_, v___x_1183_);
v___x_1185_ = lean_unbox_float(v_fst_1170_);
lean_dec(v_fst_1170_);
v___x_1186_ = lean_unbox_float(v___x_1184_);
lean_dec_ref(v___x_1184_);
v___x_1187_ = lean_float_add(v___x_1185_, v___x_1186_);
v___x_1188_ = lean_nat_sub(v___x_1169_, v___x_1168_);
lean_dec(v___x_1168_);
lean_dec(v___x_1169_);
v___x_1189_ = lean_array_push(v_snd_1171_, v___x_1188_);
v___x_1190_ = lean_box_float(v___x_1187_);
if (v_isShared_1174_ == 0)
{
lean_ctor_set(v___x_1173_, 1, v___x_1189_);
lean_ctor_set(v___x_1173_, 0, v___x_1190_);
v___x_1192_ = v___x_1173_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v___x_1190_);
lean_ctor_set(v_reuseFailAlloc_1195_, 1, v___x_1189_);
v___x_1192_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
lean_object* v___x_1193_; 
v___x_1193_ = lean_nat_add(v_i_1162_, v_step_1165_);
lean_dec(v_i_1162_);
v_b_1161_ = v___x_1192_;
v_i_1162_ = v___x_1193_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg___boxed(lean_object* v_f_1197_, lean_object* v_range_1198_, lean_object* v_b_1199_, lean_object* v_i_1200_, lean_object* v___y_1201_){
_start:
{
lean_object* v_res_1202_; 
v_res_1202_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(v_f_1197_, v_range_1198_, v_b_1199_, v_i_1200_);
lean_dec_ref(v_range_1198_);
return v_res_1202_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(lean_object* v_f_1203_, lean_object* v_range_1204_, double v_b_1205_, lean_object* v_i_1206_){
_start:
{
lean_object* v_stop_1208_; lean_object* v_step_1209_; uint8_t v___x_1210_; 
v_stop_1208_ = lean_ctor_get(v_range_1204_, 1);
v_step_1209_ = lean_ctor_get(v_range_1204_, 2);
v___x_1210_ = lean_nat_dec_lt(v_i_1206_, v_stop_1208_);
if (v___x_1210_ == 0)
{
lean_object* v___x_1211_; lean_object* v___x_1212_; 
lean_dec(v_i_1206_);
lean_dec_ref(v_f_1203_);
v___x_1211_ = lean_box_float(v_b_1205_);
v___x_1212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1212_, 0, v___x_1211_);
return v___x_1212_;
}
else
{
lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; double v___x_1216_; double v___x_1217_; double v___x_1218_; double v___x_1219_; double v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; double v___x_1223_; double v___x_1224_; lean_object* v___x_1225_; 
v___x_1213_ = lean_unsigned_to_nat(1u);
v___x_1214_ = lean_unsigned_to_nat(3u);
v___x_1215_ = lean_unsigned_to_nat(4400u);
v___x_1216_ = l_Float_ofScientific(v___x_1215_, v___x_1210_, v___x_1213_);
lean_inc(v_i_1206_);
v___x_1217_ = lean_float_of_nat(v_i_1206_);
v___x_1218_ = l_Float_ofScientific(v___x_1213_, v___x_1210_, v___x_1214_);
v___x_1219_ = lean_float_mul(v___x_1217_, v___x_1218_);
v___x_1220_ = lean_float_add(v___x_1216_, v___x_1219_);
v___x_1221_ = lean_box_float(v___x_1220_);
lean_inc_ref(v_f_1203_);
v___x_1222_ = lean_apply_1(v_f_1203_, v___x_1221_);
v___x_1223_ = lean_unbox_float(v___x_1222_);
lean_dec_ref(v___x_1222_);
v___x_1224_ = lean_float_add(v_b_1205_, v___x_1223_);
v___x_1225_ = lean_nat_add(v_i_1206_, v_step_1209_);
lean_dec(v_i_1206_);
v_b_1205_ = v___x_1224_;
v_i_1206_ = v___x_1225_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg___boxed(lean_object* v_f_1227_, lean_object* v_range_1228_, lean_object* v_b_1229_, lean_object* v_i_1230_, lean_object* v___y_1231_){
_start:
{
double v_b_boxed_1232_; lean_object* v_res_1233_; 
v_b_boxed_1232_ = lean_unbox_float(v_b_1229_);
lean_dec_ref(v_b_1229_);
v_res_1233_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(v_f_1227_, v_range_1228_, v_b_boxed_1232_, v_i_1230_);
lean_dec_ref(v_range_1228_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2(lean_object* v_s_1234_){
_start:
{
lean_object* v___x_1236_; lean_object* v_putStr_1237_; lean_object* v___x_1238_; 
v___x_1236_ = lean_get_stdout();
v_putStr_1237_ = lean_ctor_get(v___x_1236_, 4);
lean_inc_ref(v_putStr_1237_);
lean_dec_ref(v___x_1236_);
v___x_1238_ = lean_apply_2(v_putStr_1237_, v_s_1234_, lean_box(0));
return v___x_1238_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2___boxed(lean_object* v_s_1239_, lean_object* v_a_1240_){
_start:
{
lean_object* v_res_1241_; 
v_res_1241_ = lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2(v_s_1239_);
return v_res_1241_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_println___at___00timeIt_spec__2(lean_object* v_s_1242_){
_start:
{
uint32_t v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; 
v___x_1244_ = 10;
v___x_1245_ = lean_string_push(v_s_1242_, v___x_1244_);
v___x_1246_ = lp_audiospeed_IO_print___at___00IO_println___at___00timeIt_spec__2_spec__2(v___x_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_IO_println___at___00timeIt_spec__2___boxed(lean_object* v_s_1247_, lean_object* v_a_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v_s_1247_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(lean_object* v_as_1250_, size_t v_i_1251_, size_t v_stop_1252_, lean_object* v_b_1253_){
_start:
{
lean_object* v___y_1255_; uint8_t v___x_1259_; 
v___x_1259_ = lean_usize_dec_eq(v_i_1251_, v_stop_1252_);
if (v___x_1259_ == 0)
{
lean_object* v___x_1260_; uint8_t v___x_1261_; 
v___x_1260_ = lean_array_uget_borrowed(v_as_1250_, v_i_1251_);
v___x_1261_ = lean_nat_dec_le(v_b_1253_, v___x_1260_);
if (v___x_1261_ == 0)
{
v___y_1255_ = v_b_1253_;
goto v___jp_1254_;
}
else
{
v___y_1255_ = v___x_1260_;
goto v___jp_1254_;
}
}
else
{
lean_inc(v_b_1253_);
return v_b_1253_;
}
v___jp_1254_:
{
size_t v___x_1256_; size_t v___x_1257_; 
v___x_1256_ = ((size_t)1ULL);
v___x_1257_ = lean_usize_add(v_i_1251_, v___x_1256_);
v_i_1251_ = v___x_1257_;
v_b_1253_ = v___y_1255_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3___boxed(lean_object* v_as_1262_, lean_object* v_i_1263_, lean_object* v_stop_1264_, lean_object* v_b_1265_){
_start:
{
size_t v_i_boxed_1266_; size_t v_stop_boxed_1267_; lean_object* v_res_1268_; 
v_i_boxed_1266_ = lean_unbox_usize(v_i_1263_);
lean_dec(v_i_1263_);
v_stop_boxed_1267_ = lean_unbox_usize(v_stop_1264_);
lean_dec(v_stop_1264_);
v_res_1268_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(v_as_1262_, v_i_boxed_1266_, v_stop_boxed_1267_, v_b_1265_);
lean_dec(v_b_1265_);
lean_dec_ref(v_as_1262_);
return v_res_1268_;
}
}
static double _init_lp_audiospeed_timeIt___closed__4(void){
_start:
{
lean_object* v___x_1277_; uint8_t v___x_1278_; lean_object* v___x_1279_; double v___x_1280_; 
v___x_1277_ = lean_unsigned_to_nat(1u);
v___x_1278_ = 1;
v___x_1279_ = lean_unsigned_to_nat(10000u);
v___x_1280_ = l_Float_ofScientific(v___x_1279_, v___x_1278_, v___x_1277_);
return v___x_1280_;
}
}
static double _init_lp_audiospeed_timeIt___closed__10(void){
_start:
{
lean_object* v___x_1286_; uint8_t v___x_1287_; lean_object* v___x_1288_; double v___x_1289_; 
v___x_1286_ = lean_unsigned_to_nat(8u);
v___x_1287_ = 0;
v___x_1288_ = lean_unsigned_to_nat(10u);
v___x_1289_ = l_Float_ofScientific(v___x_1288_, v___x_1287_, v___x_1286_);
return v___x_1289_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_timeIt(lean_object* v_name_1291_, lean_object* v_reps_1292_, lean_object* v_frames_1293_, lean_object* v_f_1294_){
_start:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; double v_chk_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v_a_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v_a_1306_; lean_object* v_fst_1307_; lean_object* v_snd_1308_; lean_object* v___y_1310_; lean_object* v___y_1311_; lean_object* v___y_1312_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___y_1368_; uint8_t v___x_1378_; 
v___x_1296_ = lean_unsigned_to_nat(0u);
v___x_1297_ = lean_unsigned_to_nat(1u);
v_chk_1298_ = lean_float_once(&lp_audiospeed_phasorImp___closed__0, &lp_audiospeed_phasorImp___closed__0_once, _init_lp_audiospeed_phasorImp___closed__0);
v___x_1299_ = ((lean_object*)(lp_audiospeed_timeIt___closed__0));
lean_inc_ref(v_f_1294_);
v___x_1300_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(v_f_1294_, v___x_1299_, v_chk_1298_, v___x_1296_);
v_a_1301_ = lean_ctor_get(v___x_1300_, 0);
lean_inc(v_a_1301_);
lean_dec_ref(v___x_1300_);
v___x_1302_ = ((lean_object*)(lp_audiospeed_timeIt___closed__1));
lean_inc(v_reps_1292_);
v___x_1303_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1303_, 0, v___x_1296_);
lean_ctor_set(v___x_1303_, 1, v_reps_1292_);
lean_ctor_set(v___x_1303_, 2, v___x_1297_);
v___x_1304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1304_, 0, v_a_1301_);
lean_ctor_set(v___x_1304_, 1, v___x_1302_);
v___x_1305_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(v_f_1294_, v___x_1303_, v___x_1304_, v___x_1296_);
lean_dec_ref_known(v___x_1303_, 3);
v_a_1306_ = lean_ctor_get(v___x_1305_, 0);
lean_inc(v_a_1306_);
lean_dec_ref(v___x_1305_);
v_fst_1307_ = lean_ctor_get(v_a_1306_, 0);
lean_inc(v_fst_1307_);
v_snd_1308_ = lean_ctor_get(v_a_1306_, 1);
lean_inc(v_snd_1308_);
lean_dec(v_a_1306_);
v___x_1365_ = lean_array_get_borrowed(v___x_1296_, v_snd_1308_, v___x_1296_);
v___x_1366_ = lean_array_get_size(v_snd_1308_);
v___x_1378_ = lean_nat_dec_lt(v___x_1296_, v___x_1366_);
if (v___x_1378_ == 0)
{
lean_inc(v___x_1365_);
v___y_1368_ = v___x_1365_;
goto v___jp_1367_;
}
else
{
uint8_t v___x_1379_; 
v___x_1379_ = lean_nat_dec_le(v___x_1366_, v___x_1366_);
if (v___x_1379_ == 0)
{
if (v___x_1378_ == 0)
{
lean_inc(v___x_1365_);
v___y_1368_ = v___x_1365_;
goto v___jp_1367_;
}
else
{
size_t v___x_1380_; size_t v___x_1381_; lean_object* v___x_1382_; 
v___x_1380_ = ((size_t)0ULL);
v___x_1381_ = lean_usize_of_nat(v___x_1366_);
v___x_1382_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(v_snd_1308_, v___x_1380_, v___x_1381_, v___x_1365_);
v___y_1368_ = v___x_1382_;
goto v___jp_1367_;
}
}
else
{
size_t v___x_1383_; size_t v___x_1384_; lean_object* v___x_1385_; 
v___x_1383_ = ((size_t)0ULL);
v___x_1384_ = lean_usize_of_nat(v___x_1366_);
v___x_1385_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__4(v_snd_1308_, v___x_1383_, v___x_1384_, v___x_1365_);
v___y_1368_ = v___x_1385_;
goto v___jp_1367_;
}
}
v___jp_1309_:
{
double v___x_1313_; double v___x_1314_; double v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; double v___x_1322_; double v___x_1323_; double v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; double v___x_1329_; double v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; double v___x_1335_; double v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; double v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; double v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; double v___x_1351_; double v___x_1352_; double v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; double v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; 
lean_inc_n(v_frames_1293_, 2);
v___x_1313_ = lean_float_of_nat(v_frames_1293_);
v___x_1314_ = lean_float_once(&lp_audiospeed_sr___closed__0, &lp_audiospeed_sr___closed__0_once, _init_lp_audiospeed_sr___closed__0);
v___x_1315_ = lean_float_div(v___x_1313_, v___x_1314_);
v___x_1316_ = ((lean_object*)(lp_audiospeed_timeIt___closed__2));
v___x_1317_ = lean_string_append(v_name_1291_, v___x_1316_);
v___x_1318_ = l_Nat_reprFast(v_reps_1292_);
v___x_1319_ = lean_string_append(v___x_1317_, v___x_1318_);
lean_dec_ref(v___x_1318_);
v___x_1320_ = ((lean_object*)(lp_audiospeed_timeIt___closed__3));
v___x_1321_ = lean_string_append(v___x_1319_, v___x_1320_);
lean_inc(v___y_1310_);
v___x_1322_ = lean_float_of_nat(v___y_1310_);
v___x_1323_ = lean_float_once(&lp_audiospeed_timeIt___closed__4, &lp_audiospeed_timeIt___closed__4_once, _init_lp_audiospeed_timeIt___closed__4);
v___x_1324_ = lean_float_div(v___x_1322_, v___x_1323_);
v___x_1325_ = lean_float_to_string(v___x_1324_);
v___x_1326_ = lean_string_append(v___x_1321_, v___x_1325_);
lean_dec_ref(v___x_1325_);
v___x_1327_ = ((lean_object*)(lp_audiospeed_timeIt___closed__5));
v___x_1328_ = lean_string_append(v___x_1326_, v___x_1327_);
lean_inc(v___y_1311_);
v___x_1329_ = lean_float_of_nat(v___y_1311_);
v___x_1330_ = lean_float_div(v___x_1329_, v___x_1323_);
v___x_1331_ = lean_float_to_string(v___x_1330_);
v___x_1332_ = lean_string_append(v___x_1328_, v___x_1331_);
lean_dec_ref(v___x_1331_);
v___x_1333_ = ((lean_object*)(lp_audiospeed_timeIt___closed__6));
v___x_1334_ = lean_string_append(v___x_1332_, v___x_1333_);
v___x_1335_ = lean_float_of_nat(v___y_1312_);
v___x_1336_ = lean_float_div(v___x_1335_, v___x_1323_);
v___x_1337_ = lean_float_to_string(v___x_1336_);
v___x_1338_ = lean_string_append(v___x_1334_, v___x_1337_);
lean_dec_ref(v___x_1337_);
v___x_1339_ = ((lean_object*)(lp_audiospeed_timeIt___closed__7));
v___x_1340_ = lean_string_append(v___x_1338_, v___x_1339_);
v___x_1341_ = lp_audiospeed_timeIt___lam__0(v_frames_1293_, v___y_1310_);
v___x_1342_ = lean_float_to_string(v___x_1341_);
v___x_1343_ = lean_string_append(v___x_1340_, v___x_1342_);
lean_dec_ref(v___x_1342_);
v___x_1344_ = ((lean_object*)(lp_audiospeed_timeIt___closed__8));
v___x_1345_ = lean_string_append(v___x_1343_, v___x_1344_);
v___x_1346_ = lp_audiospeed_timeIt___lam__0(v_frames_1293_, v___y_1311_);
v___x_1347_ = lean_float_to_string(v___x_1346_);
v___x_1348_ = lean_string_append(v___x_1345_, v___x_1347_);
lean_dec_ref(v___x_1347_);
v___x_1349_ = ((lean_object*)(lp_audiospeed_timeIt___closed__9));
v___x_1350_ = lean_string_append(v___x_1348_, v___x_1349_);
v___x_1351_ = lean_float_once(&lp_audiospeed_timeIt___closed__10, &lp_audiospeed_timeIt___closed__10_once, _init_lp_audiospeed_timeIt___closed__10);
v___x_1352_ = lean_float_div(v___x_1329_, v___x_1351_);
v___x_1353_ = lean_float_div(v___x_1315_, v___x_1352_);
v___x_1354_ = lean_float_to_string(v___x_1353_);
v___x_1355_ = lean_string_append(v___x_1350_, v___x_1354_);
lean_dec_ref(v___x_1354_);
v___x_1356_ = ((lean_object*)(lp_audiospeed_timeIt___closed__11));
v___x_1357_ = lean_string_append(v___x_1355_, v___x_1356_);
v___x_1358_ = lean_unbox_float(v_fst_1307_);
lean_dec(v_fst_1307_);
v___x_1359_ = lean_float_to_string(v___x_1358_);
v___x_1360_ = lean_string_append(v___x_1357_, v___x_1359_);
lean_dec_ref(v___x_1359_);
v___x_1361_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1360_);
if (lean_obj_tag(v___x_1361_) == 0)
{
lean_object* v___x_1362_; lean_object* v_flush_1363_; lean_object* v___x_1364_; 
lean_dec_ref_known(v___x_1361_, 1);
v___x_1362_ = lean_get_stdout();
v_flush_1363_ = lean_ctor_get(v___x_1362_, 0);
lean_inc_ref(v_flush_1363_);
lean_dec_ref(v___x_1362_);
v___x_1364_ = lean_apply_1(v_flush_1363_, lean_box(0));
return v___x_1364_;
}
else
{
return v___x_1361_;
}
}
v___jp_1367_:
{
lean_object* v___x_1369_; uint8_t v___x_1370_; 
lean_inc(v_snd_1308_);
v___x_1369_ = lp_audiospeed_median(v_snd_1308_);
v___x_1370_ = lean_nat_dec_lt(v___x_1296_, v___x_1366_);
if (v___x_1370_ == 0)
{
lean_dec(v_snd_1308_);
v___y_1310_ = v___y_1368_;
v___y_1311_ = v___x_1369_;
v___y_1312_ = v___x_1296_;
goto v___jp_1309_;
}
else
{
uint8_t v___x_1371_; 
v___x_1371_ = lean_nat_dec_le(v___x_1366_, v___x_1366_);
if (v___x_1371_ == 0)
{
if (v___x_1370_ == 0)
{
lean_dec(v_snd_1308_);
v___y_1310_ = v___y_1368_;
v___y_1311_ = v___x_1369_;
v___y_1312_ = v___x_1296_;
goto v___jp_1309_;
}
else
{
size_t v___x_1372_; size_t v___x_1373_; lean_object* v___x_1374_; 
v___x_1372_ = ((size_t)0ULL);
v___x_1373_ = lean_usize_of_nat(v___x_1366_);
v___x_1374_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(v_snd_1308_, v___x_1372_, v___x_1373_, v___x_1296_);
lean_dec(v_snd_1308_);
v___y_1310_ = v___y_1368_;
v___y_1311_ = v___x_1369_;
v___y_1312_ = v___x_1374_;
goto v___jp_1309_;
}
}
else
{
size_t v___x_1375_; size_t v___x_1376_; lean_object* v___x_1377_; 
v___x_1375_ = ((size_t)0ULL);
v___x_1376_ = lean_usize_of_nat(v___x_1366_);
v___x_1377_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00timeIt_spec__3(v_snd_1308_, v___x_1375_, v___x_1376_, v___x_1296_);
lean_dec(v_snd_1308_);
v___y_1310_ = v___y_1368_;
v___y_1311_ = v___x_1369_;
v___y_1312_ = v___x_1377_;
goto v___jp_1309_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_timeIt___boxed(lean_object* v_name_1386_, lean_object* v_reps_1387_, lean_object* v_frames_1388_, lean_object* v_f_1389_, lean_object* v_a_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = lp_audiospeed_timeIt(v_name_1386_, v_reps_1387_, v_frames_1388_, v_f_1389_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0(lean_object* v_f_1392_, lean_object* v_range_1393_, double v_b_1394_, lean_object* v_i_1395_, lean_object* v_hs_1396_, lean_object* v_hl_1397_){
_start:
{
lean_object* v___x_1399_; 
v___x_1399_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___redArg(v_f_1392_, v_range_1393_, v_b_1394_, v_i_1395_);
return v___x_1399_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0___boxed(lean_object* v_f_1400_, lean_object* v_range_1401_, lean_object* v_b_1402_, lean_object* v_i_1403_, lean_object* v_hs_1404_, lean_object* v_hl_1405_, lean_object* v___y_1406_){
_start:
{
double v_b_boxed_1407_; lean_object* v_res_1408_; 
v_b_boxed_1407_ = lean_unbox_float(v_b_1402_);
lean_dec_ref(v_b_1402_);
v_res_1408_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__0(v_f_1400_, v_range_1401_, v_b_boxed_1407_, v_i_1403_, v_hs_1404_, v_hl_1405_);
lean_dec_ref(v_range_1401_);
return v_res_1408_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1(lean_object* v_f_1409_, lean_object* v_range_1410_, lean_object* v_b_1411_, lean_object* v_i_1412_, lean_object* v_hs_1413_, lean_object* v_hl_1414_){
_start:
{
lean_object* v___x_1416_; 
v___x_1416_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___redArg(v_f_1409_, v_range_1410_, v_b_1411_, v_i_1412_);
return v___x_1416_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1___boxed(lean_object* v_f_1417_, lean_object* v_range_1418_, lean_object* v_b_1419_, lean_object* v_i_1420_, lean_object* v_hs_1421_, lean_object* v_hl_1422_, lean_object* v___y_1423_){
_start:
{
lean_object* v_res_1424_; 
v_res_1424_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00timeIt_spec__1(v_f_1417_, v_range_1418_, v_b_1419_, v_i_1420_, v_hs_1421_, v_hl_1422_);
lean_dec_ref(v_range_1418_);
return v_res_1424_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__0(lean_object* v_n_1425_, double v_f_1426_){
_start:
{
lean_object* v___x_1427_; double v___x_1428_; 
v___x_1427_ = lp_audiospeed_phasorArrayFold(v_n_1425_, v_f_1426_);
v___x_1428_ = lp_audiospeed_sumFA(v___x_1427_);
lean_dec_ref(v___x_1427_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__0___boxed(lean_object* v_n_1429_, lean_object* v_f_1430_){
_start:
{
double v_f_boxed_1431_; double v_res_1432_; lean_object* v_r_1433_; 
v_f_boxed_1431_ = lean_unbox_float(v_f_1430_);
lean_dec_ref(v_f_1430_);
v_res_1432_ = lp_audiospeed_main___lam__0(v_n_1429_, v_f_boxed_1431_);
v_r_1433_ = lean_box_float(v_res_1432_);
return v_r_1433_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__1(lean_object* v_n_1434_, double v_f_1435_){
_start:
{
lean_object* v___x_1436_; double v___x_1437_; 
v___x_1436_ = lp_audiospeed_phasorListFold(v_n_1434_, v_f_1435_);
v___x_1437_ = lp_audiospeed_sumFA(v___x_1436_);
lean_dec_ref(v___x_1436_);
return v___x_1437_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__1___boxed(lean_object* v_n_1438_, lean_object* v_f_1439_){
_start:
{
double v_f_boxed_1440_; double v_res_1441_; lean_object* v_r_1442_; 
v_f_boxed_1440_ = lean_unbox_float(v_f_1439_);
lean_dec_ref(v_f_1439_);
v_res_1441_ = lp_audiospeed_main___lam__1(v_n_1438_, v_f_boxed_1440_);
v_r_1442_ = lean_box_float(v_res_1441_);
return v_r_1442_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__2(lean_object* v_n_1443_, double v_f_1444_){
_start:
{
lean_object* v___x_1445_; double v___x_1446_; 
v___x_1445_ = lp_audiospeed_phasorStepNoInline(v_n_1443_, v_f_1444_);
v___x_1446_ = lp_audiospeed_sumFA(v___x_1445_);
lean_dec_ref(v___x_1445_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__2___boxed(lean_object* v_n_1447_, lean_object* v_f_1448_){
_start:
{
double v_f_boxed_1449_; double v_res_1450_; lean_object* v_r_1451_; 
v_f_boxed_1449_ = lean_unbox_float(v_f_1448_);
lean_dec_ref(v_f_1448_);
v_res_1450_ = lp_audiospeed_main___lam__2(v_n_1447_, v_f_boxed_1449_);
v_r_1451_ = lean_box_float(v_res_1450_);
return v_r_1451_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__3(lean_object* v_n_1452_, double v_f_1453_){
_start:
{
lean_object* v___x_1454_; double v___x_1455_; 
v___x_1454_ = lp_audiospeed_phasorStep(v_n_1452_, v_f_1453_);
v___x_1455_ = lp_audiospeed_sumFA(v___x_1454_);
lean_dec_ref(v___x_1454_);
return v___x_1455_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__3___boxed(lean_object* v_n_1456_, lean_object* v_f_1457_){
_start:
{
double v_f_boxed_1458_; double v_res_1459_; lean_object* v_r_1460_; 
v_f_boxed_1458_ = lean_unbox_float(v_f_1457_);
lean_dec_ref(v_f_1457_);
v_res_1459_ = lp_audiospeed_main___lam__3(v_n_1456_, v_f_boxed_1458_);
v_r_1460_ = lean_box_float(v_res_1459_);
return v_r_1460_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__4(lean_object* v_n_1461_, double v_f_1462_){
_start:
{
lean_object* v___x_1463_; double v___x_1464_; 
v___x_1463_ = lp_audiospeed_phasorImp(v_n_1461_, v_f_1462_);
v___x_1464_ = lp_audiospeed_sumFA(v___x_1463_);
lean_dec_ref(v___x_1463_);
return v___x_1464_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__4___boxed(lean_object* v_n_1465_, lean_object* v_f_1466_){
_start:
{
double v_f_boxed_1467_; double v_res_1468_; lean_object* v_r_1469_; 
v_f_boxed_1467_ = lean_unbox_float(v_f_1466_);
lean_dec_ref(v_f_1466_);
v_res_1468_ = lp_audiospeed_main___lam__4(v_n_1465_, v_f_boxed_1467_);
v_r_1469_ = lean_box_float(v_res_1468_);
return v_r_1469_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__5(lean_object* v_tab_1470_, lean_object* v_n_1471_, double v_f_1472_){
_start:
{
lean_object* v___x_1473_; lean_object* v___x_1474_; double v___x_1475_; 
v___x_1473_ = lean_unsigned_to_nat(64u);
v___x_1474_ = lp_audiospeed_polyImp(v_tab_1470_, v_n_1471_, v___x_1473_, v_f_1472_);
v___x_1475_ = lp_audiospeed_sumFA(v___x_1474_);
lean_dec_ref(v___x_1474_);
return v___x_1475_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__5___boxed(lean_object* v_tab_1476_, lean_object* v_n_1477_, lean_object* v_f_1478_){
_start:
{
double v_f_boxed_1479_; double v_res_1480_; lean_object* v_r_1481_; 
v_f_boxed_1479_ = lean_unbox_float(v_f_1478_);
lean_dec_ref(v_f_1478_);
v_res_1480_ = lp_audiospeed_main___lam__5(v_tab_1476_, v_n_1477_, v_f_boxed_1479_);
lean_dec_ref(v_tab_1476_);
v_r_1481_ = lean_box_float(v_res_1480_);
return v_r_1481_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__6(lean_object* v_tab_1482_, lean_object* v_n_1483_, double v_f_1484_){
_start:
{
lean_object* v___x_1485_; double v___x_1486_; 
v___x_1485_ = lp_audiospeed_sineListFold(v_tab_1482_, v_n_1483_, v_f_1484_);
v___x_1486_ = lp_audiospeed_sumFA(v___x_1485_);
lean_dec_ref(v___x_1485_);
return v___x_1486_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__6___boxed(lean_object* v_tab_1487_, lean_object* v_n_1488_, lean_object* v_f_1489_){
_start:
{
double v_f_boxed_1490_; double v_res_1491_; lean_object* v_r_1492_; 
v_f_boxed_1490_ = lean_unbox_float(v_f_1489_);
lean_dec_ref(v_f_1489_);
v_res_1491_ = lp_audiospeed_main___lam__6(v_tab_1487_, v_n_1488_, v_f_boxed_1490_);
lean_dec_ref(v_tab_1487_);
v_r_1492_ = lean_box_float(v_res_1491_);
return v_r_1492_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__7(lean_object* v_n_1493_, lean_object* v_tab_1494_, double v_f_1495_){
_start:
{
lean_object* v___x_1496_; lean_object* v___x_1497_; double v___x_1498_; 
v___x_1496_ = lp_audiospeed_phasorImp(v_n_1493_, v_f_1495_);
v___x_1497_ = lp_audiospeed_sineFromBuf(v_tab_1494_, v___x_1496_);
lean_dec_ref(v___x_1496_);
v___x_1498_ = lp_audiospeed_sumFA(v___x_1497_);
lean_dec_ref(v___x_1497_);
return v___x_1498_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__7___boxed(lean_object* v_n_1499_, lean_object* v_tab_1500_, lean_object* v_f_1501_){
_start:
{
double v_f_boxed_1502_; double v_res_1503_; lean_object* v_r_1504_; 
v_f_boxed_1502_ = lean_unbox_float(v_f_1501_);
lean_dec_ref(v_f_1501_);
v_res_1503_ = lp_audiospeed_main___lam__7(v_n_1499_, v_tab_1500_, v_f_boxed_1502_);
lean_dec_ref(v_tab_1500_);
v_r_1504_ = lean_box_float(v_res_1503_);
return v_r_1504_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__8(lean_object* v_tab_1505_, lean_object* v_n_1506_, double v_f_1507_){
_start:
{
lean_object* v___x_1508_; double v___x_1509_; 
v___x_1508_ = lp_audiospeed_sineImp(v_tab_1505_, v_n_1506_, v_f_1507_);
v___x_1509_ = lp_audiospeed_sumFA(v___x_1508_);
lean_dec_ref(v___x_1508_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__8___boxed(lean_object* v_tab_1510_, lean_object* v_n_1511_, lean_object* v_f_1512_){
_start:
{
double v_f_boxed_1513_; double v_res_1514_; lean_object* v_r_1515_; 
v_f_boxed_1513_ = lean_unbox_float(v_f_1512_);
lean_dec_ref(v_f_1512_);
v_res_1514_ = lp_audiospeed_main___lam__8(v_tab_1510_, v_n_1511_, v_f_boxed_1513_);
lean_dec_ref(v_tab_1510_);
v_r_1515_ = lean_box_float(v_res_1514_);
return v_r_1515_;
}
}
LEAN_EXPORT double lp_audiospeed_List_foldl___at___00main_spec__0(double v_x_1516_, lean_object* v_x_1517_){
_start:
{
if (lean_obj_tag(v_x_1517_) == 0)
{
return v_x_1516_;
}
else
{
lean_object* v_head_1518_; lean_object* v_tail_1519_; double v___x_1520_; double v___x_1521_; 
v_head_1518_ = lean_ctor_get(v_x_1517_, 0);
v_tail_1519_ = lean_ctor_get(v_x_1517_, 1);
v___x_1520_ = lean_unbox_float(v_head_1518_);
v___x_1521_ = lean_float_add(v_x_1516_, v___x_1520_);
v_x_1516_ = v___x_1521_;
v_x_1517_ = v_tail_1519_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_List_foldl___at___00main_spec__0___boxed(lean_object* v_x_1523_, lean_object* v_x_1524_){
_start:
{
double v_x_4782__boxed_1525_; double v_res_1526_; lean_object* v_r_1527_; 
v_x_4782__boxed_1525_ = lean_unbox_float(v_x_1523_);
lean_dec_ref(v_x_1523_);
v_res_1526_ = lp_audiospeed_List_foldl___at___00main_spec__0(v_x_4782__boxed_1525_, v_x_1524_);
lean_dec(v_x_1524_);
v_r_1527_ = lean_box_float(v_res_1526_);
return v_r_1527_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__9(uint8_t v___x_1528_, lean_object* v___x_1529_, lean_object* v_tab_1530_, lean_object* v_n_1531_, double v_f_1532_){
_start:
{
lean_object* v___x_1533_; double v___x_1534_; lean_object* v___x_1535_; double v___x_1536_; 
v___x_1533_ = lean_unsigned_to_nat(0u);
v___x_1534_ = l_Float_ofScientific(v___x_1533_, v___x_1528_, v___x_1529_);
v___x_1535_ = lp_audiospeed_sineListNaive(v_tab_1530_, v_n_1531_, v_f_1532_);
v___x_1536_ = lp_audiospeed_List_foldl___at___00main_spec__0(v___x_1534_, v___x_1535_);
lean_dec(v___x_1535_);
return v___x_1536_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__9___boxed(lean_object* v___x_1537_, lean_object* v___x_1538_, lean_object* v_tab_1539_, lean_object* v_n_1540_, lean_object* v_f_1541_){
_start:
{
uint8_t v___x_4798__boxed_1542_; double v_f_boxed_1543_; double v_res_1544_; lean_object* v_r_1545_; 
v___x_4798__boxed_1542_ = lean_unbox(v___x_1537_);
v_f_boxed_1543_ = lean_unbox_float(v_f_1541_);
lean_dec_ref(v_f_1541_);
v_res_1544_ = lp_audiospeed_main___lam__9(v___x_4798__boxed_1542_, v___x_1538_, v_tab_1539_, v_n_1540_, v_f_boxed_1543_);
lean_dec_ref(v_tab_1539_);
v_r_1545_ = lean_box_float(v_res_1544_);
return v_r_1545_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__10(uint8_t v___x_1546_, lean_object* v___x_1547_, lean_object* v_n_1548_, double v_f_1549_){
_start:
{
lean_object* v___x_1550_; double v___x_1551_; lean_object* v___x_1552_; double v___x_1553_; 
v___x_1550_ = lean_unsigned_to_nat(0u);
v___x_1551_ = l_Float_ofScientific(v___x_1550_, v___x_1546_, v___x_1547_);
v___x_1552_ = lp_audiospeed_phasorListNaive(v_n_1548_, v_f_1549_);
v___x_1553_ = lp_audiospeed_List_foldl___at___00main_spec__0(v___x_1551_, v___x_1552_);
lean_dec(v___x_1552_);
return v___x_1553_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__10___boxed(lean_object* v___x_1554_, lean_object* v___x_1555_, lean_object* v_n_1556_, lean_object* v_f_1557_){
_start:
{
uint8_t v___x_4812__boxed_1558_; double v_f_boxed_1559_; double v_res_1560_; lean_object* v_r_1561_; 
v___x_4812__boxed_1558_ = lean_unbox(v___x_1554_);
v_f_boxed_1559_ = lean_unbox_float(v_f_1557_);
lean_dec_ref(v_f_1557_);
v_res_1560_ = lp_audiospeed_main___lam__10(v___x_4812__boxed_1558_, v___x_1555_, v_n_1556_, v_f_boxed_1559_);
v_r_1561_ = lean_box_float(v_res_1560_);
return v_r_1561_;
}
}
LEAN_EXPORT double lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(lean_object* v_as_1562_, size_t v_i_1563_, size_t v_stop_1564_, double v_b_1565_){
_start:
{
uint8_t v___x_1566_; 
v___x_1566_ = lean_usize_dec_eq(v_i_1563_, v_stop_1564_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; double v___x_1568_; double v___x_1569_; size_t v___x_1570_; size_t v___x_1571_; 
v___x_1567_ = lean_array_uget_borrowed(v_as_1562_, v_i_1563_);
v___x_1568_ = lean_unbox_float(v___x_1567_);
v___x_1569_ = lean_float_add(v_b_1565_, v___x_1568_);
v___x_1570_ = ((size_t)1ULL);
v___x_1571_ = lean_usize_add(v_i_1563_, v___x_1570_);
v_i_1563_ = v___x_1571_;
v_b_1565_ = v___x_1569_;
goto _start;
}
else
{
return v_b_1565_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1___boxed(lean_object* v_as_1573_, lean_object* v_i_1574_, lean_object* v_stop_1575_, lean_object* v_b_1576_){
_start:
{
size_t v_i_boxed_1577_; size_t v_stop_boxed_1578_; double v_b_boxed_1579_; double v_res_1580_; lean_object* v_r_1581_; 
v_i_boxed_1577_ = lean_unbox_usize(v_i_1574_);
lean_dec(v_i_1574_);
v_stop_boxed_1578_ = lean_unbox_usize(v_stop_1575_);
lean_dec(v_stop_1575_);
v_b_boxed_1579_ = lean_unbox_float(v_b_1576_);
lean_dec_ref(v_b_1576_);
v_res_1580_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(v_as_1573_, v_i_boxed_1577_, v_stop_boxed_1578_, v_b_boxed_1579_);
lean_dec_ref(v_as_1573_);
v_r_1581_ = lean_box_float(v_res_1580_);
return v_r_1581_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__11(uint8_t v___x_1582_, lean_object* v___x_1583_, lean_object* v_n_1584_, double v_f_1585_){
_start:
{
lean_object* v___x_1586_; double v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; uint8_t v___x_1590_; 
v___x_1586_ = lean_unsigned_to_nat(0u);
v___x_1587_ = l_Float_ofScientific(v___x_1586_, v___x_1582_, v___x_1583_);
v___x_1588_ = lp_audiospeed_phasorBoxedArray(v_n_1584_, v_f_1585_);
v___x_1589_ = lean_array_get_size(v___x_1588_);
v___x_1590_ = lean_nat_dec_lt(v___x_1586_, v___x_1589_);
if (v___x_1590_ == 0)
{
lean_dec_ref(v___x_1588_);
return v___x_1587_;
}
else
{
uint8_t v___x_1591_; 
v___x_1591_ = lean_nat_dec_le(v___x_1589_, v___x_1589_);
if (v___x_1591_ == 0)
{
if (v___x_1590_ == 0)
{
lean_dec_ref(v___x_1588_);
return v___x_1587_;
}
else
{
size_t v___x_1592_; size_t v___x_1593_; double v___x_1594_; 
v___x_1592_ = ((size_t)0ULL);
v___x_1593_ = lean_usize_of_nat(v___x_1589_);
v___x_1594_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(v___x_1588_, v___x_1592_, v___x_1593_, v___x_1587_);
lean_dec_ref(v___x_1588_);
return v___x_1594_;
}
}
else
{
size_t v___x_1595_; size_t v___x_1596_; double v___x_1597_; 
v___x_1595_ = ((size_t)0ULL);
v___x_1596_ = lean_usize_of_nat(v___x_1589_);
v___x_1597_ = lp_audiospeed___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__1(v___x_1588_, v___x_1595_, v___x_1596_, v___x_1587_);
lean_dec_ref(v___x_1588_);
return v___x_1597_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__11___boxed(lean_object* v___x_1598_, lean_object* v___x_1599_, lean_object* v_n_1600_, lean_object* v_f_1601_){
_start:
{
uint8_t v___x_4840__boxed_1602_; double v_f_boxed_1603_; double v_res_1604_; lean_object* v_r_1605_; 
v___x_4840__boxed_1602_ = lean_unbox(v___x_1598_);
v_f_boxed_1603_ = lean_unbox_float(v_f_1601_);
lean_dec_ref(v_f_1601_);
v_res_1604_ = lp_audiospeed_main___lam__11(v___x_4840__boxed_1602_, v___x_1599_, v_n_1600_, v_f_boxed_1603_);
v_r_1605_ = lean_box_float(v_res_1604_);
return v_r_1605_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg(lean_object* v_x_1609_, lean_object* v_y_1610_, lean_object* v_range_1611_, lean_object* v_b_1612_, lean_object* v_i_1613_){
_start:
{
lean_object* v_stop_1614_; lean_object* v_step_1615_; uint8_t v___x_1616_; 
v_stop_1614_ = lean_ctor_get(v_range_1611_, 1);
v_step_1615_ = lean_ctor_get(v_range_1611_, 2);
v___x_1616_ = lean_nat_dec_lt(v_i_1613_, v_stop_1614_);
if (v___x_1616_ == 0)
{
lean_dec(v_i_1613_);
lean_inc_ref(v_b_1612_);
return v_b_1612_;
}
else
{
lean_object* v___x_1617_; double v___x_1618_; uint64_t v___x_1619_; double v___x_1620_; uint64_t v___x_1621_; uint8_t v___x_1622_; 
v___x_1617_ = lean_box(0);
v___x_1618_ = lean_float_array_get(v_x_1609_, v_i_1613_);
v___x_1619_ = lean_float_to_bits(v___x_1618_);
v___x_1620_ = lean_float_array_get(v_y_1610_, v_i_1613_);
v___x_1621_ = lean_float_to_bits(v___x_1620_);
v___x_1622_ = lean_uint64_dec_eq(v___x_1619_, v___x_1621_);
if (v___x_1622_ == 0)
{
lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; 
lean_dec(v_i_1613_);
v___x_1623_ = lean_box(v___x_1622_);
v___x_1624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1624_, 0, v___x_1623_);
v___x_1625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1625_, 0, v___x_1624_);
lean_ctor_set(v___x_1625_, 1, v___x_1617_);
return v___x_1625_;
}
else
{
lean_object* v___x_1626_; lean_object* v___x_1627_; 
v___x_1626_ = ((lean_object*)(lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___closed__0));
v___x_1627_ = lean_nat_add(v_i_1613_, v_step_1615_);
lean_dec(v_i_1613_);
v_b_1612_ = v___x_1626_;
v_i_1613_ = v___x_1627_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___boxed(lean_object* v_x_1629_, lean_object* v_y_1630_, lean_object* v_range_1631_, lean_object* v_b_1632_, lean_object* v_i_1633_){
_start:
{
lean_object* v_res_1634_; 
v_res_1634_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg(v_x_1629_, v_y_1630_, v_range_1631_, v_b_1632_, v_i_1633_);
lean_dec_ref(v_b_1632_);
lean_dec_ref(v_range_1631_);
lean_dec_ref(v_y_1630_);
lean_dec_ref(v_x_1629_);
return v_res_1634_;
}
}
LEAN_EXPORT uint8_t lp_audiospeed_main___lam__12(lean_object* v___x_1635_, lean_object* v_x_1636_, lean_object* v_y_1637_){
_start:
{
lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v_fst_1643_; 
v___x_1638_ = lean_unsigned_to_nat(0u);
v___x_1639_ = lean_float_array_size(v_x_1636_);
v___x_1640_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1640_, 0, v___x_1638_);
lean_ctor_set(v___x_1640_, 1, v___x_1639_);
lean_ctor_set(v___x_1640_, 2, v___x_1635_);
v___x_1641_ = ((lean_object*)(lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___closed__0));
v___x_1642_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg(v_x_1636_, v_y_1637_, v___x_1640_, v___x_1641_, v___x_1638_);
lean_dec_ref_known(v___x_1640_, 3);
v_fst_1643_ = lean_ctor_get(v___x_1642_, 0);
lean_inc(v_fst_1643_);
lean_dec_ref(v___x_1642_);
if (lean_obj_tag(v_fst_1643_) == 0)
{
lean_object* v___x_1644_; uint8_t v___x_1645_; 
v___x_1644_ = lean_float_array_size(v_y_1637_);
v___x_1645_ = lean_nat_dec_eq(v___x_1639_, v___x_1644_);
return v___x_1645_;
}
else
{
lean_object* v_val_1646_; uint8_t v___x_1647_; 
v_val_1646_ = lean_ctor_get(v_fst_1643_, 0);
lean_inc(v_val_1646_);
lean_dec_ref_known(v_fst_1643_, 1);
v___x_1647_ = lean_unbox(v_val_1646_);
lean_dec(v_val_1646_);
return v___x_1647_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__12___boxed(lean_object* v___x_1648_, lean_object* v_x_1649_, lean_object* v_y_1650_){
_start:
{
uint8_t v_res_1651_; lean_object* v_r_1652_; 
v_res_1651_ = lp_audiospeed_main___lam__12(v___x_1648_, v_x_1649_, v_y_1650_);
lean_dec_ref(v_y_1650_);
lean_dec_ref(v_x_1649_);
v_r_1652_ = lean_box(v_res_1651_);
return v_r_1652_;
}
}
LEAN_EXPORT double lp_audiospeed_main___lam__13(lean_object* v___x_1653_, double v_f_1654_){
_start:
{
double v___x_1655_; double v___x_1656_; 
v___x_1655_ = lp_audiospeed_sumFA(v___x_1653_);
v___x_1656_ = lean_float_add(v___x_1655_, v_f_1654_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__13___boxed(lean_object* v___x_1657_, lean_object* v_f_1658_){
_start:
{
double v_f_boxed_1659_; double v_res_1660_; lean_object* v_r_1661_; 
v_f_boxed_1659_ = lean_unbox_float(v_f_1658_);
lean_dec_ref(v_f_1658_);
v_res_1660_ = lp_audiospeed_main___lam__13(v___x_1657_, v_f_boxed_1659_);
lean_dec_ref(v___x_1657_);
v_r_1661_ = lean_box_float(v_res_1660_);
return v_r_1661_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___redArg(lean_object* v_b_1662_, lean_object* v_range_1663_, lean_object* v_b_1664_, lean_object* v_i_1665_){
_start:
{
lean_object* v_stop_1666_; lean_object* v_step_1667_; uint8_t v___x_1668_; 
v_stop_1666_ = lean_ctor_get(v_range_1663_, 1);
v_step_1667_ = lean_ctor_get(v_range_1663_, 2);
v___x_1668_ = lean_nat_dec_lt(v_i_1665_, v_stop_1666_);
if (v___x_1668_ == 0)
{
lean_dec(v_i_1665_);
lean_inc_ref(v_b_1664_);
return v_b_1664_;
}
else
{
lean_object* v_n_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; double v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; double v___x_1675_; uint64_t v___x_1676_; double v___x_1677_; uint64_t v___x_1678_; uint8_t v___x_1679_; 
v_n_1669_ = lean_unsigned_to_nat(48000u);
v___x_1670_ = lean_unsigned_to_nat(4400u);
v___x_1671_ = lean_unsigned_to_nat(1u);
v___x_1672_ = l_Float_ofScientific(v___x_1670_, v___x_1668_, v___x_1671_);
v___x_1673_ = lp_audiospeed_phasorImp(v_n_1669_, v___x_1672_);
v___x_1674_ = lean_box(0);
v___x_1675_ = lean_float_array_get(v___x_1673_, v_i_1665_);
lean_dec_ref(v___x_1673_);
v___x_1676_ = lean_float_to_bits(v___x_1675_);
v___x_1677_ = lean_float_array_get(v_b_1662_, v_i_1665_);
v___x_1678_ = lean_float_to_bits(v___x_1677_);
v___x_1679_ = lean_uint64_dec_eq(v___x_1676_, v___x_1678_);
if (v___x_1679_ == 0)
{
lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; 
lean_dec(v_i_1665_);
v___x_1680_ = lean_box(v___x_1679_);
v___x_1681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1681_, 0, v___x_1680_);
v___x_1682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1682_, 0, v___x_1681_);
lean_ctor_set(v___x_1682_, 1, v___x_1674_);
return v___x_1682_;
}
else
{
lean_object* v___x_1683_; lean_object* v___x_1684_; 
v___x_1683_ = ((lean_object*)(lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___closed__0));
v___x_1684_ = lean_nat_add(v_i_1665_, v_step_1667_);
lean_dec(v_i_1665_);
v_b_1664_ = v___x_1683_;
v_i_1665_ = v___x_1684_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___redArg___boxed(lean_object* v_b_1686_, lean_object* v_range_1687_, lean_object* v_b_1688_, lean_object* v_i_1689_){
_start:
{
lean_object* v_res_1690_; 
v_res_1690_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___redArg(v_b_1686_, v_range_1687_, v_b_1688_, v_i_1689_);
lean_dec_ref(v_b_1688_);
lean_dec_ref(v_range_1687_);
lean_dec_ref(v_b_1686_);
return v_res_1690_;
}
}
LEAN_EXPORT uint8_t lp_audiospeed_main___lam__14(lean_object* v___x_1691_, lean_object* v___x_1692_, uint8_t v___x_1693_, lean_object* v_b_1694_){
_start:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; uint8_t v___x_1697_; 
v___x_1695_ = lean_float_array_size(v___x_1691_);
v___x_1696_ = lean_float_array_size(v_b_1694_);
v___x_1697_ = lean_nat_dec_eq(v___x_1695_, v___x_1696_);
if (v___x_1697_ == 0)
{
lean_dec(v___x_1692_);
return v___x_1697_;
}
else
{
lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v_fst_1702_; 
v___x_1698_ = lean_unsigned_to_nat(0u);
v___x_1699_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1699_, 0, v___x_1698_);
lean_ctor_set(v___x_1699_, 1, v___x_1695_);
lean_ctor_set(v___x_1699_, 2, v___x_1692_);
v___x_1700_ = ((lean_object*)(lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg___closed__0));
v___x_1701_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___redArg(v_b_1694_, v___x_1699_, v___x_1700_, v___x_1698_);
lean_dec_ref_known(v___x_1699_, 3);
v_fst_1702_ = lean_ctor_get(v___x_1701_, 0);
lean_inc(v_fst_1702_);
lean_dec_ref(v___x_1701_);
if (lean_obj_tag(v_fst_1702_) == 0)
{
return v___x_1693_;
}
else
{
lean_object* v_val_1703_; uint8_t v___x_1704_; 
v_val_1703_ = lean_ctor_get(v_fst_1702_, 0);
lean_inc(v_val_1703_);
lean_dec_ref_known(v_fst_1702_, 1);
v___x_1704_ = lean_unbox(v_val_1703_);
lean_dec(v_val_1703_);
return v___x_1704_;
}
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___lam__14___boxed(lean_object* v___x_1705_, lean_object* v___x_1706_, lean_object* v___x_1707_, lean_object* v_b_1708_){
_start:
{
uint8_t v___x_4981__boxed_1709_; uint8_t v_res_1710_; lean_object* v_r_1711_; 
v___x_4981__boxed_1709_ = lean_unbox(v___x_1707_);
v_res_1710_ = lp_audiospeed_main___lam__14(v___x_1705_, v___x_1706_, v___x_4981__boxed_1709_, v_b_1708_);
lean_dec_ref(v_b_1708_);
lean_dec_ref(v___x_1705_);
v_r_1711_ = lean_box(v_res_1710_);
return v_r_1711_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__33(void){
_start:
{
lean_object* v_n_1750_; lean_object* v_tab_1751_; lean_object* v___f_1752_; 
v_n_1750_ = lean_unsigned_to_nat(48000u);
v_tab_1751_ = lp_audiospeed_mkTable;
v___f_1752_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__5___boxed), 3, 2);
lean_closure_set(v___f_1752_, 0, v_tab_1751_);
lean_closure_set(v___f_1752_, 1, v_n_1750_);
return v___f_1752_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__34(void){
_start:
{
lean_object* v_n_1753_; lean_object* v_tab_1754_; lean_object* v___f_1755_; 
v_n_1753_ = lean_unsigned_to_nat(48000u);
v_tab_1754_ = lp_audiospeed_mkTable;
v___f_1755_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__6___boxed), 3, 2);
lean_closure_set(v___f_1755_, 0, v_tab_1754_);
lean_closure_set(v___f_1755_, 1, v_n_1753_);
return v___f_1755_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__35(void){
_start:
{
lean_object* v_tab_1756_; lean_object* v_n_1757_; lean_object* v___f_1758_; 
v_tab_1756_ = lp_audiospeed_mkTable;
v_n_1757_ = lean_unsigned_to_nat(48000u);
v___f_1758_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__7___boxed), 3, 2);
lean_closure_set(v___f_1758_, 0, v_n_1757_);
lean_closure_set(v___f_1758_, 1, v_tab_1756_);
return v___f_1758_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__36(void){
_start:
{
lean_object* v_n_1759_; lean_object* v_tab_1760_; lean_object* v___f_1761_; 
v_n_1759_ = lean_unsigned_to_nat(48000u);
v_tab_1760_ = lp_audiospeed_mkTable;
v___f_1761_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__8___boxed), 3, 2);
lean_closure_set(v___f_1761_, 0, v_tab_1760_);
lean_closure_set(v___f_1761_, 1, v_n_1759_);
return v___f_1761_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__37(void){
_start:
{
lean_object* v_n_1762_; lean_object* v_tab_1763_; lean_object* v___x_1764_; uint8_t v___x_1765_; lean_object* v___x_1766_; lean_object* v___f_1767_; 
v_n_1762_ = lean_unsigned_to_nat(48000u);
v_tab_1763_ = lp_audiospeed_mkTable;
v___x_1764_ = lean_unsigned_to_nat(1u);
v___x_1765_ = 1;
v___x_1766_ = lean_box(v___x_1765_);
v___f_1767_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__9___boxed), 5, 4);
lean_closure_set(v___f_1767_, 0, v___x_1766_);
lean_closure_set(v___f_1767_, 1, v___x_1764_);
lean_closure_set(v___f_1767_, 2, v_tab_1763_);
lean_closure_set(v___f_1767_, 3, v_n_1762_);
return v___f_1767_;
}
}
static double _init_lp_audiospeed_main___closed__41(void){
_start:
{
lean_object* v___x_1780_; uint8_t v___x_1781_; lean_object* v___x_1782_; double v___x_1783_; 
v___x_1780_ = lean_unsigned_to_nat(1u);
v___x_1781_ = 1;
v___x_1782_ = lean_unsigned_to_nat(4400u);
v___x_1783_ = l_Float_ofScientific(v___x_1782_, v___x_1781_, v___x_1780_);
return v___x_1783_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__42(void){
_start:
{
double v___x_1784_; lean_object* v_n_1785_; lean_object* v___x_1786_; 
v___x_1784_ = lean_float_once(&lp_audiospeed_main___closed__41, &lp_audiospeed_main___closed__41_once, _init_lp_audiospeed_main___closed__41);
v_n_1785_ = lean_unsigned_to_nat(48000u);
v___x_1786_ = lp_audiospeed_phasorImp(v_n_1785_, v___x_1784_);
return v___x_1786_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__43(void){
_start:
{
lean_object* v___x_1787_; lean_object* v___f_1788_; 
v___x_1787_ = lean_obj_once(&lp_audiospeed_main___closed__42, &lp_audiospeed_main___closed__42_once, _init_lp_audiospeed_main___closed__42);
v___f_1788_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__13___boxed), 2, 1);
lean_closure_set(v___f_1788_, 0, v___x_1787_);
return v___f_1788_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__44(void){
_start:
{
uint8_t v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___f_1793_; 
v___x_1789_ = 1;
v___x_1790_ = lean_unsigned_to_nat(1u);
v___x_1791_ = lean_obj_once(&lp_audiospeed_main___closed__42, &lp_audiospeed_main___closed__42_once, _init_lp_audiospeed_main___closed__42);
v___x_1792_ = lean_box(v___x_1789_);
v___f_1793_ = lean_alloc_closure((void*)(lp_audiospeed_main___lam__14___boxed), 4, 3);
lean_closure_set(v___f_1793_, 0, v___x_1791_);
lean_closure_set(v___f_1793_, 1, v___x_1790_);
lean_closure_set(v___f_1793_, 2, v___x_1792_);
return v___f_1793_;
}
}
static lean_object* _init_lp_audiospeed_main___closed__46(void){
_start:
{
double v___x_1795_; lean_object* v_n_1796_; lean_object* v___x_1797_; 
v___x_1795_ = lean_float_once(&lp_audiospeed_main___closed__41, &lp_audiospeed_main___closed__41_once, _init_lp_audiospeed_main___closed__41);
v_n_1796_ = lean_unsigned_to_nat(48000u);
v___x_1797_ = lp_audiospeed_phasorListFold(v_n_1796_, v___x_1795_);
return v___x_1797_;
}
}
static uint8_t _init_lp_audiospeed_main___closed__47(void){
_start:
{
lean_object* v___x_1798_; uint8_t v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; uint8_t v___x_1802_; 
v___x_1798_ = lean_obj_once(&lp_audiospeed_main___closed__46, &lp_audiospeed_main___closed__46_once, _init_lp_audiospeed_main___closed__46);
v___x_1799_ = 1;
v___x_1800_ = lean_unsigned_to_nat(1u);
v___x_1801_ = lean_obj_once(&lp_audiospeed_main___closed__42, &lp_audiospeed_main___closed__42_once, _init_lp_audiospeed_main___closed__42);
v___x_1802_ = lp_audiospeed_main___lam__14(v___x_1801_, v___x_1800_, v___x_1799_, v___x_1798_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_1803_){
_start:
{
lean_object* v___y_1806_; lean_object* v___y_1807_; lean_object* v___y_1808_; lean_object* v___y_1809_; lean_object* v___y_1810_; lean_object* v___y_1811_; lean_object* v___y_1812_; lean_object* v___y_1813_; lean_object* v___y_1814_; lean_object* v___y_1815_; lean_object* v___y_1816_; lean_object* v___y_1817_; lean_object* v___y_1818_; lean_object* v___y_1819_; lean_object* v___y_1820_; lean_object* v___y_1821_; lean_object* v___y_1822_; lean_object* v___y_1823_; lean_object* v___y_1871_; lean_object* v___y_1872_; lean_object* v___y_1873_; lean_object* v___y_1874_; lean_object* v___y_1875_; lean_object* v___y_1876_; double v___y_1877_; lean_object* v___y_1878_; lean_object* v___y_1879_; lean_object* v___y_1880_; lean_object* v___y_1881_; lean_object* v___y_1882_; lean_object* v___y_1883_; lean_object* v___y_1884_; lean_object* v___y_1885_; lean_object* v___y_1886_; lean_object* v___y_1887_; lean_object* v___y_1888_; lean_object* v___y_1889_; lean_object* v___y_1890_; lean_object* v___y_1891_; lean_object* v___y_1892_; lean_object* v___y_1903_; lean_object* v___y_1904_; lean_object* v___y_1905_; lean_object* v___y_1906_; lean_object* v___y_1907_; lean_object* v___y_1908_; lean_object* v___y_1909_; double v___y_1910_; lean_object* v___y_1911_; lean_object* v___y_1912_; lean_object* v___y_1913_; lean_object* v___y_1914_; lean_object* v___y_1915_; lean_object* v___y_1916_; lean_object* v___y_1917_; lean_object* v___y_1918_; lean_object* v___y_1919_; lean_object* v___y_1920_; lean_object* v___y_1921_; lean_object* v___y_1922_; lean_object* v___y_1923_; lean_object* v___y_1924_; lean_object* v___y_1925_; lean_object* v___y_1934_; lean_object* v___y_1935_; lean_object* v___y_1936_; lean_object* v___y_1937_; lean_object* v___y_1938_; lean_object* v___y_1939_; lean_object* v___y_1940_; lean_object* v___y_1941_; double v___y_1942_; lean_object* v___y_1943_; lean_object* v___y_1944_; lean_object* v___y_1945_; lean_object* v___y_1946_; lean_object* v___y_1947_; lean_object* v___y_1948_; lean_object* v___y_1949_; lean_object* v___y_1950_; lean_object* v___y_1951_; lean_object* v___y_1952_; lean_object* v___y_1953_; lean_object* v___y_1954_; lean_object* v___y_1955_; lean_object* v___y_1967_; lean_object* v___y_1968_; lean_object* v___y_1969_; lean_object* v___y_1970_; lean_object* v___y_1971_; lean_object* v___y_1972_; lean_object* v___y_1973_; lean_object* v___y_1974_; double v___y_1975_; lean_object* v___y_1976_; lean_object* v___y_1977_; lean_object* v___y_1978_; lean_object* v___y_1979_; lean_object* v___y_1980_; lean_object* v___y_1981_; lean_object* v___y_1982_; lean_object* v___y_1983_; lean_object* v___y_1984_; lean_object* v___y_1985_; lean_object* v___y_1986_; lean_object* v___y_1987_; lean_object* v___y_1988_; lean_object* v___y_1989_; lean_object* v___y_2000_; lean_object* v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2004_; lean_object* v___y_2005_; lean_object* v___y_2006_; double v___y_2007_; lean_object* v___y_2008_; lean_object* v___y_2009_; lean_object* v___y_2010_; lean_object* v___y_2011_; lean_object* v___y_2012_; lean_object* v___y_2013_; lean_object* v___y_2014_; lean_object* v___y_2015_; lean_object* v___y_2016_; lean_object* v___y_2017_; lean_object* v___y_2018_; lean_object* v___y_2019_; lean_object* v___y_2020_; lean_object* v___y_2021_; lean_object* v___y_2033_; lean_object* v___y_2034_; lean_object* v___y_2035_; lean_object* v___y_2036_; lean_object* v___y_2037_; lean_object* v___y_2038_; lean_object* v___y_2039_; lean_object* v___y_2040_; double v___y_2041_; lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; lean_object* v___y_2045_; lean_object* v___y_2046_; lean_object* v___y_2047_; lean_object* v___y_2048_; lean_object* v___y_2049_; lean_object* v___y_2050_; lean_object* v___y_2051_; lean_object* v___y_2052_; lean_object* v___y_2053_; lean_object* v___y_2054_; lean_object* v___y_2064_; lean_object* v___y_2065_; lean_object* v___y_2066_; lean_object* v___y_2067_; lean_object* v___y_2068_; lean_object* v___y_2069_; lean_object* v___y_2070_; lean_object* v___y_2071_; double v___y_2072_; lean_object* v___y_2073_; lean_object* v___y_2074_; lean_object* v___y_2075_; lean_object* v___y_2076_; lean_object* v___y_2077_; lean_object* v___y_2078_; lean_object* v___y_2079_; lean_object* v___y_2080_; lean_object* v___y_2081_; lean_object* v___y_2082_; lean_object* v___y_2083_; lean_object* v___y_2084_; lean_object* v___y_2085_; lean_object* v___y_2095_; lean_object* v___y_2096_; lean_object* v___y_2097_; lean_object* v___y_2098_; lean_object* v___y_2099_; lean_object* v___y_2100_; lean_object* v___y_2101_; double v___y_2102_; lean_object* v___y_2103_; lean_object* v___y_2104_; lean_object* v___y_2105_; lean_object* v___y_2106_; lean_object* v___y_2107_; lean_object* v___y_2108_; lean_object* v___y_2109_; lean_object* v___y_2110_; lean_object* v___y_2111_; lean_object* v___y_2112_; lean_object* v___y_2113_; lean_object* v___y_2114_; lean_object* v___y_2115_; lean_object* v___y_2116_; lean_object* v___y_2126_; lean_object* v___x_2154_; 
v___x_2154_ = l_List_head_x3f___redArg(v_args_1803_);
lean_dec(v_args_1803_);
if (lean_obj_tag(v___x_2154_) == 0)
{
goto v___jp_2152_;
}
else
{
lean_object* v_val_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; 
v_val_2155_ = lean_ctor_get(v___x_2154_, 0);
lean_inc(v_val_2155_);
lean_dec_ref_known(v___x_2154_, 1);
v___x_2156_ = lean_unsigned_to_nat(0u);
v___x_2157_ = lean_string_utf8_byte_size(v_val_2155_);
v___x_2158_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2158_, 0, v_val_2155_);
lean_ctor_set(v___x_2158_, 1, v___x_2156_);
lean_ctor_set(v___x_2158_, 2, v___x_2157_);
v___x_2159_ = l_String_Slice_toNat_x3f(v___x_2158_);
lean_dec_ref_known(v___x_2158_, 3);
if (lean_obj_tag(v___x_2159_) == 0)
{
goto v___jp_2152_;
}
else
{
lean_object* v_val_2160_; 
v_val_2160_ = lean_ctor_get(v___x_2159_, 0);
lean_inc(v_val_2160_);
lean_dec_ref_known(v___x_2159_, 1);
v___y_2126_ = v_val_2160_;
goto v___jp_2125_;
}
}
v___jp_1805_:
{
lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; double v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; 
v___x_1824_ = lean_string_append(v___y_1816_, v___y_1823_);
v___x_1825_ = ((lean_object*)(lp_audiospeed_main___closed__0));
v___x_1826_ = lean_string_append(v___x_1824_, v___x_1825_);
v___x_1827_ = lean_unsigned_to_nat(100u);
v___x_1828_ = lean_float_array_get(v___y_1820_, v___x_1827_);
lean_dec_ref(v___y_1820_);
v___x_1829_ = lean_float_to_string(v___x_1828_);
v___x_1830_ = lean_string_append(v___x_1826_, v___x_1829_);
lean_dec_ref(v___x_1829_);
v___x_1831_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1830_);
if (lean_obj_tag(v___x_1831_) == 0)
{
lean_object* v___x_1832_; lean_object* v___x_1833_; 
lean_dec_ref_known(v___x_1831_, 1);
v___x_1832_ = ((lean_object*)(lp_audiospeed_main___closed__1));
v___x_1833_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1832_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_object* v___x_1834_; lean_object* v___x_1835_; 
lean_dec_ref_known(v___x_1833_, 1);
v___x_1834_ = ((lean_object*)(lp_audiospeed_main___closed__2));
lean_inc_ref(v___y_1813_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1835_ = lp_audiospeed_timeIt(v___x_1834_, v___y_1817_, v___y_1821_, v___y_1813_);
if (lean_obj_tag(v___x_1835_) == 0)
{
lean_object* v___x_1836_; lean_object* v___x_1837_; 
lean_dec_ref_known(v___x_1835_, 1);
v___x_1836_ = ((lean_object*)(lp_audiospeed_main___closed__3));
lean_inc_ref(v___y_1806_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1837_ = lp_audiospeed_timeIt(v___x_1836_, v___y_1817_, v___y_1821_, v___y_1806_);
if (lean_obj_tag(v___x_1837_) == 0)
{
lean_object* v___x_1838_; lean_object* v___x_1839_; 
lean_dec_ref_known(v___x_1837_, 1);
v___x_1838_ = ((lean_object*)(lp_audiospeed_main___closed__4));
lean_inc_ref(v___y_1814_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1839_ = lp_audiospeed_timeIt(v___x_1838_, v___y_1817_, v___y_1821_, v___y_1814_);
if (lean_obj_tag(v___x_1839_) == 0)
{
lean_object* v___x_1840_; lean_object* v___x_1841_; 
lean_dec_ref_known(v___x_1839_, 1);
v___x_1840_ = ((lean_object*)(lp_audiospeed_main___closed__5));
lean_inc_ref(v___y_1810_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1841_ = lp_audiospeed_timeIt(v___x_1840_, v___y_1817_, v___y_1821_, v___y_1810_);
if (lean_obj_tag(v___x_1841_) == 0)
{
lean_object* v___x_1842_; lean_object* v___x_1843_; 
lean_dec_ref_known(v___x_1841_, 1);
v___x_1842_ = ((lean_object*)(lp_audiospeed_main___closed__6));
lean_inc_ref(v___y_1807_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1843_ = lp_audiospeed_timeIt(v___x_1842_, v___y_1817_, v___y_1821_, v___y_1807_);
if (lean_obj_tag(v___x_1843_) == 0)
{
lean_object* v___x_1844_; lean_object* v___x_1845_; 
lean_dec_ref_known(v___x_1843_, 1);
v___x_1844_ = ((lean_object*)(lp_audiospeed_main___closed__7));
lean_inc_ref(v___y_1811_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1845_ = lp_audiospeed_timeIt(v___x_1844_, v___y_1817_, v___y_1821_, v___y_1811_);
if (lean_obj_tag(v___x_1845_) == 0)
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
lean_dec_ref_known(v___x_1845_, 1);
v___x_1846_ = ((lean_object*)(lp_audiospeed_main___closed__8));
lean_inc_ref(v___y_1812_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1847_ = lp_audiospeed_timeIt(v___x_1846_, v___y_1817_, v___y_1821_, v___y_1812_);
if (lean_obj_tag(v___x_1847_) == 0)
{
lean_object* v___x_1848_; lean_object* v___x_1849_; 
lean_dec_ref_known(v___x_1847_, 1);
v___x_1848_ = ((lean_object*)(lp_audiospeed_main___closed__9));
v___x_1849_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1848_);
if (lean_obj_tag(v___x_1849_) == 0)
{
lean_object* v___x_1850_; lean_object* v___x_1851_; 
lean_dec_ref_known(v___x_1849_, 1);
v___x_1850_ = ((lean_object*)(lp_audiospeed_main___closed__10));
lean_inc_ref(v___y_1822_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1851_ = lp_audiospeed_timeIt(v___x_1850_, v___y_1817_, v___y_1821_, v___y_1822_);
if (lean_obj_tag(v___x_1851_) == 0)
{
lean_object* v___x_1852_; lean_object* v___x_1853_; 
lean_dec_ref_known(v___x_1851_, 1);
v___x_1852_ = ((lean_object*)(lp_audiospeed_main___closed__11));
lean_inc_ref(v___y_1819_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1853_ = lp_audiospeed_timeIt(v___x_1852_, v___y_1817_, v___y_1821_, v___y_1819_);
if (lean_obj_tag(v___x_1853_) == 0)
{
lean_object* v___x_1854_; lean_object* v___x_1855_; 
lean_dec_ref_known(v___x_1853_, 1);
v___x_1854_ = ((lean_object*)(lp_audiospeed_main___closed__12));
lean_inc_ref(v___y_1818_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1855_ = lp_audiospeed_timeIt(v___x_1854_, v___y_1817_, v___y_1821_, v___y_1818_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_object* v___x_1856_; lean_object* v___x_1857_; 
lean_dec_ref_known(v___x_1855_, 1);
v___x_1856_ = ((lean_object*)(lp_audiospeed_main___closed__13));
lean_inc_ref(v___y_1815_);
lean_inc(v___y_1821_);
lean_inc(v___y_1817_);
v___x_1857_ = lp_audiospeed_timeIt(v___x_1856_, v___y_1817_, v___y_1821_, v___y_1815_);
if (lean_obj_tag(v___x_1857_) == 0)
{
lean_object* v___x_1858_; lean_object* v___x_1859_; 
lean_dec_ref_known(v___x_1857_, 1);
v___x_1858_ = ((lean_object*)(lp_audiospeed_main___closed__14));
v___x_1859_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1858_);
if (lean_obj_tag(v___x_1859_) == 0)
{
lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___x_1865_; 
lean_dec_ref_known(v___x_1859_, 1);
v___x_1860_ = ((lean_object*)(lp_audiospeed_main___closed__15));
v___x_1861_ = lean_unsigned_to_nat(10u);
v___x_1862_ = lean_nat_div(v___y_1817_, v___x_1861_);
v___x_1863_ = lean_unsigned_to_nat(5u);
v___x_1864_ = lean_nat_add(v___x_1862_, v___x_1863_);
lean_dec(v___x_1862_);
lean_inc_ref(v___y_1808_);
lean_inc(v___y_1821_);
v___x_1865_ = lp_audiospeed_timeIt(v___x_1860_, v___x_1864_, v___y_1821_, v___y_1808_);
if (lean_obj_tag(v___x_1865_) == 0)
{
lean_object* v___x_1866_; lean_object* v___x_1867_; 
lean_dec_ref_known(v___x_1865_, 1);
v___x_1866_ = ((lean_object*)(lp_audiospeed_main___closed__16));
v___x_1867_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1866_);
if (lean_obj_tag(v___x_1867_) == 0)
{
lean_object* v___x_1868_; lean_object* v___x_1869_; 
lean_dec_ref_known(v___x_1867_, 1);
v___x_1868_ = ((lean_object*)(lp_audiospeed_main___closed__17));
lean_inc_ref(v___y_1809_);
v___x_1869_ = lp_audiospeed_timeIt(v___x_1868_, v___y_1817_, v___y_1821_, v___y_1809_);
return v___x_1869_;
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1867_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1865_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1859_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1857_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1855_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1853_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1851_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1849_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1847_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1845_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1843_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1841_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1839_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1837_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1835_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1833_;
}
}
else
{
lean_dec(v___y_1821_);
lean_dec(v___y_1817_);
return v___x_1831_;
}
}
v___jp_1870_:
{
lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; uint8_t v___x_1899_; 
v___x_1893_ = lean_string_append(v___y_1882_, v___y_1892_);
v___x_1894_ = lean_string_append(v___x_1893_, v___y_1873_);
lean_inc(v___y_1888_);
v___x_1895_ = lp_audiospeed_sineListNaive(v___y_1883_, v___y_1888_, v___y_1877_);
v___x_1896_ = lean_array_mk(v___x_1895_);
v___x_1897_ = lean_float_array_mk(v___x_1896_);
lean_inc_ref(v___y_1885_);
lean_inc_ref(v___y_1889_);
v___x_1898_ = lean_apply_2(v___y_1885_, v___y_1889_, v___x_1897_);
v___x_1899_ = lean_unbox(v___x_1898_);
if (v___x_1899_ == 0)
{
lean_object* v___x_1900_; 
v___x_1900_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_1806_ = v___y_1871_;
v___y_1807_ = v___y_1872_;
v___y_1808_ = v___y_1874_;
v___y_1809_ = v___y_1875_;
v___y_1810_ = v___y_1876_;
v___y_1811_ = v___y_1878_;
v___y_1812_ = v___y_1879_;
v___y_1813_ = v___y_1880_;
v___y_1814_ = v___y_1881_;
v___y_1815_ = v___y_1884_;
v___y_1816_ = v___x_1894_;
v___y_1817_ = v___y_1886_;
v___y_1818_ = v___y_1891_;
v___y_1819_ = v___y_1890_;
v___y_1820_ = v___y_1889_;
v___y_1821_ = v___y_1888_;
v___y_1822_ = v___y_1887_;
v___y_1823_ = v___x_1900_;
goto v___jp_1805_;
}
else
{
lean_object* v___x_1901_; 
v___x_1901_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_1806_ = v___y_1871_;
v___y_1807_ = v___y_1872_;
v___y_1808_ = v___y_1874_;
v___y_1809_ = v___y_1875_;
v___y_1810_ = v___y_1876_;
v___y_1811_ = v___y_1878_;
v___y_1812_ = v___y_1879_;
v___y_1813_ = v___y_1880_;
v___y_1814_ = v___y_1881_;
v___y_1815_ = v___y_1884_;
v___y_1816_ = v___x_1894_;
v___y_1817_ = v___y_1886_;
v___y_1818_ = v___y_1891_;
v___y_1819_ = v___y_1890_;
v___y_1820_ = v___y_1889_;
v___y_1821_ = v___y_1888_;
v___y_1822_ = v___y_1887_;
v___y_1823_ = v___x_1901_;
goto v___jp_1805_;
}
}
v___jp_1902_:
{
lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; uint8_t v___x_1930_; 
lean_inc_ref(v___y_1924_);
v___x_1926_ = lean_string_append(v___y_1924_, v___y_1925_);
v___x_1927_ = ((lean_object*)(lp_audiospeed_main___closed__20));
v___x_1928_ = lean_string_append(v___x_1926_, v___x_1927_);
lean_inc_ref(v___y_1917_);
lean_inc_ref(v___y_1921_);
v___x_1929_ = lean_apply_2(v___y_1917_, v___y_1921_, v___y_1905_);
v___x_1930_ = lean_unbox(v___x_1929_);
if (v___x_1930_ == 0)
{
lean_object* v___x_1931_; 
v___x_1931_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_1871_ = v___y_1903_;
v___y_1872_ = v___y_1904_;
v___y_1873_ = v___y_1906_;
v___y_1874_ = v___y_1907_;
v___y_1875_ = v___y_1908_;
v___y_1876_ = v___y_1909_;
v___y_1877_ = v___y_1910_;
v___y_1878_ = v___y_1911_;
v___y_1879_ = v___y_1912_;
v___y_1880_ = v___y_1913_;
v___y_1881_ = v___y_1914_;
v___y_1882_ = v___x_1928_;
v___y_1883_ = v___y_1915_;
v___y_1884_ = v___y_1916_;
v___y_1885_ = v___y_1917_;
v___y_1886_ = v___y_1918_;
v___y_1887_ = v___y_1923_;
v___y_1888_ = v___y_1922_;
v___y_1889_ = v___y_1921_;
v___y_1890_ = v___y_1920_;
v___y_1891_ = v___y_1919_;
v___y_1892_ = v___x_1931_;
goto v___jp_1870_;
}
else
{
lean_object* v___x_1932_; 
v___x_1932_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_1871_ = v___y_1903_;
v___y_1872_ = v___y_1904_;
v___y_1873_ = v___y_1906_;
v___y_1874_ = v___y_1907_;
v___y_1875_ = v___y_1908_;
v___y_1876_ = v___y_1909_;
v___y_1877_ = v___y_1910_;
v___y_1878_ = v___y_1911_;
v___y_1879_ = v___y_1912_;
v___y_1880_ = v___y_1913_;
v___y_1881_ = v___y_1914_;
v___y_1882_ = v___x_1928_;
v___y_1883_ = v___y_1915_;
v___y_1884_ = v___y_1916_;
v___y_1885_ = v___y_1917_;
v___y_1886_ = v___y_1918_;
v___y_1887_ = v___y_1923_;
v___y_1888_ = v___y_1922_;
v___y_1889_ = v___y_1921_;
v___y_1890_ = v___y_1920_;
v___y_1891_ = v___y_1919_;
v___y_1892_ = v___x_1932_;
goto v___jp_1870_;
}
}
v___jp_1933_:
{
lean_object* v___x_1956_; lean_object* v___x_1957_; 
v___x_1956_ = lean_string_append(v___y_1936_, v___y_1955_);
v___x_1957_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_1956_);
if (lean_obj_tag(v___x_1957_) == 0)
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; uint8_t v___x_1963_; 
lean_dec_ref_known(v___x_1957_, 1);
lean_inc_n(v___y_1954_, 2);
v___x_1958_ = lp_audiospeed_sineImp(v___y_1947_, v___y_1954_, v___y_1942_);
v___x_1959_ = lp_audiospeed_sineFromBuf(v___y_1947_, v___y_1940_);
v___x_1960_ = lp_audiospeed_sineListFold(v___y_1947_, v___y_1954_, v___y_1942_);
v___x_1961_ = ((lean_object*)(lp_audiospeed_main___closed__21));
lean_inc_ref(v___y_1949_);
lean_inc_ref(v___x_1958_);
v___x_1962_ = lean_apply_2(v___y_1949_, v___x_1958_, v___x_1959_);
v___x_1963_ = lean_unbox(v___x_1962_);
if (v___x_1963_ == 0)
{
lean_object* v___x_1964_; 
v___x_1964_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_1903_ = v___y_1934_;
v___y_1904_ = v___y_1935_;
v___y_1905_ = v___x_1960_;
v___y_1906_ = v___y_1937_;
v___y_1907_ = v___y_1938_;
v___y_1908_ = v___y_1939_;
v___y_1909_ = v___y_1941_;
v___y_1910_ = v___y_1942_;
v___y_1911_ = v___y_1944_;
v___y_1912_ = v___y_1943_;
v___y_1913_ = v___y_1945_;
v___y_1914_ = v___y_1946_;
v___y_1915_ = v___y_1947_;
v___y_1916_ = v___y_1948_;
v___y_1917_ = v___y_1949_;
v___y_1918_ = v___y_1950_;
v___y_1919_ = v___y_1953_;
v___y_1920_ = v___y_1952_;
v___y_1921_ = v___x_1958_;
v___y_1922_ = v___y_1954_;
v___y_1923_ = v___y_1951_;
v___y_1924_ = v___x_1961_;
v___y_1925_ = v___x_1964_;
goto v___jp_1902_;
}
else
{
lean_object* v___x_1965_; 
v___x_1965_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_1903_ = v___y_1934_;
v___y_1904_ = v___y_1935_;
v___y_1905_ = v___x_1960_;
v___y_1906_ = v___y_1937_;
v___y_1907_ = v___y_1938_;
v___y_1908_ = v___y_1939_;
v___y_1909_ = v___y_1941_;
v___y_1910_ = v___y_1942_;
v___y_1911_ = v___y_1944_;
v___y_1912_ = v___y_1943_;
v___y_1913_ = v___y_1945_;
v___y_1914_ = v___y_1946_;
v___y_1915_ = v___y_1947_;
v___y_1916_ = v___y_1948_;
v___y_1917_ = v___y_1949_;
v___y_1918_ = v___y_1950_;
v___y_1919_ = v___y_1953_;
v___y_1920_ = v___y_1952_;
v___y_1921_ = v___x_1958_;
v___y_1922_ = v___y_1954_;
v___y_1923_ = v___y_1951_;
v___y_1924_ = v___x_1961_;
v___y_1925_ = v___x_1965_;
goto v___jp_1902_;
}
}
else
{
lean_dec(v___y_1954_);
lean_dec(v___y_1950_);
return v___x_1957_;
}
}
v___jp_1966_:
{
lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; uint8_t v___x_1996_; 
v___x_1990_ = lean_string_append(v___y_1983_, v___y_1989_);
v___x_1991_ = ((lean_object*)(lp_audiospeed_main___closed__22));
v___x_1992_ = lean_string_append(v___x_1990_, v___x_1991_);
lean_inc(v___y_1985_);
v___x_1993_ = lp_audiospeed_phasorBoxedArray(v___y_1985_, v___y_1975_);
v___x_1994_ = lean_float_array_mk(v___x_1993_);
lean_inc_ref(v___y_1971_);
v___x_1995_ = lean_apply_1(v___y_1971_, v___x_1994_);
v___x_1996_ = lean_unbox(v___x_1995_);
if (v___x_1996_ == 0)
{
lean_object* v___x_1997_; 
v___x_1997_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_1934_ = v___y_1967_;
v___y_1935_ = v___y_1968_;
v___y_1936_ = v___x_1992_;
v___y_1937_ = v___y_1969_;
v___y_1938_ = v___y_1970_;
v___y_1939_ = v___y_1972_;
v___y_1940_ = v___y_1973_;
v___y_1941_ = v___y_1974_;
v___y_1942_ = v___y_1975_;
v___y_1943_ = v___y_1976_;
v___y_1944_ = v___y_1977_;
v___y_1945_ = v___y_1978_;
v___y_1946_ = v___y_1979_;
v___y_1947_ = v___y_1980_;
v___y_1948_ = v___y_1981_;
v___y_1949_ = v___y_1982_;
v___y_1950_ = v___y_1984_;
v___y_1951_ = v___y_1988_;
v___y_1952_ = v___y_1987_;
v___y_1953_ = v___y_1986_;
v___y_1954_ = v___y_1985_;
v___y_1955_ = v___x_1997_;
goto v___jp_1933_;
}
else
{
lean_object* v___x_1998_; 
v___x_1998_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_1934_ = v___y_1967_;
v___y_1935_ = v___y_1968_;
v___y_1936_ = v___x_1992_;
v___y_1937_ = v___y_1969_;
v___y_1938_ = v___y_1970_;
v___y_1939_ = v___y_1972_;
v___y_1940_ = v___y_1973_;
v___y_1941_ = v___y_1974_;
v___y_1942_ = v___y_1975_;
v___y_1943_ = v___y_1976_;
v___y_1944_ = v___y_1977_;
v___y_1945_ = v___y_1978_;
v___y_1946_ = v___y_1979_;
v___y_1947_ = v___y_1980_;
v___y_1948_ = v___y_1981_;
v___y_1949_ = v___y_1982_;
v___y_1950_ = v___y_1984_;
v___y_1951_ = v___y_1988_;
v___y_1952_ = v___y_1987_;
v___y_1953_ = v___y_1986_;
v___y_1954_ = v___y_1985_;
v___y_1955_ = v___x_1998_;
goto v___jp_1933_;
}
}
v___jp_1999_:
{
lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; uint8_t v___x_2029_; 
v___x_2022_ = lean_string_append(v___y_2016_, v___y_2021_);
v___x_2023_ = ((lean_object*)(lp_audiospeed_main___closed__23));
v___x_2024_ = lean_string_append(v___x_2022_, v___x_2023_);
lean_inc(v___y_2020_);
v___x_2025_ = lp_audiospeed_phasorListNaive(v___y_2020_, v___y_2007_);
v___x_2026_ = lean_array_mk(v___x_2025_);
v___x_2027_ = lean_float_array_mk(v___x_2026_);
lean_inc_ref(v___y_2003_);
v___x_2028_ = lean_apply_1(v___y_2003_, v___x_2027_);
v___x_2029_ = lean_unbox(v___x_2028_);
if (v___x_2029_ == 0)
{
lean_object* v___x_2030_; 
v___x_2030_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_1967_ = v___y_2000_;
v___y_1968_ = v___y_2001_;
v___y_1969_ = v___x_2023_;
v___y_1970_ = v___y_2002_;
v___y_1971_ = v___y_2003_;
v___y_1972_ = v___y_2004_;
v___y_1973_ = v___y_2005_;
v___y_1974_ = v___y_2006_;
v___y_1975_ = v___y_2007_;
v___y_1976_ = v___y_2008_;
v___y_1977_ = v___y_2009_;
v___y_1978_ = v___y_2010_;
v___y_1979_ = v___y_2011_;
v___y_1980_ = v___y_2012_;
v___y_1981_ = v___y_2013_;
v___y_1982_ = v___y_2014_;
v___y_1983_ = v___x_2024_;
v___y_1984_ = v___y_2015_;
v___y_1985_ = v___y_2020_;
v___y_1986_ = v___y_2019_;
v___y_1987_ = v___y_2018_;
v___y_1988_ = v___y_2017_;
v___y_1989_ = v___x_2030_;
goto v___jp_1966_;
}
else
{
lean_object* v___x_2031_; 
v___x_2031_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_1967_ = v___y_2000_;
v___y_1968_ = v___y_2001_;
v___y_1969_ = v___x_2023_;
v___y_1970_ = v___y_2002_;
v___y_1971_ = v___y_2003_;
v___y_1972_ = v___y_2004_;
v___y_1973_ = v___y_2005_;
v___y_1974_ = v___y_2006_;
v___y_1975_ = v___y_2007_;
v___y_1976_ = v___y_2008_;
v___y_1977_ = v___y_2009_;
v___y_1978_ = v___y_2010_;
v___y_1979_ = v___y_2011_;
v___y_1980_ = v___y_2012_;
v___y_1981_ = v___y_2013_;
v___y_1982_ = v___y_2014_;
v___y_1983_ = v___x_2024_;
v___y_1984_ = v___y_2015_;
v___y_1985_ = v___y_2020_;
v___y_1986_ = v___y_2019_;
v___y_1987_ = v___y_2018_;
v___y_1988_ = v___y_2017_;
v___y_1989_ = v___x_2031_;
goto v___jp_1966_;
}
}
v___jp_2032_:
{
lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; uint8_t v___x_2060_; 
v___x_2055_ = lean_string_append(v___y_2035_, v___y_2054_);
v___x_2056_ = ((lean_object*)(lp_audiospeed_main___closed__24));
v___x_2057_ = lean_string_append(v___x_2055_, v___x_2056_);
lean_inc(v___y_2050_);
v___x_2058_ = lp_audiospeed_phasorStepNoInline(v___y_2050_, v___y_2041_);
lean_inc_ref(v___y_2037_);
v___x_2059_ = lean_apply_1(v___y_2037_, v___x_2058_);
v___x_2060_ = lean_unbox(v___x_2059_);
if (v___x_2060_ == 0)
{
lean_object* v___x_2061_; 
v___x_2061_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_2000_ = v___y_2033_;
v___y_2001_ = v___y_2034_;
v___y_2002_ = v___y_2036_;
v___y_2003_ = v___y_2037_;
v___y_2004_ = v___y_2038_;
v___y_2005_ = v___y_2039_;
v___y_2006_ = v___y_2040_;
v___y_2007_ = v___y_2041_;
v___y_2008_ = v___y_2042_;
v___y_2009_ = v___y_2043_;
v___y_2010_ = v___y_2044_;
v___y_2011_ = v___y_2045_;
v___y_2012_ = v___y_2046_;
v___y_2013_ = v___y_2047_;
v___y_2014_ = v___y_2048_;
v___y_2015_ = v___y_2049_;
v___y_2016_ = v___x_2057_;
v___y_2017_ = v___y_2053_;
v___y_2018_ = v___y_2052_;
v___y_2019_ = v___y_2051_;
v___y_2020_ = v___y_2050_;
v___y_2021_ = v___x_2061_;
goto v___jp_1999_;
}
else
{
lean_object* v___x_2062_; 
v___x_2062_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_2000_ = v___y_2033_;
v___y_2001_ = v___y_2034_;
v___y_2002_ = v___y_2036_;
v___y_2003_ = v___y_2037_;
v___y_2004_ = v___y_2038_;
v___y_2005_ = v___y_2039_;
v___y_2006_ = v___y_2040_;
v___y_2007_ = v___y_2041_;
v___y_2008_ = v___y_2042_;
v___y_2009_ = v___y_2043_;
v___y_2010_ = v___y_2044_;
v___y_2011_ = v___y_2045_;
v___y_2012_ = v___y_2046_;
v___y_2013_ = v___y_2047_;
v___y_2014_ = v___y_2048_;
v___y_2015_ = v___y_2049_;
v___y_2016_ = v___x_2057_;
v___y_2017_ = v___y_2053_;
v___y_2018_ = v___y_2052_;
v___y_2019_ = v___y_2051_;
v___y_2020_ = v___y_2050_;
v___y_2021_ = v___x_2062_;
goto v___jp_1999_;
}
}
v___jp_2063_:
{
lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; uint8_t v___x_2091_; 
v___x_2086_ = lean_string_append(v___y_2066_, v___y_2085_);
v___x_2087_ = ((lean_object*)(lp_audiospeed_main___closed__25));
v___x_2088_ = lean_string_append(v___x_2086_, v___x_2087_);
lean_inc(v___y_2084_);
v___x_2089_ = lp_audiospeed_phasorStep(v___y_2084_, v___y_2072_);
lean_inc_ref(v___y_2068_);
v___x_2090_ = lean_apply_1(v___y_2068_, v___x_2089_);
v___x_2091_ = lean_unbox(v___x_2090_);
if (v___x_2091_ == 0)
{
lean_object* v___x_2092_; 
v___x_2092_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_2033_ = v___y_2064_;
v___y_2034_ = v___y_2065_;
v___y_2035_ = v___x_2088_;
v___y_2036_ = v___y_2067_;
v___y_2037_ = v___y_2068_;
v___y_2038_ = v___y_2069_;
v___y_2039_ = v___y_2070_;
v___y_2040_ = v___y_2071_;
v___y_2041_ = v___y_2072_;
v___y_2042_ = v___y_2073_;
v___y_2043_ = v___y_2074_;
v___y_2044_ = v___y_2075_;
v___y_2045_ = v___y_2076_;
v___y_2046_ = v___y_2077_;
v___y_2047_ = v___y_2078_;
v___y_2048_ = v___y_2079_;
v___y_2049_ = v___y_2080_;
v___y_2050_ = v___y_2084_;
v___y_2051_ = v___y_2083_;
v___y_2052_ = v___y_2082_;
v___y_2053_ = v___y_2081_;
v___y_2054_ = v___x_2092_;
goto v___jp_2032_;
}
else
{
lean_object* v___x_2093_; 
v___x_2093_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_2033_ = v___y_2064_;
v___y_2034_ = v___y_2065_;
v___y_2035_ = v___x_2088_;
v___y_2036_ = v___y_2067_;
v___y_2037_ = v___y_2068_;
v___y_2038_ = v___y_2069_;
v___y_2039_ = v___y_2070_;
v___y_2040_ = v___y_2071_;
v___y_2041_ = v___y_2072_;
v___y_2042_ = v___y_2073_;
v___y_2043_ = v___y_2074_;
v___y_2044_ = v___y_2075_;
v___y_2045_ = v___y_2076_;
v___y_2046_ = v___y_2077_;
v___y_2047_ = v___y_2078_;
v___y_2048_ = v___y_2079_;
v___y_2049_ = v___y_2080_;
v___y_2050_ = v___y_2084_;
v___y_2051_ = v___y_2083_;
v___y_2052_ = v___y_2082_;
v___y_2053_ = v___y_2081_;
v___y_2054_ = v___x_2093_;
goto v___jp_2032_;
}
}
v___jp_2094_:
{
lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; uint8_t v___x_2122_; 
lean_inc_ref(v___y_2103_);
v___x_2117_ = lean_string_append(v___y_2103_, v___y_2116_);
v___x_2118_ = ((lean_object*)(lp_audiospeed_main___closed__26));
v___x_2119_ = lean_string_append(v___x_2117_, v___x_2118_);
lean_inc(v___y_2112_);
v___x_2120_ = lp_audiospeed_phasorArrayFold(v___y_2112_, v___y_2102_);
lean_inc_ref(v___y_2098_);
v___x_2121_ = lean_apply_1(v___y_2098_, v___x_2120_);
v___x_2122_ = lean_unbox(v___x_2121_);
if (v___x_2122_ == 0)
{
lean_object* v___x_2123_; 
v___x_2123_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_2064_ = v___y_2095_;
v___y_2065_ = v___y_2096_;
v___y_2066_ = v___x_2119_;
v___y_2067_ = v___y_2097_;
v___y_2068_ = v___y_2098_;
v___y_2069_ = v___y_2099_;
v___y_2070_ = v___y_2100_;
v___y_2071_ = v___y_2101_;
v___y_2072_ = v___y_2102_;
v___y_2073_ = v___y_2104_;
v___y_2074_ = v___y_2105_;
v___y_2075_ = v___y_2106_;
v___y_2076_ = v___y_2107_;
v___y_2077_ = v___y_2108_;
v___y_2078_ = v___y_2109_;
v___y_2079_ = v___y_2110_;
v___y_2080_ = v___y_2111_;
v___y_2081_ = v___y_2115_;
v___y_2082_ = v___y_2114_;
v___y_2083_ = v___y_2113_;
v___y_2084_ = v___y_2112_;
v___y_2085_ = v___x_2123_;
goto v___jp_2063_;
}
else
{
lean_object* v___x_2124_; 
v___x_2124_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_2064_ = v___y_2095_;
v___y_2065_ = v___y_2096_;
v___y_2066_ = v___x_2119_;
v___y_2067_ = v___y_2097_;
v___y_2068_ = v___y_2098_;
v___y_2069_ = v___y_2099_;
v___y_2070_ = v___y_2100_;
v___y_2071_ = v___y_2101_;
v___y_2072_ = v___y_2102_;
v___y_2073_ = v___y_2104_;
v___y_2074_ = v___y_2105_;
v___y_2075_ = v___y_2106_;
v___y_2076_ = v___y_2107_;
v___y_2077_ = v___y_2108_;
v___y_2078_ = v___y_2109_;
v___y_2079_ = v___y_2110_;
v___y_2080_ = v___y_2111_;
v___y_2081_ = v___y_2115_;
v___y_2082_ = v___y_2114_;
v___y_2083_ = v___y_2113_;
v___y_2084_ = v___y_2112_;
v___y_2085_ = v___x_2124_;
goto v___jp_2063_;
}
}
v___jp_2125_:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2127_ = ((lean_object*)(lp_audiospeed_main___closed__27));
v___x_2128_ = lp_audiospeed_IO_println___at___00timeIt_spec__2(v___x_2127_);
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_object* v_n_2129_; lean_object* v___f_2130_; lean_object* v___f_2131_; lean_object* v___f_2132_; lean_object* v___f_2133_; lean_object* v___f_2134_; lean_object* v_tab_2135_; lean_object* v___f_2136_; lean_object* v___f_2137_; lean_object* v___f_2138_; lean_object* v___f_2139_; lean_object* v___f_2140_; lean_object* v___f_2141_; lean_object* v___f_2142_; lean_object* v___f_2143_; double v___x_2144_; lean_object* v___x_2145_; lean_object* v___f_2146_; lean_object* v___f_2147_; lean_object* v___x_2148_; uint8_t v___x_2149_; 
lean_dec_ref_known(v___x_2128_, 1);
v_n_2129_ = lean_unsigned_to_nat(48000u);
v___f_2130_ = ((lean_object*)(lp_audiospeed_main___closed__28));
v___f_2131_ = ((lean_object*)(lp_audiospeed_main___closed__29));
v___f_2132_ = ((lean_object*)(lp_audiospeed_main___closed__30));
v___f_2133_ = ((lean_object*)(lp_audiospeed_main___closed__31));
v___f_2134_ = ((lean_object*)(lp_audiospeed_main___closed__32));
v_tab_2135_ = lp_audiospeed_mkTable;
v___f_2136_ = lean_obj_once(&lp_audiospeed_main___closed__33, &lp_audiospeed_main___closed__33_once, _init_lp_audiospeed_main___closed__33);
v___f_2137_ = lean_obj_once(&lp_audiospeed_main___closed__34, &lp_audiospeed_main___closed__34_once, _init_lp_audiospeed_main___closed__34);
v___f_2138_ = lean_obj_once(&lp_audiospeed_main___closed__35, &lp_audiospeed_main___closed__35_once, _init_lp_audiospeed_main___closed__35);
v___f_2139_ = lean_obj_once(&lp_audiospeed_main___closed__36, &lp_audiospeed_main___closed__36_once, _init_lp_audiospeed_main___closed__36);
v___f_2140_ = lean_obj_once(&lp_audiospeed_main___closed__37, &lp_audiospeed_main___closed__37_once, _init_lp_audiospeed_main___closed__37);
v___f_2141_ = ((lean_object*)(lp_audiospeed_main___closed__38));
v___f_2142_ = ((lean_object*)(lp_audiospeed_main___closed__39));
v___f_2143_ = ((lean_object*)(lp_audiospeed_main___closed__40));
v___x_2144_ = lean_float_once(&lp_audiospeed_main___closed__41, &lp_audiospeed_main___closed__41_once, _init_lp_audiospeed_main___closed__41);
v___x_2145_ = lean_obj_once(&lp_audiospeed_main___closed__42, &lp_audiospeed_main___closed__42_once, _init_lp_audiospeed_main___closed__42);
v___f_2146_ = lean_obj_once(&lp_audiospeed_main___closed__43, &lp_audiospeed_main___closed__43_once, _init_lp_audiospeed_main___closed__43);
v___f_2147_ = lean_obj_once(&lp_audiospeed_main___closed__44, &lp_audiospeed_main___closed__44_once, _init_lp_audiospeed_main___closed__44);
v___x_2148_ = ((lean_object*)(lp_audiospeed_main___closed__45));
v___x_2149_ = lean_uint8_once(&lp_audiospeed_main___closed__47, &lp_audiospeed_main___closed__47_once, _init_lp_audiospeed_main___closed__47);
if (v___x_2149_ == 0)
{
lean_object* v___x_2150_; 
v___x_2150_ = ((lean_object*)(lp_audiospeed_main___closed__18));
v___y_2095_ = v___f_2133_;
v___y_2096_ = v___f_2130_;
v___y_2097_ = v___f_2136_;
v___y_2098_ = v___f_2147_;
v___y_2099_ = v___f_2146_;
v___y_2100_ = v___x_2145_;
v___y_2101_ = v___f_2131_;
v___y_2102_ = v___x_2144_;
v___y_2103_ = v___x_2148_;
v___y_2104_ = v___f_2141_;
v___y_2105_ = v___f_2142_;
v___y_2106_ = v___f_2134_;
v___y_2107_ = v___f_2132_;
v___y_2108_ = v_tab_2135_;
v___y_2109_ = v___f_2140_;
v___y_2110_ = v___f_2143_;
v___y_2111_ = v___y_2126_;
v___y_2112_ = v_n_2129_;
v___y_2113_ = v___f_2137_;
v___y_2114_ = v___f_2138_;
v___y_2115_ = v___f_2139_;
v___y_2116_ = v___x_2150_;
goto v___jp_2094_;
}
else
{
lean_object* v___x_2151_; 
v___x_2151_ = ((lean_object*)(lp_audiospeed_main___closed__19));
v___y_2095_ = v___f_2133_;
v___y_2096_ = v___f_2130_;
v___y_2097_ = v___f_2136_;
v___y_2098_ = v___f_2147_;
v___y_2099_ = v___f_2146_;
v___y_2100_ = v___x_2145_;
v___y_2101_ = v___f_2131_;
v___y_2102_ = v___x_2144_;
v___y_2103_ = v___x_2148_;
v___y_2104_ = v___f_2141_;
v___y_2105_ = v___f_2142_;
v___y_2106_ = v___f_2134_;
v___y_2107_ = v___f_2132_;
v___y_2108_ = v_tab_2135_;
v___y_2109_ = v___f_2140_;
v___y_2110_ = v___f_2143_;
v___y_2111_ = v___y_2126_;
v___y_2112_ = v_n_2129_;
v___y_2113_ = v___f_2137_;
v___y_2114_ = v___f_2138_;
v___y_2115_ = v___f_2139_;
v___y_2116_ = v___x_2151_;
goto v___jp_2094_;
}
}
else
{
lean_dec(v___y_2126_);
return v___x_2128_;
}
}
v___jp_2152_:
{
lean_object* v___x_2153_; 
v___x_2153_ = lean_unsigned_to_nat(200u);
v___y_2126_ = v___x_2153_;
goto v___jp_2125_;
}
}
}
LEAN_EXPORT lean_object* lp_audiospeed_main___boxed(lean_object* v_args_2161_, lean_object* v_a_2162_){
_start:
{
lean_object* v_res_2163_; 
v_res_2163_ = _lean_main(v_args_2161_);
return v_res_2163_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2(lean_object* v_x_2164_, lean_object* v_y_2165_, lean_object* v_range_2166_, lean_object* v_b_2167_, lean_object* v_i_2168_, lean_object* v_hs_2169_, lean_object* v_hl_2170_){
_start:
{
lean_object* v___x_2171_; 
v___x_2171_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___redArg(v_x_2164_, v_y_2165_, v_range_2166_, v_b_2167_, v_i_2168_);
return v___x_2171_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2___boxed(lean_object* v_x_2172_, lean_object* v_y_2173_, lean_object* v_range_2174_, lean_object* v_b_2175_, lean_object* v_i_2176_, lean_object* v_hs_2177_, lean_object* v_hl_2178_){
_start:
{
lean_object* v_res_2179_; 
v_res_2179_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__2(v_x_2172_, v_y_2173_, v_range_2174_, v_b_2175_, v_i_2176_, v_hs_2177_, v_hl_2178_);
lean_dec_ref(v_b_2175_);
lean_dec_ref(v_range_2174_);
lean_dec_ref(v_y_2173_);
lean_dec_ref(v_x_2172_);
return v_res_2179_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3(lean_object* v_b_2180_, lean_object* v_range_2181_, lean_object* v_b_2182_, lean_object* v_i_2183_, lean_object* v_hs_2184_, lean_object* v_hl_2185_){
_start:
{
lean_object* v___x_2186_; 
v___x_2186_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___redArg(v_b_2180_, v_range_2181_, v_b_2182_, v_i_2183_);
return v___x_2186_;
}
}
LEAN_EXPORT lean_object* lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3___boxed(lean_object* v_b_2187_, lean_object* v_range_2188_, lean_object* v_b_2189_, lean_object* v_i_2190_, lean_object* v_hs_2191_, lean_object* v_hl_2192_){
_start:
{
lean_object* v_res_2193_; 
v_res_2193_ = lp_audiospeed___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00main_spec__3(v_b_2187_, v_range_2188_, v_b_2189_, v_i_2190_, v_hs_2191_, v_hl_2192_);
lean_dec_ref(v_b_2189_);
lean_dec_ref(v_range_2188_);
lean_dec_ref(v_b_2187_);
return v_res_2193_;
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
lp_audiospeed_tableSize = _init_lp_audiospeed_tableSize();
lean_mark_persistent(lp_audiospeed_tableSize);
lp_audiospeed_mkTable = _init_lp_audiospeed_mkTable();
lean_mark_persistent(lp_audiospeed_mkTable);
lp_audiospeed_phasorImp___boxed__const__1 = _init_lp_audiospeed_phasorImp___boxed__const__1();
lean_mark_persistent(lp_audiospeed_phasorImp___boxed__const__1);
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
