// gb8_yamori.h (round GB8, docs/decomp_gb8.md): the lizard colossus's attack point as host C++, the whole MIPS function at 0x140b8b0
// (gamecore_sub_0140B8B0, 0x140b8b0 - 0x140bf34: one function, its own `jr ra`; nb_native_47's SCRFuncYamoriB* call it through
// its slot).
//
//   attackPoint   a0 the colossus's object, a1 the point out (s2), a2 "use the second table" (s4), a3 the target's choice (s1: 0
//                 the player's position through the colossus's work +0x407c's layout, else the work's +0x4030).
//                   - 0x13cfae8 (a0): the colossus's model (s5); 0x1455f80 (a0): its work (a2);
//                   - its frame: the quaternion at 0x1e0f40 (loader-linked) as rows (gb6p::quatRows) with the position at
//                     0x146c1d0 (w 1) at sp+0x20, inverted in place (gb6p::invert); the target into that frame (gb6p::xform) at
//                     sp+0x10, flattened (sp+0x70, y = 0) and made unit (gb6p::unit);
//                   - its angle (0x1be458 on the unit's x / z, in degrees: 180 - a * 57.29578) picks a sector: 23, then every
//                     22.5 up to 355 (360 past it), counted in s0; the sector's yaw f20 = (s0 / 2) * 45 + (odd ? 32 : 14), or
//                     the sentinel *0x146c1e0 (none: the end, v0 as it was);
//                   - the target's height (sp+0x14): <= 0 gives -6.1 (s1 = -1), else the band s1 = 0..4 of 7.5 (1.4 + 7.5 s1);
//                     none (5 or more) ends with v0 = -1;
//                   - s1 = -1: the yaw from the table at 0x1466f40 (4 entries of 0x18: four sector ids, two yaws as halves of
//                     45 plus 32 / 14, averaged); s1 >= 0 with a2: from the table at 0x1466fa0 (22 entries of 0x10: band,
//                     sector, -, yaw); else the sector's yaw;
//                   - 0x1b9a58 (sp+0x80, f12 = -yaw in radians): the turn's rows; the point (0x1e1020's xyz times
//                     -(model +0x41c4 + 19.5), w 1) turned, its height 1.4 + 7.5 s1, plus the position (sp+0) into a1 (w 1);
//                   - 0x137c310: 3 gives 0x108e8b8 (f12 1, f13 0, f14 0, f15 1) and 0x1b7b60 (a1, 5, f12 2.5).
//                 v0 / v1 / f0 are left as the MIPS leaves them on each way out (the slot reads them).
//
// Written the GB6 / GB7 way (gb2_core.h's contract; gb6p's VU0 helpers): values in locals, the guest context written at the calls and
// the return; the argument registers the MIPS sets since the last call (t0-t7 as gb6p::invert leaves them); s0-s5 and f20-f22 with
// the code's values at every call; all of VU0 as the MIPS leaves it; the floats through the generated code's FPU_* macros, the same
// variant per instruction (the sector's edges are constants: their c.le.s keys from a table, no adds); the jal words and the loader-linked lui / immediate words read at run time; at the return s0-s5 / ra /
// f20-f22 read back from the frame.
//
// Proven by tools/gb8_check.py (`yamori`).
#pragma once

#include "gb6_path.h"

