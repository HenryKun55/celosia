// gb3_core.h (round GB3, docs/decomp_gb3.md): more host natives for generated bodies that ran as PS2-generated C with no holder
// (tools/gb1_reach.py's "none" class: reached, no lifted copy, no native), written the way round GB2's are (gb2_core.h: its Guest
// helper and its contract, the MIPS ABI, hold here word for word). Each one is a C++ function on host ints / floats that touches the
// guest context only at its entry (the argument registers), at a guest call (the registers the MIPS sets there) and at its return.
// v0 is left as the MIPS leaves it in every function here (also where no caller reads it: cheaper to keep than to prove unread).
// Floats: the EE FPU operations through the runtime's FPU_* macros (the generated code's, bit for bit) in the MIPS's order.
// Proven by tools/gb3_check.py (gb2_check.py's driver: the generated bodies of build/agent-scratch/x1/runner against these,
// >= 20 000 random cases each, every branch way of the generated body walked or proven impossible, mutants caught).
#pragma once

#include "gb2_core.h"

namespace gb3
{
    using gb2::Guest;
    using gb2::sx;
    using gb2::sl;
    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, sp = 29, ra = 31 };

    PS2_FORCE_INLINE uint64_t sxa(uint32_t v) { return static_cast<uint64_t>(sx(v)); }
    PS2_FORCE_INLINE float fl(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    PS2_FORCE_INLINE uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    PS2_FORCE_INLINE uint32_t freg(const Guest &g, int f) { uint32_t b; std::memcpy(&b, &g.ctx->f[f], 4); return b; }
    PS2_FORCE_INLINE void put8(const Guest &g, uint32_t a, uint8_t v) { uint8_t *rdram = g.rdram; R5900Context *ctx = g.ctx; PS2Runtime *runtime = g.runtime; (void)ctx; (void)runtime; WRITE8(a, v); }
    PS2_FORCE_INLINE void put16(const Guest &g, uint32_t a, uint16_t v) { uint8_t *rdram = g.rdram; R5900Context *ctx = g.ctx; PS2Runtime *runtime = g.runtime; (void)ctx; (void)runtime; WRITE16(a, v); }
    PS2_FORCE_INLINE uint32_t u16(const Guest &g, uint32_t a) { uint8_t *rdram = g.rdram; R5900Context *ctx = g.ctx; PS2Runtime *runtime = g.runtime; (void)ctx; (void)runtime; return READ16(a); }
    PS2_FORCE_INLINE int32_t s8(const Guest &g, uint32_t a) { return static_cast<int8_t>(g.u8(a)); }
    PS2_FORCE_INLINE uint32_t cvtw(int32_t v) { return bits(FPU_CVT_S_W(v)); } // cvt.s.w

    // ----------------------------------------------------------------------------------------------------- VRAM requests
    // vramAlloc (0x10abd38): t0 mip levels of the texture (a2 width, a3 height, a1 its format) sized by manager_sub_010AACB8
    // (width >> i, height >> i, format) and summed, then the tail call 0x10ab848(a0, the sum).
    inline void vramAlloc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint64_t dst = g.reg64(a0), fmt = g.reg64(a1);
        const int32_t w = static_cast<int32_t>(g.reg(a2)), h = static_cast<int32_t>(g.reg(a3));
        const int64_t levels = static_cast<int64_t>(g.reg64(t0));
        uint32_t sum = 0u;
        if (static_cast<int32_t>(levels) > 0) // (blez: the generated code tests the low word; slt the whole register)
        {
            int32_t i = 0;
            do
            {
                g.set64(a0, sxa(static_cast<uint32_t>(w >> (i & 31))));
                g.set64(a1, sxa(static_cast<uint32_t>(h >> (i & 31))));
                g.set64(a2, fmt);
                sum += static_cast<uint32_t>(g.call(0x010AACB8u, 0x010ABD94u, frame));
                ++i;
            } while (static_cast<int64_t>(i) < levels);
        }
        g.set64(a0, dst);
        g.set64(a1, sxa(sum));
        g.tail(0x010AB848u);
    }

    // vramReset (0x10abf20): every texture group of the list at *0x118c458 (+0x64 the next): each of its requests (+0x5c the
    // first, +4 the next) of kind 2 (+8) that is not locked (bit 0 of +0xc) released (manager_sub_010AB9A0), then the group's
    // VRAM reset (0x10ab848(group, +0x4c)).
    inline void vramReset(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x20u;
        uint32_t grp = g.u32(0x0118C458u);
        if (grp == 0u)
            g.set64(v0, 0x01190000u);
        while (grp != 0u)
        {
            uint32_t req = g.u32(grp + 0x5Cu);
            while (req != 0u)
            {
                const uint32_t next = g.u32(req + 4u);
                if ((g.u32(req + 0xCu) & 1u) == 0u && g.u32(req + 8u) == 2u)
                {
                    g.set64(a0, sxa(req));
                    g.call(0x010AB9A0u, 0x010ABF80u, frame);
                }
                req = next;
            }
            g.set64(a1, sxa(g.u32(grp + 0x4Cu)));
            g.set64(a0, sxa(grp));
            g.call(0x010AB848u, 0x010ABF9Cu, frame);
            grp = g.u32(grp + 0x64u);
        }
        g.ret();
    }

    // ------------------------------------------------------------------------------------------------------ mesh / geometry
    // meshDispInstance (0x109a4d8): instance a0's model (+0xc0; its data at +0x20 when its type byte (+8) is 0x23, else none):
    // the model made current (0x1c00c8), its instance packet sent (iosDlCall(a0 + 96 * data[+0x10])), then the tail call
    // iosDlCall(data's packet table entry data[data[+0x10]]).
    inline void meshDispInstance(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x30u;
        const uint32_t inst = g.reg(a0);
        const uint32_t model = g.u32(inst + 0xC0u);
        const uint32_t data0 = g.u8(model + 8u) == 0x23u ? model + 0x20u : 0u;
        g.set64(a0, sxa(model));
        g.call(0x001C00C8u, 0x0109A51Cu, frame);
        g.set64(a0, sxa(inst + g.u32(data0 + 0x10u) * 96u));
        g.call(0x001BFE88u, 0x0109A534u, frame);
        const uint32_t data = g.u8(model + 8u) == 0x23u ? model + 0x20u : 0u;
        g.set64(a0, sxa(g.u32(data + (g.u32(data + 0x10u) << 2))));
        g.tail(0x001BFE88u);
    }

    // AddSubGeometry (0x10c6840): manager_sub_010C4220 with the same arguments, t3 replaced by the geometry pointer *a3 and the
    // stack arguments: [0] the geometry's node data (its object (+0x28's low 18 bits back from +0x28) when it is not the null
    // object *0x1e0ed4: the object's data (+0x10) + node index (bits 18-29) * the class's node size (+8 -> +0xc), else 0), [8] t3,
    // [0x10] / [0x18] / [0x20] the caller's stack arguments 0 / 8 / 0x10. v0 = the callee's.
    inline void addSubGeometry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint32_t gp = g.u32(g.reg(a3));
        const uint32_t t3v = g.reg(t3);
        uint32_t node = 0u;
        if (gp != 0u)
        {
            const uint32_t w = g.u32(gp + 0x28u);
            const uint32_t back = w & 0x3FFFFu;
            const uint32_t obj = back != 0u ? g.u32(gp + 0x28u - back) : 0u;
            if (obj != 0u && obj != g.u32(0x001E0ED4u))
            {
                const uint32_t idx = (w >> 18) & 0xFFFu;
                const uint32_t cls = g.u32(obj + 8u);
                const uint32_t base = g.u32(obj + 0x10u);
                node = base + static_cast<uint32_t>(static_cast<int32_t>(idx) * static_cast<int32_t>(g.u32(cls + 0xCu)));
            }
        }
        g.put32(frame, node);
        g.put32(frame + 0x10u, g.u32(g.sp0));
        g.put32(frame + 8u, t3v);
        g.put32(frame + 0x18u, g.u32(g.sp0 + 8u));
        g.put32(frame + 0x20u, g.u32(g.sp0 + 0x10u));
        g.set64(t3, sxa(gp));
        g.call(0x010C4220u, 0x010C68ECu, frame);
        g.ret();
    }

    // GetMainAnimation (0x10d37c8): the main animation of character a0 at f12 (0.0: none, v0 = 0). By its class (GetCharacterClass):
    // when +0x1e4 is not set, the animation by +0x1070's kind (0: 0x10d1ee0, 1: 0x10d21f0, else none: v0 = 0), and with one, the
    // class's +0x360 flag runs 0x10cd308(class); then 0x110d868(a0) and, when it gives not 0, GetCharacterClass(a0) again. v0 = 1.
    inline void getMainAnimation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x20u;
        const uint64_t chara = g.reg64(a0);
        const uint32_t time = freg(g, 12);
        if (FPU_C_EQ_S(fl(time), 0.0f))
        {
            g.set64(v0, 0u);
            return g.ret();
        }
        const uint32_t cls = static_cast<uint32_t>(g.call(0x010C0A70u, 0x010D37FCu, frame));
        if (g.u32(cls + 0x1E4u) == 0u)
        {
            const uint32_t kind = g.u32(cls + 0x1070u);
            uint64_t anim = 0u;
            if (kind == 0u || kind == 1u)
            {
                g.set64(a0, chara);
                g.setf(12, time);
                anim = kind == 0u ? g.call(0x010D1EE0u, 0x010D383Cu, frame) : g.call(0x010D21F0u, 0x010D3854u, frame);
            }
            else
                g.set64(a0, 0u);
            g.set64(a0, anim);
            if (anim == 0u)
            {
                g.set64(v0, 0u);
                return g.ret();
            }
            if (s8(g, cls + 0x360u) != 0)
            {
                g.set64(a0, sxa(cls));
                g.call(0x010CD308u, 0x010D3878u, frame);
            }
        }
        g.set64(a0, chara);
        if (g.call(0x0110D868u, 0x010D3880u, frame) != 0u)
        {
            g.set64(a0, chara);
            g.call(0x010C0A70u, 0x010D3890u, frame);
        }
        g.set64(v0, 1u);
        g.ret();
    }

    // ----------------------------------------------------------------------------------------------------------- kprintf
    // The kprintf context (0x118b900): +0 on / off, +4 the font, +0x90..+0x9c the colour (4 floats), +0xa0 the blend word. The
    // text is formatted into 0x12156e8 (vsprintf) and drawn by 0x10905a0(the draw block, the text, 0x1c9550).
    constexpr uint32_t kKp = 0x0118B900u, kKpText = 0x012156E8u;

    // The varargs the MIPS spills (sd) to the frame: registers from `first` on at frame + `off`, 8 bytes each, up to t3.
    PS2_FORCE_INLINE void spillArgs(const Guest &g, int first, uint32_t at)
    {
        for (int r = first; r <= t3; ++r, at += 8u)
            g.put64(at, g.reg64(r));
    }

    // kPrintf / kPrintfScale / kPrintfAsSprite: the draw block at the frame's bottom: {x, y, x, y (floats of the int position),
    // the four bounds (0x1c2038 / 0x1c2048: -w - 16, -h - 16, w, h as floats), colour (4 floats), the blend word, 0, the layer
    // (iosDlGetLayer, read twice), the scale}, the text formatted from the varargs at frame + `va`, then drawn. `r` = the return
    // addresses of the eight calls (iosDlGetLayer, 1c2038, 1c2048, 1c2038, 1c2048, iosDlGetLayer, vsprintf, the draw).
    inline void kpDraw(const Guest &g, uint32_t frame, uint32_t x, uint32_t y, uint64_t fmt, uint32_t va, uint32_t scale,
                       const uint32_t (&r)[8], bool zeroLate)
    {
        const uint32_t fx = cvtw(static_cast<int32_t>(x)), fy = cvtw(static_cast<int32_t>(y));
        g.put32(frame + 0x20u, g.u32(kKp + 0x90u));
        g.put32(frame + 0x24u, g.u32(kKp + 0x94u));
        if (!zeroLate)
            g.put32(frame + 0x34u, 0u);
        g.put32(frame, fx);
        g.put32(frame + 4u, fy);
        g.put32(frame + 0x28u, g.u32(kKp + 0x98u));
        g.put32(frame + 0x2Cu, g.u32(kKp + 0x9Cu));
        g.put32(frame + 0x30u, g.u32(kKp + 0xA0u));
        g.put32(frame + 8u, fx);
        g.put32(frame + 0xCu, fy);
        if (zeroLate)
            g.put32(frame + 0x34u, 0u);
        const uint32_t layer = static_cast<uint32_t>(g.call(0x001C0198u, r[0], frame));
        g.put32(frame + 0x38u, layer);
        uint32_t v = static_cast<uint32_t>(g.call(0x001C2038u, r[1], frame));
        g.put32(frame + 0x10u, cvtw(static_cast<int32_t>(0u - v - 16u)));
        v = static_cast<uint32_t>(g.call(0x001C2048u, r[2], frame));
        g.put32(frame + 0x14u, cvtw(static_cast<int32_t>(0u - v - 16u)));
        v = static_cast<uint32_t>(g.call(0x001C2038u, r[3], frame));
        g.put32(frame + 0x18u, cvtw(static_cast<int32_t>(v)));
        v = static_cast<uint32_t>(g.call(0x001C2048u, r[4], frame));
        g.put32(frame + 0x3Cu, scale);
        g.put32(frame + 0x1Cu, cvtw(static_cast<int32_t>(v)));
        const uint32_t layer2 = static_cast<uint32_t>(g.call(0x001C0198u, r[5], frame));
        g.set64(a2, sxa(frame + va));
        g.set64(a1, fmt);
        g.set64(a0, kKpText);
        g.put32(frame + 0x38u, layer2);
        g.call(0x0012C048u, r[6], frame); // vsprintf
        g.set64(a2, 0x001C9550u);
        g.set64(a1, kKpText);
        g.set64(a0, sxa(frame));
        g.call(0x010905A0u, r[7], frame);
    }

    // kPrintf (0x1090a88): kPrintf(x, y, fmt, ...) when the context is on (else v0 = 0); scale 1.0.
    inline void kPrintf(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0xB0u;
        spillArgs(g, a3, frame + 0x88u);
        if (g.u32(kKp) == 0u)
        {
            g.set64(v0, 0u);
            return g.ret();
        }
        static constexpr uint32_t r[8] = {0x01090B38u, 0x01090B40u, 0x01090B58u, 0x01090B70u, 0x01090B80u, 0x01090B9Cu, 0x01090BB0u, 0x01090BC4u};
        kpDraw(g, frame, g.reg(a0), g.reg(a1), g.reg64(a2), 0x88u, 0x3F800000u, r, false);
        g.ret();
    }

    // kPrintfScale (0x1090bd8): kPrintfScale(x, y, fmt, ...) with the scale f12.
    inline void kPrintfScale(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0xB0u;
        const uint32_t scale = freg(g, 12);
        spillArgs(g, a3, frame + 0x88u);
        if (g.u32(kKp) == 0u)
        {
            g.set64(v0, 0u);
            return g.ret();
        }
        static constexpr uint32_t r[8] = {0x01090C8Cu, 0x01090C94u, 0x01090CACu, 0x01090CC4u, 0x01090CD4u, 0x01090CE8u, 0x01090CFCu, 0x01090D10u};
        kpDraw(g, frame, g.reg(a0), g.reg(a1), g.reg64(a2), 0x88u, scale, r, false);
        g.ret();
    }

    // kPrintfAsSprite (0x1090d28): kPrintf drawn only while the sprite display flag (*getSpriteDispFlag()) is on (else v0 = the
    // flag's pointer).
    inline void kPrintfAsSprite(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0xC0u;
        const uint32_t x = g.reg(a0), y = g.reg(a1);
        const uint64_t fmt = g.reg64(a2);
        spillArgs(g, a3, frame + 0x98u);
        if (g.u32(kKp) == 0u)
        {
            g.set64(v0, 0u);
            return g.ret();
        }
        const uint32_t flag = static_cast<uint32_t>(g.call(0x010A54E0u, 0x01090D98u, frame));
        if (g.u32(flag) == 0u)
            return g.ret();
        static constexpr uint32_t r[8] = {0x01090DFCu, 0x01090E04u, 0x01090E1Cu, 0x01090E34u, 0x01090E44u, 0x01090E60u, 0x01090E74u, 0x01090E88u};
        kpDraw(g, frame, x, y, fmt, 0x98u, 0x3F800000u, r, true);
        g.ret();
    }

    // kprintf (0x108f78): the debug console printf: interrupts off (DIntr) around the formatter sub_00107FF8 (its output function
    // 0x108d90, a0 = the frame's word (0), the varargs at frame + 0x88), on again (EIntr) when they were on.
    inline void kprintf(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0xC0u;
        const uint64_t fmt = g.reg64(a0);
        spillArgs(g, a1, frame + 0x88u);
        g.put32(frame, 0u);
        const uint64_t was = g.call(0x0010FB20u, 0x00108FB0u, frame);
        g.set64(a0, 0x00108D90u);
        g.set64(a3, fmt);
        g.set64(a1, sxa(frame));
        g.set64(a2, ~0ull);
        g.set64(t0, sxa(frame + 0x88u));
        g.call(0x00107FF8u, 0x00108FD4u, frame);
        if (was != 0u)
            g.call(0x0010FB70u, 0x00108FE4u, frame);
        g.ret();
    }

    // kprintfContext (0x1090ff8): kprintfContext(context a0, fmt, ...): the context's layer (+0x38) set (0x1c0210), the text
    // formatted and drawn with the caller's context, the layer back (0x1bf8c0). Off: v0 = 0x1190000 (the MIPS's lui).
    inline void kprintfContext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x70u;
        const uint64_t c = g.reg64(a0), fmt = g.reg64(a1);
        spillArgs(g, a2, frame + 0x40u);
        if (g.u32(kKp) == 0u)
        {
            g.set64(v0, 0x01190000u);
            return g.ret();
        }
        g.set64(a0, sxa(g.u32(static_cast<uint32_t>(c) + 0x38u)));
        g.call(0x001C0210u, 0x01091068u, frame);
        g.set64(a1, fmt);
        g.set64(a2, sxa(frame + 0x40u));
        g.set64(a0, kKpText);
        g.call(0x0012C048u, 0x01091078u, frame);
        g.set64(a2, 0x001C9550u);
        g.set64(a0, c);
        g.set64(a1, kKpText);
        g.call(0x010905A0u, 0x0109108Cu, frame);
        g.call(0x001BF8C0u, 0x01091094u, frame);
        g.ret();
    }

    // kprintfContextCentering (0x10910b0): kprintfContext centred: after formatting, the text's size (0x1c9678(the frame, the
    // font *0x118b904)) and its first line's length n give the context's x (+0) = its centre (+8) - 0.5 * n * ((w * 2 - h) >> 1)
    // (the frame's +0x10 / +0x18).
    inline void kprintfContextCentering(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0xB0u;
        const uint64_t c = g.reg64(a0), fmt = g.reg64(a1);
        const uint32_t cw = static_cast<uint32_t>(c);
        spillArgs(g, a2, frame + 0x80u);
        if (g.u32(kKp) == 0u)
        {
            g.set64(v0, 0u);
            return g.ret();
        }
        g.set64(a0, sxa(g.u32(cw + 0x38u)));
        g.call(0x001C0210u, 0x01091134u, frame);
        g.set64(a0, kKpText);
        g.set64(a1, fmt);
        g.set64(a2, sxa(frame + 0x80u));
        g.call(0x0012C048u, 0x01091144u, frame);
        g.set64(a1, sxa(g.u32(kKp + 4u)));
        g.set64(a0, sxa(frame));
        g.call(0x001C9678u, 0x01091150u, frame);
        int32_t n = 0;
        for (uint32_t p = kKpText; s8(g, p) != 0 && s8(g, p) != 10; ++p)
            ++n;
        const uint32_t w = (g.u32(frame + 0x10u) << 1) - g.u32(frame + 0x18u);
        const int32_t px = static_cast<int32_t>(static_cast<uint32_t>(n) * static_cast<uint32_t>(static_cast<int32_t>(w) >> 1));
        const float half = FPU_MUL_S(FPU_CVT_S_W(px), fl(0x3F000000u));
        const float x = FPU_SUB_S(fl(g.u32(cw + 8u)), half);
        g.put32(cw, bits(x));
        // (the registers the MIPS leaves for the draw, which reads them: v0 / v1 / a3 and f0-f2)
        g.set64(v0, sxa(static_cast<uint32_t>(px)));
        g.set64(v1, sxa(g.u32(frame + 0x18u)));
        g.set64(a3, static_cast<uint64_t>(n));
        g.setf(0, bits(half));
        g.setf(1, bits(x));
        g.setf(2, 0x3F000000u);
        g.set64(a0, c);
        g.set64(a1, kKpText);
        g.set64(a2, 0x001C9550u);
        g.call(0x010905A0u, 0x010911E0u, frame);
        g.call(0x001BF8C0u, 0x010911E8u, frame);
        g.ret();
    }
    // ------------------------------------------------------------------------------------------------- isys objects / groups
    // _isysCreateObj (0x1c7488): an object of a2 bytes + a3 in its own partition (iosCreatePartitionWithPc(a0, a2 + a3 + 0x24, the
    // caller's ra, a2 + a3)), allocated there (iosMallocAlign(the partition, a2, t1)); its header {+0 the partition, +4 the
    // caller's ra, +8 the type a1 (byte; the word +8 = its two bytes), +0xc / +0xe 0, +0x14 t0 (the frame function), +0x18 0}.
    // v0 = the object or 0.
    inline void isysCreateObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint64_t size = g.reg64(a2), align = g.reg64(t1), caller = g.ra0;
        const uint32_t type = g.reg(a1), fn = g.reg(t0);
        const uint32_t total = static_cast<uint32_t>(size) + g.reg(a3);
        g.set64(a3, sxa(total));
        g.set64(a2, caller);
        g.set64(a1, sxa(total + 0x24u));
        const uint64_t part = g.call(0x001B0450u, 0x001C74CCu, frame); // iosCreatePartitionWithPc
        g.set64(a1, size);
        g.set64(a2, align);
        g.set64(a0, part);
        if (part == 0u)
            return g.ret();
        const uint64_t obj = g.call(0x001AFFD8u, 0x001C74E8u, frame); // iosMallocAlign
        g.set64(a0, obj);
        if (obj == 0u)
            return g.ret();
        const uint32_t o = static_cast<uint32_t>(obj);
        put8(g, o + 8u, static_cast<uint8_t>(type));
        put8(g, o + 9u, 0u);
        g.put32(o, static_cast<uint32_t>(part));
        const uint32_t tw = u16(g, o + 8u);
        g.put32(o + 4u, static_cast<uint32_t>(caller));
        g.put32(o + 0x14u, fn);
        g.put32(o + 0x18u, 0u);
        g.put32(o + 8u, tw);
        put16(g, o + 0xEu, 0u);
        put16(g, o + 0xCu, 0u);
        g.set64(v1, tw);
        g.ret();
    }

    // The isys group lock (GetThreadId / the semaphore *0x26d98c): re-entrant per thread (*0x1e130c the owner, *0x1e1310 the depth).
    constexpr uint32_t kGrpOwner = 0x001E130Cu, kGrpDepth = 0x001E1310u, kGrpSema = 0x0026D98Cu;
    constexpr uint32_t kGrpLinks = 0x0021B900u; // the link nodes (24 bytes; index 0 = none)
    PS2_FORCE_INLINE void grpLock(const Guest &g, uint32_t frame, uint32_t retTid, uint32_t retWait)
    {
        const uint64_t tid = g.call(0x00106ED0u, retTid, frame); // GetThreadId
        if (tid == sxa(g.u32(kGrpOwner)))
        {
            g.put32(kGrpDepth, g.u32(kGrpDepth) + 1u);
            return;
        }
        g.set64(a0, sxa(g.u32(kGrpSema)));
        g.call(0x00107020u, retWait, frame); // WaitSema
        g.put32(kGrpOwner, static_cast<uint32_t>(tid));
        g.put32(kGrpDepth, 1u);
    }
    PS2_FORCE_INLINE uint32_t grpNode(uint32_t i) { return i != 0u ? kGrpLinks + i * 24u : 0u; }
    PS2_FORCE_INLINE uint32_t grpIndex(uint32_t node) { return static_cast<uint32_t>(static_cast<int32_t>(node - kGrpLinks) >> 3) * 0xAAAAAAABu; }

    // isysAddGroupRelativeWithLinkParam (0x1c67b0): object a0 linked into group a1 through a free link node (the free list at
    // *0x26d980: +0xe the next) {+0 the object, +4 the group, +8 t1}, the node placed by 0x1c6180(a2, node, a3), and appended to the
    // object's node list (+0xc the first, +0xe the last; the nodes' +0x14 / +0x12 the previous / next); a null group or object is
    // reported (0x1b3410). v0 = 1 when a node was free.
    inline void isysAddGroupRelativeWithLinkParam(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x50u;
        const uint64_t obj = g.reg64(a0), grp = g.reg64(a1), rel = g.reg64(a2), place = g.reg64(a3);
        const uint32_t param = g.reg(t1), o = static_cast<uint32_t>(obj);
        grpLock(g, frame, 0x001C67FCu, 0x001C6834u);
        constexpr uint32_t kFree = 0x0026D980u;
        const uint32_t n = g.u32(kFree);
        if (n != 0u)
            g.put32(kFree, grpNode(u16(g, n + 0xEu)));
        g.put32(n + 8u, param);
        g.put32(n, o);
        g.put32(n + 4u, static_cast<uint32_t>(grp));
        if (grp == 0u || obj == 0u)
        {
            g.set64(a0, 0x001E3FA8u);
            g.set64(a1, grp);
            g.set64(a2, obj);
            g.call(0x001B3410u, 0x001C68B4u, frame);
        }
        g.set64(a0, rel);
        g.set64(a2, place);
        g.set64(a1, sxa(n));
        g.call(0x001C6180u, 0x001C68C4u, frame);
        const uint32_t idx = n != 0u ? grpIndex(n) : 0u;
        if (u16(g, o + 0xCu) == 0u)
        {
            put16(g, n + 0x14u, 0u);
            put16(g, o + 0xCu, static_cast<uint16_t>(idx));
        }
        else
        {
            put16(g, n + 0x14u, static_cast<uint16_t>(u16(g, o + 0xEu)));
            put16(g, grpNode(u16(g, o + 0xEu)) + 0x12u, static_cast<uint16_t>(idx));
        }
        put16(g, n + 0x12u, 0u);
        put16(g, o + 0xEu, static_cast<uint16_t>(idx));
        const uint32_t depth = g.u32(kGrpDepth) - 1u;
        g.put32(kGrpDepth, depth);
        if (depth == 0u)
        {
            g.set64(a0, sxa(g.u32(kGrpSema)));
            g.put32(kGrpOwner, 0xFFFFFFFFu);
            g.call(0x00107000u, 0x001C69C4u, frame); // SignalSema
        }
        g.set64(v0, n != 0u ? 1u : 0u);
        g.ret();
    }

    // isysDeleteGroupWithLinkParam (0x1c6bd0): the first node of object a0's list (+0xc; the nodes' +0x12 the next) with group a1
    // and a link parameter (+8) marked deleted (+0xc = 1) and pushed on the deleted list (*0x26d984; +0x16 the previous one's
    // index); none found is reported (0x1b3410) unless a3 is set (and then the node 0 is taken as found: the MIPS reads it). The
    // lock released with a tail call to SignalSema when it was the last level; else v0 = the depth left.
    inline void isysDeleteGroupWithLinkParam(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint32_t o = g.reg(a0);
        const uint64_t grp = g.reg64(a1);
        const uint64_t quiet = g.reg64(a3);
        grpLock(g, frame, 0x001C6C0Cu, 0x001C6C44u);
        uint32_t n = grpNode(u16(g, o + 0xCu));
        while (n != 0u && !(sxa(g.u32(n + 4u)) == grp && g.u32(n + 8u) != 0u))
            n = grpNode(u16(g, n + 0x12u));
        bool mark = true;
        if (n == 0u && quiet != 0u)
            mark = false;
        else if (n == 0u)
        {
            g.set64(a0, 0x001E3FD8u);
            g.call(0x001B3410u, 0x001C6CF4u, frame);
        }
        if (mark)
            g.set64(a1, 0x00270000u); // (the MIPS's base of the deleted list, left in a1 for the SignalSema below)
        if (mark && g.u8(n + 0xCu) != 1u)
        {
            put8(g, n + 0xCu, 1u);
            constexpr uint32_t kDel = 0x0026D984u;
            const uint32_t prev = g.u32(kDel);
            put16(g, n + 0x16u, static_cast<uint16_t>(prev != 0u ? grpIndex(prev) : 0u));
            g.put32(kDel, n);
        }
        const uint32_t depth = g.u32(kGrpDepth) - 1u;
        g.put32(kGrpDepth, depth);
        if (depth != 0u)
        {
            g.set64(v0, sxa(depth));
            return g.ret();
        }
        g.put32(kGrpOwner, 0xFFFFFFFFu);
        g.set64(a0, sxa(g.u32(kGrpSema)));
        g.tail(0x00107000u); // SignalSema
    }

    // ------------------------------------------------------------------------------------------------------- debug / anim
    // updateVuColiDispWork (0x1348398): with the VU collision display on (*0x11df42c), the work 0x141d370 gives (its 0x141ce60
    // object's layout position, or the origin vf0 when it has none) drawn: colour (1, 0, 0, 1), a 10.0 marker 0x1b7b60(&pos, 5) and
    // 0x1118920(the work list's current entry (*0x11df410 + 4 * *0x11df414), 0, &pos, &pos, 10.0). Off: v0 = 0x11e0000.
    inline void updateVuColiDispWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x30u;
        const uint64_t work = g.call(0x0141D370u, 0x013483ACu, frame);
        g.set64(a0, work);
        if (g.u32(0x011DF42Cu) == 0u)
        {
            g.set64(v0, 0x011E0000u);
            return g.ret();
        }
        if (g.call(0x0141CE60u, 0x013483C8u, frame) == 0u)
        {
            g.set64(a0, work);
            g.putq(frame, _mm_castps_si128(ctx->vu0_vf[0]));
        }
        else
        {
            g.set64(a0, work);
            g.set64(a0, g.call(0x0141CE60u, 0x013483D8u, frame));
            const uint32_t cls = static_cast<uint32_t>(g.call(0x010F1A20u, 0x013483E0u, frame)); // GetLayoutClass
            g.putq(frame, g.q(g.u32(cls + 0x134u)));
        }
        g.setf(12, 0x3F800000u);
        g.setf(13, 0u);
        g.setf(15, 0x3F800000u);
        g.setf(14, 0u);
        g.call(0x0108E8B8u, 0x01348414u, frame);
        g.setf(12, 0x41200000u);
        g.set64(a0, sxa(frame));
        g.set64(a1, 5u);
        g.call(0x001B7B60u, 0x01348424u, frame);
        g.setf(12, 0x41200000u);
        g.set64(a2, 0u);
        g.set64(a3, sxa(frame));
        g.set64(t0, sxa(frame));
        g.set64(a0, 0x011DF418u);
        g.set64(a1, sxa(g.u32(0x011DF410u) + (g.u32(0x011DF414u) << 2)));
        g.call(0x01118920u, 0x01348454u, frame);
        g.ret();
    }

    // GetMorphAnimation (0x10b7eb8): morph animation a0's weight at time f12 (its track from 0x10b2de8): f0 = 0 when the track's
    // kind (+0) is below 12 (v0 = 1) or not a morph (+2 bit 1 clear, v0 = 0); else the time wrapped into its key count (+4; 1:
    // truncated), and f0 = the key bytes' (*(+0x44) + key, + 1) blend by the fraction, each / 255. v0 = the keys' address.
    inline void getMorphAnimation(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x10u;
        const float t = fl(freg(g, 12));
        const uint32_t trk = static_cast<uint32_t>(g.call(0x010B2DE8u, 0x010B7ECCu, frame));
        if (static_cast<int16_t>(u16(g, trk)) < 12)
        {
            g.setf(0, 0u);
            g.set64(v0, 1u);
            return g.ret();
        }
        if ((u16(g, trk + 2u) & 2u) == 0u)
        {
            g.setf(0, 0u);
            g.set64(v0, 0u);
            return g.ret();
        }
        const int32_t keys = static_cast<int16_t>(u16(g, trk + 4u));
        int32_t whole;
        if (keys == 1)
            whole = FPU_CVT_W_S(t);
        else
        {
            const int32_t n = static_cast<int32_t>(static_cast<uint32_t>(keys) - 1u);
            const float q = ps2FpuDivide(ctx->fcr31, t, FPU_CVT_S_W(n));
            whole = static_cast<int32_t>(static_cast<uint32_t>(n) * static_cast<uint32_t>(FPU_CVT_W_S(q)));
        }
        const float tw = FPU_SUB_S(t, FPU_CVT_S_W(whole));
        const int32_t k = FPU_CVT_W_S(tw);
        const uint32_t at = g.u32(trk + 0x44u) + static_cast<uint32_t>(k);
        const float inv255 = fl(0x3B808080u);
        const float frac = FPU_SUB_S(tw, FPU_CVT_S_W(k));
        const float b = FPU_MUL_S(FPU_CVT_S_W(static_cast<int32_t>(g.u8(at + 1u))), inv255);
        const float rest = FPU_SUB_S(fl(0x3F800000u), frac);
        const float a = FPU_MUL_S(FPU_CVT_S_W(static_cast<int32_t>(g.u8(at))), inv255);
        g.setf(0, bits(FPU_ADD_S(FPU_MUL_S(b, frac), FPU_MUL_S(a, rest))));
        g.set64(v0, sxa(at));
        g.ret();
    }
    // dispVuColiDispWork (0x1348468): with the VU collision display on (*0x11df42c), the work list (*0x11df424, 8-byte entries, the
    // first min(*0x11df418, *0x11df41c) of them) drawn: one 0x30-byte record per used entry (+0 non-zero) from 0x109a1a8, filled by
    // 0x11241c8(entry, record), then drawn as lines in colour 0x1467e00 with alpha 1.0 (0x1b91a0, 0x109a170, 0x1114b50(7),
    // 0x109a1f8, 0x1099e00(2), 0x109a280, 0x1099f38(records, count), 0x109a228) in its own layer (0x1c0210(0x17) ... 0x1bf8c0).
    inline void dispVuColiDispWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0xA0u;
        constexpr uint32_t kW = 0x011DF410u;
        if (g.u32(kW + 0x1Cu) == 0u)
        {
            g.set64(v1, 0u);
            g.set64(a0, 0x17u);
            g.set64(v0, 0x011E0000u);
            return g.ret();
        }
        g.set64(a0, 0x17u);
        g.call(0x001C0210u, 0x013484A8u, frame);
        const int32_t na = static_cast<int32_t>(g.u32(kW + 0xCu)), nb = static_cast<int32_t>(g.u32(kW + 8u));
        const int32_t n = na < nb ? na : nb;
        uint32_t used = 0u;
        for (int32_t i = 0; i < n; ++i)
            if (g.u32(g.u32(kW + 0x14u) + 8u * static_cast<uint32_t>(i)) != 0u)
                ++used;
        if (static_cast<int32_t>(used) > 0)
        {
            g.set64(a0, used);
            const uint64_t rec = g.call(0x0109A1A8u, 0x013484FCu, frame);
            if (rec != 0u)
            {
                uint64_t r = rec;
                for (int32_t i = 0; i < n; ++i)
                {
                    const uint32_t e = g.u32(kW + 0x14u) + 8u * static_cast<uint32_t>(i);
                    if (g.u32(e) == 0u)
                        continue;
                    g.set64(a0, sxa(e));
                    g.set64(a1, r);
                    r = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(r) + 0x30u)));
                    g.call(0x011241C8u, 0x01348540u, frame);
                }
                const uint32_t f20 = freg(g, 20);
                g.setf(20, 0x3F800000u);
                g.set64(a0, sxa(frame));
                g.set64(a2, 0x10u);
                g.set64(a1, 0u);
                g.call(0x001283D0u, 0x01348564u, frame); // memset(frame, 0, 16)
                g.put64(frame + 0x18u, g.u64(0x01467E08u));
                g.put64(frame + 0x10u, g.u64(0x01467E00u));
                g.put32(frame + 0xCu, 0x3F800000u);
                g.set64(a0, sxa(frame + 0x20u));
                g.call(0x001B91A0u, 0x0134858Cu, frame);
                g.set64(a0, used);
                g.call(0x0109A170u, 0x01348594u, frame);
                g.set64(a0, 7u);
                g.call(0x01114B50u, 0x0134859Cu, frame);
                g.call(0x0109A1F8u, 0x013485A4u, frame);
                g.setf(13, 0x3F800000u);
                g.set64(a0, 2u);
                g.setf(12, 0x3F800000u);
                g.call(0x01099E00u, 0x013485B4u, frame);
                g.setf(12, 0x3F800000u);
                g.set64(a0, sxa(frame + 0x10u));
                g.set64(a2, sxa(frame + 0x20u));
                g.set64(a3, 0u);
                g.set64(t0, 0u);
                g.set64(a1, 8u);
                g.call(0x0109A280u, 0x013485D0u, frame);
                g.set64(a0, rec);
                g.set64(a1, used);
                g.call(0x01099F38u, 0x013485DCu, frame);
                g.call(0x0109A228u, 0x013485E4u, frame);
                g.setf(20, f20);
            }
        }
        g.call(0x001BF8C0u, 0x013485ECu, frame);
        g.ret();
    }
} // namespace gb3
