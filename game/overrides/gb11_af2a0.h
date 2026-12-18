// gb11_af2a0.h (round GB11, docs/decomp_gb11.md): manager_sub_010AF2A0 (0x10af2a0 - 0x10af4d8, one whole MIPS function, entered
// through obj_anim.cpp's / y3_objanim.cpp's sampler table) as host C++: one animation key of a position + rotation + scalar channel
// sampled at a frame.
//
//   a0 the output (s5: +0x10 a quadword, +0x20 a quadword's xyz, +0x30 a float), a1 the channel (s4: +0 a word of nibble fields,
//   +2 its upper half, +4 a word, +8 / +0xc two key lists, +0x10 a float), a2 the frame count n, f12 the frame f.
//   - f wrapped into the cycle (gb11key::wrap); k = trunc(f), sp+0x40 / 0x44 = k, k + 1, sp+0x48 = f - k (t);
//   - 0x10aeaf8 (a0 s5, a1 (+2 halfword) & 15, a2 +4, a3 k, t0 k + 1, f12 t);
//   - the position (+0x10), field (+0 >> 8) & 15, from the +8 list through 0x10ac6c8: t == 0: the key k into s5+0x10 (the list
//     set); else the keys k and k + 1 into sp / sp+0x10 and their blend (VU0, xyzw) into s5+0x10;
//   - the rotation (+0x20), field +0 & 15, the same from the +0xc list through 0x10ade08 (sp+0x20 / sp+0x30, xyz blended);
//   - s5+0x30 = the channel's +0x10.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract; gb11_b00a8.h's notes). Proven by tools/gb11_check.py `af2a0`
// (tools/gb11c_af2a0.py).
#pragma once

#include "gb11_keys.h"

namespace gb11bc
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    inline void sampleF2A0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x90u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); };
        const uint64_t a0in = GPR_U64(ctx, 4), a1in = GPR_U64(ctx, 5), a2in = GPR_U64(ctx, 6);
        m.put64(sp + 0x70u, GPR_U64(ctx, 20));
        m.put64(sp + 0x78u, GPR_U64(ctx, 21));
        m.put64(sp + 0x50u, GPR_U64(ctx, 16));
        m.put64(sp + 0x58u, GPR_U64(ctx, 17));
        m.put64(sp + 0x60u, GPR_U64(ctx, 18));
        m.put64(sp + 0x68u, GPR_U64(ctx, 19));
        m.put64(sp + 0x80u, GPR_U64(ctx, 31));
        m.put32(sp + 0x88u, bits(ctx->f[20]));
        set(20, a1in);
        set(21, a0in);
        const uint32_t s5 = static_cast<uint32_t>(a0in), s4 = static_cast<uint32_t>(a1in);
        const float f12 = gb11key::wrap(ctx, a2in, ctx->f[12]);
        const int32_t k = FPU_CVT_W_S(f12);
        set(5, static_cast<uint32_t>(m.s16(s4 + 2u)) & 0xFu);
        set(6, sx(m.u32(s4 + 4u)));
        set(4, a0in);
        set(18, sx(s5 + 0x10u));
        set(17, sx(s4 + 8u));
        m.put32(sp + 0x40u, static_cast<uint32_t>(k));
        m.put32(sp + 0x44u, static_cast<uint32_t>(k + 1));
        set(8, sx(static_cast<uint32_t>(k + 1)));
        const float t0 = FPU_SUB_S(f12, FPU_CVT_S_W(m.s32(sp + 0x40u)));
        set(7, sx(m.u32(sp + 0x40u)));
        ctx->f[12] = t0;
        m.put32(sp + 0x48u, bits(t0));
        call(0x010AF370u);
        // the position
        uint32_t a1v = m.u32(s4), s1;
        {
            const float t = m.f(sp + 0x48u);
            const uint32_t s0 = static_cast<uint32_t>(static_cast<int32_t>(a1v) >> 8) & 0xFu;
            set(2, sx(static_cast<uint32_t>(static_cast<int32_t>(a1v) >> 8)));
            set(16, s0);
            set(7, sx(m.u32(sp + 0x40u)));
            const uint32_t s3 = m.u32(sp + 0x44u);
            set(19, sx(s3));
            ctx->f[20] = t;
            if (FPU_C_EQ_S(t, fl(0u)))
            {
                const uint32_t l = m.u32(s4 + 8u);
                set(6, sx(l));
                s1 = a1v & 0xFu;
                set(17, s1);
                if (l == 0u)
                {
                    set(5, sx(a1v));
                    goto rot;
                }
                set(5, s0);
                set(4, sx(s5 + 0x10u));
                call(0x010AF3B0u);
            }
            else
            {
                uint32_t l = m.u32(s4 + 8u);
                set(6, sx(l));
                set(4, sx(sp));
                if (l != 0u)
                {
                    set(5, s0);
                    call(0x010AF3CCu);
                    l = m.u32(s4 + 8u);
                    set(6, sx(l));
                }
                set(5, s0);
                if (l != 0u)
                {
                    set(7, sx(s3));
                    set(4, sx(sp + 0x10u));
                    call(0x010AF3E4u);
                }
                gb11key::blend<false, false>(m, ctx, sp, sp + 0x10u, s5 + 0x10u, ctx->f[20]);
            }
            a1v = m.u32(s4);
            set(5, sx(a1v));
            set(7, sx(m.u32(sp + 0x40u)));
            set(19, sx(m.u32(sp + 0x44u)));
            ctx->f[20] = m.f(sp + 0x48u);
            s1 = a1v & 0xFu;
            set(17, s1);
        }
    rot:
        // the rotation
        {
            set(18, sx(s5 + 0x20u));
            const uint32_t s0 = m.u32(s4 + 0xCu);
            set(16, sx(s0));
            set(5, s1);
            if (FPU_C_EQ_S(ctx->f[20], fl(0u)))
            {
                if (s0 != 0u)
                {
                    set(4, sx(s5 + 0x20u));
                    set(6, sx(s0));
                    call(0x010AF448u);
                }
            }
            else
            {
                if (s0 != 0u)
                {
                    set(4, sx(sp + 0x20u));
                    set(6, sx(s0));
                    call(0x010AF464u);
                    set(5, s1);
                    set(6, sx(s0));
                    set(7, GPR_U64(ctx, 19));
                    set(4, sx(sp + 0x30u));
                    call(0x010AF478u);
                }
                gb11key::blend<true, true>(m, ctx, sp + 0x20u, sp + 0x30u, s5 + 0x20u, ctx->f[20]);
            }
        }
        // the scalar
        const uint32_t f0 = m.u32(s4 + 0x10u);
        ctx->f[0] = fl(f0);
        m.put32(s5 + 0x30u, f0);
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f + 0x50u));
        set(17, m.u64(f + 0x58u));
        set(18, m.u64(f + 0x60u));
        set(19, m.u64(f + 0x68u));
        set(20, m.u64(f + 0x70u));
        set(21, m.u64(f + 0x78u));
        set(31, m.u64(f + 0x80u));
        ctx->f[20] = m.f(f + 0x88u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
