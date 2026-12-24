// gb11_d71f8.h (round GB11, docs/decomp_gb11.md): gamecore_sub_013D71F8 (0x13d71f8 - 0x13d74f8, one whole MIPS function entered by
// `jal`) as host C++: a kite's (Kite_GetPassageWork's user) passage step on its work k (a0).
//
//   1. isysGetThisSubThread (a0 for what follows); k+0x350 = k+0x4d0 (a quadword).
//   2. Kite_GetPassageWork(thread, k+0x278's word, k+0x280, k+0x280, t0): with k+0x2c set, or k+0x34 == 2, from k itself (t0 1);
//      else from the work at k+0x30 (t1: its +0x4f0 .. +0x508 / +0x530 .. +0x548 copied to k+0x310 .. k+0x348, t0 = (k+0x494 == 0)).
//   3. The passage records k+0x2b0 and k+0x290 (0x20 bytes, +0x10 -1 = none): the first into k+0x550; with the second, k+0x490 = 1,
//      it into k+0x510, then 0x13d6db0 / 0x13d6eb8 / 0x13d7038 (k); without it, k+0x504 = k+0x490 = 0 and the return.
//   4. The state k+0x1ac (0 .. 8) through the jump table at 0x146adf0: states 4 .. 6 with k+0x1c8 <= k+0x1cc draw a new target:
//      k+0x1c8 = (k+0x20)->+0x24 * random, f20 = (k+0x20)->+0x20, four randoms into k+0x4d0, (v * 2 - *0x1e0fe0) normalised (VU0),
//      times f20; k+0x1cc = 0.
//   5. State 8: the records k+0x4f0 .. (old to k+0x570 unless k+0x500 == k+0x520) and k+0x530 .. advance from k+0x510 / k+0x550.
//      Then, with k+0x500 == k+0x520 and k+0x540 != k+0x560: k+0x530 .. = k+0x550 ...
//   A table word that names no case leaves the function through PS2_JUMP_GUEST (the frame not popped), as the generated code does.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): the registers the MIPS writes since the last call set at each call (with the
// 128-bit v0 the lq leaves), memory loads / stores in the MIPS order, f0 / f1 / f20 / fcr31 as the code leaves them, VU0 through the
// generated code's macros written back to the context, s0 / s1 / ra / f20 read back from the frame at the return. The jal words and
// the loader-linked lui / addiu pair at 0x13d73c4 are read at run time. Proven by tools/gb11_check.py `d71f8` (tools/gb11c_d71f8.py).
#pragma once

#include "gb6_path.h"

