// lightpass_exact.h (round NB19): the light pass manager_sub_010F4FB8 (0x10f4fb8) as its MIPS does it, the exact body behind
// decomp_light.cpp's fast core (lightPass, the T4c host-data walks): every call that core declines (no host table, a node
// list the display walk did not register, the worker lane, the jal words not iosCopyMatrix) runs here. It replaced the
// recompiled function, which those cases ran before.
//
// a0 the sort list (s3). LoopExecPreLightColMan, the camera context's reverb flag (SetCameraReverbFlag(context + 0x140)), then
// three walks of the list (GetFirstSortObj / GetNextSortObj):
//   1. each node's light callback: a layout object (GetLayoutClass != 0) whose geometry (+0x144) has flag 2 (+0x260) calls its
//      record's (+0x140) +0xe0 with (object, node); any other object its geodisp class's (GetGeoDispClass) +0xe0.
//   2. each layout object: when flag 2, a record with a callback and no light parent (+0x198), its own lights (010F4A18); then
//      the model header's scale (header +0x20 -> +8 -> +0x2c) unless it is 1.0: the matrices' (+0xc) +0x80 times it (VU0).
//   3. each layout object with flag 2, a record with a callback and a light parent: the parent's class (GetLayoutClass) gives
//      its record's +0x10 (128 bits) and bit 0 of +0xc0, its geometry's bit 3 of +0x260, its matrices' +0x50 and +0x10
//      (iosCopyMatrix) and +0xd4 / +0xd8.
// LoopExecAfterLightColMan as the tail jump.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb19_lightcheck.py
// runs both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the registers the code
// leaves in the context (the third walk's scratch loads stay locals, as the generator's register cache keeps them), the
// compares at the generator's widths, 64-bit daddu copies, lq's 128 bits (v0's high half outlives the later 64-bit writes), the
// frame's saves and loads, c.eq.s through FPU_C_EQ_S and the vmulx as the generator's own statement. The two jal words to
// iosCopyMatrix (boot ELF, relocated by the loader) are read live; the module's own jals are constants. Callees (and the two
// jalr callbacks) through callGuest with the jal's return address and the frame's sp. Not kept: the loops' checkpoints.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef LIGHTPASS_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace lightpass_exact
{
#ifdef LIGHTPASS_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    inline void lightPass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31 };
        enum : uint32_t
        {
            kPreLight = 0x010F5CF8u, kCameraContext = 0x0108F518u, kReverb = 0x010F6420u, kFirst = 0x0110DDD8u, kNext = 0x0110DD28u,
            kLayoutClass = 0x010F1A20u, kGeoDisp = 0x010ED688u, kObjLight = 0x010F4A18u, kAfterLight = 0x010F63C8u
        };
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto lw = [&](int d, int b, uint32_t off) { sx(d, READ32(w(b) + off)); };
        auto u32 = [&](uint32_t a) -> uint32_t { return READ32(a); }; // a load the code keeps in a local
        auto fbits = [&](int f) { uint32_t b; std::memcpy(&b, &ctx->f[f], 4); return b; };
        auto lwc1 = [&](int f, uint32_t a) { const uint32_t b = READ32(a); std::memcpy(&ctx->f[f], &b, 4); };
        auto call = [&](uint32_t target, uint32_t ret) { sx(ra, ret); callGuest(rdram, ctx, runtime, target, ret, w(sp)); };
        auto flag2 = [&](int d, int geo) { set(d, READ64(w(geo) + 0x260u) & 2u); }; // ld +0x260; andi 2

        // 0x10f4fb8: the frame and its saves
        sx(sp, w(sp) - 0x30u);
        WRITE64(w(sp) + 0x10u, g(s2));
        WRITE64(w(sp) + 0x18u, g(s3));
        set(s3, g(a0));
        WRITE64(w(sp) + 0u, g(s0));
        WRITE64(w(sp) + 8u, g(s1));
        WRITE64(w(sp) + 0x20u, g(ra));
        sx(ra, 0x010F4FDCu);
        WRITE32(w(sp) + 0x28u, fbits(20));
        callGuest(rdram, ctx, runtime, kPreLight, 0x010F4FDCu, w(sp));
        call(kCameraContext, 0x010F4FE4u);
        sx(ra, 0x010F4FECu);
        sx(a0, w(v0) + 0x140u);
        callGuest(rdram, ctx, runtime, kReverb, 0x010F4FECu, w(sp));
        sx(ra, 0x010F4FF4u);
        set(a0, g(s3));
        callGuest(rdram, ctx, runtime, kFirst, 0x010F4FF4u, w(sp));

        // Walk 1 (0x10f4ff4): the light callbacks.
        set(s2, g(v0));
        if (g(s2) != 0u)
        {
            lw(s0, s2, 0u);
            for (;;)
            {
                // 0x10f5008
                sx(ra, 0x010F5010u);
                set(a0, g(s0));
                callGuest(rdram, ctx, runtime, kLayoutClass, 0x010F5010u, w(sp));
                const bool layout = g(v0) != 0u;
                set(a0, g(s0));
                if (layout)
                {
                    lw(v1, v0, 0x144u);
                    lw(a0, v0, 0x140u);
                    flag2(v0, v1);
                    const bool f = g(v0) != 0u;
                    set(a1, g(s2));
                    if (f && w(a0) != 0u)
                    {
                        lw(v0, a0, 0xE0u);
                        if (w(v0) != 0u)
                        {
                            const uint32_t target = w(v0);
                            sx(ra, 0x010F504Cu);
                            set(a0, g(s0));
                            callGuest(rdram, ctx, runtime, target, 0x010F504Cu, w(sp)); // jalr: the record's callback
                            set(a1, g(s2));
                        }
                    }
                }
                else
                {
                    // 0x10f5058
                    call(kGeoDisp, 0x010F5060u);
                    const bool geo = g(v0) != 0u;
                    set(a1, g(s2));
                    if (geo)
                    {
                        lw(v0, v0, 0xE0u);
                        if (w(v0) != 0u)
                        {
                            const uint32_t target = w(v0);
                            sx(ra, 0x010F507Cu);
                            set(a0, g(s0));
                            callGuest(rdram, ctx, runtime, target, 0x010F507Cu, w(sp)); // jalr: the geodisp class's callback
                            set(a1, g(s2));
                        }
                    }
                }
                // 0x10f5080
                sx(ra, 0x010F5088u);
                set(a0, g(s3));
                callGuest(rdram, ctx, runtime, kNext, 0x010F5088u, w(sp));
                set(s2, g(v0));
                if (g(s2) == 0u)
                    break;
                lw(s0, s2, 0u); // the bnel's slot
            }
        }

        // Walk 2 (0x10f5094): the layout objects' own lights and their scale.
        sx(ra, 0x010F509Cu);
        set(a0, g(s3));
        callGuest(rdram, ctx, runtime, kFirst, 0x010F509Cu, w(sp));
        set(s2, g(v0));
        if (g(s2) != 0u)
        {
            sx(at, 0x3F800000u);
            {
                const uint32_t b = w(at);
                std::memcpy(&ctx->f[20], &b, 4); // mtc1: f20 = 1.0
            }
            lw(s1, s2, 0u);
            for (;;)
            {
                // 0x10f50b8
                sx(ra, 0x010F50C0u);
                set(a0, g(s1));
                callGuest(rdram, ctx, runtime, kLayoutClass, 0x010F50C0u, w(sp));
                set(s0, g(v0));
                set(a1, g(s2));
                if (g(s0) != 0u)
                {
                    lw(a1, s0, 0x144u);
                    flag2(v0, a1);
                    const bool f = g(v0) != 0u;
                    lw(v1, s0, 0x140u);
                    bool own = false; // to 0x10f5100 (010F4A18)
                    bool reload = true; // 0x10f510c's lw v0, 0(a1) (the beql / bnel slots did it already)
                    if (f)
                    {
                        if (w(v1) == 0u)
                            lw(v0, a1, 0u), reload = false;
                        else
                        {
                            lw(v0, v1, 0xE0u);
                            if (w(v0) == 0u)
                                lw(v0, a1, 0u), reload = false;
                            else
                            {
                                lw(v0, s0, 0x198u);
                                if (w(v0) != 0u)
                                    lw(v0, a1, 0u), reload = false;
                                else
                                    own = true;
                            }
                        }
                    }
                    if (own)
                    {
                        sx(ra, 0x010F5108u);
                        set(a0, g(s1));
                        callGuest(rdram, ctx, runtime, kObjLight, 0x010F5108u, w(sp));
                        lw(a1, s0, 0x144u);
                    }
                    if (reload)
                        lw(v0, a1, 0u);
                    // 0x10f5110: the model header's scale
                    lw(v1, v0, 0x20u);
                    lw(a0, v1, 8u);
                    lwc1(0, w(a0) + 0x2Cu);
                    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
                    if (!(ctx->fcr31 & 0x800000u))
                    {
                        const uint32_t m = u32(w(a1) + 0xCu);
                        sx(v1, fbits(0)); // mfc1
                        sx(v0, m + 0x80u);
                        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(w(v0)));
                        ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, v1)); // qmtc2.ni
                        { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
                        WRITE128(w(v0), _mm_castps_si128(ctx->vu0_vf[5]));
                    }
                    set(a1, g(s2)); // (the bc1tl's slot or 0x10f5144)
                }
                // 0x10f5148
                sx(ra, 0x010F5150u);
                set(a0, g(s3));
                callGuest(rdram, ctx, runtime, kNext, 0x010F5150u, w(sp));
                set(s2, g(v0));
                if (g(s2) == 0u)
                    break;
                lw(s1, s2, 0u); // the bnel's slot
            }
        }

        // Walk 3 (0x10f515c): the objects with a light parent take its lights.
        sx(ra, 0x010F5164u);
        set(a0, g(s3));
        callGuest(rdram, ctx, runtime, kFirst, 0x010F5164u, w(sp));
        set(s2, g(v0));
        set(s0, READ64(w(sp) + 0u));
        while (g(s2) != 0u)
        {
            // 0x10f5170
            sx(ra, 0x010F5178u);
            lw(a0, s2, 0u);
            callGuest(rdram, ctx, runtime, kLayoutClass, 0x010F5178u, w(sp));
            set(s1, g(v0));
            set(a1, g(s2));
            if (g(s1) != 0u)
            {
                lw(v1, s1, 0x144u);
                flag2(v0, v1);
                const bool f = g(v0) != 0u;
                lw(a0, s1, 0x140u);
                if (f && w(a0) != 0u)
                {
                    lw(v0, a0, 0xE0u);
                    if (w(v0) != 0u)
                    {
                        lw(v0, s1, 0x198u);
                        const bool parent = w(v0) != 0u;
                        sx(a0, w(v0));
                        if (parent)
                        {
                            call(kLayoutClass, 0x010F51C0u); // the parent's class
                            // 0x10f51c0 (the locals: loads the code does not leave in the context)
                            sx(a2, 0xFFFFFFFEu);
                            set(s0, g(v0));
                            uint32_t r1 = u32(w(s1) + 0x140u), r0 = u32(w(s0) + 0x140u);
                            sx(a3, 0xFFFFFFF7u);
                            ctx->r[v0] = READ128(r0 + 0x10u); // lq
                            WRITE128(r1 + 0x10u, GPR_VEC(ctx, v0));
                            r1 = u32(w(s1) + 0x140u);
                            r0 = u32(w(s0) + 0x140u);
                            {
                                const uint64_t keep = READ64(r1 + 0xC0u);
                                const uint64_t bit = static_cast<uint64_t>(static_cast<uint8_t>(READ8(r0 + 0xC0u))) & 1u;
                                WRITE64(r1 + 0xC0u, (keep & 0xFFFFFFFFFFFFFFFEull) | bit);
                            }
                            {
                                const uint32_t g0 = u32(w(s0) + 0x144u), g1 = u32(w(s1) + 0x144u);
                                const uint64_t from = READ64(g0 + 0x260u), keep = READ64(g1 + 0x260u);
                                WRITE64(g1 + 0x260u, (keep & 0xFFFFFFFFFFFFFFF7ull) | ((((from >> 3) & 0xFFFFu) & 1u) << 3));
                            }
                            // iosCopyMatrix(matrices + 0x50, the parent's + 0x50), then + 0x10
                            for (int k = 0; k < 2; ++k)
                            {
                                const uint32_t site = k == 0 ? 0x010F523Cu : 0x010F5258u, off = k == 0 ? 0x50u : 0x10u;
                                lw(v0, s1, 0x144u);
                                lw(v1, s0, 0x144u);
                                const uint32_t dst = u32(w(v0) + 0xCu);
                                lw(a1, v1, 0xCu);
                                sx(a0, dst + off);
                                const uint32_t target = (READ32(site) & 0x3FFFFFFu) << 2;
                                sx(ra, site + 8u);
                                sx(a1, w(a1) + off);
                                callGuest(rdram, ctx, runtime, target, site + 8u, w(sp));
                            }
                            // 0x10f5260: +0xd4, +0xd8
                            {
                                const uint32_t m1 = u32(u32(w(s1) + 0x144u) + 0xCu);
                                const uint32_t m0 = u32(u32(w(s0) + 0x144u) + 0xCu);
                                WRITE32(m1 + 0xD4u, READ32(m0 + 0xD4u));
                            }
                            lw(v0, s0, 0x144u);
                            lw(v1, s1, 0x144u);
                            lw(a0, v0, 0xCu);
                            {
                                const uint32_t m1 = u32(w(v1) + 0xCu);
                                lwc1(0, w(a0) + 0xD8u);
                                WRITE32(m1 + 0xD8u, fbits(0));
                            }
                            set(a1, g(s2));
                        }
                    }
                }
            }
            // 0x10f5294
            sx(ra, 0x010F529Cu);
            set(a0, g(s3));
            callGuest(rdram, ctx, runtime, kNext, 0x010F529Cu, w(sp));
            set(s2, g(v0));
            set(s0, READ64(w(sp) + 0u)); // the bnez's slot
        }

        // 0x10f52a8: the saves back, f20, the tail jump to LoopExecAfterLightColMan (it returns to our caller)
        set(s1, READ64(w(sp) + 8u));
        set(s2, READ64(w(sp) + 0x10u));
        set(s3, READ64(w(sp) + 0x18u));
        set(ra, READ64(w(sp) + 0x20u));
        lwc1(20, w(sp) + 0x28u);
        sx(sp, w(sp) + 0x30u);
        callGuest(rdram, ctx, runtime, kAfterLight, w(ra), w(sp));
    }
}
