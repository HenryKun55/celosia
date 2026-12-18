// gb11_aee18.h (round GB11, docs/decomp_gb11.md): manager_sub_010AEE18 (0x10aee18 - 0x10af070, one whole MIPS function, entered by
// `jal` from obj_anim.cpp's sampler (kEvalScalar), nb_native_14.cpp's slot calls and y3_objanim's table) as host C++: one animation
// key of a value + flags channel sampled at a frame.
//
//   a0 the output (s6: +0x10 a quadword, +0x20 three flag bytes), a1 the channel (s2: +0 a word (+1 / +2 its bytes), +4 a word, +8
//   a key list, +0xc .. passed on), a2 the frame count n (s5), f12 the frame f (f21), f13 a second frame (f22).
//   - f wrapped into the cycle (gb11key::wrap); k = trunc(f), sp+0x30 / 0x34 = k, k + 1, sp+0x38 = f - k (t);
//   - 0x10aeaf8 (a0 s6, a1 the +2 byte, a2 +4, a3 k, t0 k + 1, f12 t);
//   - the value (+0x10), field the +1 byte, from the +8 list through 0x10ac6c8: t == 0: the key k into s6+0x10 (the list set);
//     else the keys k and k + 1 into sp / sp+0x10 and their blend (VU0, xyzw) into s6+0x10;
//   - the flags (+0x20), field +0 & 0xff, s2 = the channel + 0xc: f13 <= f12: 0x10ae658 (a0 s6+0x20, a1, a2 s2, f12 / f13); else
//     0x10ae658 at (n - 1, f13) and at (f, 0) into sp+0x20, whose three bytes are or-ed into s6+0x20.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract; gb11_b00a8.h's notes). Proven by tools/gb11_check.py `aee18`
// (tools/gb11c_aee18.py).
#pragma once

#include "gb11_keys.h"

