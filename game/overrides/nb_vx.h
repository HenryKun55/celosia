// nb_vx.h: round ZL7 (docs/decomp_zl7.md section 2): VU0 macro-mode arithmetic for the natives tools/nb_decomp.py writes with
// ZL7_VUX (the functions of docs/zl7_vux.txt), one lane at a time, bit for bit what the recompiled code computes.
//
// Each helper is the recompiler's own expression (ps2xRecomp vu_translation_helpers.cpp / vu_translator.cpp, the PS2_* macros of
// ps2_runtime_macros.h) on a vector whose four lanes hold the same value, lane 0 taken: every VU0 macro operation is lane-wise, so
// a lane of the generated code's vector result is this lane. The operand / result clamps (Inf / NaN -> signed FLT_MAX, a denormal ->
// a zero of its sign: ps2VuOperand) and the rounding (NEON's on the Vita, the thread's mode elsewhere) are therefore the generated
// code's. nb_rt.h's vuadd / vusub / vumul (round NB8) leave the clamps out: they differ from the recompiled code when an operand or
// a result has an exponent of 255 (FLT_MAX words in the game's data, an overflow), and fmax_ / fabs_ on a zero's sign / a denormal.
// tools/zl7_vutest.cpp checks every helper against the generated forms (random and edge lanes, all four lanes, every scale).
#pragma once
#include "ps2_runtime_macros.h"

namespace nb::vx
{
    __attribute__((always_inline)) inline float lane0(__m128 v) { return _mm_cvtss_f32(v); }
    // vadd / vsub / vmul (all broadcast, q and full forms; the _K forms give the same bits: ps2VuOperand is idempotent)
    __attribute__((always_inline)) inline float add(float a, float b) { return lane0(PS2_VADD(_mm_set1_ps(a), _mm_set1_ps(b))); }
    __attribute__((always_inline)) inline float sub(float a, float b) { return lane0(PS2_VSUB(_mm_set1_ps(a), _mm_set1_ps(b))); }
    __attribute__((always_inline)) inline float mul(float a, float b) { return lane0(PS2_VMUL(_mm_set1_ps(a), _mm_set1_ps(b))); }
    // vmax / vmini (_mm_max_ps / _mm_min_ps on the raw lanes, fs first)
    __attribute__((always_inline)) inline float max(float a, float b) { return lane0(_mm_max_ps(_mm_set1_ps(a), _mm_set1_ps(b))); }
    __attribute__((always_inline)) inline float min(float a, float b) { return lane0(_mm_min_ps(_mm_set1_ps(a), _mm_set1_ps(b))); }
    // vabs: a zero exponent gives +0, anything else its magnitude
    __attribute__((always_inline)) inline float abs(float a)
    {
        const __m128i bits = _mm_castps_si128(_mm_set1_ps(a));
        const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(bits, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128());
        return lane0(_mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(bits, _mm_set1_epi32(0x7FFFFFFF)))));
    }
    // vitof0/4/12/15: the lane's bits as an int32, converted, times the scale (a plain vector multiply)
    __attribute__((always_inline)) inline float itof(int32_t n, float scale)
    {
        return lane0(_mm_mul_ps(_mm_cvtepi32_ps(_mm_set1_epi32(n)), _mm_set1_ps(scale)));
    }
    // vftoi0/4/12/15: the lane times the scale (plain), truncated, a positive overflow fixed up as the generated code does
    __attribute__((always_inline)) inline int32_t ftoi(float a, float scale)
    {
        const __m128 src = _mm_mul_ps(_mm_set1_ps(a), _mm_set1_ps(scale));
        const __m128i positiveOverflow = _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, _mm_set1_ps(2147483648.0f))));
        return _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvttps_epi32(src), positiveOverflow));
    }
    // vdiv / vsqrt / vrsqrt into Q: the runtime's own functions (the status word they also set is VU0's D / I flags, which no function of
    // the game reads across a call (docs/decomp_zl7.md section 2) and no native reads at all: a local here)
    __attribute__((always_inline)) inline float div(float a, float b) { uint16_t st = 0; return ps2VuDivide(st, a, b); }
    __attribute__((always_inline)) inline float sqrt(float b) { uint16_t st = 0; return ps2VuSqrt(st, b); }
    __attribute__((always_inline)) inline float rsqrt(float a, float b) { uint16_t st = 0; return ps2VuRsqrt(st, a, b); }
}
