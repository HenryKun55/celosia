// leaves_core.h (round NB22): fast cores in front of leaves_exact.h's bodies, bit-exact (tools/nb22_leafcheck.py: the slot
// function as release runs it, core + declines, against the generated function; every call's record, the end state at 128
// bits, all 32 MB). Each core keeps the guest registers in locals, writes every register / frame byte / memory word the
// original writes (scratch registers and the frame saves included), and declines to the exact body before writing anything
// for an input it does not take.
//
//   GetCharacterClass 0x10c0a70  v0 / v1 / a0 / a1 as the MIPS leaves them (movz's 128-bit copy for type 0x16). No decline.
//   iosDlPushLayer 0x1c0210      the common push: depth < 0xff, the layer's low word >= 0, the frame clear of the stack's
//                                globals. Else (LoaderSysPrintf's paths, a frame over the globals): exact.
//   iosDlPopLayer 0x1bf8c0       the common pop: 1 <= depth <= 0x100, the saved layer >= 0, the frame clear. Else exact.
//   iosCopyMatrix 0x1b9148       both 64-byte blocks in main RAM: rows 3..0, each read before it is written. Else exact.
//   iosFTOI4Vector 0x1be700      NEON: vcvt with the NaN lanes fixed by integer compares (no float compare). Else exact.
//   strcmp 0x128e6c              the runtime's stub inline (::strcmp on the two host pointers, v0 at 128 bits) for two
//                                addresses in main RAM; else the stub.
//   regularizeMatAry 0x10c1a98   vf14 / vf15 / Q / the status in locals through the generator's own VU0 helpers; a zero
//                                low word under a non-zero high half (2^32 rounds): exact.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#include "leaves_exact.h"

// The check counts the declines (tools/nb22_leafcheck.py); nothing in the game.
#ifndef LEAVES_CORE_DECLINED
#define LEAVES_CORE_DECLINED() ((void)0)
#endif

namespace leaves_core
{
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline void setLow(R5900Context *ctx, int r, uint64_t v) { Ps2SetGpr64(ctx, r, v); } // the low 64 bits, the high half kept

