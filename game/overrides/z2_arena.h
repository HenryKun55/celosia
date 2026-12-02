// z2_arena.h: round Z2's arena (docs/zero_ps2_plan.md section 2, data model (a); docs/decomp_z2_views.md). The natives
// (z2_native.inc) read and write game data through struct views (z2_views.inc) whose accessors come here: one address
// test and one host load / store, the same test and the same out-of-RAM path (scratchpad, I/O, the mirrors: the runtime's
// own slow functions) as the typed text they replace (typed_a1_rt.h a1m::ldb / lda), so a converted access is the old
// access exactly. This header is the arena residue the count reports in its own column: the game data still lives in
// the guest RAM block at its PS2 addresses until tier T7's flip.
//
// Also the host bit helpers (z2f::) and the PS2 FPU's arithmetic where it is not plain C (pf::, the runtime's functions:
// exact, as a1f:: was).
#pragma once

#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"

#include <cmath>
#include <cstdint>
#include <cstring>

extern "C" uint8_t *g_ps2gmRdram;    // main RAM (ps2_memory.cpp; set by the runtime before any guest code runs)
extern "C" PS2Runtime *g_ps2gmRuntime;

namespace z2arena
{
    extern R5900Context g_slowCtx; // the slow path's context argument (address errors only, never taken): z2_native.cpp

    template <typename T>
    PS2_FORCE_INLINE T slowRead(uint32_t a)
    {
        if constexpr (sizeof(T) == 1)
            return ps2_guest_mem::read8_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a);
        else if constexpr (sizeof(T) == 2)
            return ps2_guest_mem::read16_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a);
        else if constexpr (sizeof(T) == 4)
            return ps2_guest_mem::read32_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a);
        else
            return ps2_guest_mem::read64_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a);
    }
    template <typename T>
    PS2_FORCE_INLINE void slowWrite(uint32_t a, T v)
    {
        if constexpr (sizeof(T) == 1)
            ps2_guest_mem::write8_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a, v);
        else if constexpr (sizeof(T) == 2)
            ps2_guest_mem::write16_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a, v);
        else if constexpr (sizeof(T) == 4)
            ps2_guest_mem::write32_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a, v);
        else
            ps2_guest_mem::write64_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a, v);
    }
    // a field of the struct at guest address b (b + off): b in main RAM's [0x10000, 0x1FF0000) is one host access
    template <typename T>
    PS2_FORCE_INLINE T ldb(uint32_t b, int32_t off)
    {
        if (PS2_N1_BASE_OK(b))
        {
            T v;
            std::memcpy(&v, (g_ps2gmRdram + b) + off, sizeof(T));
            return v;
        }
        return slowRead<T>(b + static_cast<uint32_t>(off));
    }
    template <typename T>
    PS2_FORCE_INLINE void stb(uint32_t b, int32_t off, T v)
    {
        if (PS2_N1_BASE_OK(b))
            std::memcpy((g_ps2gmRdram + b) + off, &v, sizeof(T));
        else
            slowWrite<T>(b + static_cast<uint32_t>(off), v);
    }
    // a value at guest address a (a global, an element, an unaligned access's word)
    template <typename T>
    PS2_FORCE_INLINE T lda(uint32_t a)
    {
        if (PS2_EXPECT(a < PS2_RAM_SIZE, 1))
        {
            T v;
            std::memcpy(&v, g_ps2gmRdram + a, sizeof(T));
            return v;
        }
        return slowRead<T>(a);
    }
    template <typename T>
    PS2_FORCE_INLINE void sta(uint32_t a, T v)
    {
        if (PS2_EXPECT(a < PS2_RAM_SIZE, 1))
            std::memcpy(g_ps2gmRdram + a, &v, sizeof(T));
        else
            slowWrite<T>(a, v);
    }
    // a quadword at a 16-aligned guest address (lq / sq: the caller clears the low 4 bits, as the typed text's A4_R128)
    PS2_FORCE_INLINE __m128i ldq(uint32_t a)
    {
        if (PS2_EXPECT(a < PS2_RAM_SIZE, 1))
            return ps2_guest_mem::load<__m128i>(g_ps2gmRdram, a);
        return ps2_guest_mem::read128_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a);
    }
    PS2_FORCE_INLINE void stq(uint32_t a, __m128i v)
    {
        if (PS2_EXPECT(a < PS2_RAM_SIZE, 1))
            ps2_guest_mem::store<__m128i>(g_ps2gmRdram, a, v);
        else
            ps2_guest_mem::write128_slow(g_ps2gmRdram, &g_slowCtx, g_ps2gmRuntime, a, v);
    }
}

