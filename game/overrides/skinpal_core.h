// skinpal_core.h (round NB22): the fast core of dispSkinned (manager_sub_010F3CF0, 0x10f3cf0), bit-exact (tools/nb22_skincheck.py:
// the slot as release runs it, hooks included, against the generated function; records / end state at 128 bits / all 32 MB).
//
// skinpal_exact.h's body with its palette loop in C++ locals: per bone the same re-reads in the same order (the display
// object, its model, the palette base, the camera's four rows, the bone's four rows: the palette may overlap any of them), the
// same VU0 operations as the generated code (PS2_VMUL's operand clamps once per operand, rowTimesCamera's note; every result
// clamp; ACC as the code leaves it),
// the four 128-bit stores; a0 / a1 / a2 / a3 / v0 / v1 (low 64 bits, the high halves kept), vf14-vf17, vf24-vf27 and ACC
// written back once after the loop. The frame, the parent path, the calls (iosgluGetCameraContext, GetLayoutClass, modelDisp,
// iosDlLockObj, shadowDisp) are the exact body's own statements (skinpal_exact::afterPalette for everything after the loop).
// Nothing is declined: every input runs the same statements as the exact body.
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#include "skinpal_exact.h"

namespace skinpal_core
{
    // the camera's rows (c0..c3) x v (vmulax / vmadday / vmaddaz / vmaddw .xyzw), acc as the code leaves it. The operands come
    // in as PS2X_VU_IN made them (ki: the camera's rows, once a bone; v's lanes once a row): PS2_VMUL(c, v.x) is
    // ps2VuOperand(c x v.x) of the operands through PS2X_VU_IN, which is lane-wise and idempotent (ps2_runtime_macros.h), so
    // PS2_VMUL_K(1, 1, ki, vi.x) is the same bits with four operand clamps a row instead of sixteen.
    __attribute__((always_inline)) inline __m128 rowTimesCamera(__m128 k0, __m128 k1, __m128 k2, __m128 k3, __m128 v, __m128 &acc)
    {
        const __m128 vi = PS2X_VU_IN(v);
        { __m128 res = PS2_VMUL_K(1, 1, k0, _mm_shuffle_ps(vi, vi, _MM_SHUFFLE(0,0,0,0))); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL_K(1, 1, k1, _mm_shuffle_ps(vi, vi, _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL_K(1, 1, k2, _mm_shuffle_ps(vi, vi, _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
        { __m128 mul_res = PS2_VMUL_K(1, 1, k3, _mm_shuffle_ps(vi, vi, _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); v = _mm_blendv_ps(v, res, _mm_castsi128_ps(mask)); }
        return v;
    }

    inline void dispSkinned(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using namespace skinpal_exact;
        const Op o{rdram, ctx, runtime};
        // 0x10f3cf0: the frame and its saves (as the exact body)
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
        // 0x10f3d20: t0 the camera's rows, a3 the bones; the loop in locals
        o.sx(t0, o.w(v0) + 0x1A0u);
        o.lw(a3, s0, 0x160u);
        const uint32_t object = o.w(s0), camera = o.w(t0);
        const uint64_t count = o.g(s2);
        uint64_t rv0 = static_cast<int64_t>(o.g(s1)) < static_cast<int64_t>(count) ? 1u : 0u, rv1 = 0u;
        uint64_t ra0 = o.g(a0), ra1 = o.g(a1), ra2 = o.g(a2), ra3 = o.g(a3);
        if (rv0 != 0u)
        {
            __m128 c0, c1, c2, c3, b0, b1, b2, b3;
            __m128 acc = ctx->vu0_acc;
            do
            {
                // 0x10f3d38: bone v1's rows into the palette
                ra1 = Op::x(READ32(object + 0x144u));
                ra2 = Op::x(static_cast<uint32_t>(rv1) + 1u);
                const uint32_t q = (static_cast<uint32_t>(rv1) << 2) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(ra2)) >> 6);
                ra0 = Op::x(READ32(static_cast<uint32_t>(ra1) + 0xCu));
                const uint32_t out = (q << 4) + READ32(static_cast<uint32_t>(ra0) + 0x104u);
                c0 = _mm_castsi128_ps(READ128(camera));
                c1 = _mm_castsi128_ps(READ128(camera + 0x10u));
                c2 = _mm_castsi128_ps(READ128(camera + 0x20u));
                c3 = _mm_castsi128_ps(READ128(camera + 0x30u));
                const uint32_t bone = static_cast<uint32_t>(ra3);
                b0 = _mm_castsi128_ps(READ128(bone));
                b1 = _mm_castsi128_ps(READ128(bone + 0x10u));
                b2 = _mm_castsi128_ps(READ128(bone + 0x20u));
                b3 = _mm_castsi128_ps(READ128(bone + 0x30u));
                const __m128 k0 = PS2X_VU_IN(c0), k1 = PS2X_VU_IN(c1), k2 = PS2X_VU_IN(c2), k3 = PS2X_VU_IN(c3);
                b0 = rowTimesCamera(k0, k1, k2, k3, b0, acc);
                b1 = rowTimesCamera(k0, k1, k2, k3, b1, acc);
                b2 = rowTimesCamera(k0, k1, k2, k3, b2, acc);
                b3 = rowTimesCamera(k0, k1, k2, k3, b3, acc);
                WRITE128(out, _mm_castps_si128(b0));
                WRITE128(out + 0x10u, _mm_castps_si128(b1));
                WRITE128(out + 0x20u, _mm_castps_si128(b2));
                WRITE128(out + 0x30u, _mm_castps_si128(b3));
                rv1 = Op::x(ra2);
                rv0 = static_cast<int64_t>(rv1) < static_cast<int64_t>(count) ? 1u : 0u;
                ra3 = Op::x(bone + 0x40u);
            } while (rv0 != 0u);
            ctx->vu0_vf[14] = c0;
            ctx->vu0_vf[15] = c1;
            ctx->vu0_vf[16] = c2;
            ctx->vu0_vf[17] = c3;
            ctx->vu0_vf[24] = b0;
            ctx->vu0_vf[25] = b1;
            ctx->vu0_vf[26] = b2;
            ctx->vu0_vf[27] = b3;
            ctx->vu0_acc = acc;
        }
        o.set(a0, ra0);
        o.set(a1, ra1);
        o.set(a2, ra2);
        o.set(a3, ra3);
        o.set(v0, rv0);
        o.set(v1, rv1);
        afterPalette(rdram, ctx, runtime); // 0x10f3de0's slot loads a0 as 0x10f3e00 does
    }
}