namespace gb11bd
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    inline void sampleEE18(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xA0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); };
        const uint64_t a0in = GPR_U64(ctx, 4), a1in = GPR_U64(ctx, 5), a2in = GPR_U64(ctx, 6);
        const float f21 = ctx->f[12], f22 = ctx->f[13];
        m.put64(sp + 0x68u, GPR_U64(ctx, 21));
        m.put32(sp + 0x88u, bits(ctx->f[21]));
        m.put64(sp + 0x50u, GPR_U64(ctx, 18));
        m.put64(sp + 0x70u, GPR_U64(ctx, 22));
        m.put32(sp + 0x90u, bits(ctx->f[22]));
        m.put64(sp + 0x40u, GPR_U64(ctx, 16));
        m.put64(sp + 0x48u, GPR_U64(ctx, 17));
        m.put64(sp + 0x58u, GPR_U64(ctx, 19));
        m.put64(sp + 0x60u, GPR_U64(ctx, 20));
        m.put64(sp + 0x78u, GPR_U64(ctx, 31));
        m.put32(sp + 0x80u, bits(ctx->f[20]));
        set(21, a2in);
        set(22, a0in);
        set(18, a1in);
        ctx->f[21] = f21;
        ctx->f[22] = f22;
        const uint32_t s6 = static_cast<uint32_t>(a0in), s2 = static_cast<uint32_t>(a1in), n = static_cast<uint32_t>(a2in);
        const float f1 = gb11key::wrap(ctx, a2in, f21);
        const int32_t k = FPU_CVT_W_S(f1);
        m.put32(sp + 0x30u, static_cast<uint32_t>(k));
        m.put32(sp + 0x34u, static_cast<uint32_t>(k + 1));
        m.put32(sp + 0x38u, bits(FPU_SUB_S(f1, FPU_CVT_S_W(m.s32(sp + 0x30u)))));
        set(5, m.u8(s2 + 2u));
        set(4, a0in);
        set(7, sx(m.u32(sp + 0x30u)));
        set(19, sx(s6 + 0x10u));
        set(6, sx(m.u32(s2 + 4u)));
        set(17, sx(s2 + 8u));
        set(8, sx(m.u32(sp + 0x34u)));
        ctx->f[12] = m.f(sp + 0x38u);
        call(0x010AEF00u);
        // the value
        uint32_t a1v = m.u32(s2);
        {
            const float t = m.f(sp + 0x38u);
            ctx->f[20] = t;
            const uint32_t s0 = m.u8(s2 + 1u);
            set(16, s0);
            set(7, sx(m.u32(sp + 0x30u)));
            const uint32_t s4 = m.u32(sp + 0x34u);
            set(20, sx(s4));
            if (FPU_C_EQ_S(t, fl(0u)))
            {
                const uint32_t l = m.u32(s2 + 8u);
                set(6, sx(l));
                if (l != 0u)
                {
                    set(5, s0);
                    set(4, sx(s6 + 0x10u));
                    call(0x010AEF38u);
                    a1v = m.u32(s2);
                }
            }
            else
            {
                uint32_t l = m.u32(s2 + 8u);
                set(6, sx(l));
                set(4, sx(sp));
                if (l != 0u)
                {
                    set(5, s0);
                    call(0x010AEF54u);
                    l = m.u32(s2 + 8u);
                    set(6, sx(l));
                }
                set(5, s0);
                if (l != 0u)
                {
                    set(7, sx(s4));
                    set(4, sx(sp + 0x10u));
                    call(0x010AEF6Cu);
                }
                gb11key::blend<false, false>(m, ctx, sp, sp + 0x10u, s6 + 0x10u, ctx->f[20]);
                a1v = m.u32(s2);
            }
            set(5, sx(a1v));
        }
        // the flags
        {
            const uint32_t s1 = a1v & 0xFFu, s0 = s6 + 0x20u, s2c = s2 + 0xCu;
            set(17, s1);
            set(16, sx(s0));
            set(18, sx(s2c));
            if (FPU_C_OLE_S(f22, f21))
            {
                set(4, sx(s0));
                set(5, s1);
                set(6, sx(s2c));
                ctx->f[12] = f21;
                ctx->f[13] = f22;
                call(0x010AEFC0u);
            }
            else
            {
                ctx->f[13] = f22;
                ctx->f[12] = FPU_CVT_S_W(static_cast<int32_t>(n - 1u));
                set(4, sx(s0));
                set(5, s1);
                set(6, sx(s2c));
                call(0x010AEFE8u);
                set(5, s1);
                ctx->f[13] = fl(0u);
                set(4, sx(sp + 0x20u));
                set(6, sx(s2c));
                ctx->f[12] = f21;
                call(0x010AF000u);
                const uint32_t x21 = m.u8(sp + 0x21u), x20 = m.u8(sp + 0x20u);
                const uint32_t v0 = m.u8(s0 + 1u) | x21;
                uint32_t a0 = m.u8(s0 + 2u);
                m.put8(s0 + 1u, static_cast<uint8_t>(v0));
                const uint32_t v1 = m.u8(s0) | x20;
                const uint32_t v0b = m.u8(sp + 0x20u);
                a0 |= v0b;
                m.put8(s0, static_cast<uint8_t>(v1));
                m.put8(s0 + 2u, static_cast<uint8_t>(a0));
                set(2, v0b);
                set(3, v1);
                set(4, a0);
                set(5, x20);
            }
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f + 0x40u));
        set(17, m.u64(f + 0x48u));
        set(18, m.u64(f + 0x50u));
        set(19, m.u64(f + 0x58u));
        set(20, m.u64(f + 0x60u));
        set(21, m.u64(f + 0x68u));
        set(22, m.u64(f + 0x70u));
        set(31, m.u64(f + 0x78u));
        ctx->f[22] = m.f(f + 0x90u);
        ctx->f[21] = m.f(f + 0x88u);
        ctx->f[20] = m.f(f + 0x80u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
