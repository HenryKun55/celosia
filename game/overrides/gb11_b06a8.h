// gb11_b06a8.h (round GB11, docs/decomp_gb11.md): manager_sub_010B06A8 (0x10b06a8 - 0x10b09a0, one whole MIPS function, entered
// through obj_anim.cpp's / y3_objanim.cpp's sampler table) as host C++: one animation key of a texture / colour channel sampled at a
// frame.
//
//   a0 the output (s2: +0x10 / +0x14 two words, +0x18 / +0x1c / +0x20 three colour floats, +0x24 / +0x25 two nibbles), a1 the
//   channel (s4: +0 a word (+1 its second byte), +8 / +0xc two key lists, +0x10 .. +0x13 four bytes), a2 the frame count n, f12 the
//   frame f.
//   - f wrapped into the cycle (gb11key::wrap); k = trunc(f), sp+0x50 / 0x54 = k, k + 1, sp+0x58 = f - k (t);
//   - the first part (field +1, the +8 list through 0x10ac6c8): t == 0: the key k into s2 (the list set); else the keys k and
//     k + 1 into sp+0x10 / sp+0x20 and their blend (VU0, xyzw) into s2;
//   - the second part (field +0 & 0xff, the +0xc list through 0x10ade08) the same into sp (sp+0x30 / sp+0x40, xyz blended);
//   - s2+0x10 = sp+0's float, s2+0x14 = trunc(sp+4 + 0.5) (its bits); sp+4 = sp+4 + 0.5;
//   - sp+8 >= 0: its truncation (as an unsigned: past 2^31 less 2^31, the top bit set) split into three bytes, as floats into
//     s2+0x20 / 0x1c / 0x18; else the channel's +0x11 / +0x12 / +0x13 bytes;
//   - s2+0x24 = +0x10 >> 4, s2+0x25 = +0x10 & 15 (v0 / v1).
//
// Written the GB6 .. GB10 way (gb2_core.h's contract; gb11_b00a8.h's notes). Proven by tools/gb11_check.py `b06a8`
// (tools/gb11c_b06a8.py).
#pragma once

#include "gb11_keys.h"

