// bossdeath_exact.h (round NB16): bossDeathEffectEnd (0x1085e40, 0x1085e40..0x1087108), the whole function, both paths
// (docs/decomp_nb16.md). boss_death.cpp registers it (round NB38); it replaced the recompiled function and its lifted copy.
//
// What the function does, every frame:
//   1. Six buffer records on the stack (sp + 0x1c * i, i = 0..5; each { psm, fbp, tbp, tw, th, w, h }): the draw buffer
//      (getDrawBufferAddressFBP / TBP, the screen size, psm 0, tw / th 9) and five off-screen buffers placed after the frame
//      buffers (getFrameBufferSize, the screen size): a full-size one (tw / th 9), 256 x 256 (8 / 8), 128 x 128 (7 / 7) and
//      two 64 x 64 (6 / 6). Built at sp + 0xb0 and copied to sp + 0 (32 bytes a round, the last 8 by ldl / ldr / sdl / sdr).
//   2. With the effect flags (0x01186290) set (the boss's death): the glow. In a pushed display-list layer (8), inside
//      gsRegBegin / gsRegEnd: TEST / ALPHA / TEX1 / CLAMP, then a chain of passes, each one buffer into the next: FRAME (the
//      target's fbp, width, psm), XYOFFSET (centred at 2048), SCISSOR (its size), a cleared rectangle (spriteNoTexFast, the
//      colour block 0x01186270), TEX0 (the source's tbp, width, psm, tw / th, TCC), a textured sprite (spriteTexFast, the
//      UV block 0x01186260). Down: 1 -> 2 always; 2 -> 3 if the level (0x011862a0) >= 1; 3 -> 4 if >= 2; then level + 1 times
//      4 -> 5 -> 4 if >= 3 (the blur); back up: 4 -> 3 if >= 2, 3 -> 2 if >= 1. Then the draw buffer itself (FRAME /
//      XYOFFSET / SCISSOR) and, each when its word is set, buffer 1 (0x011862c4) and buffer 2 (0x011862c0) drawn onto it with
//      the UV block 0x011862b0 (spriteTexFast's t3 = 1). gsRegEnd, texResetVRAMRequest(0), iosSetRootDC, iosDlPopLayer.
//      The first passes read the screen offsets at 0x0118b750 + 0 / 4, the blur and the way back + 8 / 0xc.
//   3. The flags: a pending request (0x01186294, cleared) sets bit 1, else only bit 0 is kept.
//
// Exact against the MIPS (tools/nb16_bdecheck.py interprets the function's own instructions from the ELF and runs this
// header compiled for the host, -DBOSSDEATH_HOST_TEST): at every call the target, the return address, sp, the s-registers
// and fp, the argument registers the callee reads (nb_abi's IN: gsReg a0 / a1; spriteNoTexFast a0-a3, t0-t2;
// spriteTexFast a0-a3, t0-t3; iosDlPushLayer a0, t0-t3; iosDlPopLayer a1-a3, t0-t3; texResetVRAMRequest a0) and the whole
// frame; at the end every GPR, hi / lo and every changed byte of memory. Not kept: the scratch registers no callee reads
// (at, v0 / v1 and the arguments a callee does not take, while the code computes in them; the check's stubs overwrite them
// at every call, as a callee may). Every word the code reads after a call (the level, the two buffer words, the screen
// offsets, the UV block, the flags) is read after it here too. The jal words are read from the live code words, as the
// recompiled code read them (none is written by the game's loader: docs/nb1_linked.txt); the lui / addiu constants are the
// ELF's.
#pragma once

#include <cstdint>
#include <cstring>
#include <initializer_list>
#include "ps2_runtime_macros.h"
#ifndef BOSSDEATH_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace bossdeath_exact
{
#ifdef BOSSDEATH_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at)
    {
        uint32_t v;
        std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4);
        return v;
    }
#else
    using sotc_decomp::callGuest;
    using sotc_decomp::codeWord;
