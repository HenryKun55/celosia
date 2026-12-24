// gb11_b00a8.h (round GB11, docs/decomp_gb11.md): manager_sub_010B00A8 (0x10b00a8 - 0x10b03b0, one whole MIPS function, entered
// by `jal` / obj_anim.cpp's sampler call kEval00A8 and y3_objanim's table) as host C++: one animation key of a
// position + rotation + flags channel sampled at a frame.
//
//   a0 the output (s6: +0x10 a quadword, +0x20 a quadword's xyz, +0x30 three flag bytes), a1 the channel (s3: +0 a word of four
//   nibble fields, +4 a word, +8 / +0xc two key lists, +0x10 passed on), a2 the frame count n (s5), f12 the frame f (f21), f13 a
//   second frame (f22).
//   - f past n (as a float): wrapped into the cycle (n == 1: f - trunc(f); else f - (n - 1) x trunc(f / (n - 1)));
//     k = trunc(f), sp+0x50 / 0x54 = k, k + 1, sp+0x58 = f - k (t);
//   - 0x10aeaf8 (a0 s6, a1 (+0 >> 12) & 15, a2 +4, a3 k, t0 k + 1, f12 t);
//   - the position (+0x10): t == 0: 0x10ac6c8 (a0 s6+0x10, a1 (+0 >> 8) & 15, a2 the +8 list, a3 k) when the list is set; else the
//     keys k and k + 1 into sp / sp+0x10 (each call only with the list set) and the blend sp+0x10 * t + sp * (1 - t) (VU0) into
//     s6+0x10;
//   - the rotation (+0x20) the same from the +0xc list through 0x10ade08 (sp+0x20 / sp+0x30, xyz blended), field (+0 >> 4) & 15;
//   - the flags (+0x30): f13 <= f12: 0x10ae658 (a0 s6+0x30, a1 +0 & 15, a2 s3+0x10, f12 / f13); else 0x10ae658 at (n - 1, f13)
//     and at (f, 0) into sp+0x40, whose three bytes are or-ed into s6+0x30.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): the registers the MIPS writes set in the context where it writes them (the
// argument and saved registers a callee's record holds), floats through the generated code's FPU_* / PS2_V* macros, VU0's vf5 -
// vf9 / ACC as the generated code leaves them, every frame store in place before each call, s0 - s6 / ra / f20 - f22 read back
// from the frame at the return. The jal words are read at run time. Proven by tools/gb11_check.py `b00a8` (tools/gb11c_b00a8.py).
#pragma once

#include "gb11_keys.h"

