// gb7_more.h (round GB7, docs/decomp_gb7.md): more reached generated bodies with no holder, as host C++ the gb6_path.h way
// (gb2_core.h's contract; gb6p's VU0 helpers and guest memory; the s registers in the context at every call as gb7_avg.h).
//
//   geomStepEffect   gamecore_sub_01370030 (0x1370030 - 0x13703ec, one whole MIPS function; the footstep effect on a moving
//                    geometry, decomp_hot46a.cpp's foot IK calls it): a0 the effect's owner (s7), a1 the geometry pointer (s6),
//                    a2 a quaternion (s1), a3 a vector (s2), t0 the step record (s5: +0x40 the effect, +0x44 .. +0x58 the angles
//                    and offsets).
//                    - 0x1132cc8 (a0 the geometry): its record; +4 >= 0 ends at once (v0 = that word);
//                    - else 0x10b63f8 (a0 sp, a1 sp+0x10, a2 the record's +0 word, a3 +4's bits 24-30, t0 0): the frame's
//                      quaternion and position; the frame as rows at sp+0x20 (gb6p::quatRows, row 3 the position, w = vf0.w),
//                      inverted in place (gb6p::invert);
//                    - the quaternion a2 as a direction (vmul / vmr32 / ... : the axis it turns z to) at sp+0xb0, then
//                      0x1bc308 (a0 sp+0xa0, a1 a3) and 0x1bbda8 (a0 sp+0xc0, a1 -0x4000, a2 the code's lui / addiu pair):
//                      their product (quatMul) at sp+0xa0; the step's angles (-x, y, -z, w 1) at sp+0xe0, 0x1bda70 (f12 -f13
//                      f14 the step's three) into sp+0xd0, the product again at sp+0xa0;
//                    - the step's offset (sp+0xe0) through the product's rows with the geometry's position (+0x40, w = vf0.w)
//                      as row 3 (sp+0xf0), then through the inverse (sp+0x100); 0x1bbe10 (a0 sp+0x110, a1 sp, a2 sp+0xa0),
//                      0x1132c60 (a0 sp+0x60, a1 the record word, a2 the bits, a3 sp+0x110, t0 sp+0x100), then ExecEff
//                      (a0 t0+0x40, a1 / a2 the owner, a3 0, t0 sp+0x60).
//                    Every jal is read at run time (cross-module and boot ELF targets), and so is the lui / addiu pair of
//                    0x1bbda8's a2, as the generated code does.
#pragma once

#include "gb6_path.h"