#endif

    constexpr uint32_t kFlags = 0x01186290u, kRequest = 0x01186294u, kLevel = 0x011862A0u;
    constexpr uint32_t kShowBuf1 = 0x011862C4u, kShowBuf2 = 0x011862C0u;
    constexpr uint32_t kColour = 0x01186270u, kUv = 0x01186260u, kUvShow = 0x011862B0u, kOffsets = 0x0118B750u;
    constexpr uint64_t kTcc = 0x400000000ull; // TEX0's TCC (0x8000 << 19)
    constexpr uint32_t kRec = 0x1Cu;         // one buffer record: +0 psm, +4 fbp, +8 tbp, +0xc tw, +0x10 th, +0x14 w, +0x18 h

    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    inline void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t ra = GPR_U64(ctx, 31);
        const uint32_t entrySp = GPR_U32(ctx, 29), sp = entrySp - 0x210u;
        auto setS = [&](int r, uint32_t v) { SET_GPR_U64(ctx, r, sx(v)); };
        auto s = [&](int r) { return GPR_U32(ctx, r); };
        auto W = [&](uint32_t off, uint32_t v) { WRITE32(sp + off, v); };
        auto L = [&](uint32_t off) { return READ32(sp + off); };             // lw (the low word)
        auto LX = [&](uint32_t off) { return sx(READ32(sp + off)); };        // lw (sign-extended)
        auto sra = [](uint32_t v, int n) { return static_cast<uint32_t>(static_cast<int32_t>(v) >> n); };
        auto half = [&](uint32_t v) { return sra(v + (v >> 31), 1); };      // (v + (v >>> 31)) >> 1: v / 2 toward zero
        auto call = [&](uint32_t site) { callGuest(rdram, ctx, runtime, (codeWord(rdram, site) & 0x03FFFFFFu) << 2, site + 8u, sp); };
        auto get = [&](uint32_t site) -> uint32_t
        {
            call(site);
            return GPR_U32(ctx, 2);
        };
        // mult rd, rs, rt: rd and LO the product's low word, HI its high word.
        auto mult = [&](int rd, uint32_t a, uint32_t b)
        {
            const int64_t result = static_cast<int64_t>(static_cast<int32_t>(a)) * static_cast<int64_t>(static_cast<int32_t>(b));
            ctx->lo = sx(static_cast<uint32_t>(result));
            ctx->hi = sx(static_cast<uint32_t>(result >> 32));
            SET_GPR_U64(ctx, rd, sx(static_cast<uint32_t>(result)));
        };

        // ---- the frame's saves (s0 = 9, s2 = 0x40, s3 = 6 as the code sets them between) ----
        WRITE64(sp + 0x1C0u, GPR_U64(ctx, 16));
        SET_GPR_S32(ctx, 16, 9);
        WRITE64(sp + 0x1C8u, GPR_U64(ctx, 17));
        WRITE64(sp + 0x1D0u, GPR_U64(ctx, 18));
        SET_GPR_S32(ctx, 18, 0x40);
        WRITE64(sp + 0x1D8u, GPR_U64(ctx, 19));
        SET_GPR_S32(ctx, 19, 6);
        WRITE64(sp + 0x1E0u, GPR_U64(ctx, 20));
        WRITE64(sp + 0x1E8u, GPR_U64(ctx, 21));
        WRITE64(sp + 0x1F0u, GPR_U64(ctx, 22));
        WRITE64(sp + 0x1F8u, GPR_U64(ctx, 23));
        WRITE64(sp + 0x200u, GPR_U64(ctx, 30));
        WRITE64(sp + 0x208u, ra);

        // ---- 1. the buffer records at sp + 0xb0 .. 0x153 (the getters' jal sites; s0 / s1 carry the sums as the code) ----
        W(0xB0u, 0u);
        uint32_t v = get(0x01085E78u); // getDrawBufferAddressFBP
        W(0xB4u, v);
        v = get(0x01085E80u); // getDrawBufferAddressTBP
        W(0xBCu, s(16));
        W(0xC0u, s(16));
        W(0xB8u, v);
        v = get(0x01085E90u); // getDrawScreenWidth
        W(0xC4u, v);
        v = get(0x01085E98u); // getDrawScreenHeight
        W(0xC8u, v);
        W(0xCCu, 0u);
        v = sra(get(0x01085EA4u), 11); // getFrameBufferSize
        W(0xD0u, v);
        v = sra(get(0x01085EB0u), 6); // getFrameBufferSize
        W(0xDCu, s(16));
        W(0xD8u, s(16));
        W(0xD4u, v);
        v = get(0x01085EC4u); // getDrawScreenWidth
        W(0xE0u, v);
        v = get(0x01085ECCu); // getDrawScreenHeight
        W(0xE4u, v);
        W(0xE8u, 0u);
        // A buffer's place: (frame buffer size >> sh) + (width x height >> sh) + add, the sums in s0 / s1 as the code.
        auto place = [&](uint32_t sites, int first, int second, int sh, uint32_t add)
        {
            get(sites); // getFrameBufferSize
            SET_GPR_U64(ctx, first, GPR_U64(ctx, 2));
            get(sites + 8u); // getDrawScreenWidth
            SET_GPR_U64(ctx, second, GPR_U64(ctx, 2));
            const uint32_t h = get(sites + 0x10u); // getDrawScreenHeight
            mult(second, s(second), h);
            setS(first, sra(s(first), sh));
            setS(second, sra(s(second), sh));
            setS(first, s(first) + s(second));
            if (add)
                setS(first, s(first) + add);
            return s(first);
        };
        W(0xECu, place(0x01085ED8u, 17, 16, 11, 0u));
        v = place(0x01085F00u, 17, 16, 6, 0u);
        W(0x100u, 0x100u);
        W(0xFCu, 0x100u);
        W(0xF8u, 8u);
        W(0xF4u, 8u);
        W(0xF0u, v);
        W(0x104u, 0u);
        W(0x108u, place(0x01085F44u, 16, 17, 11, 0x20u));
        v = place(0x01085F70u, 16, 17, 6, 0x400u);
        W(0x11Cu, 0x80u);
        W(0x118u, 0x80u);
        W(0x114u, 7u);
        W(0x110u, 7u);
        W(0x120u, 0u);
        W(0x10Cu, v);
        W(0x124u, place(0x01085FB8u, 16, 17, 11, 0x28u));
        v = place(0x01085FE4u, 16, 17, 6, 0x500u);
        W(0x12Cu, s(19));
        W(0x130u, s(19));
        W(0x134u, s(18));
        W(0x138u, s(18));
        W(0x13Cu, 0u);
        W(0x128u, v);
        W(0x140u, place(0x01086024u, 16, 17, 11, 0x2Au));
        v = place(0x01086050u, 16, 17, 6, 0x540u);
        W(0x14Cu, s(19));
        W(0x154u, s(18));
        W(0x148u, s(19));
        W(0x150u, s(18));
        W(0x144u, v);
        // The records (0xa8 bytes) copied to sp + 0: 32 bytes a round through a1 - a3 / t0, the last 8 by ldl / ldr /
        // sdl / sdr.
        uint32_t from = sp + 0xB0u, to = sp;
        do
        {
            SET_GPR_U64(ctx, 5, READ64(from + 0x0u));
            SET_GPR_U64(ctx, 6, READ64(from + 0x8u));
            SET_GPR_U64(ctx, 7, READ64(from + 0x10u));
            SET_GPR_U64(ctx, 8, READ64(from + 0x18u));
            WRITE64(to + 0x0u, GPR_U64(ctx, 5));
            WRITE64(to + 0x8u, GPR_U64(ctx, 6));
            WRITE64(to + 0x10u, GPR_U64(ctx, 7));
            WRITE64(to + 0x18u, GPR_U64(ctx, 8));
            from += 0x20u;
            to += 0x20u;
        } while (from != sp + 0x150u);
        SET_GPR_U64(ctx, 2, sx(from));
        SET_GPR_U64(ctx, 3, sx(to));
        SET_GPR_U64(ctx, 4, sx(sp + 0x150u)); // the loop's end (ldl / ldr keep its other bytes on an unaligned sp)
        { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
        { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        SET_GPR_S32(ctx, 8, 0x01180000);
        SET_GPR_U64(ctx, 2, sx(READ32(kFlags)));
        SET_GPR_S32(ctx, 4, 8);

        // ---- 2. the glow, while the flags are set ----
        if (GPR_U64(ctx, 2) != 0u)
        {
            SET_GPR_S32(ctx, 22, 0x01190000);
            call(0x010860F0u); // iosDlPushLayer(8)
            SET_GPR_S32(ctx, 17, kOffsets);
            call(0x010860F8u); // gsRegBegin
            auto gsReg = [&](uint32_t site, uint32_t reg, uint64_t value)
            {
                SET_GPR_S32(ctx, 4, reg);
                SET_GPR_U64(ctx, 5, value);
                call(site);
            };
            gsReg(0x01086108u, 0x47u, 0x31001u);                // TEST_1
            gsReg(0x0108611Cu, 0x42u, (0x80ull << 32) | 0x44u); // ALPHA_1
            SET_GPR_S32(ctx, 18, 0x800);
            gsReg(0x0108612Cu, 0x14u, 0x60u); // TEX1_1
            SET_GPR_S32(ctx, 30, 0x01180000);
            gsReg(0x0108613Cu, 0x08u, 5u); // CLAMP_1
            // A record's fields (lw: sign-extended where a 64-bit shift follows).
            auto psm = [&](uint32_t r) { return LX(r); };
            auto fbp = [&](uint32_t r) { return LX(r + 4u); };
            auto tbp = [&](uint32_t r) { return LX(r + 8u); };
            auto tw = [&](uint32_t r) { return LX(r + 0xCu); };
            auto th = [&](uint32_t r) { return LX(r + 0x10u); };
            auto wid = [&](uint32_t r) { return L(r + 0x14u); };
            auto hgt = [&](uint32_t r) { return L(r + 0x18u); };
            // TEX0: tbp | TCC | width / 64 << 14 | psm << 20 (not for the last two) | tw << 26 | th << 30, the code's 64-bit
            // shifts of the loaded (sign-extended) words.
            auto tex0 = [&](uint32_t r, bool withPsm)
            {
                uint64_t t = tbp(r) | kTcc | (tw(r) << 26) | ((static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(wid(r))) >> 6)) << 14) | (th(r) << 30);
                if (withPsm)
                    t |= psm(r) << 20;
                return t;
            };
            // One pass: source record S drawn into target record D, the rectangles at sp + A (A: x, y, the source's size;
            // A + 0x10 and A + 0x20: x and y less half the target's size (x 16), the target's size), the offsets x / y from
            // xy; sites: FRAME's jal, the five others after it.
            struct Sites { uint32_t frame, xyoff, scissor, clear, tex0, sprite; };
            auto pass = [&](const Sites &st, uint32_t S, uint32_t D, uint32_t A, uint32_t xy, int clearReg, uint32_t uvReg,
                            auto beforeTex)
            {
                const uint32_t x = READ32(xy), y = READ32(xy + 4u);
                const uint32_t dw = wid(D), dh = hgt(D);
                const uint32_t rx = x - (dw << 3), ry = y - (dh << 3);
                W(A + 0x0u, x);
                W(A + 0x4u, y);
                W(A + 0x8u, wid(S) << 4);
                W(A + 0xCu, hgt(S) << 4);
                for (uint32_t o : {0x10u, 0x20u})
                {
                    W(A + o + 0x0u, rx);
                    W(A + o + 0x4u, ry);
                    W(A + o + 0x8u, dw << 4);
                    W(A + o + 0xCu, dh << 4);
                }
                gsReg(st.frame, 0x4Cu, fbp(D) | (static_cast<uint64_t>(sra(dw, 6) & 0x3Fu) << 16) | (static_cast<uint64_t>(L(D) & 0xFu) << 24));
                gsReg(st.xyoff, 0x18u, sx((0x800u - half(dw)) << 4) | (static_cast<uint64_t>((0x800u - half(dh)) << 4) << 32));
                gsReg(st.scissor, 0x40u, (sx(dw - 1u) << 16) | (sx(dh - 1u) << 48));
                if (GPR_U64(ctx, clearReg) != 0u)
                {
                    SET_GPR_U64(ctx, 4, sx((0u - dw) << 3));
                    SET_GPR_U64(ctx, 5, sx((0u - dh) << 3));
                    SET_GPR_U64(ctx, 6, sx(dw << 4));
                    SET_GPR_U64(ctx, 7, sx(dh << 4));
                    SET_GPR_S32(ctx, 8, 0xFFFFFF);
                    SET_GPR_U64(ctx, 9, GPR_U64(ctx, clearReg));
                    SET_GPR_U64(ctx, 10, 0u);
                    call(st.clear); // spriteNoTexFast
                }
                beforeTex();
                gsReg(st.tex0, 0x06u, tex0(S, true));
                SET_GPR_U64(ctx, 4, LX(A + 0x10u));
                SET_GPR_U64(ctx, 5, LX(A + 0x14u));
                SET_GPR_U64(ctx, 6, LX(A + 0x18u));
                SET_GPR_U64(ctx, 7, LX(A + 0x1Cu));
                SET_GPR_S32(ctx, 8, 0xFFFFFF);
                SET_GPR_S32(ctx, 9, sp + A);
                SET_GPR_U64(ctx, 10, GPR_U64(ctx, uvReg));
                SET_GPR_U64(ctx, 11, 0u);
                call(st.sprite); // spriteTexFast
            };
            auto sites = [](uint32_t f, uint32_t x, uint32_t sc, uint32_t c, uint32_t t, uint32_t sp_) { return Sites{f, x, sc, c, t, sp_}; };
            const uint32_t R1 = kRec, R2 = 2u * kRec, R3 = 3u * kRec, R4 = 4u * kRec, R5 = 5u * kRec;
            auto setColourUv = [&]
            {
                SET_GPR_S32(ctx, 23, 0x01180000);
                SET_GPR_S32(ctx, 16, kColour);
                SET_GPR_S32(ctx, 21, kUv);
            };
            auto setTcc = [&] { SET_GPR_U64(ctx, 20, kTcc); };
            auto none = [] {};
            // Down: 1 -> 2.
            setColourUv();
            pass(sites(0x010861ECu, 0x0108622Cu, 0x01086250u, 0x01086288u, 0x010862D4u, 0x010862FCu), R1, R2, 0xB0u, kOffsets, 16, 21, setTcc);
            SET_GPR_S32(ctx, 19, kLevel);
            if (static_cast<int32_t>(READ32(kLevel)) > 0)
            {
                // 2 -> 3.
                pass(sites(0x010863B0u, 0x010863F0u, 0x01086414u, 0x0108644Cu, 0x01086490u, 0x010864B8u), R2, R3, 0xE0u, kOffsets, 16, 21, none);
                if (static_cast<int32_t>(READ32(kLevel)) >= 2)
                {
                    // 3 -> 4.
                    pass(sites(0x0108656Cu, 0x010865ACu, 0x010865D0u, 0x01086608u, 0x0108664Cu, 0x01086674u), R3, R4, 0x110u, kOffsets, 16, 21, none);
                    const uint32_t level = READ32(kLevel);
                    if (static_cast<int32_t>(level) >= 3)
                    {
                        const uint32_t count = level + 1u;
                        if (static_cast<int32_t>(count) > 0) // (blezl: level 0x7fffffff wraps and skips the blur)
                        {
                            SET_GPR_S32(ctx, 19, kOffsets);
                            SET_GPR_S32(ctx, 17, 0x800);
                            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16));
                            SET_GPR_U64(ctx, 16, sx(count));
                            do
                            {
                                // The blur: 4 -> 5 -> 4, the offsets + 0 / 4 then + 8 / 0xc.
                                pass(sites(0x01086748u, 0x01086788u, 0x010867ACu, 0x010867E4u, 0x01086830u, 0x01086858u), R4, R5, 0x160u, kOffsets, 18, 21, setTcc);
                                pass(sites(0x010868FCu, 0x0108693Cu, 0x01086960u, 0x01086998u, 0x010869E0u, 0x01086A08u), R5, R4, 0x190u, kOffsets + 8u, 18, 21,
                                     [&] { setS(16, s(16) - 1u); });
                            } while (GPR_U64(ctx, 16) != 0u);
                        }
                    }
                    // Up: 4 -> 3.
                    setS(16, kColour);
                    setS(17, kUv);
                    pass(sites(0x01086AC0u, 0x01086B04u, 0x01086B28u, 0x01086B60u, 0x01086BACu, 0x01086BD4u), R4, R3, 0x140u, kOffsets + 8u, 16, 17, none);
                }
                // Up: 3 -> 2.
                setS(16, kColour);
                setS(17, kUv);
                pass(sites(0x01086C84u, 0x01086CC8u, 0x01086CECu, 0x01086D24u, 0x01086D70u, 0x01086D98u), R3, R2, 0x110u, kOffsets + 8u, 16, 17, none);
            }
            // The draw buffer (record 0): FRAME (its fbp from the getter), XYOFFSET, SCISSOR.
            const uint64_t fb = (call(0x01086DA0u), GPR_U64(ctx, 2)); // getDrawBufferAddressFBP
            gsReg(0x01086DBCu, 0x4Cu, fb | (static_cast<uint64_t>(sra(wid(0u), 6) & 0x3Fu) << 16));
            gsReg(0x01086E00u, 0x18u, sx((0x800u - half(wid(0u))) << 4) | (static_cast<uint64_t>((0x800u - half(hgt(0u))) << 4) << 32));
            gsReg(0x01086E24u, 0x40u, (sx(wid(0u) - 1u) << 16) | (sx(hgt(0u) - 1u) << 48));
            // Buffers 1 and 2 shown on it when their words are set: the rectangles at sp + A (x, y and the source's size),
            // sp + A + R (x and y less half the screen (x 16), the screen's size), sp + A + R + 0x10 and + 0x20 (the UV block
            // and the word); TEX0 without psm, spriteTexFast with t3 = 1. (R: 0x10 for buffer 1, 0x20 for buffer 2.)
            auto show = [&](uint32_t word, uint32_t S, uint32_t A, uint32_t R, uint32_t texSite, uint32_t spriteSite)
            {
                const uint32_t t3 = READ32(word);
                if (t3 == 0u)
                    return;
                const uint32_t x = READ32(kOffsets + 8u), y = READ32(kOffsets + 0xCu);
                W(A + 0x0u, x);
                W(A + 0x4u, y);
                W(A + 0x8u, wid(S) << 4);
                W(A + 0xCu, hgt(S) << 4);
                W(A + R + 0x0u, x - (wid(0u) << 3));
                W(A + R + 0x4u, y - (hgt(0u) << 3));
                W(A + R + 0x8u, wid(0u) << 4);
                W(A + R + 0xCu, hgt(0u) << 4);
                const uint32_t u0 = READ32(kUvShow), u1 = READ32(kUvShow + 4u), u2 = READ32(kUvShow + 8u);
                for (uint32_t o : {R + 0x10u, R + 0x20u})
                {
                    W(A + o + 0x0u, u0);
                    W(A + o + 0x4u, u1);
                    W(A + o + 0x8u, u2);
                    W(A + o + 0xCu, t3);
                }
                gsReg(texSite, 0x06u, tex0(S, false));
                SET_GPR_U64(ctx, 4, LX(A + R + 0x0u));
                SET_GPR_U64(ctx, 5, LX(A + R + 0x4u));
                SET_GPR_U64(ctx, 6, LX(A + R + 0x8u));
                SET_GPR_U64(ctx, 7, LX(A + R + 0xCu));
                SET_GPR_S32(ctx, 8, 0xFFFFFF);
                SET_GPR_S32(ctx, 9, sp + A);
                SET_GPR_S32(ctx, 10, sp + A + R + 0x10u);
                SET_GPR_S32(ctx, 11, 1);
                call(spriteSite); // spriteTexFast
            };
            show(kShowBuf1, R1, 0xE0u, 0x10u, 0x01086F20u, 0x01086F48u);
            show(kShowBuf2, R2, 0xF0u, 0x20u, 0x01087044u, 0x0108706Cu);
            call(0x01087074u); // gsRegEnd
            SET_GPR_U64(ctx, 4, 0u);
            call(0x0108707Cu); // texResetVRAMRequest(0)
            call(0x01087084u); // iosSetRootDC
            call(0x0108708Cu); // iosDlPopLayer
        }

        // ---- 3. 0x1087094: a pending request (0x01186294) turns into flag bit 1; else only bit 0 is kept ----
        SET_GPR_S32(ctx, 2, kRequest);
        const uint32_t request = READ32(kRequest);
        SET_GPR_U64(ctx, 3, sx(request));
        SET_GPR_S32(ctx, 4, 0x01180000);
        if (request != 0u)
        {
            WRITE32(kRequest, 0u);
            SET_GPR_S32(ctx, 3, kFlags);
            SET_GPR_U64(ctx, 2, sx(READ32(kFlags)) | 2u);
        }
        else
        {
            SET_GPR_S32(ctx, 5, 0x01180000);
            SET_GPR_S32(ctx, 3, kFlags);
            SET_GPR_U64(ctx, 2, sx(READ32(kFlags)) & 1u);
        }
        WRITE32(kFlags, GPR_U32(ctx, 2));
        SET_GPR_U64(ctx, 16, READ64(sp + 0x1C0u));
        SET_GPR_U64(ctx, 17, READ64(sp + 0x1C8u));
        SET_GPR_U64(ctx, 18, READ64(sp + 0x1D0u));
        SET_GPR_U64(ctx, 19, READ64(sp + 0x1D8u));
        SET_GPR_U64(ctx, 20, READ64(sp + 0x1E0u));
        SET_GPR_U64(ctx, 21, READ64(sp + 0x1E8u));
        SET_GPR_U64(ctx, 22, READ64(sp + 0x1F0u));
        SET_GPR_U64(ctx, 23, READ64(sp + 0x1F8u));
        SET_GPR_U64(ctx, 30, READ64(sp + 0x200u));
        SET_GPR_U64(ctx, 31, READ64(sp + 0x208u));
        SET_GPR_S32(ctx, 29, static_cast<int32_t>(entrySp));
        ctx->pc = GPR_U32(ctx, 31);
    }
}
