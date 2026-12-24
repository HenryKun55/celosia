// skinpal_exact.h (round NB19): a skinned model's display callback manager_sub_010F3CF0 (0x10f3cf0, "dispSkinned") as its MIPS
// does it. It replaced the recompiled function behind decomp_skinpal.cpp's natives (their declines and their tail from 0x10f3df0).
//
// a1 the object (s0), a2 the camera work (s3). Object +0x194 set (a parent's palette): GetLayoutClass(+0x194), then the display
// object's +0xc taken from the class's display object (+0x144 -> +0xc). Else iosgluGetCameraContext, and for each of the +0x1b4
// (s16) bones at +0x160 (+0x40 apart) the bone's four rows times the camera's (+0x1a0: vf14..vf17; vmulax / vmadday / vmaddaz /
// vmaddw) into the palette of the display object (+0x144 -> +0xc -> +0x104; one more qword after every 64 bones). Then (both:
// afterPalette, 0x10f3e00) modelDisp(+0x144, +0x160) unless the display object's +0x260 has 0x20; with +0x194 clear and the
// display object's +0x280 set: iosDlLockObj, then unless +0x260 has 0x40 a tail jump to shadowDisp (a0 +0xc, a1 +0x280's +0x20,
// a2 +0x134, a3 +0x160 or +0x15c without a1, t0 +0x1b4, t1 / t2 / f12 the camera work's +0xe20 / +0x358 / +0xe34).
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb19_skincheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the compares at the
// generator's widths, 64-bit daddu copies, the frame's saves and loads, the loop's scratch v0 / v1 (never stored) as locals, the
// VU0 macro ops as the generator's own statements, lqc2 / sqc2 128-bit. The jal to iosDlLockObj (the boot ELF, relocated by the
// loader) is read live; the module's own jals are constants, as in the generated code. Callees through callGuest with the jal's
// return address and the frame's sp. Not kept: the loop's checkpoint (natives run whole).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef SKINPAL_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace skinpal_exact
{
#ifdef SKINPAL_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31 };
    constexpr uint32_t kCameraContext = 0x0108F518u, kLayoutClass = 0x010F1A20u, kModelDisp = 0x01097118u, kShadowDisp = 0x0109E0E8u;

    struct Op
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        uint64_t g(int r) const { return GPR_U64(ctx, r); }
        uint32_t w(int r) const { return GPR_U32(ctx, r); }
        static uint64_t x(uint64_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); }
        void set(int r, uint64_t v) const { SET_GPR_U64(ctx, r, v); }
        void sx(int r, uint32_t v) const { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); }
        void lw(int d, int b, uint32_t off) const { sx(d, READ32(w(b) + off)); }
        void ld(int d, int b, uint32_t off) const { set(d, READ64(w(b) + off)); }
        void sd(int r, int b, uint32_t off) const { WRITE64(w(b) + off, g(r)); }
        void call(uint32_t target, uint32_t ret) const { callGuest(rdram, ctx, runtime, target, ret, w(sp)); }
        // the frame's saves back (s0 by the caller: each exit loads it in a branch's slot)
        void restore() const
        {
            ld(s1, sp, 8u);
            ld(s2, sp, 0x10u);
            ld(s3, sp, 0x18u);
            ld(ra, sp, 0x20u);
        }
    };

    // vf[d] = the camera's rows (vf14..vf17) x vf[d] (vmulax / vmadday / vmaddaz / vmaddw .xyzw), ACC as the code leaves it.
    inline void rowTimesCamera(R5900Context *ctx, int d)
    {
        { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_shuffle_ps(ctx->vu0_vf[d], ctx->vu0_vf[d], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[d], ctx->vu0_vf[d], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[16], _mm_shuffle_ps(ctx->vu0_vf[d], ctx->vu0_vf[d], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[17], _mm_shuffle_ps(ctx->vu0_vf[d], ctx->vu0_vf[d], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[d] = _mm_blendv_ps(ctx->vu0_vf[d], res, _mm_castsi128_ps(mask)); }
    }

    // 0x10f3e00 to the end: the frame made (sp, s0..s3 and their saves), a0 not yet loaded. decomp_skinpal's fast core enters here
    // after its palette, with the registers as the loop leaves them.
    inline void afterPalette(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.lw(a0, s0, 0x144u);
        // 0x10f3e04
        o.set(v0, o.x(READ64(o.w(a0) + 0x260u) & 0x20u));
        if (o.x(o.g(v0)) != 0u)
            o.lw(v0, s0, 0x194u); // bnel's slot
        else
        {
            o.sx(ra, 0x010F3E1Cu);
            o.lw(a1, s0, 0x160u);
            o.call(kModelDisp, 0x010F3E1Cu);
            o.lw(v0, s0, 0x194u);
        }
        // 0x10f3e20
        bool out = o.g(v0) != 0u;
        if (!out)
        {
            o.lw(v0, s0, 0x144u);
            o.lw(a0, v0, 0x280u);
            out = o.x(o.g(a0)) == 0u;
        }
        if (!out)
        {
            const uint32_t t = (READ32(0x010F3E38u) & 0x3FFFFFFu) << 2; // iosDlLockObj
            o.sx(ra, 0x010F3E40u);
            o.call(t, 0x010F3E40u);
            o.lw(a0, s0, 0x144u);
            o.set(v0, o.x(READ64(o.w(a0) + 0x260u) & 0x40u));
            out = o.x(o.g(v0)) != 0u;
        }
        if (out)
        {
            // 0x10f3ea0 (s0 in the branch's slot)
            o.ld(s0, sp, 0u);
            o.restore();
            const uint32_t back = o.w(ra);
            o.sx(sp, o.w(sp) + 0x30u);
            ctx->pc = back;
            return;
        }
        // 0x10f3e54: shadowDisp's arguments
        o.lw(v0, a0, 0x280u);
        o.lw(a2, s0, 0x134u);
        o.lw(a1, v0, 0x20u);
        const bool noA1 = o.x(o.g(a1)) == 0u;
        o.lw(a0, a0, 0xCu);
        o.lw(a3, s0, noA1 ? 0x15Cu : 0x160u);
        o.sx(t0, static_cast<uint32_t>(static_cast<int16_t>(READ16(o.w(s0) + 0x1B4u))));
        o.sx(t1, o.w(s3) + 0xE20u);
        o.lw(t2, s3, 0x358u);
        { uint32_t bits = READ32(o.w(s3) + 0xE34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        o.ld(s0, sp, 0u);
        o.restore();
        o.sx(sp, o.w(sp) + 0x30u);
        callGuest(rdram, ctx, runtime, kShadowDisp, o.w(ra), o.w(sp)); // j: the callee returns to ra
    }

    inline void dispSkinned(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        // 0x10f3cf0: the frame and its saves
        o.sx(sp, o.w(sp) - 0x30u);
        o.sd(s0, sp, 0u);
        o.set(s0, o.g(a1));
        o.sd(s3, sp, 0x18u);
        o.sd(s1, sp, 8u);
        o.sd(s2, sp, 0x10u);
        o.sd(ra, sp, 0x20u);
        o.lw(s1, s0, 0x194u);
        const bool parent = o.x(o.g(s1)) != 0u;
        o.set(s3, o.g(a2));
        if (parent)
        {
            // 0x10f3de8: GetLayoutClass(s1), the display object's +0xc from the class's
            o.sx(ra, 0x010F3DF0u);
            o.set(a0, o.g(s1));
            o.call(kLayoutClass, 0x010F3DF0u);
            o.lw(v1, s0, 0x144u);
            o.lw(a0, v0, 0x144u);
            o.lw(v0, a0, 0xCu);
            WRITE32(o.w(v1) + 0xCu, o.w(v0));
            return afterPalette(rdram, ctx, runtime);
        }
        o.sx(ra, 0x010F3D20u);
        o.sx(s2, static_cast<uint32_t>(static_cast<int16_t>(READ16(o.w(s0) + 0x1B4u))));
        o.call(kCameraContext, 0x010F3D20u);
        // 0x10f3d20
        o.sx(t0, o.w(v0) + 0x1A0u);
        o.lw(a3, s0, 0x160u);
        o.set(v0, static_cast<int64_t>(o.g(s1)) < static_cast<int64_t>(o.g(s2)) ? 1u : 0u);
        o.set(v1, 0u);
        while (o.g(v0) != 0u)
        {
            // 0x10f3d38: bone v1's rows into the palette (v0 / v1 the code's scratch, never stored: locals)
            o.lw(a1, s0, 0x144u);
            o.sx(a2, o.w(v1) + 1u);
            const uint32_t q = (o.w(v1) << 2) + static_cast<uint32_t>(static_cast<int32_t>(o.w(a2)) >> 6);
            o.lw(a0, a1, 0xCu);
            const uint32_t out = (q << 4) + READ32(o.w(a0) + 0x104u);
            for (int k = 0; k < 4; ++k)
                ctx->vu0_vf[14 + k] = _mm_castsi128_ps(READ128(o.w(t0) + 0x10u * k));
            for (int k = 0; k < 4; ++k)
                ctx->vu0_vf[24 + k] = _mm_castsi128_ps(READ128(o.w(a3) + 0x10u * k));
            for (int k = 0; k < 4; ++k)
                rowTimesCamera(ctx, 24 + k);
            for (int k = 0; k < 4; ++k)
                WRITE128(out + 0x10u * k, _mm_castps_si128(ctx->vu0_vf[24 + k]));
            o.set(v1, o.x(o.g(a2)));
            o.set(v0, static_cast<int64_t>(o.x(o.g(v1))) < static_cast<int64_t>(o.g(s2)) ? 1u : 0u);
            o.sx(a3, o.w(a3) + 0x40u);
        }
        afterPalette(rdram, ctx, runtime); // 0x10f3de0's slot loads a0 as 0x10f3e00 does
    }
}
