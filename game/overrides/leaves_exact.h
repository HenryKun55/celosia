// leaves_exact.h (round NB21): small leaves as their MIPS does them, the exact bodies behind their hand natives (the
// recompiled fallbacks they replaced):
//   get_cur_camera_context 0x1160f68, iosgluGetCameraContext 0x108f518 (a frame around the tail jump to it), strcmp
//   0x128e6c (the runtime's stub: ps2_stubs::strcmp with pc = ra), iosFTOI4Vector 0x1be700, iosCopyMatrix 0x1b9148,
//   regularizeMatAry 0x10c1a98, GetCharacterClass 0x10c0a70, iosDlPushLayer 0x1c0210, iosDlPopLayer 0x1bf8c0.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb21_leafcheck.py
// runs both, compiled for the host with the tree's ps2_runtime_macros.h): compares at the generator's widths (the layer
// stack's bgez on 32 bits, its slt on 64), 64-bit daddu copies, lq / sq / movz moving 128 bits, the VU0 blocks as the
// generator's statements, the frames' saves and loads. Callees (LoaderSysPrintf, the layer stack's error reports) through
// callGuest with the jal's return address and the frame's sp; the camera's tail jump through PS2_JUMP_GUEST. No loop
// checkpoints.
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef LEAVES_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace ps2_stubs
{
    void strcmp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // Kernel/Stubs/LibC.cpp
}

namespace leaves_exact
{
#ifdef LEAVES_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31 };
    constexpr uint32_t kPrintf = 0x00102CF8u; // LoaderSysPrintf (boot ELF)