    // ---- GetCharacterClass: v0 = a0 + 0x90 for type (+8) 9 or 0x16, else 0 -----------------------------------------
    PS2_FORCE_INLINE void characterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t object = GPR_U32(ctx, 4);
        const uint32_t type = static_cast<uint8_t>(READ8(object + 8u));
        const uint64_t a1 = sx(object + 0x90u);
        setLow(ctx, 4, type);
        setLow(ctx, 5, a1);
        if (type == 9u)
        {
            setLow(ctx, 3, 9u);
            setLow(ctx, 2, a1);
        }
        else
        {
            setLow(ctx, 3, type ^ 0x16u);
            if (type == 0x16u) // movz: all 128 bits of a1 (its low half just written: from the local, the high half as words)
            {
                uint64_t high;
                std::memcpy(&high, reinterpret_cast<const uint8_t *>(&ctx->r[5]) + 8, 8);
                setLow(ctx, 2, a1);
                std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[2]) + 8, &high, 8);
            }
            else
                setLow(ctx, 2, 0u);
        }
        ctx->pc = GPR_U32(ctx, 31);
    }

    // The layer stack's globals: the depth, the current layer's struct (+0x14 the count, +0x1c the layer), the saved layers.
    constexpr uint32_t kDepth = 0x001E10B0u, kLayers = 0x002132D8u, kSaved = 0x00213308u;
    // A frame [f, f + size) clear of every global the two functions touch (0x1e10b0 .. the saved layers' end).
    inline bool frameClear(uint32_t f, uint32_t size)
    {
        return f <= PS2_RAM_SIZE - size && (f + size <= kDepth || f >= kSaved + 0x400u);
    }

    // ---- iosDlPushLayer(a0 the layer): the current layer saved at the depth, the depth + 1, the layer (or count - 1) set
    PS2_FORCE_INLINE void pushLayer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t layer = GPR_U64(ctx, 4);
        const uint32_t sp0 = GPR_U32(ctx, 29), f = sp0 - 0x20u;
        const uint32_t depth = READ32(kDepth);
        if (__builtin_expect(depth >= 0xFFu || static_cast<int32_t>(layer) < 0 || !frameClear(f, 0x20u), 0))
        {
            LEAVES_CORE_DECLINED();
            return leaves_exact::pushLayer(rdram, ctx, runtime);
        }
        // the frame: s0 s1 s2 ra (read back unchanged at the end: the frame is clear of every store below)
        WRITE64(f, GPR_U64(ctx, 16));
        WRITE64(f + 8u, GPR_U64(ctx, 17));
        WRITE64(f + 0x10u, GPR_U64(ctx, 18));
        WRITE64(f + 0x18u, GPR_U64(ctx, 31));
        const uint32_t current = READ32(kLayers + 0x1Cu);
        WRITE32(kSaved + (depth << 2), current);
        WRITE32(kDepth, depth + 1u);
        // the layer against the count by 64 bits (slt on s0 = a0's 64 bits)
        const uint32_t count = READ32(kLayers + 0x14u);
        const uint32_t now = static_cast<int64_t>(layer) < static_cast<int64_t>(sx(count)) ? static_cast<uint32_t>(layer) : count - 1u;
        WRITE32(kLayers + 0x1Cu, now);
        setLow(ctx, 1, sx(0x00210000u + (depth << 2))); // at
        setLow(ctx, 2, sx(kLayers));
        setLow(ctx, 3, sx(kDepth));
        setLow(ctx, 4, sx(0x001E0000u));
        setLow(ctx, 5, sx(depth + 1u));
        setLow(ctx, 6, layer); // daddu: 64 bits
        setLow(ctx, 7, sx(current));
        setLow(ctx, 29, sx(sp0));
        ctx->pc = GPR_U32(ctx, 31);
    }

    // ---- iosDlPopLayer: the depth - 1, the saved layer at it (or count - 1) set; v0 the saved word -------------------
    PS2_FORCE_INLINE void popLayer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp0 = GPR_U32(ctx, 29), f = sp0 - 0x30u;
        const uint32_t depth = READ32(kDepth) - 1u;
        const uint32_t slot = kSaved + (depth << 2);
        if (__builtin_expect(depth >= 0x100u || !frameClear(f, 0x30u) || static_cast<int32_t>(READ32(slot)) < 0, 0))
        {
            LEAVES_CORE_DECLINED();
            return leaves_exact::popLayer(rdram, ctx, runtime);
        }
        // the frame: s0 s3 s1 s2 ra
        WRITE64(f, GPR_U64(ctx, 16));
        WRITE64(f + 0x18u, GPR_U64(ctx, 19));
        WRITE64(f + 8u, GPR_U64(ctx, 17));
        WRITE64(f + 0x10u, GPR_U64(ctx, 18));
        WRITE64(f + 0x20u, GPR_U64(ctx, 31));
        WRITE32(kDepth, depth);
        const uint32_t saved = READ32(slot);
        const uint32_t count = READ32(kLayers + 0x14u);
        const uint32_t now = static_cast<int64_t>(sx(saved)) < static_cast<int64_t>(sx(count)) ? saved : count - 1u;
        WRITE32(kLayers + 0x1Cu, now);
        setLow(ctx, 2, sx(READ32(slot)));
        setLow(ctx, 3, sx(slot));
        setLow(ctx, 4, sx(kLayers));
        setLow(ctx, 29, sx(sp0));
        ctx->pc = GPR_U32(ctx, 31);
    }

    // ---- iosCopyMatrix: rows 3, 2, 1, 0 through t1, t0, a3, a2 (lq / sq: 128 bits, addresses aligned down) ----------
    PS2_FORCE_INLINE void copyMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t to = GPR_U32(ctx, 4) & ~0xFu, from = GPR_U32(ctx, 5) & ~0xFu;
        if (__builtin_expect(to > PS2_RAM_SIZE - 64u || from > PS2_RAM_SIZE - 64u, 0))
        {
            LEAVES_CORE_DECLINED();
            return leaves_exact::copyMatrix(rdram, ctx, runtime);
        }
        uint8_t *const d = rdram + to;
        const uint8_t *const s = rdram + from;
        __m128i r3, r2, r1, r0; // each row read before it is written (an overlapping pair: the original's order)
        std::memcpy(&r3, s + 48, 16);
        std::memcpy(d + 48, &r3, 16);
        std::memcpy(&r2, s + 32, 16);
        std::memcpy(d + 32, &r2, 16);
        std::memcpy(&r1, s + 16, 16);
        std::memcpy(d + 16, &r1, 16);
        std::memcpy(&r0, s, 16);
        std::memcpy(d, &r0, 16);
        ctx->r[9] = r3;
        ctx->r[8] = r2;
        ctx->r[7] = r1;
        ctx->r[6] = r0;
        ctx->pc = GPR_U32(ctx, 31);
    }

    // ---- iosFTOI4Vector: vf5 = *a1, vf6 = vftoi4(vf5), *a0 = vf6 ----------------------------------------------------
    PS2_FORCE_INLINE void ftoi4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
