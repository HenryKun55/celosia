// gb11_b6650.h (round GB11, docs/decomp_gb11.md): GetMotionOptionNodeFloatFrame (0x10b6650 - 0x10b6788, one whole MIPS function,
// entered by option_node.cpp's guest call kNodeFloatFrame) as host C++: a motion option node's float channel at a frame, through
// the blend chain of motions.
//
//   a0 / a1 / a2 passed on (s1 / s2 / s4), a3 the first motion node, t0 the channel index (s0), f12 the frame (f20).
//   Per node: its +0 word's low 18 bits are the offset back to its owner record, whose +0 word is the object (0 when the offset is
//   0); the object counts when it is not 0, not *0x1e0ed4 and its +8 word is 0x1b7b60 (the motion class; the two constants are
//   loader-linked: read from the code words). Such an object: 0x10b70b8 (getAnimObjResource: a0 the node, a1 the object, a2 it,
//   a3 the node's +0) gives the resource v0, then 0x10ae128 (a0 s1, a1 s2, a2 s4, a3 the resource's +0x1c + 16 x index, t0 its +4
//   halfword, f12 the frame) answers. Else the same test again (the MIPS reads it twice), and a counting object goes to
//   0x10b28e0 (getBlendLastMotion) whose v0 is the next node; otherwise the function returns (v0 0x1b7b60, v1 the +8 word read).
//
// Written the GB6 .. GB10 way (gb2_core.h's contract; gb11_b00a8.h's notes). Proven by tools/gb11_check.py `b6650`
// (tools/gb11c_b6650.py).
#pragma once

#include "gb7_more.h"

namespace gb11be
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::Mem;

    inline void nodeFloatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x40u;
        auto set = [&](int r, uint64_t v) __attribute__((always_inline)) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); };
        m.put64(sp + 0x28u, GPR_U64(ctx, 31));
        m.put64(sp, GPR_U64(ctx, 16));
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        m.put64(sp + 0x10u, GPR_U64(ctx, 18));
        m.put64(sp + 0x18u, GPR_U64(ctx, 19));
        m.put64(sp + 0x20u, GPR_U64(ctx, 20));
        m.put32(sp + 0x30u, bits(ctx->f[20]));
        const uint64_t s0 = GPR_U64(ctx, 8), s1 = GPR_U64(ctx, 4), s2 = GPR_U64(ctx, 5), s4 = GPR_U64(ctx, 6);
        set(16, s0);
        set(17, s1);
        set(18, s2);
        const uint32_t s3 = m.hi(0x010B6674u);
        set(19, sx(s3));
        set(20, s4);
        ctx->f[20] = ctx->f[12];
        uint64_t a0 = GPR_U64(ctx, 7);
        set(4, a0);
        // the node's object when it counts (a1 the object, a2 it or 0; the class word read into v1)
        auto object = [&](uint32_t hiSite, uint32_t loSite, uint32_t &a1, uint32_t &a2) __attribute__((always_inline))
        {
            const uint32_t a3 = m.u32(static_cast<uint32_t>(a0));
            set(7, sx(a3));
            const uint32_t off = a3 & 0x3FFFFu;
            a1 = off != 0u ? m.u32(static_cast<uint32_t>(a0) - off) : 0u;
            set(5, sx(a1));
            a2 = 0u;
            if (a1 != 0u && a1 != m.u32(m.hi(hiSite) + m.lo(loSite)))
                a2 = a1;
            set(6, sx(a2));
        };
        for (;;)
        {
            uint32_t a1, a2;
            object(0x010B66B8u, 0x010B66BCu, a1, a2);
            const uint32_t cls = s3 + m.lo(0x010B66D0u);
            if (m.u32(a2 + 8u) == cls)
            {
                call(0x010B66DCu);
                const uint32_t v0 = GPR_U32(ctx, 2);
                set(3, sx(static_cast<uint32_t>(s0) << 4));
                set(7, sx(m.u32(v0 + 0x1Cu) + (static_cast<uint32_t>(s0) << 4)));
                set(4, s1);
                set(8, sx(static_cast<uint32_t>(m.s16(v0 + 4u))));
                set(5, s2);
                set(6, s4);
                ctx->f[12] = ctx->f[20];
                call(0x010B6700u);
                break;
            }
            object(0x010B6730u, 0x010B6734u, a1, a2);
            const uint32_t cls2 = m.hi(0x010B6744u) + m.lo(0x010B674Cu);
            const uint32_t v1 = m.u32(a2 + 8u);
            if (v1 != cls2)
            {
                set(2, sx(cls2));
                set(3, sx(v1));
                break;
            }
            call(0x010B6758u);
            a0 = GPR_U64(ctx, 2);
            set(4, a0);
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f));
        set(17, m.u64(f + 8u));
        set(18, m.u64(f + 0x10u));
        set(19, m.u64(f + 0x18u));
        set(20, m.u64(f + 0x20u));
        set(31, m.u64(f + 0x28u));
        ctx->f[20] = m.f(f + 0x30u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
