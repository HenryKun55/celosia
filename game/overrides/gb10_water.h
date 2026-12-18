// gb10_water.h (round GB10, docs/decomp_gb10.md): waterRefractionBegin as host C++, the whole MIPS function at 0x109c108 (0x109c108 -
// 0x109c5ac: one function, its own `jr ra`, no branch; one movn).
//
//   waterBegin  the water's refraction pass, step one: it copies the frame buffer into a half-size work area and blurs it there, as
//               GS register writes (0x1c5b00: a0 the register, a1 the 64-bit value) and three textured sprites (spriteTexFast,
//               0x1c5548), then sets the frame back. No arguments; v0 what the last call (0x1bf8c0) leaves.
//                 1. s3 / s5 = the screen's width / height (0x1c2038 / 0x1c2048); 0x1c0210(9); 0x1c39e8; the registers 0x4a (0),
//                    0x3b (0x800040 0080), 0x47 (0x31001), 0x42 (0x44), 0x14 (0x60), 0x49 (0).
//                 2. Three passes, each a sprite with its rectangle in the frame (+0 x, +4 y, +8 w, +c h), its uv (four words) and
//                    its colour (the quadword at 0x11920b0 / c0 / d0):
//                    a. the screen (FRAME 0x4c = 0x1c2088's base | 0x40000, XYOFFSET 0x18, SCISSOR 0x40, TEX0 6 from 0x1c20f8 and
//                       the width) at -0x800, -0x800, 0x1000, 0x1000, uv (4, 4, w << 4, h << 4);
//                    b. the work area +0x20 (0x7c00 offsets, 0x7f scissor; TEX0 from 0x1c20b8 and two 0x1c5e00(0x100)), at
//                       -0x400, -0x400, 0x800, 0x800, uv (4, 4, 0x1000, 0x1000);
//                    c. back (as a., TEX0 from 0x1c20b8 + 0x400 and two 0x1c5e00(0x80)), at -0x800, -0x800, 0x1000, 0x1000,
//                       uv (4, 4, 0x800, 0x800).
//                 3. 0x49 (1), 0x47 (0x51001), TEX0 6 as in b.; FRAME 0x4c from 0x1c2128 and (width >> 6) & 0x3f; XYOFFSET at the
//                    screen's centre (0x800 - w / 2, 0x800 - h / 2, << 4), SCISSOR (w - 1, h - 1), 0x08 (5); 0x1c3ad0; 0x1bf8c0.
//
// Written the GB6 / GB7 / GB9 way (gb2_core.h's contract): every register the MIPS sets is set in the context as the generated code
// sets it (low 64 bits; the movn's 128), every frame store in place before each call, the jal words read at run time, and at the
// return s0-s7 / fp / ra read back from the frame.
//
// Proven by tools/gb10_check.py (`water`, tools/gb10c_water.py).
#pragma once

#include "gb6_path.h"

namespace gb10w
{
    using gb2::sx;
    using gb6p::Mem;

