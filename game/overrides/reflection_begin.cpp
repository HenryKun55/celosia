// Round NB41 (docs/decomp_nb41.md): reflectionBegin (0x109ad58), the water reflection pass's set-up, once a frame, as host
// C++. It replaces decomp_hot43g.cpp (round 43's exact body).
//
// f12 the frame step. Three GS register blocks, each between gsRegBegin / gsRegEnd in its own display list layer:
//   - layer 0xc (texResetVRAMRequest(0xc00) first): FRAME_1 / XYOFFSET_1 / SCISSOR_1 on the frame buffer, FRAME_2 / ZBUF_2 at
//     fbp + 0x20, the screen's size, PRIM, RGBAQ from the root DC's clear colour (the three iosGetRootDC calls: r, g, b at
//     +0x16c / +0x16d / +0x16e, alpha 0x80, Q 1.0), the two clear sprites, TEST / ALPHA;
//   - layer 0xe: the draw buffer and the Z buffer for both contexts, TEX0 on the texture buffer, CLAMP, the alpha / test
//     registers;
//   - layer 0xf: the three texture records on the frame (sp + 0x90.., 0x1c bytes each: psm, fbp, tbp, the log2 sizes, the
//     width / height; copied to sp + 0 as the code does), then, *0x118c000 levels (0: none, 1: one, 2 or more: three), the
//     shrink / blur passes: per pass FRAME_1 (the destination record), XYOFFSET_1, SCISSOR_1, a spriteNoTexFast clear (the
//     table at 0x118c020), TEX0_1 (the source record) and a spriteTexFast copy (positions from the table at 0x118b750, the
//     colour at 0x118c010). Then the ripple: the time at 0x118c030 += 0.1 x the frame step, and 32 bands x 4 columns of
//     spriteTexFast (each band's offset (sin(2 (12 i + t) x 24 pi / H) + 1) (0.8 x 8 i / H + 0.2) x 16, H = *0x1192090 as an
//     int, iosGetSinf), and the last register block (draw / Z buffer, TEX0 on the texture buffer + 0x400 for both contexts,
//     the screen's XYOFFSET / SCISSOR again).
//
// Every callee is called at the target its jal word names (the boot ELF's calls are relocated: the live word;
// texResetVRAMRequest, in this module, at its address) with ra = the jal's site + 8 and the original's frame sp, and every
// argument register the callee reads set as the code sets it (64-bit GS values in a1): gsReg's hook, the layer hooks and
// spriteTexFast's hook see the same calls. The frame's records and sprite arguments (spriteTexFast reads them through t1 /
// t2) are written as the code writes them; the f registers the code writes are written as it goes (iosGetSinf reads f12).
// Not kept: the frame's saves of s0..s7 / fp / ra / f20 (only the original's epilogue read them: the s registers are never
// written here, ra / sp / f20 come back as they came) and the FPU divide's flags in fcr31 (no code reads them:
// tools/nb32kit/cfc1scan.py). v0 / v1 are iosDlPopLayer's.
// Proof: tools/nb41_reflection_check.py (the old body against this).
#include "host_kit.h"

#include <initializer_list>

