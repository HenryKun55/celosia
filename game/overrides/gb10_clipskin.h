// gb10_clipskin.h (round GB10, docs/decomp_gb10.md): modelClipSkin (0x1098450 - 0x1098840, one whole MIPS function, entered by
// `jal` / layout_clip.cpp's guest call kClipSkin) as host C++: the LOD level of a skinned model, in f0.
//
//   a0 the model's work (s2: +0 its object, whose +0x20 is the LOD record s1; +0x230 / +0x234 / +0x238 three distances, +0x250
//   a scale and the dword's bits 40-42 a signed level bias), a1 the model's frame (s3: +0x30 its position).
//   - 0x108f518 (the camera context, t0); f2 = 1.2, or the record's +8 entry's +0x34 when it has one;
//   - the record's flag (bit 24 of +0x18) set: -2 at once (v0 0x1190000);
//   - when *0x118bfd4 is set and the entry's +0x30 radius is > 0: |position - camera (+0x140)| (VU0: vsub, vmul.xyz, vmulax.w /
//     vmadday.w / vmaddz.w, vsqrt) below the radius: -2 at once (v0 the distance's bits);
//   - else 0x1099c50 (a0 sp, a1 s2, a2 sp+0x10 = the record's +0x20 quadword with w scaled by +0x250 * f2, a3 s3): the point's
//     clip answer f0; flag bit 0 of +0x18 with the scaled w <= f0: -2; the record's +0x1c count 1: 0;
//   - the entry's +0x14 kind (the jump table at 0x1191fc0 for 0..4) picks the distance f2: +0x234 / +0x238 / +0x230, the camera
//     distance to the frame (kinds 3 and 4: 0x108f518 again; kind 3 through a copy at sp+0x20 with y zeroed, sp+4 too), or 0;
//   - the level f12 (0..3) where the distance passes the entry's +0x18 / +0x1c / +0x20 thresholds; with a hysteresis +0x24 > 0,
//     against the bias level (the thresholds widened or narrowed by it);
//   - the level >= the count: the entry's +0x28 set: -1; else count - 1 (bit 0 kept when negative, doubled);
//   - the record's +0xc set: 0x1097f88 (a0 s1, a1 s2, a2 s3, f12 the level) answers the level; f0 = the level.
//
// Written the GB6 .. GB9 way (gb2_core.h's contract): the guest context written where the generated code's values are needed (the
// registers the MIPS writes since the last call, at the call; v0 / v1 / f0 at the return); VU0's vf5 - vf7, ACC (w), Q and the
// status as the generated macros leave them; s0 - s3 / ra saved in the frame and read back at the return. The jal words are read
// at run time. Proven by tools/gb10_check.py `clipskin` (tools/gb10c_clipskin.py).
#pragma once

#include "gb7_more.h"