    // A GPR's 64 bits (the high half kept), its low word, writes as the generator's Ps2SetGpr64.
    struct Gpr
    {
        R5900Context *ctx;
        uint64_t g(int r) const { return GPR_U64(ctx, r); }
        uint32_t w(int r) const { return GPR_U32(ctx, r); }
        int64_t s(int r) const { return static_cast<int64_t>(GPR_U64(ctx, r)); }
        void set(int r, uint64_t v) { SET_GPR_U64(ctx, r, v); }
        void sx(int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); }
    };
    inline int64_t sx64(uint32_t v) { return static_cast<int64_t>(static_cast<int32_t>(v)); }

    // ---- get_cur_camera_context: v1 = index x 4, v0 = *(0x122a8f0 + v1) -------------------------------------------
    inline void curCameraContext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Gpr r{ctx};
        r.sx(v1, READ32(0x0118FE4Cu) << 2);
        r.sx(v0, READ32(0x0122A8F0u + r.w(v1)));
        ctx->pc = r.w(ra);
    }

    // ---- iosgluGetCameraContext: ra through its frame, the tail jump to get_cur_camera_context ----------------------
    inline void gluCameraContext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Gpr r{ctx};
        const uint32_t frame = r.w(sp) - 0x10u;
        WRITE64(frame, r.g(ra));
        r.set(ra, READ64(frame));
        r.sx(sp, frame + 0x10u);
        PS2_JUMP_GUEST(0x01160F68u);
    }

    // ---- strcmp: the runtime's stub (the generated body is the stub call) ------------------------------------------
    inline void strCmp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->pc = GPR_U32(ctx, 31);
        ps2_stubs::strcmp(rdram, ctx, runtime);
    }

    // ---- iosFTOI4Vector: vf5 = *a1, vf6 = vftoi4(vf5), *a0 = vf6 ----------------------------------------------------
    inline void ftoi4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(GPR_U32(ctx, 5)));
        {
            const __m128 src = _mm_mul_ps(ctx->vu0_vf[5], _mm_set1_ps(16.0f));
            const __m128i positiveOverflow = _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, _mm_set1_ps(2147483648.0f))));
            const __m128 res = _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), positiveOverflow));
            ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1)));
        }
        WRITE128(GPR_U32(ctx, 4), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->pc = GPR_U32(ctx, 31);
    }

    // ---- iosCopyMatrix: rows 3, 2, 1, 0 through t1, t0, a3, a2 (lq / sq: 128 bits, addresses aligned down) ----------
    inline void copyMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t to = GPR_U32(ctx, 4), from = GPR_U32(ctx, 5);
        for (int row = 3; row >= 0; --row)
        {
            ctx->r[6 + row] = READ128(from + 16u * static_cast<uint32_t>(row));
            WRITE128(to + 16u * static_cast<uint32_t>(row), ctx->r[6 + row]);
        }
        ctx->pc = GPR_U32(ctx, 31);
    }

    // ---- regularizeMatAry: a1 quaternions at a0 normalised in place (v0 counts a1 - 1 down to v1 = -1) --------------
    // a1 == 0 (64 bits): none; else the loop runs until v0 (32-bit decrements) meets -1: (uint32)a1 times, 2^32 for a zero
    // low word under a high half.
    inline void regularizeMatAry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Gpr r{ctx};
        const bool none = r.g(a1) == 0u;
        r.sx(v0, r.w(a1) - 1u);
        if (!none)
        {
            r.sx(v1, 0xFFFFFFFFu);
            bool again;
            do
            {
                const uint32_t p = r.w(a0);
                ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(p));
                { __m128 res = PS2_VMUL(ctx->vu0_vf[14], ctx->vu0_vf[14]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
                { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
                WRITE128(p, _mm_castps_si128(ctx->vu0_vf[15]));
                r.sx(v0, r.w(v0) - 1u);
                again = r.g(v0) != r.g(v1); // bne: v0 sign-extended against v1's 64 bits
                r.sx(a0, p + 16u);
            } while (again);
        }
        ctx->pc = r.w(ra);
    }

    // ---- GetCharacterClass: v0 = a0 + 0x90 for type (+8) 9 or 0x16, else 0 -------------------------------------------
    inline void getCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Gpr r{ctx};
        r.set(v0, r.g(a0));
        r.sx(v1, 9u);
        r.set(a0, static_cast<uint8_t>(READ8(r.w(v0) + 8u)));
        r.sx(a1, r.w(v0) + 0x90u);
        const bool nine = r.g(a0) == r.g(v1);
        r.set(v0, r.g(a1));
        if (!nine)
        {
            r.set(v0, 0u);
            r.set(v1, r.g(a0) ^ 0x16u);
            if (r.g(v1) == 0u) // movz: all 128 bits of a1
                ctx->r[v0] = ctx->r[a1];
        }
        ctx->pc = r.w(ra);
    }

    // ---- iosDlPushLayer(a0 the layer) -------------------------------------------------------------------------------
    // The current layer (0x2132d8 + 0x1c) saved at 0x213308 + depth x 4, the depth (0x1e10b0) + 1, both before the test;
    // a depth reaching 0x100: LoaderSysPrintf(0x1e2c18, the current layer); a negative layer (low word): LoaderSysPrintf
    // (0x1e2c00) and the layer stored as it is; else the layer, or the count (+0x14) - 1 past it, is the current one.
    inline void pushLayer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Gpr r{ctx};
        r.sx(sp, r.w(sp) - 0x20u);
        const uint32_t f = r.w(sp);
        WRITE64(f, r.g(s0));
        r.set(s0, r.g(a0));
        WRITE64(f + 8u, r.g(s1));
        r.sx(v1, 0x001E10B0u);
        WRITE64(f + 0x10u, r.g(s2));
        r.sx(s2, 0x00210000u);
        WRITE64(f + 0x18u, r.g(ra));
        r.sx(s1, 0x002132D8u);
        r.sx(a3, READ32(r.w(s1) + 0x1Cu));
        r.set(a2, r.g(a0));
        const uint32_t depth = READ32(r.w(v1));
        r.sx(a1, depth + 1u);
        r.sx(v0, depth << 2);
        r.set(a0, sx64(r.w(a1)) < 0x100 ? 1u : 0u);
        r.sx(at, 0x00210000u + r.w(v0));
        WRITE32(r.w(at) + 0x3308u, r.w(a3));
        const bool fits = r.g(a0) != 0u;
        WRITE32(r.w(v1), r.w(a1));
        if (!fits)
        {
            r.sx(a1, READ32(r.w(s1) + 0x1Cu));
            r.sx(a0, 0x001E2C18u);
            callGuest(rdram, ctx, runtime, kPrintf, 0x001C0274u, r.w(sp));
        }
        // 0x1c0274
        const bool positive = static_cast<int32_t>(r.w(s0)) >= 0;
        r.sx(a0, 0x001E0000u);
        if (!positive)
        {
            r.sx(a0, 0x001E2C00u);
            callGuest(rdram, ctx, runtime, kPrintf, 0x001C0284u, r.w(sp));
            r.sx(v0, r.w(s2) + 0x32D8u);
        }
        else
        {
            // 0x1c0290: s0 against the count by 64 bits
            r.set(v0, r.s(s0) < sx64(READ32(r.w(s1) + 0x14u)) ? 1u : 0u);
            const bool inside = r.g(v0) != 0u;
            r.sx(v0, r.w(s2) + 0x32D8u);
            if (!inside)
            {
                r.sx(s0, READ32(r.w(s1) + 0x14u) - 1u);
                r.sx(v0, r.w(s2) + 0x32D8u);
            }
        }
        // 0x1c02ac
        const uint32_t e = r.w(sp);
        r.set(s2, READ64(e + 0x10u));
        WRITE32(r.w(v0) + 0x1Cu, r.w(s0));
        r.set(s1, READ64(e + 8u));
        r.set(s0, READ64(e));
        r.set(ra, READ64(e + 0x18u));
        r.sx(sp, e + 0x20u);
        ctx->pc = r.w(ra);
    }

    // ---- iosDlPopLayer ----------------------------------------------------------------------------------------------
    // The depth - 1 stored; a negative one: LoaderSysPrintf(0x1e2c40, the current layer, the saved word at it) and it
    // goes on; the saved layer at the depth, negative (low word): LoaderSysPrintf(0x1e2c00); else it, or the count - 1
    // past the count, is the current layer. v0 the word at the (re-read) depth's slot.
    inline void popLayer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Gpr r{ctx};
        r.sx(sp, r.w(sp) - 0x30u);
        const uint32_t f = r.w(sp);
        WRITE64(f, r.g(s0));
        WRITE64(f + 0x18u, r.g(s3));
        r.sx(s3, 0x001E0000u);
        WRITE64(f + 8u, r.g(s1));
        r.sx(s0, 0x001E10B0u);
        WRITE64(f + 0x10u, r.g(s2));
        WRITE64(f + 0x20u, r.g(ra));
        const uint32_t depth = READ32(r.w(s0)) - 1u;
        r.sx(v0, depth);
        r.sx(v1, depth << 2);
        const bool ok = static_cast<int32_t>(depth) >= 0;
        WRITE32(r.w(s0), depth);
        if (!ok)
        {
            r.sx(s2, 0x00210000u);
            r.sx(v0, 0x002132D8u);
            r.sx(a2, READ32(0x00210000u + r.w(v1) + 0x3308u));
            r.sx(a1, READ32(r.w(v0) + 0x1Cu));
            r.sx(a0, 0x001E2C40u);
            r.sx(s1, 0x00210000u);
            callGuest(rdram, ctx, runtime, kPrintf, 0x001BF91Cu, r.w(sp));
        }
        else
        {
            r.sx(s2, 0x00210000u);
            r.sx(s1, 0x00210000u);
        }
        r.sx(v0, READ32(r.w(s0)));
        // 0x1bf934: the saved layer
        r.sx(v1, r.w(s1) + 0x3308u);
        r.sx(v0, (r.w(v0) << 2) + r.w(v1));
        r.sx(s0, READ32(r.w(v0)));
        if (static_cast<int32_t>(r.w(s0)) >= 0)
        {
            r.sx(v1, r.w(s2) + 0x32D8u);
            // 0x1bf960: s0 against the count by 64 bits
            r.set(v0, r.s(s0) < sx64(READ32(r.w(v1) + 0x14u)) ? 1u : 0u);
            if (r.g(v0) == 0u)
            {
                r.sx(v0, READ32(r.w(v1) + 0x14u));
                r.sx(s0, r.w(v0) - 1u);
            }
            r.sx(v1, READ32(r.w(s3) + 0x10B0u));
        }
        else
        {
            r.sx(a0, 0x001E2C00u);
            callGuest(rdram, ctx, runtime, kPrintf, 0x001BF958u, r.w(sp));
            r.sx(v1, READ32(r.w(s3) + 0x10B0u));
        }
        // 0x1bf97c
        r.sx(a0, r.w(s2) + 0x32D8u);
        const uint32_t slots = r.w(s1) + 0x3308u;
        const uint32_t e = r.w(sp);
        r.set(s1, READ64(e + 8u));
        WRITE32(r.w(a0) + 0x1Cu, r.w(s0));
        r.sx(v1, (r.w(v1) << 2) + slots);
        r.set(s0, READ64(e));
        r.sx(v0, READ32(r.w(v1)));
        r.set(s2, READ64(e + 0x10u));
        r.set(s3, READ64(e + 0x18u));
        r.set(ra, READ64(e + 0x20u));
        r.sx(sp, e + 0x30u);
        ctx->pc = r.w(ra);
    }
}
