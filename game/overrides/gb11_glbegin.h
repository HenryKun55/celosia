// gb11_glbegin.h (round GB11, docs/decomp_gb11.md): glBeginWithDlLayerNo as host C++, the whole MIPS function at 0x108bb38
// (0x108bb38 - 0x108bd9c: one function, its own `jr ra`; its `jr v0` jump table at 0x11916e0 is a three-way switch here).
//
//   glBeginWithDlLayerNo  opens a primitive batch of the immediate-mode gl block G = 0x1186390: a0 the primitive (0 .. 8), a1 the
//               display-list layer. G+0xc = a0, G+0x41f0 = 0, 0x1c0210 (push layer a1). v0: 1 for a primitive past 8, -1 when a
//               batch is open already (G+4 set), 0 otherwise (also when 0x1bfba8 gives no packet: G+0x5220 = 1).
//                 - s4 the batch's texture flag: G+0x20 for 1 / 2, G+0x24 for 3 .. 7, 0 for 0 / 8 (the jump table);
//                 - the packet (0x1bfba8, G+0x5220 = 0 before it) -> G+4 / G+8; its GIFtag at +0x10: the quadword cleared, then
//                   +0x10 |= 0x8000 (EOP), the NLOOP / FLG bits (& 0x0fff.. | 1 << 60), +0x18 = (& -16) | 0xe; G+4 += 0x20;
//                 - for 0 .. 7: G+0x14 = 1, G+0x10 = the gs primitive (0x11916c0[a0]), G+0x1b4 = its vertex count - 1
//                   (0x11916a0[..]), G+0x1b8 = 0, bit 4 of G+0x1b0 cleared; two words at G+4: the TEST / ALPHA word
//                   ((G+0x34 + 1) << 17 | 0x11001, or | 0x1164a when G+0x38 is set) and 0x47 / 0x48 (G+0x30), then PRIM
//                   (G+0x10 | G+0x14 << 3 | G+0x18 << 4 | G+0x1c << 6 | G+0x28 << 5 | s4 << 7 | G+0x2c << 8 | G+0x30 << 9) and 0.
//               v1 / the temporaries are left as the MIPS leaves them (nb_bound's slot reads v0 / v1 / f0).
//
// Written the GB6 / GB7 / GB10 way (gb2_core.h's contract): registers as the generated code sets them (por's and movz's 128 bits),
// memory in the MIPS order (each G+4 / G+8 read again after the stores), the jal words read at run time, and at the return s0-s4 /
// ra read back from the frame. The two tables are the ELF's constant data (0x11916a0 / 0x11916c0 / 0x11916e0), held here.
//
// Proven by tools/gb11_check.py (`glbegin`, tools/gb11c_glbegin.py).
#pragma once

#include "gb6_path.h"

namespace gb11gl
{
    using gb2::sx;
    using gb6p::Mem;