#if defined(__ARM_NEON)
        const __m128 v = _mm_castsi128_ps(READ128(GPR_U32(ctx, 5)));
        ctx->vu0_vf[5] = v;
        const __m128 src = _mm_mul_ps(v, _mm_set1_ps(16.0f));
        // The exact body's lanes: _mm_cvttps_epi32 (sse2neon: NEON's vcvt, INT32_MIN where src >= 2^31 or a NaN) xor the
        // positive-overflow mask (sign clear and !(src < 2^31): +2^31 .. +inf and the positive NaNs) =
        //   sign clear, >= 2^31 or +inf: 0x7FFFFFFF (vcvt saturates to it);  a NaN: 0x7FFFFFFF with the sign clear,
        //   0x80000000 with it set;  else vcvt (truncation; below -2^31 it saturates to 0x80000000, as the exact body).
        // So vcvt with the NaN lanes (|bits| above 0x7F800000) replaced, from integer compares only: no float compare
        // (on the Vita GCC makes vcgeq_f32 / vceqq_f32 four scalar vcmpe + vmrs each, a9cmp.h).
        const int32x4_t bits = vreinterpretq_s32_m128(src);
        const uint32x4_t nan = vcgtq_u32(vandq_u32(vreinterpretq_u32_s32(bits), vdupq_n_u32(0x7FFFFFFFu)), vdupq_n_u32(0x7F800000u));
        const int32x4_t nanValue = veorq_s32(vshrq_n_s32(bits, 31), vdupq_n_s32(0x7FFFFFFF));
        const __m128 res = vreinterpretq_m128_s32(vbslq_s32(nan, nanValue, vcvtq_s32_f32(vreinterpretq_f32_m128(src))));
        ctx->vu0_vf[6] = res;
        WRITE128(GPR_U32(ctx, 4), _mm_castps_si128(res));
        ctx->pc = GPR_U32(ctx, 31);
#else
        LEAVES_CORE_DECLINED();
        leaves_exact::ftoi4(rdram, ctx, runtime);
#endif
    }

    // ---- strcmp: the runtime's stub (ps2_stubs::strcmp: ::strcmp on the host pointers, setReturnS32) inline ----------
    PS2_FORCE_INLINE void strCmp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t a = GPR_U32(ctx, 4), b = GPR_U32(ctx, 5);
        if (__builtin_expect(a >= PS2_RAM_SIZE || b >= PS2_RAM_SIZE, 0)) // the stub's own address mapping
        {
            LEAVES_CORE_DECLINED();
            return leaves_exact::strCmp(rdram, ctx, runtime);
        }
        const int result = ::strcmp(reinterpret_cast<const char *>(rdram + a), reinterpret_cast<const char *>(rdram + b));
        ctx->r[2] = _mm_set_epi64x(0, static_cast<int64_t>(static_cast<int32_t>(result))); // v0 at 128 bits, as setReturnS32
        ctx->pc = GPR_U32(ctx, 31);
    }

    // ---- regularizeMatAry: a1 quaternions at a0 normalised in place (each one times rsqrt(its dot with itself)) ------
    PS2_FORCE_INLINE void regularizeMatAry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t n64 = GPR_U64(ctx, 5);
        const uint32_t n = static_cast<uint32_t>(n64);
        if (n64 == 0u)
        {
            setLow(ctx, 2, sx(0xFFFFFFFFu));
            ctx->pc = GPR_U32(ctx, 31);
            return;
        }
        if (__builtin_expect(n == 0u, 0)) // 2^32 rounds
        {
            LEAVES_CORE_DECLINED();
            return leaves_exact::regularizeMatAry(rdram, ctx, runtime);
        }
        const float one = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0, 0, 0, 3))); // vf0.w
        __m128 v14 = ctx->vu0_vf[14], v15 = ctx->vu0_vf[15];
        float q = ctx->vu0_q;
        uint16_t status = ctx->vu0_status;
        uint32_t p = GPR_U32(ctx, 4);
        for (uint32_t i = 0; i < n; ++i, p += 16u)
        {
            v14 = _mm_castsi128_ps(READ128(p));
            // vf15 = v * v, then its x += y, += z, += w (the x-masked adds: lane-wise ops, so lane 0 of the full adds,
            // with y / z / w of the product, which the x-only writes leave as they are; the other lanes of vf15 are
            // overwritten below before anyone reads them)
            const __m128 s = PS2_VMUL(v14, v14);
            __m128 x = PS2_VADD_K(1, 1, s, _mm_shuffle_ps(s, s, _MM_SHUFFLE(1, 1, 1, 1)));
            x = PS2_VADD_K(1, 1, x, _mm_shuffle_ps(s, s, _MM_SHUFFLE(2, 2, 2, 2)));
            x = PS2_VADD_K(1, 1, x, _mm_shuffle_ps(s, s, _MM_SHUFFLE(3, 3, 3, 3)));
            q = ps2VuRsqrt(status, one, _mm_cvtss_f32(x));
            v15 = PS2_VMUL(v14, _mm_set1_ps(q));
            WRITE128(p, _mm_castps_si128(v15));
        }
        ctx->vu0_vf[14] = v14;
        ctx->vu0_vf[15] = v15;
        ctx->vu0_q = q;
        ctx->vu0_status = status;
        setLow(ctx, 2, sx(0xFFFFFFFFu));
        setLow(ctx, 3, sx(0xFFFFFFFFu));
        setLow(ctx, 4, sx(p));
        ctx->pc = GPR_U32(ctx, 31);
    }
}