namespace gb11bb
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    inline void sample06A8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xA0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); };
        const uint64_t a0in = GPR_U64(ctx, 4), a1in = GPR_U64(ctx, 5), a2in = GPR_U64(ctx, 6);
        m.put64(sp + 0x70u, GPR_U64(ctx, 18));
        m.put64(sp + 0x80u, GPR_U64(ctx, 20));
        m.put64(sp + 0x60u, GPR_U64(ctx, 16));
        m.put64(sp + 0x68u, GPR_U64(ctx, 17));
        m.put64(sp + 0x78u, GPR_U64(ctx, 19));
        m.put64(sp + 0x88u, GPR_U64(ctx, 21));
        m.put64(sp + 0x90u, GPR_U64(ctx, 31));
        m.put32(sp + 0x98u, bits(ctx->f[20]));
        set(18, a0in);
        set(20, a1in);
        const uint32_t s2 = static_cast<uint32_t>(a0in), s4 = static_cast<uint32_t>(a1in);
        const float f12 = gb11key::wrap(ctx, a2in, ctx->f[12]);
        ctx->f[12] = f12;
        const int32_t k = FPU_CVT_W_S(f12);
        uint32_t a1v = m.u32(s4);
        set(5, sx(a1v));
        const uint32_t s1a = m.u8(s4 + 1u);
        set(17, s1a);
        set(16, sx(s4 + 8u));
        m.put32(sp + 0x50u, static_cast<uint32_t>(k));
        m.put32(sp + 0x54u, static_cast<uint32_t>(k + 1));
        set(19, sx(static_cast<uint32_t>(k + 1)));
        set(7, sx(m.u32(sp + 0x50u)));
        const float t0 = FPU_SUB_S(f12, FPU_CVT_S_W(m.s32(sp + 0x50u)));
        m.put32(sp + 0x58u, bits(t0));
        ctx->f[20] = t0;
        // the first part
        if (FPU_C_EQ_S(t0, fl(0u)))
        {
            const uint32_t l = m.u32(s4 + 8u);
            set(6, sx(l));
            if (l == 0u)
                goto second;
            set(5, s1a);
            set(4, a0in);
            call(0x010B0790u);
        }
        else
        {
            uint32_t l = m.u32(s4 + 8u);
            set(6, sx(l));
            set(4, sx(sp + 0x10u));
            if (l != 0u)
            {
                set(5, s1a);
                call(0x010B07ACu);
                l = m.u32(s4 + 8u);
                set(6, sx(l));
            }
            set(5, s1a);
            if (l != 0u)
            {
                set(7, GPR_U64(ctx, 19));
                set(4, sx(sp + 0x20u));
                call(0x010B07C4u);
            }
            gb11key::blend<false, true>(m, ctx, sp + 0x10u, sp + 0x20u, s2, ctx->f[20]);
        }
        a1v = m.u32(s4);
        set(5, sx(a1v));
        set(7, sx(m.u32(sp + 0x50u)));
        set(19, sx(m.u32(sp + 0x54u)));
        ctx->f[20] = m.f(sp + 0x58u);
    second:
        float f0;
        {
            const uint32_t s1 = a1v & 0xFFu;
            set(17, s1);
            set(21, sx(sp));
            const uint32_t s0 = m.u32(s4 + 0xCu);
            set(16, sx(s0));
            set(5, s1);
            if (FPU_C_EQ_S(ctx->f[20], fl(0u)))
            {
                if (s0 != 0u)
                {
                    set(6, sx(s0));
                    set(4, sx(sp));
                    call(0x010B082Cu);
                }
            }
            else
            {
                if (s0 != 0u)
                {
                    set(4, sx(sp + 0x30u));
                    set(6, sx(s0));
                    call(0x010B084Cu);
                    set(5, s1);
                    set(6, sx(s0));
                    set(7, GPR_U64(ctx, 19));
                    set(4, sx(sp + 0x40u));
                    call(0x010B0860u);
                }
                gb11key::blend<true, true>(m, ctx, sp + 0x30u, sp + 0x40u, sp, ctx->f[20]);
            }
            f0 = m.f(sp + 4u);
        }
        // the record
        {
            const float f4 = m.f(sp + 8u);
            f0 = FPU_ADD_S(f0, fl(0x3F000000u));
            m.put32(s2 + 0x10u, m.u32(sp));
            m.put32(s2 + 0x14u, static_cast<uint32_t>(FPU_CVT_W_S(f0)));
            m.put32(sp + 4u, bits(f0));
            if (FPU_C_OLE_S(fl(0u), f4))
            {
                uint64_t a0 = static_cast<uint64_t>(sx(static_cast<uint32_t>(FPU_CVT_W_S(f4))));
                if (FPU_C_OLE_S(fl(0x4F000000u), f4))
                    a0 = static_cast<uint64_t>(sx(static_cast<uint32_t>(FPU_CVT_W_S(FPU_SUB_S(f4, fl(0x4F000000u)))))) | 0xFFFFFFFF80000000ull;
                const uint32_t w = static_cast<uint32_t>(a0);
                m.put32(s2 + 0x20u, bits(FPU_CVT_S_W(static_cast<int32_t>((w >> 16) & 0xFFu))));
                m.put32(s2 + 0x1Cu, bits(FPU_CVT_S_W(static_cast<int32_t>((w >> 8) & 0xFFu))));
                f0 = FPU_CVT_S_W(static_cast<int32_t>(w & 0xFFu));
            }
            else
            {
                m.put32(s2 + 0x20u, bits(FPU_CVT_S_W(static_cast<int32_t>(m.u8(s4 + 0x11u)))));
                m.put32(s2 + 0x1Cu, bits(FPU_CVT_S_W(static_cast<int32_t>(m.u8(s4 + 0x12u)))));
                f0 = FPU_CVT_S_W(static_cast<int32_t>(m.u8(s4 + 0x13u)));
            }
            m.put32(s2 + 0x18u, bits(f0));
            ctx->f[0] = f0;
            const uint32_t v0 = m.u8(s4 + 0x10u) >> 4;
            m.put8(s2 + 0x24u, static_cast<uint8_t>(v0));
            const uint32_t v1 = m.u32(s4 + 0x10u) & 0xFu;
            m.put8(s2 + 0x25u, static_cast<uint8_t>(v1));
            set(2, v0);
            set(3, v1);
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f + 0x60u));
        set(17, m.u64(f + 0x68u));
        set(18, m.u64(f + 0x70u));
        set(19, m.u64(f + 0x78u));
        set(20, m.u64(f + 0x80u));
        set(21, m.u64(f + 0x88u));
        set(31, m.u64(f + 0x90u));
        ctx->f[20] = m.f(f + 0x98u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