extern uint64_t g_a9Outside[8]; // typed_a9_rt.h: a quat122 / geo126 core call outside its address tests (counted)
namespace a5
{
    [[noreturn]] void badJump(uint32_t site, uint32_t target); // typed_a1_rt.cpp
}
// host bit helpers (plain C)
namespace z2f
{
    // a jump table's value outside its case list (never in this game): the run stops, loudly
    [[noreturn]] inline void badJump(uint32_t site, uint32_t target) { a5::badJump(site, target); }
    inline void outside(int k) { ++g_a9Outside[k]; }
    inline uint64_t sx64(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline uint32_t bits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    inline float flt(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    // a word the compiler cannot see through (a constant moved into a float register: no compile-time float folding in
    // the default rounding while the game runs round toward zero; typed_a7_rt.h a7_opq)
    PS2_FORCE_INLINE uint32_t opq(uint32_t v)
    {
        __asm__ volatile("" : "+r"(v));
        return v;
    }
    // a function's own stack frame as a host byte array (typed_a2_rt.h a2::frLd / frSt)
    template <typename T>
    PS2_FORCE_INLINE T frLd(const uint8_t *fr, int off)
    {
        T v;
        std::memcpy(&v, fr + off, sizeof(T));
        return v;
    }
    template <typename T, typename V>
    PS2_FORCE_INLINE void frSt(uint8_t *fr, int off, V v)
    {
        const T t = static_cast<T>(v);
        std::memcpy(fr + off, &t, sizeof(T));
    }
}
// the same expansions as the runtime's ADD32 / SUB32 / SLL32 / SRL32 / SRA32 / RC_U64X
#define Z2_ADD32(a, b) ((uint32_t)((a) + (b)))
#define Z2_SUB32(a, b) ((uint32_t)((a) - (b)))
#define Z2_SLL32(a, b) ((uint32_t)((a) << (b)))
#define Z2_SRL32(a, b) ((uint32_t)((a) >> (b)))
#define Z2_SRA32(a, b) ((uint32_t)((int32_t)(a) >> (b)))
#define Z2_SX64(l) (static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(l)))))

// The PS2 FPU's arithmetic where it differs from IEEE single (typed_a1_rt.h a1f::, docs/decomp_a1.md section 3): the
// same runtime functions, so exact; plain C where the typed text was plain C.
namespace pf
{
    PS2_FORCE_INLINE float add(float a, float b) { return ps2FpuAdd(a, b); }
    PS2_FORCE_INLINE float sub(float a, float b) { return ps2FpuSub(a, b); }
    PS2_FORCE_INLINE float addFinite(float a, float b) { return ps2FpuAddFinite(a, b); }
    PS2_FORCE_INLINE float subFinite(float a, float b) { return ps2FpuSubFinite(a, b); }
    PS2_FORCE_INLINE float mul(float a, float b) { return PS2X_FPU_OUT(a * b); }
    PS2_FORCE_INLINE float divClamp(float a, float b) { return ps2FpuClamp(a / b); }
    PS2_FORCE_INLINE float sqrtClamp(float a) { return ps2FpuClamp(std::sqrt(std::fabs(a))); }
    PS2_FORCE_INLINE float div(uint32_t &fcr31, float a, float b) { return ps2FpuDivide(fcr31, a, b); }
    PS2_FORCE_INLINE float sqrt(uint32_t &fcr31, float a) { return ps2FpuSqrt(fcr31, a); }
    // round Z3b: the same without the fcr31 flag bits (the natives keep the FP condition as a bool; no native reads the
    // divide's flags)
    PS2_FORCE_INLINE float divq(float a, float b)
    {
        uint32_t flags = 0u;
        return ps2FpuDivide(flags, a, b);
    }
    PS2_FORCE_INLINE float sqrtq(float a)
    {
        uint32_t flags = 0u;
        return ps2FpuSqrt(flags, a);
    }
    PS2_FORCE_INLINE float rsqrtq(float a, float b)
    {
        uint32_t flags = 0u;
        return ps2FpuRsqrt(flags, a, b);
    }
    PS2_FORCE_INLINE int32_t cvtw(float a) { return ps2FpuConvertToWord(a); }
    PS2_FORCE_INLINE bool lt(float a, float b) { return ps2FpuCompareKey(a) < ps2FpuCompareKey(b); }
    PS2_FORCE_INLINE bool le(float a, float b) { return ps2FpuCompareKey(a) <= ps2FpuCompareKey(b); }
    PS2_FORCE_INLINE bool eq(float a, float b) { return ps2FpuCompareKey(a) == ps2FpuCompareKey(b); }
}