    inline void glBeginWithDlLayerNo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x30u;
        auto set = [ctx](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        constexpr uint32_t G = 0x01186390u;
        // 0x11916c0 (the gs primitive of a gl one) and 0x11916a0 (a gs primitive's vertex count)
        static constexpr uint8_t kPrim[8] = {0, 1, 2, 3, 3, 4, 5, 6};
        static constexpr uint8_t kVerts[7] = {1, 2, 2, 3, 3, 2, 2};
        m.put64(sp + 0x18u, GPR_U64(ctx, 19));
        set(19, 0x01180000u);
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        const uint64_t s1 = GPR_U64(ctx, 4);
        set(17, s1);
        m.put64(sp + 0x20u, GPR_U64(ctx, 20));
        m.put64(sp, GPR_U64(ctx, 16));
        set(4, GPR_U64(ctx, 5));
        m.put64(sp + 0x10u, GPR_U64(ctx, 18));
        set(20, 0u);
        m.put64(sp + 0x28u, GPR_U64(ctx, 31));
        m.put32(G + 0xCu, static_cast<uint32_t>(s1));
        m.put32(G + 0x41F0u, 0u);
        set(2, G);
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x0108BB6Cu), 0x0108BB74u, sp);
        uint64_t v0 = 1u;
        if (s1 < 9u)
        {
            const uint32_t s2 = static_cast<uint32_t>(s1) << 2;
            set(18, x(s2));
            uint64_t s4 = 0u;
            if (s1 == 1u || s1 == 2u)
                s4 = x(m.u32(G + 0x20u));
            else if (s1 >= 3u && s1 <= 7u)
                s4 = x(m.u32(G + 0x24u));
            if (s1 != 0u && s1 != 8u)
                set(2, G);
            else
                set(2, 0x0108BBB0u);
            set(20, s4);
            set(16, G);
            const uint64_t v1 = x(m.u32(G + 4u));
            set(3, v1);
            if (v1 != 0u)
                v0 = ~0ull;
            else
            {
                m.put32(G + 0x5220u, 0u);
                gb2::callGuest(rdram, ctx, runtime, m.jal(0x0108BBC0u), 0x0108BBC8u, sp);
                const uint64_t p = GPR_U64(ctx, 2);
                m.put32(G + 4u, static_cast<uint32_t>(p));
                m.put32(G + 8u, static_cast<uint32_t>(p));
                if (p == 0u)
                {
                    m.put32(G + 0x5220u, 1u);
                    v0 = 0u;
                }
                else
                {
                    ctx->r[3] = _mm_setzero_si128();
                    m.putqi(static_cast<uint32_t>(p) + 0x10u, _mm_setzero_si128());
                    {
                        const uint32_t a1 = m.u32(G + 8u) + 0x10u;
                        m.put64(a1, m.u64(a1) | 0x8000u);
                    }
                    {
                        const uint32_t a0 = m.u32(G + 8u) + 0x10u;
                        m.put64(a0, (m.u64(a0) & 0x0FFFFFFFFFFFFFFFull) | 0x1000000000000000ull);
                    }
                    const uint32_t a1 = m.u32(G + 8u);
                    const uint64_t t = (m.u64(a1 + 0x18u) & ~0xFull) | 0xEu;
                    m.put64(a1 + 0x18u, t);
                    const uint32_t a0 = m.u32(G + 4u) + 0x20u;
                    m.put32(G + 4u, a0);
                    v0 = 0u;
                    if (s1 == 8u)
                    {
                        set(3, t);
                        set(4, x(a0));
                        set(5, x(a1));
                        set(6, 0x0FFFFFFFFFFFFFFFull);
                        set(7, 0x1000000000000000ull);
                        set(8, 0xEu);
                        set(9, ~0xFull);
                        set(10, 8u);
                    }
                    else
                    {
                        const uint32_t prim = kPrim[s1];
                        m.put32(G + 0x14u, 1u);
                        const uint32_t a3a = m.u32(G + 0x38u);
                        m.put32(G + 0x10u, prim);
                        m.put32(G + 0x1B8u, 0u);
                        m.put32(G + 0x1B4u, kVerts[prim] - 1u);
                        m.put64(G + 0x1B0u, m.u64(G + 0x1B0u) & ~0x10ull);
                        const uint32_t w34 = m.u32(G + 0x34u);
                        const uint32_t pk = m.u32(G + 4u);
                        const uint64_t a0b = a3a == 0u ? 0x11001u : 0x1164Au;
                        m.put64(pk, (x(w34 + 1u) << 17) | a0b);
                        const uint32_t pk1 = pk + 8u;
                        const uint32_t w30 = m.u32(G + 0x30u);
                        m.put32(G + 4u, pk1 + 8u);
                        set(3, 0x48u);
                        set(7, 0x47u);
                        if (w30 == 0u)
                            ctx->r[3] = ctx->r[7];
                        m.put64(pk1, GPR_U64(ctx, 3));
                        const uint64_t t1 = s4 << 7, t2 = x(m.u32(G + 0x2Cu)) << 8, t0 = x(m.u32(G + 0x30u)) << 9;
                        const uint64_t a3 = (x(m.u32(G + 0x28u)) << 5) | t1;
                        const uint64_t a0c = x(m.u32(G + 0x14u)) << 3, a2 = x(m.u32(G + 0x18u)) << 4;
                        const uint64_t a1b = (x(m.u32(G + 0x1Cu)) << 6) | t2;
                        const uint64_t v1b = x(m.u32(G + 0x10u)) | t0;
                        const uint32_t q = m.u32(G + 4u);
                        const uint64_t a0d = (a0c | a2) | a1b;
                        m.put64(q, (v1b | a3) | a0d);
                        m.put32(G + 4u, q + 8u);
                        m.put64(q + 8u, 0u);
                        m.put32(G + 4u, q + 0x10u);
                        set(3, x(q + 0x10u));
                        set(4, a0d);
                        set(5, a1b);
                        set(6, a2);
                        set(7, a3);
                        set(8, t0);
                        set(9, t1);
                        set(10, t2);
                        set(11, x(G + 4u));
                    }
                }
            }
        }
        set(2, v0);
        set(16, m.u64(sp));
        set(17, m.u64(sp + 8u));
        set(18, m.u64(sp + 0x10u));
        set(19, m.u64(sp + 0x18u));
        set(20, m.u64(sp + 0x20u));
        set(31, m.u64(sp + 0x28u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
