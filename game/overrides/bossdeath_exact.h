// bossdeath_exact.h: bossDeathEffectEnd (0x1085e40), the boss death cinematic's glow, as host C++ (round NB51 fork C; round
// NB16's MIPS-shaped body before it; the namespace and run's name kept: the hot-order line names them). boss_death.cpp
// registers it.
//
// Every frame:
//   1. Six buffers (psm, fbp, tbp, tw / th, width / height) from the draw environment (0x213810: the display and draw screen
//      sizes; the getters getDrawBufferAddressFBP / TBP, getDrawScreenWidth / Height and getFrameBufferSize as C++ on it):
//      the draw buffer (tw / th 9) and five off-screen buffers placed after the frame buffers: a full-size one (9 / 9),
//      256 x 256 (8 / 8), 128 x 128 (7 / 7) and two 64 x 64 (6 / 6). A host array (the MIPS built them on its stack).
//   2. With the effect flags set (the boss's death): the glow. In display-list layer 8 inside gsRegBegin / gsRegEnd: TEST /
//      ALPHA / TEX1 / CLAMP, then a chain of passes, each one buffer drawn into the next: FRAME (the target), XYOFFSET
//      (centred at 2048), SCISSOR, a cleared rectangle (spriteNoTexFast, the clear colour), TEX0 (the source), a textured
//      sprite (spriteTexFast, the sprite colour). Down: 1 -> 2; 2 -> 3 if the level >= 1; 3 -> 4 if >= 2; then level + 1
//      times 4 -> 5 -> 4 if >= 3 (the blur); back up: 4 -> 3 if >= 2, 3 -> 2 if >= 1. Then the draw buffer (FRAME /
//      XYOFFSET / SCISSOR) and, each when its word is set, buffer 1 and buffer 2 drawn onto it (TEX0 without psm, the show
//      colour and the word, prim bit 1). gsRegEnd, texResetVRAMRequest(0), iosSetRootDC, iosDlPopLayer. The first passes
//      take the screen offsets x0 / y0, the blur and the way back x1 / y1.
//   3. The flags: a pending request (cleared) sets bit 1, else only bit 0 is kept. v0 the new flags.
//
// The display-list callees stay guest calls through the function table with their own return addresses (sotc_native hooks
// gsReg, the layer push / pop and spriteTexFast). spriteTexFast reads its UV rectangle (t1) and colour (t2) from memory: a
// 32-byte argument block on the guest stack holds the ones built here. Only the registers each callee reads are set
// (tools/nb_abi.py: gsReg a0 / a1; spriteNoTexFast a0-a3, t0-t2; spriteTexFast a0-a3, t0-t3; iosDlPushLayer a0;
// texResetVRAMRequest a0; the layer calls' other inputs are a debug printf's arguments); the caller reads v0 only.
// Proof: tools/nb51_bossdeath_check.py (the ELF's instructions interpreted against this, the getters real, every other
// callee a recorder).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef BOSSDEATH_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace bossdeath_exact
{
#ifdef BOSSDEATH_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    // ---- the game's records -------------------------------------------------------------------------------------------
    inline int32_t sra(uint32_t v, int n) { return static_cast<int32_t>(v) >> n; }
    // The draw environment (0x213810): the display and draw screen sizes; the getters (32-bit products, sra).
    struct DrawEnv
    {
        uint32_t dispW, dispH, drawW, drawH;
        uint32_t drawBufferFBP() const { return sra(dispW * dispH, 11) + sra(drawW * drawH, 11); } // 0x1c2128
        uint32_t drawBufferTBP() const { return sra(dispW * dispH, 6) + sra(drawW * drawH, 6); }   // 0x1c20f8
        uint32_t frameBufferSize() const { return dispW * dispH + ((drawW * drawH) << 1); }         // 0x1c2058
    };
    // The effect's state (0x1186260).
    struct GlowState
    {
        uint32_t spriteColour[4]; // +0x00 the passes' sprite colour (spriteTexFast's t2)
        uint32_t clearColour[4];  // +0x10 the cleared rectangles' colour (spriteNoTexFast's t1)
        uint32_t pad20[4];
        uint32_t flags;   // +0x30 (0x1186290): bit 0 the effect on
        uint32_t request; // +0x34 (0x1186294)
        uint32_t pad38[2];
        int32_t level; // +0x40 (0x11862a0): the passes down (and the blur's count - 1)
        uint32_t pad44[3];
        uint32_t showColour[3]; // +0x50 (0x11862b0): the show passes' colour (its 4th word the show word)
        uint32_t pad5c;
        uint32_t show2; // +0x60 (0x11862c0)
        uint32_t show1; // +0x64 (0x11862c4)
    };
    static_assert(offsetof(GlowState, flags) == 0x30 && offsetof(GlowState, level) == 0x40 && offsetof(GlowState, showColour) == 0x50 &&
                  offsetof(GlowState, show1) == 0x64);
    // The screen offsets (0x118b750): x0 / y0 the way down, x1 / y1 the blur and the way back.
    struct Offsets
    {
        uint32_t x0, y0, x1, y1;
    };
    // One buffer (psm always 0, kept: FRAME and the passes' TEX0 take it).
    struct Buffer
    {
        uint32_t psm, fbp, tbp, tw, th, w, h;
    };
    // A pass's calls, as offsets of their jal from the entry: FRAME, XYOFFSET, SCISSOR, the clear, TEX0, the sprite.
    struct Sites
    {
        uint16_t frame, xyOffset, scissor, clear, tex0, sprite;
    };

    constexpr uint32_t kDrawEnv = 0x00213810u, kGlowAt = 0x01186260u, kOffsetsAt = 0x0118B750u;
    constexpr uint32_t kEntry = 0x01085E40u; // a call's return address: kEntry + its jal's offset + 8
    constexpr uint32_t kPushLayer = 0x001C0210u, kPopLayer = 0x001BF8C0u, kGsBegin = 0x001C39E8u, kGsEnd = 0x001C3AD0u,
                       kGsReg = 0x001C5B00u, kSpriteNoTex = 0x001C5110u, kSpriteTex = 0x001C5548u, kRootDC = 0x001BF2E8u,
                       kTexReset = 0x010AAFA8u;
    constexpr uint64_t kTcc = 0x400000000ull; // TEX0's TCC
    constexpr uint32_t kArgs = 0x20u;         // the argument block: +0 the sprite's UV rectangle, +0x10 the show colour
    constexpr Sites kDown12{0x3AC, 0x3EC, 0x410, 0x448, 0x494, 0x4BC}, kDown23{0x570, 0x5B0, 0x5D4, 0x60C, 0x650, 0x678},
                    kDown34{0x72C, 0x76C, 0x790, 0x7C8, 0x80C, 0x834}, kBlur45{0x908, 0x948, 0x96C, 0x9A4, 0x9F0, 0xA18},
                    kBlur54{0xABC, 0xAFC, 0xB20, 0xB58, 0xBA0, 0xBC8}, kUp43{0xC80, 0xCC4, 0xCE8, 0xD20, 0xD6C, 0xD94},
                    kUp32{0xE44, 0xE88, 0xEAC, 0xEE4, 0xF30, 0xF58};

    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline uint32_t half(uint32_t v) { return static_cast<uint32_t>(static_cast<int32_t>(v) / 2); } // toward zero

    // TEX0 of a source buffer (the psm term only on the passes).
    inline uint64_t tex0(const Buffer &b, bool withPsm)
    {
        uint64_t t = sx(b.tbp) | kTcc | (sx(b.tw) << 26) | (sx(static_cast<uint32_t>(sra(b.w, 6))) << 14) | (sx(b.th) << 30);
        if (withPsm)
            t |= sx(b.psm) << 20;
        return t;
    }
    inline uint64_t frameReg(uint32_t fbp, uint32_t w, uint32_t psm)
    {
        return sx(fbp) | (static_cast<uint64_t>(sra(w, 6) & 0x3F) << 16) | (static_cast<uint64_t>(psm & 0xFu) << 24);
    }
    inline uint64_t xyOffset(uint32_t w, uint32_t h)
    {
        return sx((0x800u - half(w)) << 4) | (static_cast<uint64_t>((0x800u - half(h)) << 4) << 32);
    }
    inline uint64_t scissor(uint32_t w, uint32_t h) { return (sx(w - 1u) << 16) | (sx(h - 1u) << 48); }

    // The six buffers from the draw environment.
    inline void makeBuffers(const DrawEnv &e, Buffer (&b)[6])
    {
        const uint32_t fb = e.frameBufferSize(), area = e.drawW * e.drawH;
        auto at = [&](int sh, uint32_t add) { return static_cast<uint32_t>(sra(fb, sh) + sra(area, sh)) + add; };
        b[0] = {0u, e.drawBufferFBP(), e.drawBufferTBP(), 9u, 9u, e.drawW, e.drawH};
        b[1] = {0u, static_cast<uint32_t>(sra(fb, 11)), static_cast<uint32_t>(sra(fb, 6)), 9u, 9u, e.drawW, e.drawH};
        b[2] = {0u, at(11, 0u), at(6, 0u), 8u, 8u, 0x100u, 0x100u};
        b[3] = {0u, at(11, 0x20u), at(6, 0x400u), 7u, 7u, 0x80u, 0x80u};
        b[4] = {0u, at(11, 0x28u), at(6, 0x500u), 6u, 6u, 0x40u, 0x40u};
        b[5] = {0u, at(11, 0x2Au), at(6, 0x540u), 6u, 6u, 0x40u, 0x40u};
    }

    inline void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t ra = GPR_U64(ctx, 31);
        const uint32_t entrySp = GPR_U32(ctx, 29), frame = entrySp - kArgs;
        GlowState &glow = *reinterpret_cast<GlowState *>(rdram + kGlowAt);
        const Offsets &offsets = *reinterpret_cast<const Offsets *>(rdram + kOffsetsAt);
        auto drawEnv = [&]
        {
            DrawEnv e;
            std::memcpy(&e, rdram + kDrawEnv, sizeof(e));
            return e;
        };
        auto put4 = [&](uint32_t at, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
        {
            const uint32_t w[4] = {a, b, c, d};
            std::memcpy(rdram + at, w, 16);
        };
        auto call = [&](uint32_t target, uint32_t jal) { callGuest(rdram, ctx, runtime, target, kEntry + jal + 8u, frame); };

        Buffer buf[6];
        makeBuffers(drawEnv(), buf);

        if (glow.flags != 0u)
        {
            auto gsReg = [&](uint32_t jal, uint32_t reg, uint64_t value)
            {
                SET_GPR_U64(ctx, 4, reg);
                SET_GPR_U64(ctx, 5, value);
                call(kGsReg, jal);
            };
            // spriteTexFast: the rectangle (x, y, w, h: a0-a3), z (t0), the UV rectangle (t1: the argument block), the colour
            // (t2), prim bit 1 (t3)
            auto spriteTex = [&](uint32_t jal, uint32_t x, uint32_t y, uint32_t w, uint32_t h, uint32_t colour, uint32_t bit)
            {
                SET_GPR_U64(ctx, 4, sx(x));
                SET_GPR_U64(ctx, 5, sx(y));
                SET_GPR_U64(ctx, 6, sx(w));
                SET_GPR_U64(ctx, 7, sx(h));
                SET_GPR_U64(ctx, 8, 0xFFFFFFu);
                SET_GPR_U64(ctx, 9, sx(frame));
                SET_GPR_U64(ctx, 10, sx(colour));
                SET_GPR_U64(ctx, 11, bit);
                call(kSpriteTex, jal);
            };
            SET_GPR_U64(ctx, 4, 8u);
            call(kPushLayer, 0x2B0u);
            call(kGsBegin, 0x2B8u);
            gsReg(0x2C8u, 0x47u, 0x31001u);                // TEST_1
            gsReg(0x2DCu, 0x42u, (0x80ull << 32) | 0x44u); // ALPHA_1
            gsReg(0x2ECu, 0x14u, 0x60u);                   // TEX1_1
            gsReg(0x2FCu, 0x08u, 5u);                      // CLAMP_1
            // One pass: buffer s drawn into buffer d, at the screen offsets x0 / y0 (or x1 / y1).
            auto pass = [&](const Sites &at, const Buffer &s, const Buffer &d, bool second)
            {
                const uint32_t x = second ? offsets.x1 : offsets.x0, y = second ? offsets.y1 : offsets.y0;
                put4(frame, x, y, s.w << 4, s.h << 4);
                gsReg(at.frame, 0x4Cu, frameReg(d.fbp, d.w, d.psm));
                gsReg(at.xyOffset, 0x18u, xyOffset(d.w, d.h));
                gsReg(at.scissor, 0x40u, scissor(d.w, d.h));
                SET_GPR_U64(ctx, 4, sx((0u - d.w) << 3));
                SET_GPR_U64(ctx, 5, sx((0u - d.h) << 3));
                SET_GPR_U64(ctx, 6, sx(d.w << 4));
                SET_GPR_U64(ctx, 7, sx(d.h << 4));
                SET_GPR_U64(ctx, 8, 0xFFFFFFu);
                SET_GPR_U64(ctx, 9, sx(kGlowAt + offsetof(GlowState, clearColour)));
                SET_GPR_U64(ctx, 10, 0u);
                call(kSpriteNoTex, at.clear);
                gsReg(at.tex0, 0x06u, tex0(s, true));
                spriteTex(at.sprite, x - (d.w << 3), y - (d.h << 3), d.w << 4, d.h << 4, kGlowAt + offsetof(GlowState, spriteColour), 0u);
            };
            pass(kDown12, buf[1], buf[2], false);
            if (glow.level > 0)
            {
                pass(kDown23, buf[2], buf[3], false);
                if (glow.level >= 2)
                {
                    pass(kDown34, buf[3], buf[4], false);
                    const int32_t level = glow.level;
                    if (level >= 3)
                    {
                        // the blur, level + 1 times (a level of 0x7fffffff wraps: none)
                        for (int32_t n = static_cast<int32_t>(static_cast<uint32_t>(level) + 1u); n > 0; --n)
                        {
                            pass(kBlur45, buf[4], buf[5], false);
                            pass(kBlur54, buf[5], buf[4], true);
                        }
                    }
                    pass(kUp43, buf[4], buf[3], true);
                }
                pass(kUp32, buf[3], buf[2], true);
            }
            // The draw buffer: FRAME (its fbp from the environment again), XYOFFSET, SCISSOR.
            const Buffer &screen = buf[0];
            gsReg(0xF7Cu, 0x4Cu, frameReg(drawEnv().drawBufferFBP(), screen.w, 0u));
            gsReg(0xFC0u, 0x18u, xyOffset(screen.w, screen.h));
            gsReg(0xFE4u, 0x40u, scissor(screen.w, screen.h));
            // Buffers 1 and 2 shown on it when their words are set.
            auto show = [&](uint32_t word, const Buffer &s, uint32_t texJal)
            {
                if (word == 0u)
                    return;
                const uint32_t x = offsets.x1, y = offsets.y1;
                put4(frame, x, y, s.w << 4, s.h << 4);
                put4(frame + 0x10u, glow.showColour[0], glow.showColour[1], glow.showColour[2], word);
                gsReg(texJal, 0x06u, tex0(s, false));
                spriteTex(texJal + 0x28u, x - (screen.w << 3), y - (screen.h << 3), screen.w << 4, screen.h << 4, frame + 0x10u, 1u);
            };
            show(glow.show1, buf[1], 0x10E0u);
            show(glow.show2, buf[2], 0x1204u);
            call(kGsEnd, 0x1234u);
            SET_GPR_U64(ctx, 4, 0u);
            call(kTexReset, 0x123Cu);
            call(kRootDC, 0x1244u);
            call(kPopLayer, 0x124Cu);
        }

        // ---- 3. the flags ----
        uint32_t flags;
        if (glow.request != 0u)
        {
            glow.request = 0u;
            flags = glow.flags | 2u;
        }
        else
            flags = glow.flags & 1u;
        glow.flags = flags;
        SET_GPR_U64(ctx, 2, sx(flags));
        SET_GPR_U64(ctx, 29, sx(entrySp));
        SET_GPR_U64(ctx, 31, ra);
        ctx->pc = static_cast<uint32_t>(ra);
    }
}
