// gb10_shadow.h (round GB10, docs/decomp_gb10.md): shadowDraw as host C++, the whole MIPS function at 0x109d320 (0x109d320 - 0x109de74:
// one function, its own `jr ra`).
//
//   shadowDraw  the shadow reduce pass: when the handshake word 0x118c080 is set (shadowReset sets it while shadows are on) it
//               clears it and draws the shadow buffer down to the screen as GS register writes (0x1c5b00: a0 the register, a1
//               the 64-bit value), memsets (0x1283d0), untextured / textured sprites (0x1c5110 / spriteTexFast 0x1c5548) and three
//               projected light spots. No arguments; v0 / v1 / f0 are what the last call leaves (0x118c080 / 0 / the entry f0 when
//               the handshake is clear: nb_bound's slot reads all three).
//                 1. W / H = the screen's size (0x1c2038 / 0x1c2048, kept in s6 / s7); the handshake (0 -> return at once).
//                 2. 0x1c0210(7), 0x1c39e8; the frame (+0x160 W / 2, +0x164 H / 2, +0x168 W << 4); FRAME 0x4c from 0x1c2058
//                    (>> 11 | 0x40000), XYOFFSET 0x18, SCISSOR 0x40, 0x47 (0x31001), 0x08 (5); a sprite (0x1c5110) with the
//                    colour at 0x1192120; 0x4a, 0x3b, 0x46, 0x42, 0x14.
//                 3. The shadow buffer onto the screen: a rectangle at +0x10 (-W / 2 << 4, -H / 2 << 4, W << 4, H << 4) and its
//                    uv at +0x20, FRAME / XYOFFSET / SCISSOR / 0x14 for the screen, TEX0 6 (0x1c2058 and W), ALPHA 0x42 (0x48),
//                    spriteTexFast; then FRAME back to the buffer, TEX0 6 from 0x1c20f8, ALPHA 0x44 and a second sprite (colour
//                    0x1192130, uv +0x50).
//                 4. Two reduce steps: a table at +0xd0 (two images: base pointers from 0x1c2058 + 0x14000 / + 0x10000, sizes
//                    9 / 8 / 7, W, H, 0x80, 0x100) copied to +0x70 (0x58 bytes, a loop of two 0x20-byte steps and a tail); each
//                    step FRAME 0x4c from one image, XYOFFSET / SCISSOR at its size, an untextured sprite (colour +0x60), TEX0 6
//                    from the other and spriteTexFast from the rectangle at 0x118b750 (+0 / +8).
//                 5. 0x1c3ad0, 0x1bf2e8, 0x1c39e8; the screen rectangle again at +0xd0 and its colour 0x1192150; 0x49 (0), TEX0
//                    6 (0x1c2058 >> 6 | 0x20010000 | 0xc000 << 19), memset +0xf0, ALPHA 0x42 (0x48), a sprite (0x1c5110), 0x42
//                    (0x44), 0x47 (0x5d001).
//                 6. Three light spots (s4 = 0 .. 2): the camera (0x108f518); the point (0, 0, *0x118c060[i], 1.0) with
//                    0x118c070[i] as +0x11c times the camera's +0x4a0 matrix on VU0 (vmulax / vmadday / vmaddaz / vmaddw), divided
//                    by its w (div.s, qmtc2, vmulx.xyz), 0x1be718(+0x120, +0x110) and spriteTexFast with z = +0x128.
//                 7. A last spriteTexFast (colour 0x1192160), 0x42 (0x44), 0x3b, 0x47 (0x50000), 0x1c3ad0, 0x10aafa8(0),
//                    0x1bf2e8, 0x1bf8c0.
//
// Written the GB6 / GB7 / GB9 way (gb2_core.h's contract): every register the MIPS sets is set in the context as the generated code
// sets it (low 64 bits; the movn's 128; f0 only by the div.s, as the generated code keeps the lwc1 loads in a local), every frame
// store in place before each call, VU0 as the generated macros leave it, the jal words read at run time, and at the return s0-s7 /
// fp / ra / f20 read back from the frame.
//
// Proven by tools/gb10_check.py (`shadow`, tools/gb10c_shadow.py).
#pragma once