namespace reflection_begin
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x0109AD58u;
    constexpr uint32_t kTexResetVramRequest = kSelf + 0x10250u; // a jal in this module (not relocated)
    constexpr uint32_t kData = 0x0118B750u;                     // the passes' sprite positions (x, y pairs)
    constexpr uint32_t kLevels = kData + 0x8B0u, kCopyColour = kData + 0x8C0u, kClearTable = kData + 0x8D0u, kRippleTime = kData + 0x8E0u;
    constexpr uint32_t kRippleUv = kData + 0x6930u, kRippleHeight = kData + 0x6940u;

    struct R
    {
        const Thread &t;
        const Block &g;
        uint32_t sp; // the frame (entry sp - 0x1f0)

        uint64_t lw(uint32_t off) const { return sx(g.word(sp + off)); }
        // the jal at kSelf + o: the target its live word names, ra = the site + 8; v0 after it
        uint64_t call(uint32_t o) const { return callAt(t.jal(kSelf + o), o); }
        uint64_t callAt(uint32_t target, uint32_t o) const
        {
            t.call(target, kSelf + o + 8u, sp);
            return t.get(2);
        }
        // gsReg(reg, value) at o
        void gs(uint32_t o, uint32_t reg, uint64_t value) const
        {
            t.set(4, reg);
            t.set64(5, value);
            call(o);
        }
        // a one-argument call (iosDlPushLayer's layer)
        void call1(uint32_t o, uint32_t a0) const
        {
            t.set(4, a0);
            call(o);
        }
        // the 32-bit argument registers a0.. from the list
        void args(std::initializer_list<uint64_t> v) const
        {
            int r = 4;
            for (uint64_t x : v)
                t.set64(r++, x);
        }
    };

    // ---- the register values, as the code computes them (64-bit) ------------
    constexpr uint64_t kRgbaAlpha = 0x80000000ull;                    // alpha 0x80
    constexpr uint64_t kRgbaQ = static_cast<uint64_t>(0xFE00u) << 46; // Q = 1.0
    constexpr uint64_t kXyClear = (static_cast<uint64_t>(0x7800u) << 32) | 0x7800u;
    constexpr uint64_t kScissorAll = ((static_cast<uint64_t>(0xFF0000u) << 16 | 0xFFu) << 16);
    constexpr uint64_t kAlphaTest = (static_cast<uint64_t>(0x80u) << 32) | 0x44u;
    constexpr uint64_t kClamp = (static_cast<uint64_t>(0xFFFFFFFFFFFFFFCEull) << 32) | 0x360u;
    constexpr uint64_t kTex0Fixed = static_cast<uint64_t>(0x8800u) << 18;
    constexpr uint64_t kTex0Ripple = static_cast<uint64_t>(0x8804u) << 18;
    constexpr uint64_t kTex0Tcc = static_cast<uint64_t>(0x8000u) << 19;
    constexpr uint64_t kSprite = 0x00FFFFFFu;

    // XYOFFSET for a w x h buffer centred on 2048: (0x800 - w / 2) << 4, (0x800 - h / 2) << 4 (the halves rounded toward zero)
    inline uint64_t xyOffset(int32_t w, int32_t h)
    {
        const uint32_t hx = static_cast<uint32_t>((w + static_cast<int32_t>(static_cast<uint32_t>(w) >> 31)) >> 1);
        const uint32_t hy = static_cast<uint32_t>((h + static_cast<int32_t>(static_cast<uint32_t>(h) >> 31)) >> 1);
        return sx((0x800u - hx) << 4) | (static_cast<uint64_t>((0x800u - hy) << 4) << 32);
    }
    // SCISSOR from w - 1 / h - 1 as the frame holds them
    inline uint64_t scissor(uint64_t wm1, uint64_t hm1) { return (wm1 << 16) | (hm1 << 48); }

    // the frame's texture records (0x1c bytes from sp + 0x38): +0 psm, +4 the buffer's base, +8 the texture base, +0xc / +0x10
    // the log2 sizes, +0x14 / +0x18 the width / height
    constexpr uint32_t kRecord[3] = {0x38u, 0x54u, 0x70u};

    struct Pass
    {
        uint32_t position; // offset in the positions table (x, y)
        int source, destination;
        uint32_t args;     // the sprite arguments on the frame (16 bytes, the source rectangle 16 below)
        uint32_t sites[6]; // gsReg FRAME, XYOFFSET, SCISSOR, spriteNoTexFast, gsReg TEX0, spriteTexFast
    };

    // one shrink / blur pass: the destination record's buffer cleared, the source record's texture drawn into it
    void pass(const R &k, const Pass &p)
    {
        const Block &g = k.g;
        const uint32_t sp = k.sp;
        const uint32_t src = sp + kRecord[p.source], dst = sp + kRecord[p.destination];
        const uint32_t x = g.word(kData + p.position), y = g.word(kData + p.position + 4u);
        const uint32_t a = sp + p.args, c = a - 0x10u, b = a + 0x10u;
        // the source rectangle (x, y, w << 4, h << 4) at A, copied to C
        g.word(a, x);
        g.word(a + 4u, y);
        g.word(a + 8u, g.word(src + 0x14u) << 4);
        g.word(a + 0xCu, g.word(src + 0x18u) << 4);
        std::memcpy(g.p<uint8_t>(c), g.p<uint8_t>(a), 16);
        // the destination (x - w * 8, y - h * 8, w << 4, h << 4) at B, copied to A
        const uint32_t dw = g.word(dst + 0x14u), dh = g.word(dst + 0x18u);
        g.word(b + 0xCu, dh << 4);
        g.word(b, x - (dw << 3));
        g.word(b + 4u, y - (dh << 3));
        g.word(b + 8u, dw << 4);
        std::memcpy(g.p<uint8_t>(a), g.p<uint8_t>(b), 16);
        // FRAME_1 on the destination: fbp | (fbw = w / 64) << 16 | psm << 24
        const uint64_t fbw = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<int32_t>(dw) >> 6) & 0x3Fu) << 16;
        const uint64_t psm = static_cast<uint64_t>(g.word(dst) & 0xFu) << 24;
        k.gs(p.sites[0], 0x4Cu, sx(g.word(dst + 4u)) | fbw | psm);
        k.gs(p.sites[1], 0x18u, xyOffset(static_cast<int32_t>(dw), static_cast<int32_t>(dh)));
        k.gs(p.sites[2], 0x40u, scissor(sx(dw - 1u), sx(dh - 1u)));
        // the clear
        k.args({sx((0u - dw) << 3), sx((0u - dh) << 3), sx(dw << 4), sx(dh << 4), kSprite, kClearTable, 0u});
        k.call(p.sites[3]);
        // TEX0_1 on the source record: tbp | tcc | tw << 26 | psm << 20 | (tbw = w >> 6) << 14 | th << 30 (64-bit shifts)
        const auto lw = [&](uint32_t at) { return sx(g.word(at)); };
        const uint64_t tex0 = (lw(src + 8u) | kTex0Tcc | (lw(src + 0xCu) << 26) | (lw(src) << 20)) |
                              ((lw(src + 0x14u) >> 6) << 14) | (lw(src + 0x10u) << 30); // (dsra's top bits shift out)
        k.gs(p.sites[4], 6u, tex0);
        // the copy: a0..a3 the destination rectangle (A), t1 the source (C), t2 the colour, t3 0
        k.args({lw(a), lw(a + 4u), lw(a + 8u), lw(a + 0xCu), kSprite, sx(c), kCopyColour, 0u});
        k.call(p.sites[5]);
    }

    // RGBAQ from the root DC's clear colour (three iosGetRootDC calls)
    uint64_t clearColour(const R &k, uint32_t o)
    {
        const uint32_t dc0 = static_cast<uint32_t>(k.call(o));
        const uint32_t dc1 = static_cast<uint32_t>(k.call(o + 8u));
        const uint32_t dc2 = static_cast<uint32_t>(k.call(o + 16u));
        const uint64_t blue = (static_cast<uint64_t>(k.g.byte(dc1 + 0x16Eu)) << 16) | kRgbaAlpha;
        return (static_cast<uint64_t>(k.g.byte(dc0 + 0x16Cu)) | kRgbaQ | blue) | (static_cast<uint64_t>(k.g.byte(dc2 + 0x16Du)) << 8);
    }

    // a texture record at at: psm 0, the buffer (the getter at o0, + add0), the texture (the getter at o1, + add1), the log2
    // sizes, the width / height (stored in the code's order: psm and the buffer before the texture's getter)
    inline uint32_t record(const R &k, uint32_t at, uint32_t o0, uint32_t add0, uint32_t o1, uint32_t add1, uint32_t log2, uint32_t size)
    {
        const Block &g = k.g;
        g.word(at, 0u);
        g.word(at + 4u, static_cast<uint32_t>(k.call(o0)) + add0);
        const uint32_t tbp = static_cast<uint32_t>(k.call(o1)) + add1;
        g.word(at + 8u, tbp);
        g.word(at + 0xCu, log2);
        g.word(at + 0x10u, log2);
        g.word(at + 0x14u, size);
        g.word(at + 0x18u, size);
        return tbp;
    }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31);
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x1F0u;
        const float f20in = t.f(20);
        const R k{t, g, sp};
        float f20 = t.f(12);
        t.setF(20, f20);

        // ---- layer 0xc: the clear --------------------------------------------
        g.word(sp + 0x150u, static_cast<uint32_t>(k.call(0x54u))); // getDrawScreenWidth
        g.word(sp + 0x154u, static_cast<uint32_t>(k.call(0x5Cu))); // getDrawScreenHeight
        k.call1(0x68u, 0xCu);                                       // iosDlPushLayer(0xc)
        t.set64(4, 0xC00u);
        k.callAt(kTexResetVramRequest, 0x70u);
        k.call(0x78u); // gsRegBegin
        k.gs(0x8Cu, 0x4Cu, k.call(0x80u) | 0x40000u);
        k.gs(0xA0u, 0x18u, kXyClear);
        k.gs(0xB8u, 0x40u, kScissorAll);
        k.gs(0xD0u, 0x4Eu, sx(static_cast<uint32_t>(k.call(0xC0u)) + 0x20u) | 0x31000000u);
        const int32_t width = static_cast<int32_t>(g.word(sp + 0x150u)), height = static_cast<int32_t>(g.word(sp + 0x154u));
        g.word(sp + 0x160u, static_cast<uint32_t>(width >> 6));
        k.gs(0xE8u, 0x47u, 0x30000u);
        g.word(sp + 0x174u, static_cast<uint32_t>(height >> 31));
        k.gs(0x100u, 0u, 6u);
        {
            const uint64_t rgba = clearColour(k, 0x108u);
            g.word(sp + 0x170u, static_cast<uint32_t>(width >> 31));
            k.gs(0x150u, 1u, rgba);
        }
        g.word(sp + 0x178u, static_cast<uint32_t>(width - 1));
        k.gs(0x168u, 4u, sx(0xFFFFF800u));
        g.word(sp + 0x180u, static_cast<uint32_t>(height - 1));
        k.gs(0x184u, 4u, 0x08000800u);
        k.gs(0x194u, 0x47u, 0x5000Du);
        k.gs(0x1ACu, 0x4Du, k.call(0x19Cu) | 0x40000u);
        k.gs(0x1C0u, 0x19u, kXyClear);
        k.gs(0x1D8u, 0x41u, kScissorAll);
        k.gs(0x1F0u, 0x4Fu, sx(static_cast<uint32_t>(k.call(0x1E0u)) + 0x20u) | 0x31000000u);
        k.gs(0x1FCu, 0x48u, 0x30000u);
        k.gs(0x208u, 0u, 6u);
        k.gs(0x24Cu, 1u, clearColour(k, 0x210u));
        k.gs(0x258u, 4u, sx(0xFFFFF800u));
        k.gs(0x268u, 4u, 0x08000800u);
        k.gs(0x278u, 0x48u, 0x5000Du);
        k.gs(0x288u, 0x47u, 0x5100Du);
        k.gs(0x298u, 0x48u, 0x5100Du);
        k.gs(0x2ACu, 0x42u, kAlphaTest);
        k.gs(0x2C0u, 0x43u, kAlphaTest);
        k.call(0x2C8u); // gsRegEnd
        k.call(0x2D0u); // iosDlPopLayer

        // ---- layer 0xe: the buffers for both contexts ------------------------
        k.call1(0x2D8u, 0xEu);
        k.call(0x2E0u); // gsRegBegin
        const uint64_t fbw = (k.lw(0x160u) & 0x3Fu) << 16;
        k.gs(0x300u, 0x4Cu, k.call(0x2E8u) | fbw);
        const uint64_t screenXy = xyOffset(width, height);
        k.gs(0x34Cu, 0x18u, screenXy);
        const uint64_t screenScissor = scissor(k.lw(0x178u), k.lw(0x180u));
        k.gs(0x36Cu, 0x40u, screenScissor);
        k.gs(0x384u, 0x4Eu, k.call(0x374u) | 0x31000000u);
        k.gs(0x398u, 0x4Du, k.call(0x38Cu) | fbw);
        k.gs(0x3A4u, 0x19u, screenXy);
        k.gs(0x3B0u, 0x41u, screenScissor);
        k.gs(0x3C8u, 0x4Fu, k.call(0x3B8u) | 0x31000000u);
        k.gs(0x3E8u, 6u, (k.call(0x3D0u) | 0x10000u) | kTex0Fixed);
        k.gs(0x408u, 7u, (k.call(0x3F0u) | 0x10000u) | kTex0Fixed);
        k.gs(0x41Cu, 0x14u, kClamp);
        k.gs(0x430u, 0x15u, kClamp);
        k.gs(0x440u, 0x47u, 0x51001u);
        k.gs(0x450u, 0x48u, 0x51001u);
        k.call(0x458u); // gsRegEnd
        k.call(0x460u); // iosDlPopLayer

        // ---- layer 0xf: the records, the passes, the ripple ------------------
        k.call1(0x468u, 0xFu);
        k.call(0x470u); // gsRegBegin
        {
            // record 0: the frame buffer, 8 x 8 log2, 0x100 x 0x100; record 1: fbp + 0x20, tbp + 0x400, 9, 0x200; record 2:
            // fbp, tbp, 8, 0x100; record 3: fbp + 0x20, tbp + 0x400, 7, 0x80; record 4: fbp, tbp, 6, 0x40 (the copy's source)
            record(k, sp + 0x90u, 0x478u, 0u, 0x480u, 0u, 8u, 0x100u);
            record(k, sp + 0xACu, 0x49Cu, 0x20u, 0x4A8u, 0x400u, 9u, 0x200u);
            record(k, sp + 0xC8u, 0x4D0u, 0u, 0x4D8u, 0u, 8u, 0x100u);
            record(k, sp + 0xE4u, 0x4F4u, 0x20u, 0x500u, 0x400u, 7u, 0x80u);
            record(k, sp + 0x100u, 0x528u, 0u, 0x530u, 0u, 6u, 0x40u);
            // the block copy to sp + 0 (0x80 bytes, then 8 + 4)
            std::memmove(g.p<uint8_t>(sp), g.p<uint8_t>(sp + 0x90u), 0x8Cu);
        }
        k.gs(0x5B0u, 0x14u, 0x60u);
        k.gs(0x5C0u, 0x47u, 0x31001u);
        k.gs(0x5D4u, 0x42u, kAlphaTest);
        k.gs(0x5E0u, 8u, 5u);

        if (static_cast<int32_t>(g.word(kLevels)) > 0)
        {
            pass(k, {0u, 0, 1, 0xA0u, {0x6B0u, 0x6F0u, 0x714u, 0x74Cu, 0x798u, 0x7C0u}}); // record 0 into record 1
            if (static_cast<int32_t>(g.word(kLevels)) >= 2)
            {
                pass(k, {0u, 1, 2, 0xD0u, {0x874u, 0x8B4u, 0x8D8u, 0x910u, 0x954u, 0x97Cu}});
                pass(k, {8u, 2, 1, 0x130u, {0xA20u, 0xA60u, 0xA84u, 0xABCu, 0xB00u, 0xB28u}});
            }
            pass(k, {8u, 1, 0, 0xD0u, {0xBD8u, 0xC1Cu, 0xC40u, 0xC78u, 0xCC4u, 0xCECu}});
        }

        // the ripple's registers
        k.gs(0xD08u, 0x4Cu, sx(static_cast<uint32_t>(k.call(0xCF4u)) + 0x20u) | 0x40000u);
        k.gs(0xD1Cu, 0x18u, kXyClear);
        k.gs(0xD34u, 0x40u, kScissorAll);
        k.gs(0xD50u, 0x4Eu, k.call(0xD3Cu) | 0x31000000u);
        k.gs(0xD74u, 6u, (k.call(0xD58u) | 0x10000u) | kTex0Ripple);
        k.gs(0xD80u, 0x14u, 0x60u);
        k.gs(0xD90u, 0x47u, 0x31001u);
        k.gs(0xDA4u, 0x42u, kAlphaTest);
        k.gs(0xDB0u, 8u, 5u);

        // the time: += 0.1 x the frame step
        {
            const float f0 = fmul(f20, fromBits(0x3DCCCCCCu));
            t.setF(0, f0);
            const float f1 = fadd(g.flt(kRippleTime), f0);
            t.setF(1, f1);
            g.flt(kRippleTime, f1);
        }
        // 32 bands of 8 rows, 4 columns of 0x400 x 0x80 each
        for (int32_t band = 0; band < 32; ++band)
        {
            const float twelve = fromBits(0x41400000u), pi24 = fromBits(0x4296CBE3u), time = g.flt(kRippleTime);
            // (the original's f0 / f1 / f2 here: iosGetSinf reads f12 only, and they are written again after it)
            f20 = toFloat(static_cast<int32_t>(g.word(kRippleHeight)));
            t.setF(20, f20);
            float f12 = fmul(fadd(fmul(toFloat(band), twelve), time), pi24);
            f12 = fdiv(ps2FpuAddFinite(f12, f12), f20);
            t.setF(12, f12);
            k.call(0xE3Cu); // iosGetSinf(f12) -> f0
            const float one = 1.0f, f3 = 16.0f, f4 = fromBits(0x3E4CCCCCu), f5 = fromBits(0x3F4CCCCCu);
            t.setF(2, one);
            t.setF(5, f5);
            float f0 = fadd(t.f(0), one);
            t.setF(0, f0);
            t.setF(3, f3);
            t.setF(4, f4);
            const int32_t row = static_cast<int32_t>(static_cast<uint32_t>(band) << 7);
            float f1 = fdiv(toFloat(static_cast<int32_t>(static_cast<uint32_t>(band) << 3)), t.f(20));
            t.setF(1, f1);
            const uint32_t y = static_cast<uint32_t>(row) - 0x800u;
            f0 = (f0 * f3) * fadd(fmul(f1, f5), f4);
            t.setF(0, f0);
            const int32_t shift = toWord(f0);
            t.setF(1, fromBits(static_cast<uint32_t>(shift)));
            for (uint32_t column = 0; column < 4u; ++column)
            {
                const uint32_t across = column << 10, x = across - 0x800u;
                const uint32_t u = static_cast<int32_t>(across + static_cast<uint32_t>(shift)) < 0 ? 0u : across + static_cast<uint32_t>(shift);
                uint64_t uv0, uv1;
                std::memcpy(&uv0, g.p<uint8_t>(kRippleUv), 8);
                std::memcpy(&uv1, g.p<uint8_t>(kRippleUv + 8u), 8);
                g.word(sp, x);
                g.word(sp + 4u, y);
                g.word(sp + 8u, 0x400u);
                g.word(sp + 0xCu, 0x80u);
                std::memcpy(g.p<uint8_t>(sp + 0x10u), &uv0, 8);
                std::memcpy(g.p<uint8_t>(sp + 0x18u), &uv1, 8);
                g.word(sp + 0x20u, u);
                g.word(sp + 0x24u, static_cast<uint32_t>(row)); // (the original's clamp at 0: row = band x 128 <= 0xf80, never negative)
                g.word(sp + 0x28u, 0x400u);
                g.word(sp + 0x2Cu, 0x80u);
                k.args({sx(x), sx(y), 0x400u, 0x80u, 0u, sx(sp + 0x20u), sx(sp + 0x10u), 1u, sx(u), uv1, uv0});
                k.call(0xF20u); // spriteTexFast
            }
        }

        // the last block: the draw / Z buffers and the textures again
        const uint64_t fbw2 = (k.lw(0x160u) & 0x3Fu) << 16;
        k.gs(0xF68u, 0x4Cu, k.call(0xF44u) | fbw2);
        k.gs(0xFB8u, 0x18u, screenXy);
        k.gs(0xFD8u, 0x40u, screenScissor);
        k.gs(0xFF0u, 0x4Eu, k.call(0xFE0u) | 0x31000000u);
        k.gs(0x1004u, 0x4Du, k.call(0xFF8u) | fbw2);
        k.gs(0x1010u, 0x19u, screenXy);
        k.gs(0x101Cu, 0x41u, screenScissor);
        k.gs(0x1034u, 0x4Fu, k.call(0x1024u) | 0x31000000u);
        k.gs(0x1050u, 6u, (sx(static_cast<uint32_t>(k.call(0x103Cu)) + 0x400u) | 0x10000u) | kTex0Ripple);
        k.gs(0x106Cu, 7u, (sx(static_cast<uint32_t>(k.call(0x1058u)) + 0x400u) | 0x10000u) | kTex0Ripple);
        k.gs(0x1080u, 0x14u, kClamp);
        k.gs(0x1094u, 0x15u, kClamp);
        k.gs(0x10A4u, 0x47u, 0x51001u);
        k.gs(0x10B4u, 0x48u, 0x51001u);
        k.call(0x10BCu); // gsRegEnd
        k.call(0x10C4u); // iosDlPopLayer

        t.setF(20, f20in);
        t.leave(ra, sx(entrySp));
    }
} // namespace reflection_begin

SOTC_DECOMP_FUNCTION(0x0109AD58u, reflectionBegin, reflection_begin::entry);
