// gb11_vertex.h (round GB11, docs/decomp_gb11.md): glVertex4f (0x108ec08 - 0x108eca0, one whole MIPS function entered by `jal`) as
// host C++: 0x108d358(1), then (f12, f13, f14, f15) into the current vertex (0x1186390 + 0x200 + index * 0x40, the index the word at
// 0x118a580 read again before each store), and the tail jump to 0x108d730(index) with the frame popped.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): the registers the MIPS writes set at the call and the tail, f20 - f23 read
// back from the frame. Proven by tools/gb11_check.py `vertex` (tools/gb11c_vertex.py).
#pragma once

#include "gb6_path.h"

namespace gb11v
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::Mem;

    inline void glVertex4f(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x30u;
        constexpr uint32_t base = 0x01186390u;
        SET_GPR_U64(ctx, 4, 1u);
        m.put64(sp, GPR_U64(ctx, 31));
        m.put32(sp + 0x20u, bits(ctx->f[23]));
        ctx->f[23] = FPU_MOV_S(ctx->f[15]);
        m.put32(sp + 0x18u, bits(ctx->f[22]));
        ctx->f[22] = FPU_MOV_S(ctx->f[14]);
        m.put32(sp + 0x10u, bits(ctx->f[21]));
        ctx->f[21] = FPU_MOV_S(ctx->f[13]);
        m.put32(sp + 8u, bits(ctx->f[20]));
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        gb2::callGuest(rdram, ctx, runtime, 0x0108D358u, 0x0108EC38u, sp);
        SET_GPR_U64(ctx, 5, static_cast<uint64_t>(sx(base)));
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        SET_GPR_U64(ctx, 31, m.u64(f));
        uint32_t v = 0u;
        for (int i = 0; i < 4; ++i)
        {
            v = (m.u32(base + 0x41F0u) << 6) + base;
            m.put32(v + 0x200u + 4u * static_cast<uint32_t>(i), bits(ctx->f[20 + i]));
            ctx->f[20 + i] = m.f(f + 8u + 8u * static_cast<uint32_t>(i));
            SET_GPR_U64(ctx, (i & 1) ? 3 : 2, static_cast<uint64_t>(sx(v)));
        }
        SET_GPR_U64(ctx, 4, static_cast<uint64_t>(sx(m.u32(base + 0x41F0u))));
        SET_GPR_U32(ctx, 29, sp0);
        const uint32_t ra = GPR_U32(ctx, 31);
        gb2::callGuest(rdram, ctx, runtime, 0x0108D730u, ra, sp0);
        ctx->pc = ra;
    }
}
