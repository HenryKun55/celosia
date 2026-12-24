// gb11_shadowdisp.h (round GB11, docs/decomp_gb11.md): shadowDisp as host C++, the whole MIPS function at 0x109e0e8 (0x109e0e8 -
// 0x109e28c: one function, its own `jr ra`).
//
//   shadowDisp  a model's shadow into the shadow layer: a0 the display packet, a1 the shadow record (0: nothing), t2 which of the
//               two microcode pairs (non-zero: 5 then 9; zero: 0 then 8). Nothing unless the handshake 0x118c080 is set.
//                 1. 0x1c0210 (push layer) with 3, or 7 when 0x118c088 is clear (a movz: a0 takes v1's 128 bits);
//                 2. 0x1114b50 (transMicroCode) with the first code, 0x1bfe88 (chain the packet a0);
//                 3. when 0x118c088 is set: 0x1c39e8, GS 0x42 / 0x43 = 0x40 0000 0064, 0x47 / 0x48 = 0x51001, 0x1c3ad0;
//                 4. 0x1114b50 with the second code, 0x1bfe88 (the record's +0x1c), 0x1bf8c0 (pop layer).
//               v0 / v1: the entry v0 when a1 is 0; 0x1190000 / 0 when the handshake is clear; else what the last call leaves.
//
// Written the GB6 / GB7 / GB10 way (gb2_core.h's contract): every register the MIPS sets is set in the context as the generated code
// sets it (low 64 bits; the movz's 128), every frame store in place before each call, the boot ELF jal words read at run time, and
// at the return s0-s2 / ra read back from the frame.
//
// Proven by tools/gb11_check.py (`shadowdisp`, tools/gb11c_shadowdisp.py).
#pragma once

#include "gb6_path.h"

namespace gb11sd
{
    using gb2::sx;
    using gb6p::Mem;

    inline void shadowDisp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x20u;
        auto set = [ctx](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [rdram, ctx, runtime, m, sp](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); };
        auto micro = [rdram, ctx, runtime, sp](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, 0x01114B50u, site + 8u, sp); };
        auto gs = [set, call](uint32_t site, uint64_t reg, uint64_t v) { set(5, v); set(4, reg); call(site); };
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        const uint64_t s1 = GPR_U64(ctx, 5);
        set(17, s1);
        m.put64(sp + 0x10u, GPR_U64(ctx, 18));
        const uint64_t s2 = GPR_U64(ctx, 4);
        set(18, s2);
        m.put64(sp, GPR_U64(ctx, 16));
        m.put64(sp + 0x18u, GPR_U64(ctx, 31));
        if (s1 != 0u)
        {
            set(2, 0x01190000u);
            const uint64_t v1 = x(m.u32(0x0118C080u));
            set(3, v1);
            if (v1 != 0u)
            {
                set(16, 0x01190000u);
                // the two ways differ only in their call sites and the microcode numbers
                const bool b = GPR_U64(ctx, 10) == 0u;
                const uint32_t o = b ? 0xB0u : 0u;
                set(3, 7u);
                set(16, 0x0118C088u);
                set(4, 3u);
                const uint64_t v0 = x(m.u32(0x0118C088u));
                set(2, v0);
                if (v0 == 0u)
                    ctx->r[4] = ctx->r[3];
                call(0x0109E130u + o);
                set(4, b ? 0u : 5u);
                micro(0x0109E138u + o);
                set(4, s2);
                call(0x0109E140u + o);
                const uint64_t h = x(m.u32(0x0118C088u));
                set(2, h);
                if (h != 0u)
                {
                    call(0x0109E154u + o);
                    gs(0x0109E168u + o, 0x42u, 0x0000004000000064ull);
                    gs(0x0109E178u + o, 0x47u, 0x51001u);
                    gs(0x0109E18Cu + o, 0x43u, 0x0000004000000064ull);
                    gs(0x0109E19Cu + o, 0x48u, 0x51001u);
                    call(0x0109E1A4u + o);
                }
                set(4, b ? 8u : 9u);
                micro(0x0109E1ACu + o);
                set(4, x(m.u32(static_cast<uint32_t>(s1) + 0x1Cu)));
                call(0x0109E1B4u + o);
                call(0x0109E1BCu + o);
            }
        }
        set(16, m.u64(sp));
        set(17, m.u64(sp + 8u));
        set(18, m.u64(sp + 0x10u));
        set(31, m.u64(sp + 0x18u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