namespace gb11d
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mk;
    using gb6p::sel;

    PS2_FORCE_INLINE uint64_t x(uint32_t v) { return static_cast<uint64_t>(sx(v)); }

    inline void step(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x20u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t target, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); };
        auto cp = [&](uint32_t to, uint32_t from) { const uint64_t v = m.u64(from); m.put64(to, v); return v; };
        const __m128 mXyz = mk(0, -1, -1, -1), mW = mk(-1, 0, 0, 0);
        const uint64_t s1 = GPR_U64(ctx, 4);
        const uint32_t k = static_cast<uint32_t>(s1);
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        set(17, s1);
        m.put64(sp, GPR_U64(ctx, 16));
        m.put64(sp + 0x10u, GPR_U64(ctx, 31));
        m.put32(sp + 0x18u, bits(ctx->f[20]));
        call(m.jal(0x013D720Cu), 0x013D7214u);
        // 1 / 2
        set(4, GPR_U64(ctx, 2));
        ctx->r[2] = m.qi(k + 0x4D0u);
        uint32_t v1 = m.u32(k + 0x2Cu);
        set(3, x(v1));
        m.putqi(k + 0x350u, ctx->r[2]);
        bool own = v1 != 0u;
        uint32_t t1 = 0u;
        if (!own)
        {
            v1 = m.u32(k + 0x34u);
            set(3, x(v1));
            set(2, 2u);
            own = v1 == 2u;
            if (!own)
            {
                t1 = m.u32(k + 0x30u);
                set(9, x(t1));
            }
        }
        if (own)
        {
            set(6, x(k + 0x280u));
            set(5, x(m.u32(k + 0x278u)));
            set(7, x(k + 0x280u));
            set(8, 1u);
            call(0x013E73F0u, 0x013D724Cu);
        }
        else
        {
            set(7, x(k + 0x280u));
            const uint32_t t0 = m.u32(k + 0x494u);
            uint64_t v0 = m.u64(t1 + 0x4F0u);
            set(6, x(t1 + 0x280u));
            set(5, x(m.u32(t1 + 0x278u)));
            set(8, t0 == 0u ? 1u : 0u);
            m.put64(k + 0x310u, v0);
            cp(k + 0x318u, t1 + 0x4F8u);
            cp(k + 0x320u, t1 + 0x500u);
            cp(k + 0x328u, t1 + 0x508u);
            cp(k + 0x330u, t1 + 0x530u);
            cp(k + 0x338u, t1 + 0x538u);
            set(3, cp(k + 0x340u, t1 + 0x540u));
            v0 = m.u64(t1 + 0x548u);
            set(2, v0);
            m.put64(k + 0x348u, v0);
            call(0x013E73F0u, 0x013D72B0u);
        }
        // 3
        const uint32_t p0 = k + 0x2B0u, p1 = k + 0x290u;
        set(4, x(p0));
        set(6, ~0ull);
        const uint32_t had = m.u32(p0 + 0x10u);
        set(2, x(had));
        set(5, x(p1));
        if (had != 0xFFFFFFFFu)
        {
            cp(k + 0x550u, p0);
            cp(k + 0x558u, p0 + 8u);
            set(2, cp(k + 0x560u, p0 + 0x10u));
            set(3, cp(k + 0x568u, p0 + 0x18u));
        }
        const uint32_t has = m.u32(p1 + 0x10u);
        set(2, x(has));
        set(3, 1u);
        if (has == 0xFFFFFFFFu)
        {
            m.put32(k + 0x504u, 0u);
            m.put32(k + 0x490u, 0u);
        }
        else
        {
            set(4, s1);
            m.put32(k + 0x490u, 1u);
            cp(k + 0x510u, p1);
            cp(k + 0x518u, p1 + 8u);
            set(2, cp(k + 0x520u, p1 + 0x10u));
            set(3, cp(k + 0x528u, p1 + 0x18u));
            call(0x013D6DB0u, 0x013D731Cu);
            set(4, s1);
            call(0x013D6EB8u, 0x013D7324u);
            set(4, s1);
            call(0x013D7038u, 0x013D732Cu);
            // 4. the state through the jump table
            uint32_t a0 = m.u32(k + 0x1ACu);
            set(4, x(a0));
            bool b = true;
            if (a0 < 9u)
            {
                set(2, x(a0 << 2));
                const uint32_t to = m.u32(0x0146ADF0u + (a0 << 2));
                set(3, x(to));
                if (to == 0x013D7358u)
                {
                    const float f1 = m.f(k + 0x1CCu), f0 = m.f(k + 0x1C8u);
                    ctx->f[1] = f1;
                    ctx->f[0] = f0;
                    const bool le = FPU_C_OLE_S(f0, f1);
                    ctx->fcr31 = le ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
                    set(2, 8u);
                    if (le)
                    {
                        const uint32_t s0 = k + 0x4D0u;
                        set(16, x(s0));
                        call(m.jal(0x013D736Cu), 0x013D7374u);
                        {
                            const uint32_t p = m.u32(k + 0x20u);
                            set(2, x(p));
                            const float r = FPU_MUL_S(m.f(p + 0x24u), ctx->f[0]);
                            ctx->f[1] = r;
                            m.put32(k + 0x1C8u, bits(r));
                            ctx->f[20] = m.f(p + 0x20u);
                        }
                        call(m.jal(0x013D7384u), 0x013D738Cu);
                        m.put32(s0, bits(ctx->f[0]));
                        call(m.jal(0x013D738Cu), 0x013D7394u);
                        m.put32(s0 + 4u, bits(ctx->f[0]));
                        call(m.jal(0x013D7394u), 0x013D739Cu);
                        m.put32(s0 + 8u, bits(ctx->f[0]));
                        call(m.jal(0x013D739Cu), 0x013D73A4u);
                        set(1, x(0x40000000u));
                        ctx->f[1] = fl(0x40000000u);
                        m.put32(s0 + 0xCu, bits(ctx->f[0]));
                        // (v * 2 - *0x1e0fe0) normalised, times f20
                        const __m128 vf0 = ctx->vu0_vf[0];
                        __m128 v5 = m.q(s0);
                        __m128 v6 = _mm_castsi128_ps(Ps2GprVecWithLow(ctx->r[2], x(0x40000000u)));
                        v5 = PS2_VMUL(v5, bc<0>(v6));
                        m.putq(s0, v5);
                        const uint32_t c = m.hi(0x013D73C4u) + m.lo(0x013D73C8u);
                        v5 = m.q(s0);
                        v6 = m.q(c);
                        v5 = sel(v5, PS2_VSUB(v5, v6), mXyz);
                        m.putq(s0, v5);
                        v5 = m.q(s0);
                        __m128 v7 = sel(ctx->vu0_vf[7], PS2_VMUL(v5, v5), mXyz);
                        __m128 acc = sel(ctx->vu0_acc, PS2_VMUL_K(1, 1, vf0, bc<0>(v7)), mW);
                        acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<1>(v7))), mW);
                        v7 = sel(v7, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<2>(v7))), mW);
                        const float q = ps2VuRsqrt(ctx->vu0_status, gb6p::lane3(vf0), gb6p::lane3(v7));
                        v5 = sel(v5, PS2_VMUL(v5, _mm_set1_ps(q)), mXyz);
                        m.putq(s0, v5);
                        set(2, x(bits(ctx->f[20])));
                        v5 = m.q(s0);
                        v6 = _mm_castsi128_ps(ctx->r[2]);
                        v5 = PS2_VMUL(v5, bc<0>(v6));
                        m.putq(s0, v5);
                        ctx->vu0_vf[5] = v5;
                        ctx->vu0_vf[6] = v6;
                        ctx->vu0_vf[7] = v7;
                        ctx->vu0_acc = acc;
                        ctx->vu0_q = q;
                        m.put32(k + 0x1CCu, 0u);
                        a0 = m.u32(k + 0x1ACu);
                        set(4, x(a0));
                        set(2, 8u);
                    }
                }
                else if (to == 0x013D741Cu)
                    set(2, 8u);
                else
                {
                    ctx->pc = to;
#ifdef GB2_HOST_TEST
                    runtime->jumpGuestFn(nullptr, rdram, ctx, to);
#else
                    runtime->jumpGuestFn(sotc_decomp::guestFunction(runtime, to), rdram, ctx, to);
#endif
                    return;
                }
            }
            else
                set(2, 8u);
            // 5
            const uint32_t t2 = m.u32(k + 0x520u);
            set(10, x(t2));
            if (a0 == 8u)
            {
                const uint32_t w500 = m.u32(k + 0x500u);
                set(2, x(w500));
                if (w500 != t2)
                {
                    const uint64_t v0 = m.u64(k + 0x4F0u), v1q = m.u64(k + 0x4F8u), a0q = m.u64(k + 0x500u), a1q = m.u64(k + 0x508u);
                    set(3, v1q);
                    set(4, a0q);
                    set(5, a1q);
                    m.put64(k + 0x570u, v0);
                    m.put64(k + 0x578u, v1q);
                    m.put64(k + 0x580u, a0q);
                    m.put64(k + 0x588u, a1q);
                }
                const uint64_t r2 = m.u64(k + 0x510u), r3 = m.u64(k + 0x518u), r4 = m.u64(k + 0x520u), r5 = m.u64(k + 0x528u);
                const uint64_t r6 = m.u64(k + 0x550u), r7 = m.u64(k + 0x558u), r8 = m.u64(k + 0x560u), r9 = m.u64(k + 0x568u);
                set(2, r2);
                set(3, r3);
                set(4, r4);
                set(5, r5);
                set(6, r6);
                set(7, r7);
                set(8, r8);
                set(9, r9);
                m.put64(k + 0x4F0u, r2);
                m.put64(k + 0x4F8u, r3);
                m.put64(k + 0x500u, r4);
                m.put64(k + 0x508u, r5);
                m.put64(k + 0x530u, r6);
                m.put64(k + 0x538u, r7);
                m.put64(k + 0x540u, r8);
                m.put64(k + 0x548u, r9);
            }
            const uint32_t w500 = m.u32(k + 0x500u);
            set(2, x(w500));
            if (w500 == t2)
            {
                const uint32_t w540 = m.u32(k + 0x540u), w560 = m.u32(k + 0x560u);
                set(3, x(w540));
                set(2, x(w560));
                if (w540 != w560)
                {
                    const uint64_t r3 = m.u64(k + 0x550u), r4 = m.u64(k + 0x558u), r5 = m.u64(k + 0x560u), r2 = m.u64(k + 0x568u);
                    set(3, r3);
                    set(4, r4);
                    set(5, r5);
                    set(2, r2);
                    m.put64(k + 0x530u, r3);
                    m.put64(k + 0x548u, r2);
                    m.put64(k + 0x538u, r4);
                    m.put64(k + 0x540u, r5);
                }
            }
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f));
        set(17, m.u64(f + 8u));
        set(31, m.u64(f + 0x10u));
        ctx->f[20] = m.f(f + 0x18u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