    inline void waterBegin(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xC0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        auto gs = [&](uint32_t site, uint64_t reg, uint64_t v) { set(4, reg); set(5, v); call(site); };
        // the saves: s0 - s7 +0x70 .., fp +0xb0, ra +0xb8
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            m.put64(sp + 0x70u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        constexpr uint64_t s2 = 0x800u, s4 = 0x400000000ull, s6 = 4u, s7 = 0x1000u, fp = 0xFFFFFFFFFFFFF800ull;
        set(18, s2);
        set(20, s4);
        set(22, s6);
        set(23, s7);
        set(30, fp);
        // 1. the screen's size, the setup registers
        const uint64_t s3 = call(0x0109C148u);
        set(19, s3);
        const uint64_t s5 = call(0x0109C150u);
        set(21, s5);
        set(4, 9u);
        call(0x0109C15Cu);
        call(0x0109C164u);
        gs(0x0109C170u, 0x4Au, 0u);
        gs(0x0109C18Cu, 0x3Bu, 0x0000008000400080ull);
        gs(0x0109C19Cu, 0x47u, 0x31001u);
        gs(0x0109C1A8u, 0x42u, 0x44u);
        gs(0x0109C1B4u, 0x14u, 0x60u);
        gs(0x0109C1C0u, 0x49u, 0u);
        // a pass's frame words: the rectangle (+0 .. +0xc) and the sprite's colour and uv
        auto sprite = [&](uint32_t site, uint32_t uv, uint32_t col)
        {
            set(8, 0xFFFFFFu);
            set(4, x(m.u32(sp)));
            set(9, x(sp + uv));
            set(5, x(m.u32(sp + 4u)));
            set(10, x(sp + col));
            set(6, x(m.u32(sp + 8u)));
            set(7, x(m.u32(sp + 0xCu)));
            set(11, 0u);
            call(site);
        };
        // 2a. the screen
        {
            const uint32_t s3w = static_cast<uint32_t>(s3), s5w = static_cast<uint32_t>(s5);
            set(6, x(s3w << 4));
            const uint64_t a0 = m.u64(0x011920B8u);
            set(4, a0);
            set(5, x(s5w << 4));
            const uint64_t v1 = m.u64(0x011920B0u);
            m.put64(sp + 0x18u, a0);
            m.put64(sp + 0x10u, v1);
            m.put32(sp, static_cast<uint32_t>(fp));
            m.put32(sp + 4u, static_cast<uint32_t>(fp));
            m.put32(sp + 8u, static_cast<uint32_t>(s7));
            m.put32(sp + 0xCu, static_cast<uint32_t>(s7));
            m.put32(sp + 0x28u, s3w << 4);
            m.put32(sp + 0x2Cu, s5w << 4);
            m.put32(sp + 0x20u, static_cast<uint32_t>(s6));
            m.put32(sp + 0x24u, static_cast<uint32_t>(s6));
            const uint64_t base = call(0x0109C204u);
            gs(0x0109C214u, 0x4Cu, base | 0x40000u);
            gs(0x0109C228u, 0x18u, 0x0000780000007800ull);
            gs(0x0109C240u, 0x40u, 0x00FF000000FF0000ull);
            const uint64_t tex = call(0x0109C248u);
            // a0 = w + 0x3f, a1 = w, movn a1, a0 when w < 0 (64-bit), then a0 = 6 and a1 the TEX0 word: only the last values
            // reach the call (the movn moves a0's 128 bits, whose upper half the TEX0 word's sll / or drop)
            // (the 64-bit sets keep a register's upper half: the movn's a1 takes a0's, so a0's is copied before it changes)
            const bool neg = static_cast<int64_t>(s3) < 0;
            const uint32_t tw = neg ? s3w + 0x3Fu : s3w;
            if (neg)
                ctx->r[5] = ctx->r[4];
            set(4, 6u);
            set(6, 0x0000000664100000ull);
            set(5, ((x(static_cast<uint32_t>(static_cast<int32_t>(tw) >> 6)) << 14) | tex) | 0x0000000664100000ull);
            call(0x0109C278u);
            sprite(0x0109C2A0u, 0x20u, 0x10u);
        }
        // three TEX0 values: R1 = 0x1c20b8, s1 = R1; R2 = 0x1c5e00(n), s0 = R2; R3 = 0x1c5e00(n)
        auto tex0 = [&](uint32_t site, uint32_t n, uint64_t &r1, uint64_t &r2)
        {
            r1 = call(site);
            set(4, n);
            set(17, r1);
            r2 = call(site + 0xCu);
            set(4, n);
            set(16, r2);
            return call(site + 0x18u);
        };
        uint64_t r1, r2;
        // 2b. the work area
        {
            set(5, 0xFFFFFFFFFFFFFC00ull);
            m.put32(sp + 4u, 0xFFFFFC00u);
            const uint64_t v1 = m.u64(0x011920C8u), a0 = m.u64(0x011920C0u);
            set(4, a0);
            m.put64(sp + 0x38u, v1);
            m.put64(sp + 0x30u, a0);
            m.put32(sp, 0xFFFFFC00u);
            m.put32(sp + 8u, static_cast<uint32_t>(s2));
            m.put32(sp + 0xCu, static_cast<uint32_t>(s2));
            m.put32(sp + 0x40u, static_cast<uint32_t>(s6));
            m.put32(sp + 0x44u, static_cast<uint32_t>(s6));
            m.put32(sp + 0x48u, static_cast<uint32_t>(s7));
            m.put32(sp + 0x4Cu, static_cast<uint32_t>(s7));
            const uint64_t base = x(static_cast<uint32_t>(call(0x0109C2E0u)) + 0x20u);
            gs(0x0109C2F4u, 0x4Cu, base | 0x20000u);
            gs(0x0109C308u, 0x18u, 0x00007C0000007C00ull);
            gs(0x0109C320u, 0x40u, 0x007F0000007F0000ull);
            const uint64_t r3 = tex0(0x0109C328u, 0x100u, r1, r2);
            const uint64_t s0 = (r2 << 26) | 0x100000u, v0 = (r3 << 30) | 0x10000u;
            set(16, s0);
            gs(0x0109C36Cu, 6u, r1 | s4 | s0 | v0);
            sprite(0x0109C394u, 0x40u, 0x30u);
        }
        // 2c. back to the screen
        {
            m.put32(sp + 4u, static_cast<uint32_t>(fp));
            m.put32(sp + 0xCu, static_cast<uint32_t>(s7));
            const uint64_t v1 = m.u64(0x011920D8u), a0 = m.u64(0x011920D0u);
            set(4, a0);
            m.put64(sp + 0x58u, v1);
            m.put64(sp + 0x50u, a0);
            m.put32(sp, static_cast<uint32_t>(fp));
            m.put32(sp + 8u, static_cast<uint32_t>(s7));
            m.put32(sp + 0x64u, static_cast<uint32_t>(s6));
            m.put32(sp + 0x60u, static_cast<uint32_t>(s6));
            m.put32(sp + 0x68u, static_cast<uint32_t>(s2));
            m.put32(sp + 0x6Cu, static_cast<uint32_t>(s2));
            const uint64_t base = call(0x0109C3D0u);
            gs(0x0109C3E0u, 0x4Cu, base | 0x40000u);
            gs(0x0109C3F4u, 0x18u, 0x0000780000007800ull);
            gs(0x0109C40Cu, 0x40u, 0x00FF000000FF0000ull);
            const uint64_t r3 = tex0(0x0109C414u, 0x80u, r1, r2);
            const uint64_t s0 = (r2 << 26) | 0x8000u, s1 = x(static_cast<uint32_t>(r1) + 0x400u) | s4 | s0, v0 = r3 << 30;
            set(17, s1);
            set(16, s0);
            gs(0x0109C454u, 6u, s1 | v0);
            sprite(0x0109C47Cu, 0x60u, 0x50u);
        }
        // 3. the frame back
        gs(0x0109C488u, 0x49u, 1u);
        gs(0x0109C498u, 0x47u, 0x51001u);
        {
            const uint64_t r3 = tex0(0x0109C4A0u, 0x100u, r1, r2);
            const uint64_t s0 = (r2 << 26) | 0x100000u, v0 = (r3 << 30) | 0x10000u, s4b = r1 | s4 | s0;
            set(16, s0);
            set(20, s4b);
            gs(0x0109C4E4u, 6u, s4b | v0);
        }
        {
            const uint32_t s3w = static_cast<uint32_t>(s3), s5w = static_cast<uint32_t>(s5);
            const uint64_t fb = call(0x0109C4ECu);
            gs(0x0109C504u, 0x4Cu, fb | ((x(static_cast<uint32_t>(static_cast<int32_t>(s3w) >> 6)) & 0x3Fu) << 16));
            const uint32_t hv0 = static_cast<uint32_t>(static_cast<int32_t>(s3w + (s3w >> 31)) >> 1);
            const uint32_t hv1 = static_cast<uint32_t>(static_cast<int32_t>(s5w + (s5w >> 31)) >> 1);
            const uint64_t v0 = x((0x800u - hv0) << 4), s2b = x((0x800u - hv1) << 4) << 32;
            const uint64_t s3b = x(s3w - 1u) << 16, s5b = x(s5w - 1u) << 48;
            set(18, s2b);
            set(19, s3b);
            set(21, s5b);
            gs(0x0109C54Cu, 0x18u, v0 | s2b);
            gs(0x0109C558u, 0x40u, s3b | s5b);
            gs(0x0109C564u, 8u, 5u);
            call(0x0109C56Cu);
            call(0x0109C574u);
        }
        for (int i = 0; i < 10; ++i)
            set(kSaved[i], m.u64(sp + 0x70u + 8u * static_cast<uint32_t>(i)));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