#include "gb6_path.h"

namespace gb10s
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::Mem;

    inline void shadowDraw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x1D0u;
        auto set = [ctx](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto sra = [](uint32_t v, int n) { return static_cast<uint64_t>(sx(static_cast<uint32_t>(static_cast<int32_t>(v) >> n))); };
        auto call = [rdram, ctx, runtime, m, sp](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        auto gs = [set, call](uint32_t site, uint64_t reg, uint64_t v) { set(4, reg); set(5, v); call(site); };
        auto lw = [m, sp, x](uint32_t off) { return x(m.u32(sp + off)); };
        auto sw = [m, sp](uint32_t off, uint64_t v) { m.put32(sp + off, static_cast<uint32_t>(v)); };
        auto sd = [m, sp](uint32_t off, uint64_t v) { m.put64(sp + off, v); };
        auto ld = [m, sp](uint32_t off) { return m.u64(sp + off); };
        // the saves: s0 - s7 +0x170 .., fp +0x1b0, ra +0x1b8, f20 +0x1c0
        sd(0x170u, GPR_U64(ctx, 16)); sd(0x178u, GPR_U64(ctx, 17)); sd(0x180u, GPR_U64(ctx, 18)); sd(0x188u, GPR_U64(ctx, 19));
        sd(0x190u, GPR_U64(ctx, 20)); sd(0x198u, GPR_U64(ctx, 21)); sd(0x1A0u, GPR_U64(ctx, 22)); sd(0x1A8u, GPR_U64(ctx, 23));
        sd(0x1B0u, GPR_U64(ctx, 30)); sd(0x1B8u, GPR_U64(ctx, 31));
        uint32_t f20b;
        std::memcpy(&f20b, &ctx->f[20], 4);
        sw(0x1C0u, f20b);
        // 1. the screen's size, the handshake
        const uint64_t W = call(0x0109D34Cu);
        set(22, W);
        const uint64_t H = call(0x0109D354u);
        set(23, H);
        const uint32_t w = static_cast<uint32_t>(W), h = static_cast<uint32_t>(H);
        set(2, 0x0118C080u);
        set(3, x(m.u32(0x0118C080u)));
        set(4, 7u);
        // the drawing (the handshake set): out of line, so the way out without shadows stays short
        auto draw = [=]() __attribute__((noinline))
        {
            m.put32(0x0118C080u, 0u);
            constexpr uint64_t s4 = 0x40000u;
            set(20, s4);
            const uint64_t fp = x(h << 4);
            set(30, fp);
            call(0x0109D37Cu);
            set(16, W);
            call(0x0109D384u);
            set(17, 0x10000u);
            // 2. the set-up
            {
                const uint64_t r = call(0x0109D38Cu);
                const uint64_t v1 = sra(w, 1), a3 = sra(h, 1);
                set(7, a3);
                sw(0x160u, v1);
                sw(0x164u, a3);
                gs(0x0109D3B0u, 0x4Cu, sra(static_cast<uint32_t>(r), 11) | s4);
                const uint64_t t0 = x(w << 4);
                set(8, t0);
                sw(0x168u, t0);
                gs(0x0109D3CCu, 0x18u, 0x0000780000007800ull);
                gs(0x0109D3E4u, 0x40u, 0x00FF000000FF0000ull);
                gs(0x0109D3F4u, 0x47u, 0x31001u);
                set(17, 0x14000u);
                gs(0x0109D404u, 8u, 5u);
            }
            constexpr uint64_t s1 = 0x14000u, s3 = 0x80u, s5 = 0x10000u;
            auto memset16 = [&](uint32_t site, uint64_t a0)
            {
                set(5, 0u);
                set(4, a0);
                set(6, 0x10u);
                call(site);
            };
            memset16(0x0109D414u, x(sp));
            auto rgba = [&](uint32_t g, uint64_t &lo, uint64_t &hi) // a colour quadword from the globals into +0x10
            {
                lo = m.u64(g);
                hi = m.u64(g + 8u);
                sd(0x18u, hi);
                sd(0x10u, lo);
            };
            {
                uint64_t lo, hi;
                set(8, 0xFFFFFFu);
                rgba(0x01192120u, lo, hi);
                set(9, x(sp));
                set(10, 0u);
                set(19, s3);
                set(21, s5);
                set(6, lw(0x18u));
                set(4, lw(0x10u));
                set(5, lw(0x14u));
                set(7, lw(0x1Cu));
                call(0x0109D458u);
            }
            gs(0x0109D464u, 0x4Au, 0u);
            gs(0x0109D478u, 0x3Bu, 0x0000008000008080ull);
            gs(0x0109D484u, 0x46u, 1u);
            gs(0x0109D490u, 0x42u, 0x44u);
            gs(0x0109D49Cu, 0x14u, 0x60u);
            // 3. the shadow buffer onto the screen
            const uint64_t s2a = x(sp + 0x30u);
            {
                set(6, 0x10u);
                const uint64_t t1 = lw(0x160u);
                set(9, t1);
                set(18, s2a);
                const uint64_t a0 = lw(0x164u);
                set(5, 0u);
                const uint64_t a3 = lw(0x168u);
                set(7, a3);
                const uint64_t v0 = x((0u - static_cast<uint32_t>(t1)) << 4), v1 = x((0u - static_cast<uint32_t>(a0)) << 4);
                set(4, s2a);
                sw(0x14u, v1);
                sw(0x18u, a3);
                sw(0x10u, v0);
                sw(0x1Cu, fp);
                call(0x0109D4DCu);
            }
            {
                const uint64_t v0 = ld(0x30u);
                const uint64_t a0 = x(m.u32(0x0118C084u));
                const uint64_t t0 = lw(0x168u);
                set(4, a0);
                set(8, t0);
                sw(0x3Cu, a0);
                sd(0x20u, v0);
                const uint64_t v0b = ld(0x38u);
                sw(0x30u, 0u);
                sw(0x38u, t0);
                sd(0x28u, v0b);
                sw(0x34u, 0u);
                sw(0x3Cu, fp);
                const uint64_t fb = call(0x0109D510u);
                set(4, 0x4Cu);
                set(5, fb | ((sra(w, 6) & 0x3Fu) << 16));
                call(0x0109D528u);
            }
            {
                const uint32_t hv = static_cast<uint32_t>(static_cast<int32_t>(w + (w >> 31)) >> 1);
                const uint32_t hh = static_cast<uint32_t>(static_cast<int32_t>(h + (h >> 31)) >> 1);
                const uint64_t v0 = x((0x800u - hv) << 4);
                gs(0x0109D564u, 0x18u, v0 | (x((0x800u - hh) << 4) << 32));
                const uint64_t v0b = x(w - 1u) << 16;
                gs(0x0109D580u, 0x40u, v0b | (x(h - 1u) << 48));
                gs(0x0109D58Cu, 0x14u, 0x60u);
            }
            uint64_t s0;
            {
                const uint64_t r = call(0x0109D594u);
                set(4, x(w + 0x3Fu));
                const bool neg = static_cast<int64_t>(W) < 0;
                if (neg)
                    ctx->r[16] = ctx->r[4];
                s0 = sra(GPR_U32(ctx, 16), 6) << 14;
                set(16, s0);
                const uint64_t v0 = sra(static_cast<uint32_t>(r) + static_cast<uint32_t>(s1), 6);
                gs(0x0109D5C8u, 6u, (v0 | s0) | 0x0000000664100000ull);
            }
            gs(0x0109D5D4u, 0x42u, 0x48u);
            auto tex = [&](uint32_t site, uint64_t t1, uint64_t t2, uint32_t r) // spriteTexFast with the rectangle at +r
            {
                set(8, 0xFFFFFFu);
                set(4, lw(r));
                set(10, t2);
                set(5, lw(r + 4u));
                set(9, t1);
                set(6, lw(r + 8u));
                set(7, lw(r + 0xCu));
                set(11, 1u);
                call(site);
            };
            tex(0x0109D5FCu, s2a, x(sp + 0x20u), 0x10u);
            {
                const uint64_t v0 = sra(static_cast<uint32_t>(call(0x0109D604u)), 11) | s4;
                gs(0x0109D618u, 0x4Cu, v0);
            }
            gs(0x0109D62Cu, 0x18u, 0x0000780000007800ull);
            gs(0x0109D644u, 0x40u, 0x00FF000000FF0000ull);
            s0 = call(0x0109D64Cu) | s0;
            set(16, s0);
            gs(0x0109D664u, 6u, s0 | 0x0000000664000000ull);
            gs(0x0109D670u, 0x42u, 0x44u);
            {
                uint64_t lo, hi;
                s0 = x(sp + 0x40u);
                set(16, s0);
                rgba(0x01192130u, lo, hi);
                set(7, hi);
                memset16(0x0109D69Cu, s0);
                const uint64_t v0 = lw(0x168u);
                sw(0x58u, v0);
                sw(0x4Cu, s3);
                sw(0x50u, 0u);
                sw(0x54u, 0u);
                sw(0x5Cu, fp);
                tex(0x0109D6DCu, x(sp + 0x50u), s0, 0x10u);
            }
            {
                uint64_t lo, hi;
                rgba(0x01192140u, lo, hi);
                set(7, hi);
                memset16(0x0109D704u, x(sp + 0x60u));
            }
            // 4. the reduce table at +0xd0
            {
                sw(0xD0u, 0u);
                uint64_t v0 = sra(static_cast<uint32_t>(call(0x0109D70Cu)) + static_cast<uint32_t>(s1), 11);
                sw(0xD4u, v0);
                v0 = sra(static_cast<uint32_t>(call(0x0109D71Cu)) + static_cast<uint32_t>(s1), 6);
                sw(0xE0u, 9u);
                sw(0xDCu, 9u);
                sw(0xD8u, v0);
                sw(0xE4u, W);
                sw(0xE8u, H);
                sw(0xECu, 0u);
                v0 = sra(static_cast<uint32_t>(call(0x0109D744u)), 11);
                sw(0xF0u, v0);
                v0 = sra(static_cast<uint32_t>(call(0x0109D750u)), 6);
                set(4, 0x100u);
                sw(0xFCu, 8u);
                sw(0xF8u, 8u);
                sw(0xF4u, v0);
                sw(0x104u, 0x100u);
                sw(0x100u, 0x100u);
                sw(0x108u, 0u);
                v0 = sra(static_cast<uint32_t>(call(0x0109D778u)) + static_cast<uint32_t>(s5), 11);
                sw(0x10Cu, v0);
                v0 = sra(static_cast<uint32_t>(call(0x0109D788u)) + static_cast<uint32_t>(s5), 6);
                sw(0x120u, s3);
                sw(0x11Cu, s3);
                sw(0x118u, 7u);
                sw(0x110u, v0);
                sw(0x114u, 7u);
                // the copy to +0x70: two 0x20-byte steps (the last one's words stay in a0 / a1 / a3 / t0), then 0x18 bytes
                uint64_t q[4] = {};
                for (uint32_t o = 0; o < 0x40u; o += 0x20u)
                {
                    for (uint32_t k = 0; k < 4u; ++k)
                        q[k] = ld(0xD0u + o + 8u * k);
                    for (uint32_t k = 0; k < 4u; ++k)
                        sd(0x70u + o + 8u * k, q[k]);
                }
                set(4, q[0]);
                set(5, q[1]);
                set(7, q[2]);
                set(8, q[3]);
                const uint64_t t1 = ld(0x110u), v1 = ld(0x118u), a3 = lw(0x120u);
                sd(0xB0u, t1);
                sd(0xB8u, v1);
                set(9, t1);
                set(7, a3);
                set(6, x(sp + 0xB0u));
                sw(0xC0u, a3);
            }
            constexpr uint64_t s2 = 0x400000000ull;
            const uint64_t s3b = x(sp + 0x110u);
            set(20, s3b);
            set(17, 0x0118B750u);
            set(18, s2);
            set(16, 0x800u);
            gs(0x0109D83Cu, 0x42u, 0x0000008000000044ull);
            set(19, s3b);
            set(23, 0x80u);
            set(20, 0u);
            // a reduce step's FRAME: the rectangle q (tex words t, the sizes a / b << 4) at +q and +q - 0x10, its offset copy at
            // +q + 0x10 and +q (t - x << 3, t - y << 3, x << 4, y << 4), FRAME = +k | (x >> 6 & 0x3f) << 16 | (+j & 0xf) << 24
            auto frame = [&](uint32_t site, uint32_t q, uint32_t tex, uint32_t a, uint32_t b, uint32_t xo, uint32_t yo, uint32_t j,
                             uint32_t k)
            {
                const uint64_t v0 = x(m.u32(sp + a) << 4), v1 = x(m.u32(sp + b) << 4);
                const uint32_t t0 = m.u32(tex), t1 = m.u32(tex + 4u);
                sw(q + 8u, v0);
                sw(q + 0xCu, v1);
                sw(q, t0);
                sw(q + 4u, t1);
                sd(q - 0x8u, ld(q + 8u));
                sd(q - 0x10u, ld(q));
                const uint32_t yv = m.u32(sp + yo), xv = m.u32(sp + xo);
                const uint64_t nt1 = x(t1 - (yv << 3)), nt0 = x(t0 - (xv << 3));
                const uint64_t a2 = (sra(xv, 6) & 0x3Fu) << 16;
                sw(q + 0x10u, nt0);
                sw(q + 0x14u, nt1);
                sw(q + 0x1Cu, x(yv << 4));
                sw(q + 0x18u, x(xv << 4));
                const uint64_t j4 = (lw(j) & 0xFu) << 24;
                const uint64_t a3 = ld(q + 0x10u), v1b = ld(q + 0x18u);
                sd(q, a3);
                sd(q + 8u, v1b);
                set(4, 0x4Cu);
                set(8, nt0);
                set(9, nt1);
                set(6, a2);
                set(7, a3);
                set(5, (lw(k) | a2) | j4);
                call(site);
            };
            frame(0x0109D8ECu, 0xE0u, 0x0118B750u, 0xA0u, 0xA4u, 0xBCu, 0xC0u, 0xA8u, 0xACu);
            {
                const uint32_t yv = m.u32(sp + 0xC0u), xv = m.u32(sp + 0xBCu);
                { constexpr uint32_t kOne = 0x3F800000u; std::memcpy(&ctx->f[20], &kOne, 4); }
                const uint64_t v0 = x((0x800u - static_cast<uint32_t>(static_cast<int32_t>(xv + (xv >> 31)) >> 1)) << 4);
                set(6, yv >> 31);
                gs(0x0109D934u, 0x18u, v0 | (x((0x800u - static_cast<uint32_t>(static_cast<int32_t>(yv + (yv >> 31)) >> 1)) << 4) << 32));
            }
            auto scissor = [&](uint32_t site, uint32_t xo, uint32_t yo)
            {
                const uint64_t v0 = x(m.u32(sp + xo) - 1u) << 16;
                gs(site, 0x40u, v0 | (x(m.u32(sp + yo) - 1u) << 48));
            };
            scissor(0x0109D958u, 0xBCu, 0xC0u);
            auto plain = [&](uint32_t site, uint32_t xo, uint32_t yo) // the untextured sprite over (-x << 3, -y << 3, x << 4, y << 4)
            {
                const uint32_t a2 = m.u32(sp + xo), a3 = m.u32(sp + yo);
                set(8, 0xFFFFFFu);
                set(9, x(sp + 0x60u));
                set(4, x((0u - a2) << 3));
                set(6, x(a2 << 4));
                set(5, x((0u - a3) << 3));
                set(7, x(a3 << 4));
                set(10, 0u);
                call(site);
            };
            plain(0x0109D98Cu, 0xBCu, 0xC0u);
            {
                const uint64_t a3 = (lw(0x98u) << 26) | (lw(0x8Cu) << 20);
                const uint64_t a2 = lw(0x9Cu) << 30;
                const uint64_t v0 = (lw(0x94u) | s2) | a3;
                const uint64_t a1 = ((static_cast<uint64_t>(static_cast<int64_t>(lw(0xA0u)) >> 6) << 14) | a2);
                set(7, a3);
                set(6, a2);
                gs(0x0109D9D0u, 6u, v0 | a1);
            }
            tex(0x0109D9F8u, x(sp + 0xD0u), x(sp + 0x10u), 0xE0u);
            frame(0x0109DA9Cu, 0x140u, 0x0118B758u, 0xBCu, 0xC0u, 0xA0u, 0xA4u, 0x8Cu, 0x90u);
            {
                const uint32_t yv = m.u32(sp + 0xA4u), xv = m.u32(sp + 0xA0u);
                s0 = x((0x800u - static_cast<uint32_t>(static_cast<int32_t>(xv + (xv >> 31)) >> 1)) << 4);
                set(6, sra(xv + (xv >> 31), 1));
                set(16, s0);
                gs(0x0109DADCu, 0x18u, s0 | (x((0x800u - static_cast<uint32_t>(static_cast<int32_t>(yv + (yv >> 31)) >> 1)) << 4) << 32));
            }
            scissor(0x0109DB00u, 0xA0u, 0xA4u);
            plain(0x0109DB34u, 0xA0u, 0xA4u);
            {
                const uint64_t a2 = (lw(0xB4u) << 26) | (lw(0xA8u) << 20);
                const uint64_t v1 = lw(0xB8u) << 30;
                const uint64_t v0 = (lw(0xB0u) | s2) | a2;
                const uint64_t a1 = ((static_cast<uint64_t>(static_cast<int64_t>(lw(0xBCu)) >> 6) << 14) | v1);
                set(7, lw(0xA8u) << 20);
                set(6, a2);
                gs(0x0109DB78u, 6u, v0 | a1);
            }
            tex(0x0109DBA0u, x(sp + 0x130u), x(sp + 0x10u), 0x140u);
            // 5. the screen again
            call(0x0109DBA8u);
            call(0x0109DBB0u);
            call(0x0109DBB8u);
            {
                const uint32_t t1 = m.u32(sp + 0x160u), a0 = m.u32(sp + 0x164u);
                const uint64_t t0 = m.u64(0x01192158u), a3 = m.u64(0x01192150u);
                const uint64_t a2 = x((0u - t1) << 4), v0 = x((0u - a0) << 4);
                const uint64_t t1b = lw(0x168u);
                set(8, t0);
                set(7, a3);
                set(6, a2);
                set(9, t1b);
                sw(0xD0u, a2);
                sw(0xD8u, t1b);
                sd(0xE0u, a3);
                sd(0xE8u, t0);
                sw(0xD4u, v0);
                sw(0xDCu, fp);
                gs(0x0109DC08u, 0x49u, 0u);
            }
            {
                const uint64_t v0 = sra(static_cast<uint32_t>(call(0x0109DC10u)), 6) | 0x20010000u;
                gs(0x0109DC30u, 6u, v0 | 0x0000000600000000ull);
            }
            s0 = x(sp + 0xF0u);
            set(16, s0);
            memset16(0x0109DC44u, s0);
            sw(0xFCu, 0x80u);
            gs(0x0109DC60u, 0x42u, 0x0000008000000048ull);
            set(4, lw(0xD0u));
            set(8, 0xFFFFFFu);
            set(5, lw(0xD4u));
            set(9, s0);
            set(6, lw(0xD8u));
            set(7, lw(0xDCu));
            set(10, 1u);
            call(0x0109DC84u);
            gs(0x0109DC98u, 0x42u, 0x0000008000000044ull);
            gs(0x0109DCA8u, 0x47u, 0x5D001u);
            // 6. three light spots
            set(22, 0x0118C070u);
            set(21, 0x0118C060u);
            const uint64_t s2b = x(sp + 0x120u);
            set(18, s2b);
            s0 = x(sp + 0xE0u);
            set(16, s0);
            set(17, x(sp + 0x100u));
            const uint32_t q = sp + 0x110u;
            for (uint32_t i = 0;;)
            {
                const uint32_t cam = static_cast<uint32_t>(call(0x0109DCD0u)) + 0x4A0u;
                const uint32_t a0 = i << 2;
                sw(0x110u, 0x80u);
                sw(0x114u, 0x80u);
                const uint64_t a1 = x(m.u32(a0 + 0x0118C070u));
                const uint32_t f0 = m.u32(a0 + 0x0118C060u);
                set(5, a1);
                sw(0x118u, 0x80u);
                sw(0x11Cu, a1);
                const uint64_t v1 = ld(0x110u), a0b = ld(0x118u);
                sw(0x128u, f0);
                sw(0x120u, 0u);
                sw(0x124u, 0u);
                {
                    uint32_t b;
                    std::memcpy(&b, &ctx->f[20], 4);
                    sw(0x12Cu, b);
                }
                sd(0x100u, v1);
                sd(0x108u, a0b);
                const uint64_t v1b = ld(0x120u), a0c = ld(0x128u);
                sd(0x110u, v1b);
                sd(0x118u, a0c);
                {
                    const __m128 v8 = m.q(q), r0 = m.q(cam), r1 = m.q(cam + 0x10u), r2 = m.q(cam + 0x20u), r3 = m.q(cam + 0x30u);
                    __m128 acc = PS2_VMUL(r0, bc<0>(v8));
                    acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r1, bc<1>(v8)));
                    acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(v8)));
                    const __m128 v10 = PS2_VADD_K(1, 1, acc, PS2_VMUL(r3, bc<3>(v8)));
                    ctx->vu0_vf[8] = v8;
                    ctx->vu0_vf[14] = r0;
                    ctx->vu0_vf[15] = r1;
                    ctx->vu0_vf[16] = r2;
                    ctx->vu0_vf[17] = r3;
                    ctx->vu0_acc = acc;
                    ctx->vu0_vf[10] = v10;
                    m.putq(q, v10);
                }
                {
                    const float d = ps2FpuDivide(ctx->fcr31, ctx->f[20], gb6p::fl(m.u32(sp + 0x11Cu)));
                    ctx->f[0] = d;
                    set(2, x(gb6p::bits(d)));
                    const __m128 v5 = m.q(q), v6 = _mm_castsi128_ps(ctx->r[2]);
                    const __m128 r = gb6p::sel(v5, PS2_VMUL(v5, bc<0>(v6)), gb6p::mXyz());
                    ctx->vu0_vf[5] = r;
                    ctx->vu0_vf[6] = v6;
                    m.putq(q, r);
                }
                set(4, s2b);
                set(5, x(q));
                call(0x0109DD80u);
                set(9, s0);
                set(4, lw(0xD0u));
                set(10, x(sp + 0x100u));
                set(5, lw(0xD4u));
                set(11, 1u);
                set(6, lw(0xD8u));
                ++i;
                set(20, i);
                set(7, lw(0xDCu));
                set(8, lw(0x128u));
                call(0x0109DDA8u);
                if (i >= 3u)
                {
                    break;
                }
            }
            // 7. the last sprite, the frame back
            {
                const uint64_t t4 = m.u64(0x01192168u), v1 = m.u64(0x01192160u);
                set(12, t4);
                sd(0x138u, t4);
                sd(0x130u, v1);
                tex(0x0109DDF0u, s0, x(sp + 0x130u), 0xD0u);
            }
            gs(0x0109DDFCu, 0x42u, 0x44u);
            gs(0x0109DE10u, 0x3Bu, 0x0000008000000080ull);
            gs(0x0109DE1Cu, 0x47u, 0x50000u);
            call(0x0109DE24u);
            set(4, 0u);
            call(0x0109DE2Cu);
            call(0x0109DE34u);
            call(0x0109DE3Cu);
        };
        if (GPR_U64(ctx, 3) != 0u)
            draw();
        set(16, ld(0x170u)); set(17, ld(0x178u)); set(18, ld(0x180u)); set(19, ld(0x188u)); set(20, ld(0x190u));
        set(21, ld(0x198u)); set(22, ld(0x1A0u)); set(23, ld(0x1A8u)); set(30, ld(0x1B0u)); set(31, ld(0x1B8u));
        {
            const uint32_t b = m.u32(sp + 0x1C0u);
            std::memcpy(&ctx->f[20], &b, 4);
        }
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