namespace gb11ba
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    inline void sample00A8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xC0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); };
        const uint64_t a0in = GPR_U64(ctx, 4), a1in = GPR_U64(ctx, 5), a2in = GPR_U64(ctx, 6);
        const float f21 = ctx->f[12], f22 = ctx->f[13];
        m.put64(sp + 0x88u, GPR_U64(ctx, 21));
        m.put32(sp + 0xA8u, bits(ctx->f[21]));
        m.put64(sp + 0x78u, GPR_U64(ctx, 19));
        m.put64(sp + 0x90u, GPR_U64(ctx, 22));
        m.put32(sp + 0xB0u, bits(ctx->f[22]));
        m.put64(sp + 0x60u, GPR_U64(ctx, 16));
        m.put64(sp + 0x68u, GPR_U64(ctx, 17));
        m.put64(sp + 0x70u, GPR_U64(ctx, 18));
        m.put64(sp + 0x80u, GPR_U64(ctx, 20));
        m.put64(sp + 0x98u, GPR_U64(ctx, 31));
        m.put32(sp + 0xA0u, bits(ctx->f[20]));
        set(21, a2in);
        set(22, a0in);
        set(19, a1in);
        ctx->f[21] = f21;
        ctx->f[22] = f22;
        const uint32_t s6 = static_cast<uint32_t>(a0in), s3 = static_cast<uint32_t>(a1in), n = static_cast<uint32_t>(a2in);
        // the frame into the cycle
        const float f1 = gb11key::wrap(ctx, a2in, f21);
        const int32_t k = FPU_CVT_W_S(f1);
        m.put32(sp + 0x50u, static_cast<uint32_t>(k));
        m.put32(sp + 0x54u, static_cast<uint32_t>(k + 1));
        m.put32(sp + 0x58u, bits(FPU_SUB_S(f1, FPU_CVT_S_W(m.s32(sp + 0x50u)))));
        set(5, (m.u32(s3) >> 12) & 0xFu);
        set(4, a0in);
        set(7, sx(m.u32(sp + 0x50u)));
        set(18, sx(s6 + 0x10u));
        set(6, sx(m.u32(s3 + 4u)));
        set(8, sx(m.u32(sp + 0x54u)));
        ctx->f[12] = m.f(sp + 0x58u);
        set(17, sx(s3 + 8u));
        call(0x010B0198u);
        // the position
        uint32_t a1v = m.u32(s3);
        {
            const float t = m.f(sp + 0x58u);
            const uint32_t s0 = (a1v >> 8) & 0xFu;
            set(16, s0);
            set(7, sx(m.u32(sp + 0x50u)));
            const uint32_t s4 = m.u32(sp + 0x54u);
            set(20, sx(s4));
            ctx->f[20] = t;
            if (FPU_C_EQ_S(t, fl(0u)))
            {
                const uint32_t l = m.u32(s3 + 8u);
                set(6, sx(l));
                if (l != 0u)
                {
                    set(5, s0);
                    set(4, sx(s6 + 0x10u));
                    call(0x010B01D8u);
                    a1v = m.u32(s3);
                    goto keyed;
                }
                set(5, sx(a1v));
                goto rot;
            }
            {
                uint32_t l = m.u32(s3 + 8u);
                set(6, sx(l));
                set(4, sx(sp));
                if (l != 0u)
                {
                    set(5, s0);
                    call(0x010B01F4u);
                    l = m.u32(s3 + 8u);
                    set(6, sx(l));
                }
                set(5, s0);
                if (l != 0u)
                {
                    set(7, sx(s4));
                    set(4, sx(sp + 0x10u));
                    call(0x010B020Cu);
                }
                gb11key::blend<false, false>(m, ctx, sp, sp + 0x10u, s6 + 0x10u, ctx->f[20]);
                a1v = m.u32(s3);
            }
        keyed:
            set(5, sx(a1v));
            set(7, sx(m.u32(sp + 0x50u)));
            set(20, sx(m.u32(sp + 0x54u)));
            ctx->f[20] = m.f(sp + 0x58u);
        }
    rot:
        // the rotation
        {
            const float t = ctx->f[20];
            const uint32_t s1 = (a1v >> 4) & 0xFu;
            set(18, sx(s6 + 0x20u));
            set(17, s1);
            const uint32_t s0 = m.u32(s3 + 0xCu);
            set(16, sx(s0));
            if (FPU_C_EQ_S(t, fl(0u)))
            {
                set(4, sx(s6 + 0x20u));
                if (s0 != 0u)
                {
                    set(5, s1);
                    set(6, sx(s0));
                    call(0x010B0274u);
                    a1v = m.u32(s3);
                    set(5, sx(a1v));
                }
            }
            else
            {
                set(4, sx(sp + 0x20u));
                if (s0 != 0u)
                {
                    set(5, s1);
                    set(6, sx(s0));
                    call(0x010B0294u);
                    set(5, s1);
                    set(6, sx(s0));
                    set(7, GPR_U64(ctx, 20));
                    set(4, sx(sp + 0x30u));
                    call(0x010B02A8u);
                }
                gb11key::blend<true, true>(m, ctx, sp + 0x20u, sp + 0x30u, s6 + 0x20u, ctx->f[20]);
                a1v = m.u32(s3);
                set(5, sx(a1v));
            }
        }
        // the flags
        {
            const uint32_t s1 = a1v & 0xFu, s0 = s6 + 0x30u, s2 = s3 + 0x10u;
            set(17, s1);
            set(16, sx(s0));
            set(18, sx(s2));
            if (FPU_C_OLE_S(f22, f21))
            {
                set(4, sx(s0));
                set(5, s1);
                set(6, sx(s2));
                ctx->f[12] = f21;
                ctx->f[13] = f22;
                call(0x010B0300u);
            }
            else
            {
                ctx->f[13] = f22;
                ctx->f[12] = FPU_CVT_S_W(static_cast<int32_t>(n - 1u));
                set(4, sx(s0));
                set(5, s1);
                set(6, sx(s2));
                call(0x010B0328u);
                set(5, s1);
                ctx->f[13] = fl(0u);
                set(4, sx(sp + 0x40u));
                set(6, sx(s2));
                ctx->f[12] = f21;
                call(0x010B0340u);
                const uint32_t x41 = m.u8(sp + 0x41u), x40 = m.u8(sp + 0x40u);
                const uint32_t v0 = m.u8(s0 + 1u) | x41;
                uint32_t a0 = m.u8(s0 + 2u);
                m.put8(s0 + 1u, static_cast<uint8_t>(v0));
                const uint32_t v1 = m.u8(s0) | x40;
                const uint32_t v0b = m.u8(sp + 0x40u);
                a0 |= v0b;
                m.put8(s0, static_cast<uint8_t>(v1));
                m.put8(s0 + 2u, static_cast<uint8_t>(a0));
                set(2, v0b);
                set(3, v1);
                set(4, a0);
                set(5, x40);
            }
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f + 0x60u));
        set(17, m.u64(f + 0x68u));
        set(18, m.u64(f + 0x70u));
        set(19, m.u64(f + 0x78u));
        set(20, m.u64(f + 0x80u));
        set(21, m.u64(f + 0x88u));
        set(22, m.u64(f + 0x90u));
        set(31, m.u64(f + 0x98u));
        ctx->f[22] = m.f(f + 0xB0u);
        ctx->f[21] = m.f(f + 0xA8u);
        ctx->f[20] = m.f(f + 0xA0u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
