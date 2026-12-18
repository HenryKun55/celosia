// Round 42: small hot leaves the natives call through callGuest hundreds of times a frame, and the display list's 2D
// sprite. Round NB43: host C++ (display_leaves.cpp, decomp_leaves.cpp before it): one body each (the release's; the round
// D3 copies and the dispatchers gone), the namespace kept (the slot tests of light_object.cpp, sotc_native.cpp, the
// typed adapters and pf13 name decomp_leaves::gluCameraContext / strCmp / ftoi4).
//
// - get_cur_camera_context (0x1160f68), iosgluGetCameraContext (0x108f518, a frame around the tail jump to it),
//   iosDlPushLayer (0x1c0210) / iosDlPopLayer (0x1bf8c0): the exact bodies (leaves_exact.h, round NB21); push / pop through
//   round NB22's proven cores (leaves_core.h). sotc_native hooks 0x108f518, 0x1c0210 and 0x1bf8c0: the hooks call these.
// - spriteNoTexFast (0x1c5110): an untextured sprite as A+D pairs into the display list (*0x1e11a4: +0xc the write
//   pointer, +0x1c non-zero: the pairs are dropped). Mode *0x1e11a8 == 0: PRIM, RGBAQ (Q 1.0), XYZ2 at (x, y) and
//   (x + w, y + h) (12.4, + 0x8000), z from t0. Otherwise RGBAQ, PRIM, then the sprite once per 64-pixel column with
//   SCISSOR_1 on that column, and SCISSOR_1 back to the whole width at the end. Each pair's checks and pointer loads in
//   the original's order (the struct pointer loaded again after each pair, as the code does); v0, HI / LO, HI1 / LO1 as
//   the code leaves them. Main RAM directly, any other address through the runtime's slow paths.
// - floorf (0x1e0010): newlib's bit version (the "huge + x > 0" test with the FPU's add: f0, f1, f12 and the condition bit
//   as the code leaves them).
// - strcmp (0x128e6c): round NB22's core (leaves_core.h).
// - iosFTOI4Vector (0x1be700): with a9cmp on the Vita round NB22's core (leaves_core.h); else the exact body.
// - gamecore_sub_014274A8 (0x14274a8; doit_game_camera_param_manager's): the 0x654-byte camera parameter record copied,
//   a1 to a0; v0 the last word. Overlapping or outside main RAM: the code's own runs (struct_copy.h).
#include "sotc_decomp.h"
#include "a9cmp.h"
#include "s9rt.h"
#include "struct_copy.h"
#include "leaves_exact.h"
#include "leaves_core.h"
#include "host_regs.h"

#include "ps2_runtime_macros.h"

#include <cstring>

namespace decomp_leaves
{
    // The display list's globals (boot ELF: absolute).
    constexpr uint32_t kWriter = 0x001E11A4u, kSpriteMode = 0x001E11A8u;

