// gb8_damage.h (round GB8, docs/decomp_gb8.md): updateDamageGeo as host C++, the whole MIPS function at 0x1107420 (0x1107420 -
// 0x1107850: one function, its own `jr ra`; nb_native_18 calls it through its slot, y3_objanim's kick table names it).
//
//   damageGeo   a0 the source object (fp), a1 the target object (s3, may be 0), a2 the target's part (s2, its low word signed as the generated code tests it: < 0 the object's frame,
//               0 / > 0 its matrix table +0x15c (0x40 a part) unless bit 16, which asks 0x10b63f8 for the part's frame), a3 the
//               damage record (s0: +0x10 / +0x20 / +0x30 / +0x40 its points, +0x24 / +0x34 the two weights), t0 the damage's
//               argument (sp+0x80), t1 the kind (s7: 3 a point hit, 10 / 13 a geometry hit).
//                 - the scale: the target's layout class +0x90, or the vector at 0x1e0fe0 (loader-linked) with no target;
//                 - kind 3: nothing when the weight +0x24 <= 0.001; else the record's +0x20 scaled into sp+0, the source's and
//                   the target's layout classes, the part's frame (the table's 0x40-byte matrix, or 0x10b63f8's quaternion /
//                   position as rows (gb6p::quatRows) with the position (w 1) at sp+0x10), the point +0x10 through it into
//                   the source's position, then 0x1166418 (the target, *0x118ccc8, the argument, sp+0x70: the point with w
//                   = half sp+4);
//                 - other kinds: nothing when +0x34 <= 0.001; else +0x30 scaled into sp+0 (fp = sp from here), the source's
//                   rotation (+0x13c) and position (+0x134), the part's rotation (the table +0x154, 0x10 a part) and matrix
//                   (+0x15c), or 0x10b63f8's (sp+0x50 / sp+0x60, rows at sp+0x10); the source's rotation = the part's
//                   rotation times +0x20 (gb7m::quatMul), made unit over xyzw; the point +0x20 (s5 + 0x10) through the
//                   matrix into the source's position; kind 13 calls 0x1166710, kind 10 0x1166570 (the target, *0x118ccc8,
//                   the argument, the position, the rotation, sp).
//               v0 = 1 when it acted, else 0; v1 / f0 as the MIPS leaves them (the slot reads them).
//
// Written the GB6 / GB7 way (gb2_core.h's contract; gb6p / gb7m's VU0 helpers): the guest context written at the calls and the
// return; the argument registers and v1 / f0 / f1 the MIPS sets, s0-s7 / fp with the code's values at every call; all of VU0 as the
// MIPS leaves it; the jal words and the loader-linked lui / immediate words read at run time; at the return s0-s7 / fp / ra read
// back from the frame.
//
// Proven by tools/gb8_check.py (`damage`).
#pragma once

#include "gb7_more.h"

