#pragma once
// Round PERF3 (docs/perf3.md): NEON's own float compares, one instruction a vector.
//
// GCC (arm-vita-eabi 15) writes vcgtq_f32 / vcgeq_f32 / vcltq_f32 / vcleq_f32 (and the 64-bit forms) in arm_neon.h as the
// generic vector compares `a > b` ..., and without -funsafe-math-optimizations it will not use NEON's vcgt.f32 / vcge.f32
// for them (NEON flushes denormals: not IEEE). Each becomes four scalar vcmpe.f32 + vmrs APSR_nzcv (a pipeline sync on the
// Cortex-A9) + conditional moves, and a round trip through the stack (a9cmp.h, round D11). The helpers below are the
// instruction itself (inline asm).
//
// They give the same mask as the scalar compares GCC makes, for every input, on a thread running flush-to-zero (the game
// thread and the workers: ps2SetEeFloatingPointMode): there the scalar vcmpe.f32 reads a denormal operand as a zero of
// its sign, as vcgt.f32 / vcge.f32 do; a NaN operand gives false in both; +0 and -0 are equal in both. Without
// flush-to-zero they are still the same whenever neither operand is a denormal, which holds for any operand that is a
// NEON arithmetic result (NEON flushes its results) or a constant that is not a denormal: say at each use which holds.
// tools/perf3_cmp_check.py checks the kernels that use them (old intrinsics against these, flush-to-zero).
// On other targets (the Mac host's checks) the intrinsics, which compile to the instruction there.
#include <arm_neon.h>

namespace nfcmp
{
#if defined(__arm__)
    // a > b
    inline __attribute__((always_inline)) uint32x4_t gtQ(float32x4_t a, float32x4_t b)
    {
        uint32x4_t r;
        __asm__("vcgt.f32 %q0, %q1, %q2" : "=w"(r) : "w"(a), "w"(b));
        return r;
    }
    // a >= b
    inline __attribute__((always_inline)) uint32x4_t geQ(float32x4_t a, float32x4_t b)
    {
        uint32x4_t r;
        __asm__("vcge.f32 %q0, %q1, %q2" : "=w"(r) : "w"(a), "w"(b));
        return r;
    }
#else
    inline __attribute__((always_inline)) uint32x4_t gtQ(float32x4_t a, float32x4_t b) { return vcgtq_f32(a, b); }
    inline __attribute__((always_inline)) uint32x4_t geQ(float32x4_t a, float32x4_t b) { return vcgeq_f32(a, b); }
#endif
    // a < b, a <= b: the same instructions with the operands swapped
    inline __attribute__((always_inline)) uint32x4_t ltQ(float32x4_t a, float32x4_t b) { return gtQ(b, a); }
    inline __attribute__((always_inline)) uint32x4_t leQ(float32x4_t a, float32x4_t b) { return geQ(b, a); }
}