    inline int64_t sx(uint32_t v) { return static_cast<int64_t>(static_cast<int32_t>(v)); }
    inline uint32_t bitsOf(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    inline float floatOf(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline void leave(R5900Context *c) { c->pc = hr::u32(c, 31); }

    // ---- the camera context, the layer stack: the exact bodies --------------------
    void curCameraContext(uint8_t *b, R5900Context *c, PS2Runtime *rt) { leaves_exact::curCameraContext(b, c, rt); }
    void gluCameraContext(uint8_t *b, R5900Context *c, PS2Runtime *rt) { leaves_exact::gluCameraContext(b, c, rt); }
    void pushLayer(uint8_t *b, R5900Context *c, PS2Runtime *rt) { leaves_core::pushLayer(b, c, rt); }
    void popLayer(uint8_t *b, R5900Context *c, PS2Runtime *rt) { leaves_core::popLayer(b, c, rt); }

    // ---- spriteNoTexFast ----------------------------------------------------------
    struct Writer
    {
        uint8_t *mem;
        R5900Context *c;
        PS2Runtime *rt;
        uint32_t dl;     // *0x1e11a4
        uint64_t v0 = 0; // the code's v0 after the last pair written
        uint32_t w32(uint32_t a) const { return hr::rd<uint32_t>(mem, c, rt, a); }
        void reload() { dl = w32(kWriter); }
        bool dropped() const { return w32(dl + 0x1Cu) != 0u; }
        // One A+D pair (the value, then the register), the write pointer loaded and stored around each doubleword as the
        // code does.
        void pair(uint64_t value, uint64_t reg)
        {
            uint32_t at = w32(dl + 0xCu);
            hr::wr<uint64_t>(mem, c, rt, at, value);
            hr::wr<uint32_t>(mem, c, rt, dl + 0xCu, at + 8u);
            const uint32_t pointer = w32(kWriter) + 0xCu;
            at = w32(pointer);
            hr::wr<uint64_t>(mem, c, rt, at, reg);
            hr::wr<uint32_t>(mem, c, rt, pointer, at + 8u);
            v0 = static_cast<uint64_t>(sx(at + 8u));
        }
        // The pair unless dropped; the struct pointer loaded again after it.
        bool put(uint64_t value, uint64_t reg)
        {
            if (dropped())
                return false;
            pair(value, reg);
            reload();
            return true;
        }
    };

    void sprite(uint8_t *b, R5900Context *c, PS2Runtime *rt)
    {
        const uint32_t x = hr::u32(c, 4), y = hr::u32(c, 5), w = hr::u32(c, 6), h = hr::u32(c, 7);
        const uint64_t zHigh = hr::u64(c, 8) << 32;
        const uint32_t colour = hr::u32(c, 9), primBits = hr::u32(c, 10);
        constexpr uint64_t kQ1 = 0x3F80000000000000ull; // RGBAQ's Q = 1.0
        const uint64_t prim = static_cast<uint64_t>(sx(primBits << 6)) | 6u;
        Writer dl{b, c, rt, 0u};
        dl.reload();
        auto rgbaq = [&]
        {
            return (static_cast<uint64_t>(sx(dl.w32(colour))) | kQ1) | (static_cast<uint64_t>(sx(dl.w32(colour + 8u))) << 16) |
                   (static_cast<uint64_t>(sx(dl.w32(colour + 4u))) << 8) | (static_cast<uint64_t>(sx(dl.w32(colour + 0xCu))) << 24);
        };
        // An XYZ2 position without its z: (x, y) in 12.4 + 0x8000 each.
        auto xy = [](uint32_t px, uint32_t py) { return static_cast<uint64_t>(sx(px + 0x8000u)) | (static_cast<uint64_t>(sx(py + 0x8000u)) << 16); };

        if (dl.w32(kSpriteMode) == 0u)
        {
            dl.put(prim, 0u);
            dl.put(rgbaq(), 1u);
            dl.put(xy(x, y) | zHigh, 4u);
            const uint64_t end = xy(x + w, y + h);
            if (!dl.put(end | zHigh, 4u))
                dl.v0 = end;
            hr::set64(c, 2, dl.v0);
            return leave(c);
        }

        // Column by column (64 pixels), each one's scissor.
        const int32_t widthPx = static_cast<int32_t>(w) >> 4, heightPx = static_cast<int32_t>(h) >> 4;
        c->lo = static_cast<uint64_t>(static_cast<int64_t>(widthPx / 64));
        c->hi = static_cast<uint64_t>(static_cast<int64_t>(widthPx % 64));
        const uint64_t colourValue = rgbaq();
        const int32_t partial = widthPx % 64 != 0 ? 1 : 0;
        dl.put(colourValue, 1u);
        if (!dl.dropped())
            dl.pair(prim, 0u); // no reload after this one: the loop loads the pointer itself
        const int32_t columns = (static_cast<int32_t>(w) >> 10) + partial;
        const uint64_t yMax = static_cast<uint64_t>(sx(static_cast<uint32_t>(heightPx - 1))) << 48;
        const uint64_t zLow = static_cast<uint64_t>(static_cast<uint32_t>(zHigh >> 32)) << 32;
        const uint64_t corner0 = xy(x, y) | zLow, corner1 = xy(x + w, y + h) | zLow;
        for (int32_t column = 0; column < columns; ++column)
        {
            const int64_t left = static_cast<int64_t>(column) * 64, right = static_cast<int64_t>(column + 1) * 64;
            c->lo = static_cast<uint64_t>(sx(static_cast<uint32_t>(left)));
            c->hi = static_cast<uint64_t>(sx(static_cast<uint32_t>(left >> 32)));
            c->lo1 = static_cast<uint64_t>(sx(static_cast<uint32_t>(right)));
            c->hi1 = static_cast<uint64_t>(sx(static_cast<uint32_t>(right >> 32)));
            dl.reload();
            const uint64_t scissor = static_cast<uint64_t>(sx(static_cast<uint32_t>(left))) |
                                     (static_cast<uint64_t>(sx(static_cast<uint32_t>(right) - 1u)) << 16) | yMax;
            dl.put(scissor, 0x40u);
            dl.put(corner0, 4u);
            if (!dl.dropped())
                dl.pair(corner1, 4u);
        }
        dl.reload();
        const uint64_t whole = (static_cast<uint64_t>(sx(static_cast<uint32_t>(widthPx - 1))) << 16) | yMax;
        if (!dl.put(whole, 0x40u))
            dl.v0 = static_cast<uint64_t>(sx(static_cast<uint32_t>(widthPx - 1))) << 16;
        hr::set64(c, 2, dl.v0);
        leave(c);
    }

    // ---- floorf -----------------------------------------------------------------
    // The FPU's add (operand alignment when the magnitudes subtract; x finite there, |x| < 2^23: the sum is finite).
    inline float fpuAdd(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    void floorF(uint8_t *, R5900Context *c, PS2Runtime *)
    {
        const float x = c->f[12];
        const uint32_t ix = bitsOf(x), magnitude = ix & 0x7FFFFFFFu;
        const int32_t j0 = static_cast<int32_t>(magnitude >> 23) - 0x7F;
        c->f[0] = x;
        int64_t v0 = 0;
        if (j0 < 23) // else integral (or the exponent-255 patterns): x itself
        {
            // "huge + x > 0" (always on these inputs, but the code's own FPU add and compare).
            auto inexact = [&]
            {
                const float sum = fpuAdd(x, floatOf(0x7149F2C9u));
                const bool cond = 0.0f < sum;
                c->f[1] = 0.0f;
                c->f[0] = sum;
                c->fcr31 = cond ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);
                return cond;
            };
            uint32_t result = ix;
            bool written = true;
            if (j0 < 0) // |x| < 1: 0, or -1 for a negative non-zero
            {
                v0 = 1;
                if (inexact())
                {
                    if (static_cast<int32_t>(ix) >= 0)
                    {
                        v0 = 0x7F0000;
                        result = 0u;
                    }
                    else
                    {
                        v0 = magnitude > 0x7FFFFFu ? 1 : 0;
                        if (v0)
                            result = 0xBF800000u;
                    }
                }
            }
            else
            {
                const uint32_t fraction = static_cast<uint32_t>(0x7FFFFF >> j0);
                v0 = 0x7FFFFF;
                if ((ix & fraction) == 0u) // integral already
                    written = false;
                else if (inexact())
                {
                    if (static_cast<int32_t>(ix) < 0)
                        result = ix + static_cast<uint32_t>(0x800000 >> j0);
                    v0 = sx(~fraction);
                    result &= ~fraction;
                }
            }
            if (written)
            {
                c->f[12] = floatOf(result);
                c->f[0] = floatOf(result);
            }
        }
        hr::set64(c, 2, static_cast<uint64_t>(v0));
        leave(c);
    }

    // ---- strcmp: round NB22's core (the runtime's stub inline; tools/nb22_leafcheck.py) ------------------------------
    void strCmp(uint8_t *b, R5900Context *c, PS2Runtime *rt) { leaves_core::strCmp(b, c, rt); }

    // ---- iosFTOI4Vector ---------------------------------------------------------
    // Decomp D11 (SOTC_A9CMP): the positive-overflow lanes as one integer compare, round NB22's proven core (leaves_core.h).
    void ftoi4(uint8_t *b, R5900Context *c, PS2Runtime *rt)
    {
        if (a9cmp::on())
            return leaves_core::ftoi4(b, c, rt);
        leaves_exact::ftoi4(b, c, rt);
    }

    // ---- gamecore_sub_014274A8: the camera parameter record ------------------------
    void cameraParamCopy(uint8_t *b, R5900Context *c, PS2Runtime *rt)
    {
        constexpr uint32_t kBytes = 0x654u;
        const uint32_t to = hr::u32(c, 4), from = hr::u32(c, 5);
        uint32_t last;
        if (to >= PS2_RAM_SIZE - kBytes || from >= PS2_RAM_SIZE - kBytes || (to < from + kBytes && from < to + kBytes))
            last = struct_copy::paramCopy(struct_copy::GuestMem{b, c, rt}, to, from); // the code's own runs, block after block
        else
        {
            // Round S9 (s9rt kCopy): the copy without newlib's long-copy call (sceClibMemcpy); the same bytes.
            if (s9rt::on(s9rt::kCopy))
            {
                ++s9rt::g_st.copies;
                s9rt::copyBytes(b + to, b + from, kBytes);
            }
            else
            {
                ++s9rt::g_st.copiesOff;
                std::memcpy(b + to, b + from, kBytes);
            }
            std::memcpy(&last, b + from + 0x650u, 4);
        }
        hr::set(c, 2, last);
        leave(c);
    }
} // namespace decomp_leaves

SOTC_DECOMP_FUNCTION(0x014274A8u, gamecore_sub_014274A8, decomp_leaves::cameraParamCopy);
SOTC_DECOMP_FUNCTION(0x01160F68u, get_cur_camera_context, decomp_leaves::curCameraContext);
SOTC_DECOMP_FUNCTION(0x0108F518u, iosgluGetCameraContext, decomp_leaves::gluCameraContext);
SOTC_DECOMP_FUNCTION(0x001C0210u, iosDlPushLayer, decomp_leaves::pushLayer);
SOTC_DECOMP_FUNCTION(0x001BF8C0u, iosDlPopLayer, decomp_leaves::popLayer);
SOTC_DECOMP_FUNCTION(0x001C5110u, spriteNoTexFast, decomp_leaves::sprite);
SOTC_DECOMP_FLOAT_FUNCTION(0x001E0010u, floorf, decomp_leaves::floorF);
SOTC_DECOMP_FUNCTION(0x00128E6Cu, strcmp, decomp_leaves::strCmp);
SOTC_DECOMP_FUNCTION(0x001BE700u, iosFTOI4Vector, decomp_leaves::ftoi4);