namespace gb10cs
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mW;
    using gb6p::mXyz;
    using gb6p::sel;

    // vf5 = *a, vf6 = *b; vf7 = vf5 - vf6, vf7.xyz *= vf7.xyz, vf7.w = ACC.w = x + y + z (vf0.w times each); Q = sqrt(vf7.w);
    // the result Q's bits (cfc2 vi22)
    PS2_FORCE_INLINE uint32_t camDist(const Mem &m, R5900Context *ctx, uint32_t a, uint32_t b)
    {
        const __m128 v5 = m.q(a), v6 = m.q(b), v0 = ctx->vu0_vf[0];
        ctx->vu0_vf[5] = v5;
        ctx->vu0_vf[6] = v6;
        __m128 v7 = PS2_VSUB(v5, v6);
        v7 = sel(v7, PS2_VMUL_K(1, 1, v7, v7), mXyz());
        __m128 acc = sel(ctx->vu0_acc, PS2_VMUL_K(1, 1, v0, bc<0>(v7)), mW());
        acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, v0, bc<1>(v7))), mW());
        v7 = sel(v7, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, v0, bc<2>(v7))), mW());
        ctx->vu0_acc = acc;
        ctx->vu0_vf[7] = v7;
        const float q = ps2VuSqrt(ctx->vu0_status, gb6p::lane3(v7));
        ctx->vu0_q = q;
        return bits(q);
    }

    inline void modelClipSkin(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x60u;
        m.put64(sp + 0x38u, GPR_U64(ctx, 17));
        m.put64(sp + 0x40u, GPR_U64(ctx, 18));
        const uint64_t a0in = GPR_U64(ctx, 4), a1in = GPR_U64(ctx, 5);
        const uint32_t s2 = static_cast<uint32_t>(a0in), s3 = static_cast<uint32_t>(a1in);
        SET_GPR_U64(ctx, 18, a0in);
        m.put64(sp + 0x48u, GPR_U64(ctx, 19));
        m.put64(sp + 0x30u, GPR_U64(ctx, 16));
        m.put64(sp + 0x50u, GPR_U64(ctx, 31));
        SET_GPR_U64(ctx, 19, a1in);
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x0109846Cu), 0x01098474u, sp);
        const uint64_t t0 = GPR_U64(ctx, 2);
        SET_GPR_U64(ctx, 8, t0);
        const uint32_t s1 = m.u32(m.u32(s2) + 0x20u);
        SET_GPR_U64(ctx, 17, sx(s1));
        uint32_t ent = m.u32(s1 + 8u);
        float f0, f1, f2 = fl(0x3F999999u), f12;
        if (ent != 0u)
            f2 = m.f(ent + 0x34u);
        uint64_t a1;
        if ((m.u32(s1 + 0x18u) >> 24) & 1u)
        {
            SET_GPR_U64(ctx, 2, sx(0x01190000u));
            f0 = fl(0xC0000000u);
            goto done;
        }
        {
            const uint32_t on = m.u32(0x0118BFD4u);
            SET_GPR_U64(ctx, 3, sx(on));
            if (on != 0u)
            {
                f1 = m.f(ent + 0x30u);
                if (FPU_C_OLT_S(fl(0u), f1))
                {
                    SET_GPR_U64(ctx, 3, sx(s3 + 0x30u));
                    const uint32_t q = camDist(m, ctx, s3 + 0x30u, static_cast<uint32_t>(t0) + 0x140u);
                    SET_GPR_U64(ctx, 2, sx(q));
                    if (FPU_C_OLT_S(fl(q), f1))
                    {
                        f0 = fl(0xC0000000u);
                        goto done;
                    }
                }
            }
        }
        {
            const __m128i rec = m.qi(s1 + 0x20u);
            SET_GPR_VEC(ctx, 2, rec);
            m.putqi(sp + 0x10u, rec);
            f1 = FPU_MUL_S(m.f(s2 + 0x250u), f2);
            f0 = FPU_MUL_S(m.f(sp + 0x1Cu), f1);
            m.put32(sp + 0x1Cu, bits(f0));
            SET_GPR_U64(ctx, 4, sx(sp));
            SET_GPR_U64(ctx, 5, a0in);
            SET_GPR_U64(ctx, 6, sx(sp + 0x10u));
            SET_GPR_U64(ctx, 7, a1in);
            ctx->f[0] = f0;
            ctx->f[1] = f1;
            ctx->f[2] = f2;
            gb2::callGuest(rdram, ctx, runtime, m.jal(0x0109854Cu), 0x01098554u, sp);
        }
        f2 = ctx->f[0];
        if (m.u32(s1 + 0x18u) & 1u)
        {
            SET_GPR_U64(ctx, 2, 1u);
            f1 = m.f(sp + 0x1Cu);
            ctx->f[1] = f1;
            if (FPU_C_OLE_S(f1, f2))
            {
                f0 = fl(0xC0000000u);
                goto done;
            }
        }
        a1 = sx(m.u32(s1 + 0x1Cu));
        SET_GPR_U64(ctx, 2, 1u);
        if (a1 == 1u)
        {
            f0 = fl(0u);
            goto done;
        }
        {
            ent = m.u32(s1 + 8u);
            const uint32_t kind = m.u32(ent + 0x14u);
            SET_GPR_U64(ctx, 16, sx(sp));
            if (kind >= 5u)
            {
                SET_GPR_U64(ctx, 2, 0u);
                SET_GPR_U64(ctx, 3, sx(kind));
                f2 = fl(0u);
            }
            else
            {
                const uint32_t tgt = m.u32(0x01191FC0u + (kind << 2));
                SET_GPR_U64(ctx, 2, sx(kind << 2));
                SET_GPR_U64(ctx, 3, sx(tgt));
                if (kind < 3u)
                    f2 = m.f(s2 + (kind == 0u ? 0x234u : kind == 1u ? 0x238u : 0x230u));
                else
                {
                    SET_GPR_U64(ctx, 4, sx(ent));
                    SET_GPR_U64(ctx, 5, a1);
                    ctx->f[0] = fl(0u);
                    ctx->f[2] = f2;
                    if (kind == 3u)
                    {
                        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010985D8u), 0x010985E0u, sp);
                        const __m128i cam = m.qi(GPR_U32(ctx, 2) + 0x140u);
                        SET_GPR_VEC(ctx, 3, cam);
                        SET_GPR_U64(ctx, 4, sx(sp + 0x20u));
                        m.putqi(sp + 0x20u, cam);
                        m.put32(sp + 4u, 0u);
                        m.put32(sp + 0x24u, 0u);
                        f2 = fl(camDist(m, ctx, sp, sp + 0x20u));
                    }
                    else
                    {
                        gb2::callGuest(rdram, ctx, runtime, m.jal(0x01098628u), 0x01098630u, sp);
                        const uint32_t cam = GPR_U32(ctx, 2) + 0x140u;
                        SET_GPR_U64(ctx, 3, sx(cam));
                        f2 = fl(camDist(m, ctx, sp, cam));
                    }
                    SET_GPR_U64(ctx, 2, sx(bits(f2)));
                    ent = m.u32(s1 + 8u);
                    a1 = sx(m.u32(s1 + 0x1Cu));
                }
            }
        }
        // the level
        {
            const float e18 = m.f(ent + 0x18u), e1c = m.f(ent + 0x1Cu), e20 = m.f(ent + 0x20u);
            f1 = m.f(ent + 0x24u);
            if (FPU_C_OLT_S(e20, f2))
                f12 = fl(0x40400000u);
            else if (FPU_C_OLT_S(e1c, f2))
                f12 = fl(0x40000000u);
            else if (FPU_C_OLT_S(e18, f2))
                f12 = fl(0x3F800000u);
            else
                f12 = fl(0u);
            // (0 <= f12 always: f12 is 0, 1, 2 or 3 here, so the `c.le.s f3, f12` way out is never taken)
            if (FPU_C_OLT_S(fl(0u), f1) && FPU_C_OLE_S(fl(0u), f12))
            {
                const int32_t bias = static_cast<int32_t>(static_cast<int64_t>(m.u64(s2 + 0x250u) << 21) >> 61);
                const float fb = FPU_CVT_S_W(bias);
                if (FPU_C_OLT_S(fb, f12))
                {
                    if (FPU_C_OLT_S(FPU_ADD_S(e20, f1), f2))
                        f12 = fl(0x40400000u);
                    else if (FPU_C_OLT_S(FPU_ADD_S(e1c, f1), f2))
                        f12 = fl(0x40000000u);
                    else if (FPU_C_OLT_S(FPU_ADD_S(e18, f1), f2))
                        f12 = fl(0x3F800000u);
                }
                else if (FPU_C_OLT_S(f12, fb))
                {
                    if (FPU_C_OLT_S(f2, FPU_SUB_S(e18, f1)))
                        f12 = fl(0u);
                    else if (FPU_C_OLT_S(f2, FPU_SUB_S(e1c, f1)))
                        f12 = fl(0x3F800000u);
                    else if (FPU_C_OLT_S(f2, FPU_SUB_S(e20, f1)))
                        f12 = fl(0x40000000u);
                }
            }
        }
        {
            const int32_t lv = FPU_CVT_W_S(f12);
            uint32_t v0;
            if (static_cast<uint64_t>(sx(static_cast<uint32_t>(lv))) < a1)
            {
                f0 = fl(static_cast<uint32_t>(lv));
                v0 = m.u32(s1 + 0xCu);
            }
            else
            {
                f0 = fl(0xBF800000u);
                if (const uint32_t w = m.u32(ent + 0x28u); w != 0u)
                {
                    SET_GPR_U64(ctx, 2, sx(w));
                    goto done;
                }
                SET_GPR_U64(ctx, 16, m.u64(sp + 0x30u)); // (the bnez's delay slot: s0 back from the frame)
                const uint32_t n = static_cast<uint32_t>(a1) - 1u;
                SET_GPR_U64(ctx, 3, sx(n >> 1));
                if (static_cast<int32_t>(n) < 0)
                    f12 = FPU_ADD_S(FPU_CVT_S_W(static_cast<int32_t>((n & 1u) | (n >> 1))), FPU_CVT_S_W(static_cast<int32_t>((n & 1u) | (n >> 1))));
                else
                    f12 = FPU_CVT_S_W(static_cast<int32_t>(n));
                v0 = m.u32(s1 + 0xCu);
            }
            SET_GPR_U64(ctx, 2, sx(v0));
            SET_GPR_U64(ctx, 4, sx(s1));
            if (v0 != 0u)
            {
                SET_GPR_U64(ctx, 5, a0in);
                SET_GPR_U64(ctx, 6, a1in);
                ctx->f[0] = f0;
                ctx->f[1] = f1;
                ctx->f[2] = f2;
                ctx->f[3] = fl(0u);
                ctx->f[12] = f12;
                gb2::callGuest(rdram, ctx, runtime, m.jal(0x01098814u), 0x0109881Cu, sp);
                f12 = ctx->f[0];
            }
            f0 = f12;
        }
    done:
        ctx->f[0] = f0;
        {
            uint32_t spR = sp;
            asm volatile("" : "+r"(spR));
            SET_GPR_U64(ctx, 16, m.u64(spR + 0x30u));
            SET_GPR_U64(ctx, 17, m.u64(spR + 0x38u));
            SET_GPR_U64(ctx, 18, m.u64(spR + 0x40u));
            SET_GPR_U64(ctx, 19, m.u64(spR + 0x48u));
            SET_GPR_U64(ctx, 31, m.u64(spR + 0x50u));
        }
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