namespace gb8y
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mW;
    using gb6p::mXyz;
    using gb6p::sel;
    using gb6p::Vu;
    using gb6p::vfs;
    constexpr uint64_t kVu = vfs({4, 5, 6, 7, 8, 10, 11, 12, 13, 14, 15, 16, 17, 24, 25, 26, 28, 29}) | gb6p::kAcc | gb6p::kQ;
    constexpr uint32_t kSentinel = 0x0146C1E0u;

    // (v + (v >>> 31)) >> 1 (addu / sra: the signed half, towards 0) as a float, times k, plus (v odd ? odd : even)
    PS2_FORCE_INLINE float halfYaw(uint32_t v, float k, float odd, float even)
    {
        const int32_t h = static_cast<int32_t>(v + (v >> 31)) >> 1;
        float f = FPU_CVT_S_W(h);
        f = FPU_MUL_S(f, k);
        return (v & 1u) ? FPU_ADD_S(f, odd) : FPU_ADD_S(f, even);
    }

    inline void attackPoint(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x110u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        // the saves: s0 - s5 +0xc0 .., ra +0xf0, f22 +0x108, f21 +0x100, f20 +0xf8
        static constexpr int kSaved[7] = {16, 17, 18, 19, 20, 21, 31};
        for (int i = 0; i < 7; ++i)
            m.put64(sp + 0xC0u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        m.put32(sp + 0x108u, bits(ctx->f[22]));
        m.put32(sp + 0x100u, bits(ctx->f[21]));
        m.put32(sp + 0xF8u, bits(ctx->f[20]));
        const uint64_t a0in = GPR_U64(ctx, 4), out64 = GPR_U64(ctx, 5), second = GPR_U64(ctx, 6), choice = GPR_U64(ctx, 7);
        const uint32_t out = static_cast<uint32_t>(out64);
        set(16, a0in);
        set(17, choice);
        set(18, out64);
        set(19, 0x01470000u);
        set(20, second);
        const uint64_t s5 = call(0x0140B8ECu); // the model
        set(4, a0in);
        set(16, 0u);
        set(21, s5);
        const uint64_t work = call(0x0140B8FCu); // the work
        set(6, work);
        // the frame: the quaternion's rows, the position (w 1), inverted
        {
            const uint64_t pz = m.u64(0x0146C1D8u);
            const uint64_t pxy = m.u64(0x0146C1D0u);
            m.put64(sp + 8u, pz);
            m.put64(sp, pxy);
        }
        set(4, x(sp));
        float f20 = m.f(kSentinel);
        const float f21 = fl(0x40F00000u), f22 = fl(0x3FB33333u); // 7.5, 1.4
        const __m128 vf0 = ctx->vu0_vf[0];
        Vu u;
        u.load<kVu>(ctx);
        gb6p::quatRows(m, u, vf0, m.q(m.hi(0x0140B910u) + m.lo(0x0140B918u)), sp + 0x20u);
        u.vf4 = sel(m.q(sp), vf0, mW());
        m.putq(sp + 0x50u, u.vf4);
        set(5, x(sp + 0x20u));
        gb6p::invert(m, u, vf0, sp + 0x20u);
        // the target in the colossus's frame, flat, unit
        {
            const uint32_t v1 = static_cast<uint32_t>(work) + 0x4030u;
            uint32_t p;
            if (choice != 0u)
                p = v1;
            else
            {
                const uint32_t lay = m.u32(static_cast<uint32_t>(work) + 0x407Cu);
                set(4, x(lay));
                p = m.u32(lay + 0x134u);
            }
            m.putq(sp + 0x10u, gb6p::xform(m, u, m.q(p), sp + 0x20u));
            const __m128i v1q = m.qi(sp + 0x10u);
            ctx->r[3] = v1q;
            m.putqi(sp + 0x70u, v1q);
            m.put32(sp + 0x74u, 0u);
            m.putq(sp + 0x70u, gb6p::unit(u, ctx->vu0_status, vf0, m.q(sp + 0x70u)));
        }
        set(2, x(sp + 0x70u));
        u.flush<kVu>(ctx);
        ctx->f[12] = m.f(sp + 0x70u);
        ctx->f[13] = m.f(sp + 0x78u);
        ctx->f[20] = f20;
        ctx->f[21] = f21;
        ctx->f[22] = f22;
        call(0x0140BAE4u); // the angle
        uint64_t v0 = GPR_U64(ctx, 2), v1 = GPR_U64(ctx, 3);
        float f0 = ctx->f[0];
        auto finish = [&]
        {
            set(2, v0);
            set(3, v1);
            ctx->f[0] = f0;
            for (int i = 0; i < 7; ++i)
                set(kSaved[i], m.u64(sp + 0xC0u + 8u * static_cast<uint32_t>(i)));
            ctx->f[22] = m.f(sp + 0x108u);
            ctx->f[21] = m.f(sp + 0x100u);
            ctx->f[20] = m.f(sp + 0xF8u);
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = GPR_U32(ctx, 31);
        };
        // the sector: the MIPS walks the edges 0, 23, 45.5 .. 338 (+22.5 each, ps2FpuAdd exact on these), the last one 360 (an edge
        // past 355), until f2 = 180 - the angle in degrees lies in [lo, hi] (c.le.s both ends); no sector: s0 16, f0 355. The edges
        // are constants, so the compares are the c.le.s keys (ps2FpuCompareKey) against a table.
        int32_t s0 = 0;
        {
            f0 = FPU_MUL_S(f0, fl(0x42652EE0u));
            const float f2 = FPU_SUB_SF(fl(0x43340000u), f0);
            static constexpr uint32_t kEdge[17] = {0x00000000u, 0x41B80000u, 0x42360000u, 0x42880000u, 0x42B50000u, 0x42E20000u,
                                                   0x43078000u, 0x431E0000u, 0x43348000u, 0x434B0000u, 0x43618000u, 0x43780000u,
                                                   0x43874000u, 0x43928000u, 0x439DC000u, 0x43A90000u, 0x43B40000u};
            auto key = [](uint32_t b) { return b == 0u ? 0x80000000u : b ^ 0x80000000u; }; // ps2FpuCompareKey of a positive edge
            const uint32_t k2 = ps2FpuCompareKey(f2);
            for (;; ++s0)
            {
                if (key(kEdge[s0]) <= k2 && k2 <= key(kEdge[s0 + 1]))
                {
                    const uint32_t s = static_cast<uint32_t>(s0);
                    v0 = x(static_cast<uint32_t>(static_cast<int32_t>(s + (s >> 31)) >> 1));
                    f0 = halfYaw(s, fl(0x42340000u), fl(0x42000000u), fl(0x41600000u));
                    f20 = FPU_MOV_S(f0);
                    break;
                }
                if (s0 == 15)
                {
                    s0 = 16;
                    f0 = fl(0x43B18000u); // 355
                    break;
                }
            }
        }
        if (FPU_C_EQ_S(f20, m.f(kSentinel)))
            return finish();
        // the height's band
        int32_t s1 = -1;
        {
            const float f1 = m.f(sp + 0x14u);
            m.put32(sp + 0x64u, m.u32(kSentinel));
            if (FPU_C_OLE_S(f1, fl(0u)))
                m.put32(sp + 0x64u, 0xC0C33333u); // -6.1
            else
            {
                s1 = 0;
                bool band = false;
                for (;;)
                {
                    v1 = s1 < 5 ? 1u : 0u;
                    if (!v1)
                        break;
                    float f = FPU_CVT_S_W(s1 + 1);
                    f = FPU_MUL_S(f, f21);
                    if (FPU_C_OLE_S(f1, f))
                    {
                        band = true;
                        break;
                    }
                    ++s1;
                }
                if (band)
                {
                    float f = FPU_CVT_S_W(s1);
                    f = FPU_MUL_S(f, f21);
                    m.put32(sp + 0x64u, bits(FPU_ADD_S(f, f22)));
                }
            }
            f0 = m.f(sp + 0x64u);
            if (FPU_C_EQ_S(f0, m.f(kSentinel)))
            {
                v0 = ~0ull;
                return finish();
            }
        }
        // the yaw from a table
        const uint32_t s0u = static_cast<uint32_t>(s0);
        if (s1 == -1)
        {
            const uint32_t t = 0x01466F40u;
            set(5, t);
            uint32_t a3 = 0u, a2 = t;
            bool found = false;
            for (;;)
            {
                if (m.u32(a2) == s0u || m.u32(a2 + 4u) == s0u || m.u32(a2 + 8u) == s0u || m.u32(a2 + 0xCu) == s0u)
                {
                    found = true;
                    break;
                }
                ++a3;
                a2 += 0x18u;
                if (a3 >= 4u)
                    break;
            }
            set(6, x(a2));
            set(7, a3);
            if (found)
            {
                const float f45 = fl(0x42340000u), f32 = fl(0x42000000u), f14 = fl(0x41600000u);
                const float f1 = halfYaw(m.u32(a2 + 0x10u), f45, f32, f14);
                float f = halfYaw(m.u32(a2 + 0x14u), f45, f32, f14);
                f = FPU_ADD_S(f1, f);
                f20 = FPU_MUL_S(f, fl(0x3F000000u));
            }
        }
        else if (second != 0u)
        {
            for (uint32_t e = 0x01466FA0u, n = 1u;; e += 0x10u, ++n)
            {
                if (static_cast<int32_t>(m.u32(e)) == s1 && m.u32(e + 4u) == s0u)
                {
                    f20 = halfYaw(m.u32(e + 0xCu), fl(0x42340000u), fl(0x42000000u), fl(0x41600000u));
                    break;
                }
                if (n >= 22u)
                    break;
            }
        }
        // the turn, the point
        set(17, static_cast<uint64_t>(static_cast<int64_t>(s1)));
        set(16, x(sp + 0x80u));
        set(4, x(sp + 0x80u));
        ctx->f[12] = FPU_MUL_S(FPU_NEG_S(f20), fl(0x3C8EFA35u));
        ctx->f[20] = f20;
        call(0x0140BE34u);
        {
            float f = FPU_ADD_S(m.f(static_cast<uint32_t>(s5) + 0x41C4u), fl(0x419C0000u));
            f = FPU_NEG_S(f);
            const uint32_t pa = m.hi(0x0140BE48u) + m.lo(0x0140BE4Cu);
            set(4, x(bits(f)));
            u.load<kVu>(ctx);
            const __m128 a = m.q(pa);
            u.vf6 = _mm_castsi128_ps(ctx->r[4]);
            u.vf5 = sel(a, PS2_VMUL(a, bc<0>(u.vf6)), mXyz());
            m.putq(sp + 0x60u, u.vf5);
            m.put32(sp + 0x6Cu, 0x3F800000u);
            m.putq(sp + 0x60u, gb6p::xform(m, u, m.q(sp + 0x60u), sp + 0x80u));
            float h = FPU_CVT_S_W(s1);
            h = FPU_MUL_S(h, f21);
            h = FPU_ADD_S(h, f22);
            m.put32(sp + 0x64u, bits(h));
            const __m128 p = m.q(sp + 0x60u), b = m.q(sp);
            u.vf6 = b;
            u.vf5 = sel(p, PS2_VADD(p, b), mXyz());
            m.putq(out, u.vf5);
            u.flush<kVu>(ctx);
            m.put32(out + 0xCu, 0x3F800000u);
            ctx->f[0] = h;
            ctx->f[1] = fl(0x419C0000u);
            ctx->f[20] = fl(0x3F800000u);
        }
        v0 = call(0x0140BEC8u);
        if (v0 != 3u)
        {
            v1 = 3u;
            f0 = ctx->f[0];
            return finish();
        }
        ctx->f[13] = fl(0u);
        ctx->f[12] = fl(0x3F800000u);
        ctx->f[15] = fl(0x3F800000u);
        ctx->f[14] = fl(0u);
        call(0x0140BEE8u);
        set(4, out64);
        ctx->f[12] = fl(0x40200000u);
        set(5, 5u);
        call(0x0140BEFCu);
        v0 = GPR_U64(ctx, 2);
        v1 = GPR_U64(ctx, 3);
        f0 = ctx->f[0];
        finish();
    }
}