namespace gb8d
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mW;
    using gb6p::mX;
    using gb6p::mXyz;
    using gb6p::sel;
    using gb6p::Vu;
    using gb6p::vfs;
    constexpr uint64_t kVu = vfs({4, 5, 6, 8, 10, 11, 12, 13, 14, 15, 16, 17}) | gb6p::kAcc | gb6p::kQ;

    // q made unit over its four lanes (vmul.xyzw vf15 = q q, vaddy.x / vaddz.x / vaddw.x, vrsqrt Q = 1 / sqrt(x), vmulq.xyzw)
    PS2_FORCE_INLINE __m128 unit4(Vu &u, uint16_t &status, __m128 vf0, __m128 q)
    {
        u.vf14 = q;
        __m128 v = PS2_VMUL(q, q);
        v = sel(v, PS2_VADD_K(1, 1, v, bc<1>(v)), mX());
        v = sel(v, PS2_VADD_K(1, 1, v, bc<2>(v)), mX());
        v = sel(v, PS2_VADD_K(1, 1, v, bc<3>(v)), mX());
        u.q = ps2VuRsqrt(status, gb6p::lane3(vf0), _mm_cvtss_f32(v));
        u.vf15 = PS2_VMUL(q, _mm_set1_ps(u.q));
        return u.vf15;
    }

    inline void damageGeo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xE0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        // the saves: s0 - s7 +0x90 .., fp +0xd0, ra +0xd8
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            m.put64(sp + 0x90u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        const uint64_t src = GPR_U64(ctx, 4), tgt = GPR_U64(ctx, 5), part = GPR_U64(ctx, 6), rec64 = GPR_U64(ctx, 7);
        const uint64_t kind = GPR_U64(ctx, 9);
        const uint32_t rec = static_cast<uint32_t>(rec64);
        m.put32(sp + 0x80u, GPR_U32(ctx, 8));
        uint64_t scale = x(m.hi(0x01107424u) + m.lo(0x0110743Cu));
        set(19, tgt);
        set(16, rec64);
        set(18, part);
        set(22, 0u);
        set(23, kind);
        set(30, src);
        set(17, scale);
        auto finish = [&](uint64_t v0)
        {
            set(2, v0);
            for (int i = 0; i < 10; ++i)
                set(kSaved[i], m.u64(sp + 0x90u + 8u * static_cast<uint32_t>(i)));
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = GPR_U32(ctx, 31);
        };
        if (tgt != 0u)
        {
            set(4, tgt);
            const uint64_t lay = call(0x01107474u);
            const uint64_t v1 = x(static_cast<uint32_t>(lay) + 0x90u);
            set(3, v1);
            if (lay != 0u)
                scale = v1;
            set(17, scale);
        }
        const uint64_t s5 = x(rec + 0x10u);
        set(21, s5);
        const float thr = fl(0x3A83126Eu); // 0.001
        // the source's scaled point: +0x20 (kind 3) or +0x30 times the scale into sp+0
        auto scaled = [&](uint32_t off)
        {
            Vu u;
            u.load<vfs({5, 6})>(ctx);
            const __m128 a = m.q(rec + off), b = m.q(static_cast<uint32_t>(scale));
            u.vf6 = b;
            u.vf5 = sel(a, PS2_VMUL(a, b), mXyz());
            m.putq(sp, u.vf5);
            u.flush<vfs({5, 6})>(ctx);
        };
        const __m128 vf0 = ctx->vu0_vf[0];
        if (kind == 3u)
        {
            const uint32_t s4 = rec + 0x10u;
            set(20, x(s4));
            const float f0 = m.f(s4 + 0x14u);
            ctx->f[1] = thr;
            ctx->f[0] = f0;
            if (!FPU_C_OLT_S(thr, f0))
                return finish(0u);
            scaled(0x20u);
            set(4, src);
            const uint64_t slay = call(0x011074C4u);
            set(4, tgt);
            const uint64_t s1 = x(m.u32(static_cast<uint32_t>(slay) + 0x134u));
            set(17, s1);
            const uint64_t tlay = call(0x011074D0u);
            set(3, tlay);
            uint32_t frame;
            if (static_cast<int32_t>(part) > 0 && (part & 0x10000u) == 0u)
            {
                const uint32_t tab = m.u32(static_cast<uint32_t>(tlay) + 0x15Cu);
                set(3, x(tab));
                frame = tab + (static_cast<uint32_t>(part) << 6);
                set(16, x(frame));
                set(4, x(sp + 0x60u));
            }
            else
            {
                set(4, x(sp + 0x60u));
                set(7, part);
                set(5, x(sp + 0x50u));
                set(6, tgt);
                set(8, 1u);
                frame = sp + 0x10u;
                set(16, x(frame));
                call(0x01107514u); // the part's quaternion / position
                set(3, x(sp + 0x60u));
                set(4, x(sp + 0x50u));
                Vu u;
                u.load<kVu>(ctx);
                gb6p::quatRows(m, u, vf0, m.q(sp + 0x60u), frame);
                u.vf4 = sel(m.q(sp + 0x50u), vf0, mW());
                m.putq(frame + 0x30u, u.vf4);
                u.flush<kVu>(ctx);
            }
            {
                Vu u;
                u.load<kVu>(ctx);
                m.putq(static_cast<uint32_t>(s1), gb6p::xform(m, u, m.q(s4), frame));
                u.flush<kVu>(ctx);
            }
            const float f0b = FPU_MUL_S(m.f(sp + 4u), fl(0x3F000000u));
            const __m128i v1q = m.qi(static_cast<uint32_t>(s1));
            ctx->r[3] = v1q;
            set(4, tgt);
            set(5, x(m.u32(0x0118CCC8u)));
            set(6, x(m.u32(sp + 0x80u)));
            set(7, x(sp + 0x70u));
            m.putqi(sp + 0x70u, v1q);
            set(22, 1u);
            ctx->f[0] = f0b;
            ctx->f[1] = fl(0x3F000000u);
            m.put32(sp + 0x7Cu, bits(f0b));
            call(0x011075F8u);
            return finish(1u);
        }
        {
            const float f0 = m.f(s5 + 0x24u);
            ctx->f[1] = thr;
            ctx->f[0] = f0;
            if (!FPU_C_OLT_S(thr, f0))
                return finish(0u);
        }
        scaled(0x30u);
        set(4, src);
        set(30, x(sp));
        const uint64_t slay = call(0x0110763Cu);
        set(4, tgt);
        const uint64_t s1 = x(m.u32(static_cast<uint32_t>(slay) + 0x13Cu));
        const uint64_t s6 = x(rec + 0x20u);
        const uint64_t s4 = x(m.u32(static_cast<uint32_t>(slay) + 0x134u));
        set(17, s1);
        set(22, s6);
        set(20, s4);
        const uint64_t tlay = call(0x01107650u);
        set(4, tlay);
        uint32_t rot, mat;
        if (static_cast<int32_t>(part) >= 0 && (static_cast<int32_t>(part) == 0 || (part & 0x10000u) == 0u))
        {
            const uint32_t t = static_cast<uint32_t>(tlay);
            const uint32_t a1 = m.u32(t + 0x15Cu);
            const uint32_t v1 = static_cast<uint32_t>(part) << 6;
            set(3, x(v1));
            const uint32_t a0 = m.u32(t + 0x154u);
            set(4, x(a0));
            mat = a1 + v1;
            set(5, x(mat));
            rot = a0 + (static_cast<uint32_t>(part) << 4);
            set(16, x(rot));
        }
        else
        {
            rot = sp + 0x50u;
            set(16, x(rot));
            set(5, x(sp + 0x60u));
            set(7, part);
            set(4, x(rot));
            set(6, tgt);
            set(8, 1u);
            call(0x011076ACu); // the part's quaternion / position
            mat = sp + 0x10u;
            set(5, x(mat));
            set(3, x(mat));
            Vu u;
            u.load<kVu>(ctx);
            gb6p::quatRows(m, u, vf0, m.q(rot), mat);
            u.vf4 = sel(m.q(sp + 0x60u), vf0, mW());
            m.putq(mat + 0x30u, u.vf4);
            u.flush<kVu>(ctx);
        }
        {
            Vu u;
            u.load<kVu>(ctx);
            const __m128 a = m.q(rot), b = m.q(static_cast<uint32_t>(s6));
            m.putq(static_cast<uint32_t>(s1), gb7m::quatMul(u, a, b));
            m.putq(static_cast<uint32_t>(s1), unit4(u, ctx->vu0_status, vf0, m.q(static_cast<uint32_t>(s1))));
            m.putq(static_cast<uint32_t>(s4), gb6p::xform(m, u, m.q(static_cast<uint32_t>(s5)), mat));
            u.flush<kVu>(ctx);
        }
        if (kind == 10u || kind == 13u)
        {
            set(6, x(m.u32(sp + 0x80u)));
            set(5, x(m.u32(0x0118CCC8u)));
            set(4, tgt);
            set(7, s4);
            set(8, s1);
            set(9, x(sp));
            call(kind == 13u ? 0x011077E4u : 0x01107810u);
        }
        set(22, 1u);
        finish(1u);
    }
}