namespace gb7m
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::Mem;
    using gb6p::mW;
    using gb6p::mX;
    using gb6p::mXyz;
    using gb6p::mY;
    using gb6p::mYz;
    using gb6p::mZ;
    using gb6p::sel;
    using gb6p::Vu;
    using gb6p::vfs;
    using gb6p::yzx;
    using gb6p::zxy;
    constexpr uint64_t kAcc = gb6p::kAcc;

    // the blocks' masks: the frame and the direction, the first product, the second product with the offset's two transforms
    constexpr uint64_t kVuFrame = vfs({4, 5, 6, 7, 8, 10, 11, 12, 13, 14, 15, 16, 17, 24, 25, 26, 28, 29}) | kAcc;
    constexpr uint64_t kVuMul = vfs({11, 12, 13, 14, 15, 16}) | kAcc;
    constexpr uint64_t kVuStep = vfs({8, 10, 11, 12, 13, 14, 15, 16, 17}) | kAcc; // (and vf18, written apart)

    PS2_FORCE_INLINE __m128 rot(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); } // vmr32

    // the quaternion product a * b (vf11 = a, vf12 = b; vf13 the result, vf14-vf16 / ACC the partial terms)
    PS2_FORCE_INLINE __m128 quatMul(Vu &u, __m128 a, __m128 b)
    {
        u.vf11 = a;
        u.vf12 = b;
        __m128 v13 = PS2_VMUL(a, b);
        v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<1>(v13)), mX());
        v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<2>(v13)), mX());
        v13 = sel(v13, PS2_VSUB_K(1, 1, v13, bc<0>(v13)), mW());
        u.vf14 = sel(u.vf14, PS2_VMUL(b, bc<3>(a)), mXyz());
        u.vf15 = sel(u.vf15, PS2_VMUL(a, bc<3>(b)), mXyz());
        u.acc = sel(u.acc, PS2_VMUL(yzx(b), zxy(a)), mXyz());
        u.vf16 = sel(u.vf16, PS2_VSUB_K(1, 1, u.acc, PS2_VMUL(yzx(a), zxy(b))), mXyz());
        v13 = sel(v13, PS2_VADD_K(1, 1, u.vf14, u.vf15), mXyz());
        v13 = sel(v13, PS2_VADD_K(1, 1, v13, u.vf16), mXyz());
        u.vf13 = v13;
        return v13;
    }

    // gb6p::quatRows without the stores (the rows stay in vf14-vf16)
    PS2_FORCE_INLINE void quatRowsRegs(Vu &u, __m128 vf0, __m128 q)
    {
        u.vf12 = sel(u.vf12, PS2_VADD_K(1, 1, vf0, bc<3>(vf0)), mXyz());
        const __m128 r32 = _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(0, 3, 2, 1));
        __m128 vf14 = sel(u.vf14, r32, mW()), vf15 = sel(u.vf15, r32, mW()), vf16 = sel(u.vf16, r32, mW());
        __m128 acc = sel(u.acc, PS2_VMUL_K(0, 1, yzx(q), zxy(u.vf12)), mXyz());
        const __m128 vf11 = sel(q, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, vf0)), mXyz());
        const __m128 vf10 = sel(u.vf10, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf11, u.vf12)), mXyz());
        const __m128 vf13 = sel(u.vf13, PS2_VMUL_K(1, 1, vf11, vf10), mXyz());
        acc = sel(acc, PS2_VMUL_K(1, 1, yzx(vf11), zxy(vf10)), mXyz());
        vf15 = sel(vf15, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, vf10, bc<3>(vf11))), mXyz());
        vf16 = sel(vf16, PS2_VSUB_K(1, 1, acc, PS2_VMUL_K(1, 0, vf10, bc<3>(vf11))), mXyz());
        acc = sel(acc, PS2_VMUL_K(1, 1, yzx(vf13), zxy(u.vf12)), mXyz());
        __m128 vf17 = sel(u.vf17, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf13, u.vf12)), mXyz());
        acc = sel(acc, PS2_VMUL_K(1, 1, yzx(vf15), zxy(u.vf12)), mXyz());
        vf15 = sel(vf15, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, vf0)), mXyz());
        vf14 = sel(vf14, PS2_VSUB_K(1, 1, u.vf12, vf17), mXyz());
        vf17 = sel(vf17, vf14, mYz());
        vf14 = sel(vf14, vf16, mY());
        vf16 = sel(vf16, vf15, mY());
        vf15 = sel(vf15, vf17, mY());
        vf14 = sel(vf14, vf15, mZ());
        vf15 = sel(vf15, vf16, mZ());
        vf16 = sel(vf16, vf17, mZ());
        u.vf10 = vf10;
        u.vf11 = vf11;
        u.vf13 = vf13;
        u.vf14 = vf14;
        u.vf15 = vf15;
        u.vf16 = vf16;
        u.vf17 = vf17;
        u.acc = acc;
    }

    inline void geomStepEffect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x170u;
        // the saves: s0-s7 at +0x120 (8 apart), ra +0x160
        static constexpr int kSaved[9] = {16, 17, 18, 19, 20, 21, 22, 23, 31};
        for (int i = 0; i < 9; ++i)
            m.put64(sp + 0x120u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        auto setLo = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t site, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), ra, sp); };
        auto finish = [&]
        {
            for (int i = 0; i < 9; ++i)
                SET_GPR_U64(ctx, kSaved[i], m.u64(sp + 0x120u + 8u * static_cast<uint32_t>(i)));
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = GPR_U32(ctx, 31);
        };
        const uint64_t owner = GPR_U64(ctx, 4), geom = GPR_U64(ctx, 5), quat = GPR_U64(ctx, 6), vec = GPR_U64(ctx, 7),
                       step = GPR_U64(ctx, 8);
        const uint64_t spx = static_cast<uint64_t>(sx(sp));
        auto at = [&](uint32_t off) { return static_cast<uint64_t>(sx(sp + off)); };
        setLo(22, geom);
        setLo(23, owner);
        setLo(4, geom);
        setLo(17, quat);
        setLo(18, vec);
        setLo(21, step);
        call(0x0137006Cu, 0x01370074u); // the geometry's record
        const uint64_t rec = GPR_U64(ctx, 2);
        setLo(19, rec);
        setLo(16, at(0x10u));
        const uint32_t w4 = m.u32(static_cast<uint32_t>(rec) + 4u);
        setLo(8, 0u);
        setLo(4, spx);
        setLo(5, at(0x10u));
        uint64_t s4 = static_cast<uint64_t>(sx(w4 >> 24));
        setLo(20, s4);
        if (static_cast<int32_t>(w4) >= 0)
        {
            setLo(2, static_cast<uint64_t>(sx(w4)));
            return finish();
        }
        const uint64_t s3 = static_cast<uint64_t>(sx(m.u32(static_cast<uint32_t>(rec))));
        setLo(19, s3);
        s4 &= 0x7Fu;
        setLo(20, s4);
        setLo(7, s4);
        setLo(6, s3);
        call(0x013700A0u, 0x013700A8u); // the frame's quaternion and position
        const __m128 vf0 = ctx->vu0_vf[0];
        {
            // the frame's rows, inverted in place; the quaternion a2 as a direction
            Vu u;
            u.load<vfs({10, 12, 13, 17})>(ctx);
            u.vf14 = u.vf15 = u.vf16 = u.vf25 = u.vf28 = u.acc = _mm_setzero_ps();
            gb6p::quatRows(m, u, vf0, m.q(sp), sp + 0x20u);
            u.vf4 = sel(m.q(sp + 0x10u), vf0, mW());
            m.putq(sp + 0x50u, u.vf4);
            gb6p::invert(m, u, vf0, sp + 0x20u);
            const __m128 v4 = m.q(static_cast<uint32_t>(quat));
            __m128 v5 = PS2_VMUL(v4, v4);
            __m128 v6 = rot(v4);
            const __m128 v7 = PS2_VMUL(v6, v4);
            v6 = rot(v6);
            const __m128 v8 = PS2_VMUL(v6, v4);
            v6 = sel(v6, PS2_VSUB_K(1, 1, vf0, bc<0>(v5)), mZ());
            v6 = sel(v6, PS2_VSUB_K(1, 1, v6, bc<1>(v5)), mZ());
            v6 = sel(v6, PS2_VADD_K(1, 1, v7, bc<3>(v7)), mY());
            v6 = sel(v6, PS2_VSUB_K(1, 1, v8, bc<1>(v8)), mX());
            v6 = sel(v6, PS2_VSUB_K(1, 1, vf0, vf0), mW());
            v5 = sel(v5, PS2_VADD_K(1, 1, vf0, vf0), mW());
            v6 = sel(v6, PS2_VMUL_K(1, 1, v6, bc<3>(v5)), mXyz());
            v6 = sel(v6, PS2_VADD_K(1, 1, v6, bc<3>(vf0)), mZ());
            u.vf4 = v4;
            u.vf5 = v5;
            u.vf6 = v6;
            u.vf7 = v7;
            u.vf8 = v8;
            m.putq(sp + 0xB0u, v6);
            u.flush<kVuFrame>(ctx);
        }
        setLo(6, at(0xB0u));
        setLo(16, at(0xA0u));
        setLo(5, vec);
        setLo(4, at(0xA0u));
        call(0x013701E8u, 0x013701F0u);
        setLo(6, static_cast<uint64_t>(sx(m.hi(0x013701F0u) + m.lo(0x013701F8u))));
        setLo(4, at(0xC0u));
        setLo(5, static_cast<uint64_t>(sx(0xFFFFC000u)));
        call(0x013701FCu, 0x01370204u);
        {
            Vu u;
            u.load<vfs({14, 15, 16}) | kAcc>(ctx);
            m.putq(sp + 0xA0u, quatMul(u, m.q(sp + 0xA0u), m.q(sp + 0xC0u)));
            u.flush<kVuMul>(ctx);
        }
        // the step's angles: (-x, y, -z, 1) at sp+0xe0; f12 / -f13 / f14 to 0x1bda70
        const uint32_t s5 = static_cast<uint32_t>(step);
        float f0 = m.f(s5 + 0x44u), f1 = m.f(s5 + 0x4Cu), f13 = m.f(s5 + 0x50u);
        setLo(17, at(0xD0u));
        setLo(4, at(0xD0u));
        f0 = FPU_NEG_S(f0);
        f1 = FPU_NEG_S(f1);
        const float f2 = m.f(s5 + 0x48u);
        f13 = FPU_NEG_S(f13);
        ctx->f[0] = f0;
        ctx->f[1] = f1;
        ctx->f[2] = f2;
        ctx->f[13] = f13;
        ctx->f[12] = m.f(s5 + 0x54u);
        ctx->f[14] = m.f(s5 + 0x58u);
        setLo(1, static_cast<uint64_t>(sx(0x3F800000u)));
        ctx->f[3] = 1.0f;
        m.put32(sp + 0xE0u, gb6p::bits(f0));
        m.put32(sp + 0xE4u, gb6p::bits(f2));
        m.put32(sp + 0xE8u, gb6p::bits(f1));
        m.put32(sp + 0xECu, 0x3F800000u);
        call(0x0137027Cu, 0x01370284u);
        {
            // the product again, its rows with the geometry's position as row 3, the step's offset through them, then
            // through the inverse
            Vu u;
            u.vf10 = u.vf14 = u.vf15 = u.vf16 = u.vf17 = u.acc = _mm_setzero_ps();
            const __m128 pr = quatMul(u, m.q(sp + 0xA0u), m.q(sp + 0xD0u));
            m.putq(sp + 0xA0u, pr);
            const __m128 vf8 = m.q(sp + 0xE0u);
            const __m128 vf18 = sel(m.q(static_cast<uint32_t>(geom) + 0x40u), vf0, mW());
            quatRowsRegs(u, vf0, pr);
            __m128 acc = PS2_VMUL_K(1, 0, u.vf14, bc<0>(vf8));
            acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, u.vf15, bc<1>(vf8)));
            acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, u.vf16, bc<2>(vf8)));
            const __m128 off = PS2_VADD_K(1, 1, acc, PS2_VMUL(vf18, bc<3>(vf8)));
            m.putq(sp + 0xF0u, off);
            m.putq(sp + 0x100u, gb6p::xform(m, u, off, sp + 0x20u));
            u.flush<kVuStep>(ctx);
            ctx->vu0_vf[18] = vf18;
        }
        setLo(16, at(0x100u));
        setLo(17, at(0x110u));
        setLo(5, spx);
        setLo(6, at(0xA0u));
        setLo(4, at(0x110u));
        call(0x01370384u, 0x0137038Cu);
        setLo(5, s3);
        setLo(18, at(0x60u));
        setLo(6, s4);
        setLo(7, at(0x110u));
        setLo(8, at(0x100u));
        setLo(4, at(0x60u));
        call(0x013703A0u, 0x013703A8u);
        setLo(4, static_cast<uint64_t>(sx(s5 + 0x40u)));
        setLo(5, owner);
        setLo(8, at(0x60u));
        setLo(6, owner);
        setLo(7, 0u);
        call(0x013703B8u, 0x013703C0u); // ExecEff
        finish();
    }
}
