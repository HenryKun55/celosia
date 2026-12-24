// gb3_tex.h (round GB3, docs/decomp_gb3.md): host natives for three more reached generated bodies with no holder: the CLUT scroll
// (texClutScrollOne), the debug font glyph (PutFont) and the untextured window sprite (windowSpriteNoTex). Written as round GB2's
// natives are (gb2_core.h: its Guest helper and its contract, the MIPS ABI, hold here word for word); v0 is left as the MIPS
// leaves it. Proven by tools/gb3t_check.py (gb2_check.py's driver against the generated bodies of build/agent-scratch/x1/runner).
#pragma once

#include "gb2_core.h"

namespace gb3t
{
    using gb2::Guest;
    using gb2::sx;
    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, gp = 28 };

    PS2_FORCE_INLINE uint64_t sxa(uint32_t v) { return static_cast<uint64_t>(sx(v)); }
    PS2_FORCE_INLINE float fl(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    PS2_FORCE_INLINE uint32_t freg(const Guest &g, int f) { uint32_t b; std::memcpy(&b, &g.ctx->f[f], 4); return b; }
    PS2_FORCE_INLINE uint32_t u16(const Guest &g, uint32_t a) { uint8_t *rdram = g.rdram; R5900Context *ctx = g.ctx; PS2Runtime *runtime = g.runtime; (void)ctx; (void)runtime; return READ16(a); }
    PS2_FORCE_INLINE void put16(const Guest &g, uint32_t a, uint32_t v) { uint8_t *rdram = g.rdram; R5900Context *ctx = g.ctx; PS2Runtime *runtime = g.runtime; (void)ctx; (void)runtime; WRITE16(a, static_cast<uint16_t>(v)); }
    PS2_FORCE_INLINE void put8(const Guest &g, uint32_t a, uint32_t v) { uint8_t *rdram = g.rdram; R5900Context *ctx = g.ctx; PS2Runtime *runtime = g.runtime; (void)ctx; (void)runtime; WRITE8(a, static_cast<uint8_t>(v)); }
    PS2_FORCE_INLINE int32_t s16(uint32_t v) { return static_cast<int16_t>(static_cast<uint16_t>(v)); }
    PS2_FORCE_INLINE int32_t cvtw(float f) { return FPU_CVT_W_S(f); } // cvt.w.s

    // ------------------------------------------------------------------------------------------------------ texClutScrollOne
    // The palette entries' count per texture format (0x1192280, by format & 0x3f) and formats 0x13 / 0x1b's CSM1 entry swizzle
    // (0x1192370: entry -> stored index).
    constexpr uint32_t kClutCount = 0x01192280u, kClutSwz = 0x01192370u;

    // An entry index brought into [lo, hi] by steps of n (n = hi - lo + 1): up while below lo, then down while above hi.
    PS2_FORCE_INLINE int32_t wrapIndex(int32_t i, int32_t lo, int32_t hi, int32_t n)
    {
        while (i < lo)
            i = static_cast<int32_t>(static_cast<uint32_t>(i) + static_cast<uint32_t>(n));
        while (hi < i)
            i = static_cast<int32_t>(static_cast<uint32_t>(i) - static_cast<uint32_t>(n));
        return i;
    }

    // texClutScrollOne (0x10a90d8): one step of a palette scroll: texture a1 (its format at +0x1c), scroll a2 (+0x40 / +0x44 the
    // range's ends, clamped to the format's count; +0x48 the period, +0x4c the step, +0x50 blend), state a3 (+8 the position, +0xa
    // the time, +0x40 the source palette, +0x44 + 4 * the work buffer the destination), t0 the time step, t1 "stop at the end".
    // The time advances; at the period the position moves by the step (t1 set: past the range's end the scroll stops, v0 = 1);
    // then every entry in the range is the source's entry `position` further (wrapped in the range), or, blending, the mix of
    // that one and the next step's by time / period, others copied; the position wrapped into the range, the destination kept in
    // the state's +0xc. v0 = 0 (also with no count, no step or no time step).
    inline void texClutScrollOne(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint32_t tex = g.reg(a1), sc = g.reg(a2), st = g.reg(a3), dt = g.reg(t0);
        const uint64_t stopAtEnd = g.reg64(t1), dt64 = g.reg64(t0);
        auto count = [&]() { return g.u32(kClutCount + ((g.u32(tex + 0x1Cu) & 0x3Fu) << 2)); };
        if (count() == 0u || g.u32(sc + 0x4Cu) == 0u || dt64 == 0u)
        {
            g.set64(v0, 0u);
            return g.ret();
        }
        const uint32_t buf = static_cast<uint32_t>(g.call(0x001C0138u, 0x010A914Cu, frame)); // iosDlGetWorkBufId
        uint32_t hiEnd = g.u32(sc + 0x40u);
        const uint32_t dst = g.u32((buf << 2) + st + 0x44u);
        uint32_t n = count();
        const uint32_t src = g.u32(st + 0x40u);
        if (!(hiEnd < n))
        {
            hiEnd = n - 1u;
            g.put32(sc + 0x40u, hiEnd);
        }
        uint32_t loEnd = g.u32(sc + 0x44u);
        n = count();
        if (!(loEnd < n))
        {
            loEnd = n - 1u;
            g.put32(sc + 0x44u, loEnd);
        }
        const int32_t lo = static_cast<int32_t>(loEnd < hiEnd ? loEnd : hiEnd), hi = static_cast<int32_t>(loEnd < hiEnd ? hiEnd : loEnd);
        const uint32_t time = u16(g, st + 0xAu) + dt;
        put16(g, st + 0xAu, time);
        const int32_t span = static_cast<int32_t>(static_cast<uint32_t>(hi) - static_cast<uint32_t>(lo) + 1u);
        const int32_t period = static_cast<int32_t>(g.u32(sc + 0x48u));
        float blend = 0.0f;
        if (period != 0 && !(period < static_cast<int32_t>(time & 0xFFFFu)))
            blend = ps2FpuDivide(ctx->fcr31, FPU_CVT_S_W(static_cast<int32_t>(time & 0xFFFFu)), FPU_CVT_S_W(period));
        else
        {
            put16(g, st + 0xAu, time - u16(g, sc + 0x48u));
            const uint32_t pos = u16(g, st + 8u) + u16(g, sc + 0x4Cu);
            put16(g, st + 8u, pos);
            if (stopAtEnd != 0u)
            {
                const int32_t p = s16(pos);
                if (p < 0 || !(p < span))
                {
                    g.set64(v0, 1u);
                    return g.ret();
                }
            }
        }
        if (static_cast<int32_t>(count()) > 0)
        {
            uint32_t i = 0u;
            do
            {
                const uint32_t to = dst + (i << 2);
                const int32_t ii = static_cast<int32_t>(i);
                if (ii < lo || hi < ii)
                    g.put32(to, g.u32(i * 4u + src));
                else if (g.u32(sc + 0x50u) != 0u)
                {
                    const int32_t step = static_cast<int32_t>(g.u32(sc + 0x4Cu));
                    const int32_t at = static_cast<int32_t>(i + static_cast<uint32_t>(s16(u16(g, st + 8u))));
                    const int32_t e0 = wrapIndex(at, lo, hi, span);
                    const int32_t e1 = wrapIndex(static_cast<int32_t>(static_cast<uint32_t>(at) + static_cast<uint32_t>(step)), lo, hi, span);
                    const uint32_t fmt = g.u32(tex + 0x1Cu) & 0x3Fu;
                    uint32_t pa, pb, out;
                    if (fmt == 0x13u || fmt == 0x1Bu)
                    {
                        pa = src + (g.u8(static_cast<uint32_t>(e0) + kClutSwz) << 2);
                        pb = src + (g.u8(static_cast<uint32_t>(e1) + kClutSwz) << 2);
                        out = dst + (g.u8(kClutSwz + i) << 2);
                    }
                    else
                    {
                        pa = src + (static_cast<uint32_t>(e0) << 2);
                        pb = src + (static_cast<uint32_t>(e1) << 2);
                        out = to;
                    }
                    for (uint32_t k = 0; k < 4u; ++k)
                    {
                        const uint32_t x = g.u8(pa + k);
                        const uint32_t d = g.u8(pb + k) - x;
                        put8(g, out + k, x + static_cast<uint32_t>(cvtw(FPU_MUL_S(FPU_CVT_S_W(static_cast<int32_t>(d)), blend))));
                    }
                }
                else
                {
                    const int32_t e = wrapIndex(static_cast<int32_t>(i + static_cast<uint32_t>(s16(u16(g, st + 8u)))), lo, hi, span);
                    const uint32_t fmt = g.u32(tex + 0x1Cu) & 0x3Fu;
                    uint32_t from, out;
                    if (fmt == 0x13u || fmt == 0x1Bu)
                    {
                        out = dst + (g.u8(kClutSwz + i) << 2);
                        from = src + (g.u8(static_cast<uint32_t>(e) + kClutSwz) << 2);
                    }
                    else
                    {
                        out = to;
                        from = src + (static_cast<uint32_t>(e) << 2);
                    }
                    uint8_t w[4];
                    for (uint32_t k = 0; k < 4u; ++k)
                        w[k] = static_cast<uint8_t>(g.u8(from + k));
                    for (uint32_t k = 0; k < 4u; ++k)
                        put8(g, out + k, w[k]);
                }
                ++i;
            } while (static_cast<int32_t>(i) < static_cast<int32_t>(count()));
        }
        uint32_t pos = u16(g, st + 8u);
        if (static_cast<int32_t>(pos << 16) < 0)
        {
            do
                pos += static_cast<uint32_t>(span);
            while (static_cast<int32_t>(pos << 16) < 0);
            put16(g, st + 8u, pos);
        }
        if (!(s16(pos) < span))
        {
            do
                pos -= static_cast<uint32_t>(span);
            while (!(s16(pos) < span));
            put16(g, st + 8u, pos);
        }
        g.put32(st + 0xCu, dst);
        g.set64(v0, 0u);
        g.ret();
    }

    // ------------------------------------------------------------------------------------------------------------- PutFont
    // PutFont (0x105408): glyph a0 of the 8x8 debug font (0x137440, a row a byte) at column a1, row a2 (16-pixel cells, 12.4
    // fixed point from 0x8000): two VIF1 packets in the frame (+0x20, then +0), double-buffered by the flag gp[-0x7c2c]: the first
    // sets the GS state (its registers from gp[-0x7c20..-0x7c18], 0x137c40's GIF tag), the second draws a 16x16 SPRITE pair of
    // XYZ2 per set bit (0x132240's tag); each packet closed and sent on DMA channel 1 (0x114918 / 0x114c48).
    inline void putFont(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0xA0u, pk1 = frame + 0x20u, pk0 = frame;
        const uint32_t gpv = g.reg(gp);
        const uint32_t flag = gpv - 0x7C2Cu;
        const uint32_t glyph = g.reg(a0), col = g.reg(a1), row = g.reg(a2);
        const uint64_t base = 0x70000000u;
        const uint64_t s7 = 0x0080000000000000ull; // 0x8000 << 40
        g.set64(a1, static_cast<uint64_t>(sx(g.u32(flag) << 13)) | base);
        g.set64(a0, sxa(pk1));
        g.put32(frame + 0x40u, col << 4);
        uint32_t font = 0x00137440u + (glyph << 3);
        uint32_t y = 0x8000u + (row << 4);
        const uint64_t r20 = sxa(g.u32(gpv - 0x7C20u));
        uint64_t r1c = sxa(g.u32(gpv - 0x7C1Cu));
        uint64_t r18 = sxa(g.u32(gpv - 0x7C18u));
        g.call(0x00113078u, 0x00105498u, frame);
        g.set64(a0, sxa(pk1));
        r1c <<= 8;
        g.call(0x00113088u, 0x001054A4u, frame);
        g.set64(a0, sxa(pk1));
        g.set64(a1, 0u);
        r18 <<= 16;
        g.call(0x001130F0u, 0x001054B4u, frame);
        g.set64(a0, sxa(pk1));
        g.set64(a1, 0u);
        r18 |= r1c;
        g.call(0x001131A0u, 0x001054C4u, frame);
        auto flip = [&](uint32_t tag, uint32_t pk, uint32_t ret)
        {
            const uint32_t f = (g.u32(flag) + 1u) & 1u;
            g.set64(a0, sxa(pk));
            ctx->r[a1] = g.q(tag);
            g.put32(flag, f);
            g.call(0x00113228u, ret, frame);
        };
        flip(0x00137C40u, pk1, 0x001054E8u);
        g.set64(a0, sxa(pk1));
        g.set64(a1, 0x40u);
        g.call(0x00113368u, 0x001054F4u, frame);
        g.set64(a0, sxa(pk1));
        g.set64(a1, r20 | (static_cast<uint64_t>(g.u32(gpv - 0x7C28u)) << 32) | r18 | 0x80000000u);
        g.call(0x00113368u, 0x00105518u, frame);
        auto close = [&](uint32_t pk, const uint32_t (&r)[7], uint32_t adr)
        {
            g.set64(a0, sxa(pk));
            g.call(0x00113240u, r[0], frame);
            g.set64(a0, sxa(pk));
            g.call(0x001131F8u, r[1], frame);
            g.set64(a0, sxa(pk));
            g.set64(a1, 0u);
            g.call(0x00113148u, r[2], frame);
            g.set64(a0, sxa(pk));
            g.call(0x00113098u, r[3], frame);
            g.set64(a0, 0u);
            g.set64(a1, 0u);
            g.call(0x00113BF8u, r[4], frame);
            g.set64(a0, 1u);
            const uint32_t ch = static_cast<uint32_t>(g.call(0x00114918u, r[5], frame));
            g.set64(a2, 0xFFFFFFFF80000000ull);
            g.set64(a0, g.reg64(v0));
            const uint32_t c = g.u32(ch) | 0x40u;
            const uint32_t sz = g.u32(adr);
            g.put32(ch, c);
            g.set64(a1, static_cast<uint64_t>(sxa(sz & 0x3FF0u)) | 0xFFFFFFFF80000000ull);
            g.call(0x00114C48u, r[6], frame);
        };
        static constexpr uint32_t r1[7] = {0x00105520u, 0x00105528u, 0x00105534u, 0x0010553Cu, 0x00105548u, 0x00105550u, 0x00105574u};
        close(pk1, r1, frame + 0x24u);
        g.set64(a0, sxa(pk0));
        g.set64(a1, static_cast<uint64_t>(sx(g.u32(flag) << 13)) | base);
        g.call(0x00113078u, 0x00105588u, frame);
        g.set64(a0, sxa(pk0));
        g.call(0x00113088u, 0x00105590u, frame);
        g.set64(a1, 0u);
        g.set64(a0, sxa(pk0));
        g.call(0x001130F0u, 0x0010559Cu, frame);
        g.set64(a1, 0u);
        g.set64(a0, sxa(pk0));
        g.call(0x001131A0u, 0x001055A8u, frame);
        flip(0x00132240u, pk0, 0x001055CCu);
        for (int32_t r = 0; r < 8; ++r)
        {
            const uint64_t yTop = sxa(y - 0x10u) << 16, yBot = sxa(y) << 16;
            uint32_t x = 0x8000u + g.u32(frame + 0x40u);
            for (int32_t b = 0; b < 8; ++b, x += 0x10u)
            {
                if (((static_cast<int32_t>(g.u8(font)) >> b) & 1) != 0)
                {
                    g.set64(a0, sxa(pk0));
                    g.set64(a1, sxa(x) | yBot | s7);
                    g.call(0x00113368u, 0x0010561Cu, frame);
                    g.set64(a1, sxa(x) | yTop | s7);
                    g.set64(a0, sxa(pk0));
                    g.call(0x00113368u, 0x00105628u, frame);
                }
            }
            ++font;
            y += 0x10u;
        }
        static constexpr uint32_t r0[7] = {0x00105650u, 0x00105658u, 0x00105664u, 0x0010566Cu, 0x00105678u, 0x00105680u, 0x001056A4u};
        close(pk0, r0, frame + 4u);
        g.ret();
    }

    // ---------------------------------------------------------------------------------------------------- windowSpriteNoTex
    // windowSpriteNoTex (0x1155b98): an untextured sprite in window a0's space: rectangle *a1 (x, y, w, h as floats; copied to the
    // frame), colour *a2 (4 words), depth f12. On display layer 0x1e (iosDlPushLayer / iosDlPopLayer 0x1bf8c0) between
    // gsRegBegin / 0x1c3ad0, ALPHA_1 0x30000 then 0x5140b around spriteDrawNoTex(x, y, w, h (a zero one: the window's size + 1)
    // as ints, the depth, the colour) with the window's origin (+0x198, +0x19c) less half its size (+0x26c, +0x270).
    inline void windowSpriteNoTex(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x50u, rect = frame + 0x10u;
        const uint32_t win = g.reg(a0), src = g.reg(a1), col = g.reg(a2);
        const float depth = fl(freg(g, 12));
        uint8_t r[16];
        for (uint32_t k = 0; k < 16u; ++k)
            r[k] = static_cast<uint8_t>(g.u8(src + k));
        g.put64(rect, [&] { uint64_t w; std::memcpy(&w, r, 8); return w; }());
        g.put64(rect + 8u, [&] { uint64_t w; std::memcpy(&w, r + 8, 8); return w; }());
        g.set64(a0, 0x1Eu);
        g.call(0x001C0210u, 0x01155BE8u, frame); // iosDlPushLayer
        g.call(0x001C39E8u, 0x01155BF0u, frame); // gsRegBegin
        g.set64(a0, 0x47u);
        g.set64(a1, 0x30000u);
        g.call(0x001C5B00u, 0x01155BFCu, frame); // gsReg(ALPHA_1)
        const uint64_t z = sxa(static_cast<uint32_t>(cvtw(depth)));
        const float half = fl(0x3F000000u), one = fl(0x3F800000u);
        const float ox = fl(g.u32(win + 0x198u)), sh = fl(g.u32(win + 0x270u)), sw = fl(g.u32(win + 0x26Cu));
        const float x0 = fl(g.u32(rect)), y0 = fl(g.u32(frame + 0x14u));
        const float hh = FPU_MUL_S(sh, half);
        const float xs = FPU_ADD_S(x0, ox);
        const float oy = fl(g.u32(win + 0x19Cu));
        const float hw = FPU_MUL_S(sw, half);
        const float w = fl(g.u32(frame + 0x18u));
        const float ys = FPU_ADD_S(y0, oy);
        const float x = FPU_SUB_SF(xs, hw);
        const bool wZero = FPU_C_EQ_S(w, 0.0f);
        const float y = FPU_SUB_SF(ys, hh);
        uint32_t iw = static_cast<uint32_t>(cvtw(w));
        const uint32_t ix = static_cast<uint32_t>(cvtw(x)), iy = static_cast<uint32_t>(cvtw(y));
        if (wZero)
            iw = static_cast<uint32_t>(cvtw(FPU_ADD_S(sw, one)));
        const float h = fl(g.u32(rect + 0xCu));
        uint32_t ih = static_cast<uint32_t>(cvtw(h));
        if (FPU_C_EQ_S(h, 0.0f))
            ih = static_cast<uint32_t>(cvtw(FPU_ADD_S(sh, one)));
        g.set64(t0, z);
        g.set64(a0, sxa(ix));
        g.set64(a1, sxa(iy));
        g.set64(a2, sxa(iw));
        g.set64(a3, sxa(ih));
        g.set64(t1, sxa(g.u32(col)));
        g.set64(t2, sxa(g.u32(col + 4u)));
        g.set64(t3, sxa(g.u32(col + 8u)));
        g.put32(frame, g.u32(col + 0xCu));
        g.call(0x0114FFD8u, 0x01155CC0u, frame); // spriteDrawNoTex
        g.set64(a1, 0x5140Bu);
        g.set64(a0, 0x47u);
        g.call(0x001C5B00u, 0x01155CD0u, frame);
        g.call(0x001C3AD0u, 0x01155CD8u, frame);
        g.call(0x001BF8C0u, 0x01155CE0u, frame);
        g.ret();
    }
} // namespace gb3t
