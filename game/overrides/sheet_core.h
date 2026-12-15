// sheet_core.h (round NB22): the fast core of sheetMgrResolve (0x115d170), in front of sheet_exact.h's body. The same walk as
// sheet_exact::sheetResolve (its comments name the fields), with the guest registers it touches held in C++ locals (written
// to the context only around the calls it does not inline: iosGetTCount, the group walk, the group add, the seconds, the
// module resolve, `break 0`, the tail jump) and isysSearchSymbol (~2 200 calls a resolve on the approach, most of them
// lookups that fail again) inline: sym_core's proven lookup (tools/nb21_symcheck.py) with its frame (s0 / ra saved at
// sp - 0x10 and read back), v0 / v1 / a0 as it leaves them.
//
// Declines (before anything is written) to sheet_exact: the jal at 0x115d204 is not isysSearchSymbol (module code moved or
// patched). Everything else runs here. Checked by tools/nb22_sheetcheck.py (the slot as release runs it against the
// generated function with the generated isysSearchSymbol / SearchStrHashKey run for real: records, end state, all 32 MB).
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#include "sheet_exact.h"
#include "sym_core.h"

namespace sheet_core
{
    constexpr uint32_t kSearchSymbol = 0x001B5F28u;

    inline void sheetResolve(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        auto live = [&](uint32_t site) -> uint32_t { return (READ32(site) & 0x3FFFFFFu) << 2; };
        if (live(0x0115D204u) != kSearchSymbol)
            return sheet_exact::sheetResolve(rdram, ctx, runtime);

        // the registers the function reads or writes (low 64 bits; the high halves stay in the context)
        uint64_t v0 = GPR_U64(ctx, 2), v1 = GPR_U64(ctx, 3), a0 = GPR_U64(ctx, 4), a1 = GPR_U64(ctx, 5), a2 = GPR_U64(ctx, 6), a3 = GPR_U64(ctx, 7);
        uint64_t s0 = GPR_U64(ctx, 16), s1 = GPR_U64(ctx, 17), s2 = GPR_U64(ctx, 18), s3 = GPR_U64(ctx, 19), s4 = GPR_U64(ctx, 20), s5 = GPR_U64(ctx, 21),
                 s6 = GPR_U64(ctx, 22), s7 = GPR_U64(ctx, 23), sp = GPR_U64(ctx, 29), fp = GPR_U64(ctx, 30), ra = GPR_U64(ctx, 31);
        auto flush = [&]
        {
            SET_GPR_U64(ctx, 2, v0); SET_GPR_U64(ctx, 3, v1); SET_GPR_U64(ctx, 4, a0); SET_GPR_U64(ctx, 5, a1); SET_GPR_U64(ctx, 6, a2);
            SET_GPR_U64(ctx, 7, a3); SET_GPR_U64(ctx, 16, s0); SET_GPR_U64(ctx, 17, s1); SET_GPR_U64(ctx, 18, s2); SET_GPR_U64(ctx, 19, s3);
            SET_GPR_U64(ctx, 20, s4); SET_GPR_U64(ctx, 21, s5); SET_GPR_U64(ctx, 22, s6); SET_GPR_U64(ctx, 23, s7); SET_GPR_U64(ctx, 29, sp);
            SET_GPR_U64(ctx, 30, fp); SET_GPR_U64(ctx, 31, ra);
        };
        auto reload = [&]
        {
            v0 = GPR_U64(ctx, 2); v1 = GPR_U64(ctx, 3); a0 = GPR_U64(ctx, 4); a1 = GPR_U64(ctx, 5); a2 = GPR_U64(ctx, 6); a3 = GPR_U64(ctx, 7);
            s0 = GPR_U64(ctx, 16); s1 = GPR_U64(ctx, 17); s2 = GPR_U64(ctx, 18); s3 = GPR_U64(ctx, 19); s4 = GPR_U64(ctx, 20); s5 = GPR_U64(ctx, 21);
            s6 = GPR_U64(ctx, 22); s7 = GPR_U64(ctx, 23); sp = GPR_U64(ctx, 29); fp = GPR_U64(ctx, 30); ra = GPR_U64(ctx, 31);
        };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };
        auto lw = [&](uint64_t b, uint32_t off) -> uint64_t { return x(READ32(static_cast<uint32_t>(b) + off)); };
        auto sw = [&](uint64_t r, uint64_t b, uint32_t off) { WRITE32(static_cast<uint32_t>(b) + off, static_cast<uint32_t>(r)); };
        auto bit = [&](uint64_t b, uint32_t off, int shift) -> uint64_t { return (READ32(static_cast<uint32_t>(b) + off) >> shift) & 1u; };
        // a jal not inlined: ra, the context written, the call, the context read back
        auto jal = [&](uint32_t site)
        {
            const uint32_t t = live(site);
            ra = x(site + 8u);
            flush();
            sheet_exact::callGuest(rdram, ctx, runtime, t, site + 8u, static_cast<uint32_t>(sp));
            reload();
        };

        // 0x115d170: the frame, the saves, s1 the first sheet
        sp = x(static_cast<uint32_t>(sp) - 0x60u);
        const uint32_t f = static_cast<uint32_t>(sp);
        v0 = x(0x01190000u);
        WRITE64(f + 0x18u, s1);
        s1 = x(READ32(0x0118FE28u));
        WRITE64(f + 0x10u, s0);
        WRITE64(f + 0x20u, s2);
        WRITE64(f + 0x28u, s3);
        WRITE64(f + 0x30u, s4);
        WRITE64(f + 0x38u, s5);
        WRITE64(f + 0x40u, s6);
        WRITE64(f + 0x48u, s7);
        WRITE64(f + 0x50u, fp);
        WRITE64(f + 0x58u, ra);
        WRITE32(f, static_cast<uint32_t>(a0));
        if (s1 != 0u)
        {
            a2 = lw(s1, 0x58u);
            for (;;)
            {
                // 0x115d1b0: a sheet (+0x58 the next one, kept at sp[4])
                s6 = 0u;
                s4 = lw(s1, 0x38u);
                s7 = 0u;
                sw(a2, sp, 4u);
                s0 = lw(s4, 0x1Cu);
                jal(0x0115D1C0u); // iosGetTCount
                a0 = lw(s4, 0x18u);
                fp = v0;
                if (static_cast<int32_t>(a0) > 0)
                {
                    s2 = s0;
                    do
                    {
                        // 0x115d1d8: an entry; `inc` the way through 0x115d2f8, else 0x115d2fc (s6 + 1 in a slot)
                        bool inc = true;
                        a1 = lw(s2, 4u);
                        if (a1 == 0u)
                            inc = false;
                        else
                        {
                            v0 = x(READ32(static_cast<uint32_t>(s2) + 8u) >> 11);
                            v1 = v0 & 0xFu;
                            a2 = x(0x01190000u);
                            if (v1 != 0u)
                            {
                                v0 = x(READ32(0x01190000u - 0x1F0u));
                                if (v1 != v0)
                                    inc = false;
                            }
                        }
                        if (inc)
                        {
                            // 0x115d204: isysSearchSymbol(s2, a1) inline (its frame at sp - 0x10: s0 and ra saved, read back)
                            a0 = s2;
                            ra = x(0x0115D20Cu);
                            {
                                const uint32_t fs = static_cast<uint32_t>(sp) - 0x10u;
                                WRITE64(fs, s0);
                                WRITE64(fs + 8u, ra);
                                uint32_t w1;
                                const uint32_t e = sym_core::search(rdram, ctx, runtime, static_cast<uint32_t>(a1), w1);
                                if (e != 0u)
                                {
                                    w1 = READ32(READ32(e + 8u) + 4u); // the symbol's value
                                    WRITE32(static_cast<uint32_t>(a0), w1);
                                }
                                v1 = x(w1);
                                a0 = x(e);
                                v0 = e != 0u ? 1u : 0u;
                                s0 = READ64(fs);
                                ra = READ64(fs + 8u);
                            }
                            bool add = false;
                            if (v0 != 0u)
                            {
                                // 0x115d258: found
                                v0 = (static_cast<uint32_t>(lw(s1, 0x44u)) >> 19) & 1u;
                                if (v0 != 0u)
                                {
                                    v1 = lw(s2, 0u);
                                    add = true;
                                }
                                else
                                {
                                    v0 = bit(s2, 8u, 10);
                                    if (v0 == 0u)
                                        a0 = lw(s4, 0x18u);
                                    else
                                    {
                                        v1 = lw(s2, 0u);
                                        add = true;
                                    }
                                }
                            }
                            else
                            {
                                // 0x115d214: the undefined mark (its lui / lw live)
                                const uint32_t hi = (READ32(0x0115D214u) & 0xFFFFu) << 16;
                                const uint32_t lo = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(READ32(0x0115D218u) & 0xFFFFu)));
                                v1 = x(READ32(hi + lo));
                                sw(v1, s2, 0u);
                                v0 = bit(s1, 0x44u, 19);
                                s7 = x(static_cast<uint32_t>(s7) + 1u);
                                if (v0 == 0u)
                                {
                                    v0 = bit(s2, 8u, 10);
                                    if (v0 == 0u)
                                    {
                                        flush();
                                        sheet_exact::breakAt(rdram, ctx, runtime, 0x0115D248u);
                                        reload();
                                    }
                                }
                                a0 = lw(s4, 0x18u);
                            }
                            if (add)
                            {
                                // 0x115d280: the sheet in the object's group unless the walk meets it
                                a1 = 0u;
                                s5 = 0u;
                                s0 = 0u;
                                v0 = lw(v1, 0x14u);
                                s3 = x(static_cast<uint32_t>(v0) + 0x48u);
                                a0 = s3;
                                jal(0x0115D294u); // isysGroupForFirst
                                for (;;)
                                {
                                    // 0x115d2b0
                                    if (v0 == 0u)
                                        break;
                                    s0 = lw(v0, 0u);
                                    const bool other = s1 != s0;
                                    a0 = v0;
                                    if (!other)
                                    {
                                        s5 = 1u;
                                        break;
                                    }
                                    a1 = 0u;
                                    jal(0x0115D2A8u); // isysGroupForNext
                                }
                                // 0x115d2c8
                                a0 = s0;
                                if (s0 != 0u)
                                {
                                    a1 = 0u;
                                    jal(0x0115D2D0u); // isysGroupForExit
                                }
                                if (s5 == 0u)
                                {
                                    a0 = s1;
                                    a1 = s3;
                                    a2 = 0u;
                                    a3 = 0u;
                                    jal(0x0115D2ECu); // isysAddGroupWithLinkParam
                                }
                                a0 = lw(s4, 0x18u);
                            }
                        }
                        // 0x115d2f8 / 0x115d2fc
                        s6 = x(static_cast<uint32_t>(s6) + 1u);
                        v0 = static_cast<int64_t>(s6) < static_cast<int64_t>(a0) ? 1u : 0u;
                        s2 = x(static_cast<uint32_t>(s2) + 0xCu);
                    } while (v0 != 0u);
                }
                // 0x115d308: nothing missing: off the list when the back link is set
                if (s7 == 0u)
                {
                    v1 = lw(s1, 0x5Cu);
                    a2 = x(0x01190000u);
                    if (v1 != 0u)
                    {
                        a0 = x(0x01190000u - 0x1D8u);
                        v0 = lw(a0, 0u);
                        bool back = true; // 0x115d354: the next one's +0x5c
                        if (v0 == s1)
                        {
                            // 0x115d348: the head
                            v1 = lw(s1, 0x58u);
                            sw(v1, a0, 0u);
                            if (v1 == 0u)
                                back = false;
                            else
                                v0 = ~0ull;
                        }
                        else
                        {
                            v0 = lw(s1, 0x58u);
                            sw(v0, v1, 0x58u);
                            if (v0 == 0u)
                                back = false;
                            else
                            {
                                v1 = lw(s1, 0x58u);
                                v0 = lw(s1, 0x5Cu);
                            }
                        }
                        if (back)
                            sw(v0, v1, 0x5Cu);
                        // 0x115d358
                        WRITE32(static_cast<uint32_t>(s1) + 0x5Cu, 0u);
                        WRITE32(static_cast<uint32_t>(s1) + 0x58u, 0u);
                    }
                }
                // 0x115d360
                jal(0x0115D360u); // iosGetTCount
                s1 = lw(sp, 4u);
                a0 = v0 - fp;
                jal(0x0115D36Cu); // iosGetSecondFromTCount
                if (s1 == 0u)
                    break;
                a2 = lw(s1, 0x58u);
            }
        }
        // 0x115d37c: the pending modules
        s2 = x(0x01190000u);
        s0 = x(READ32(0x01190000u - 0x1DCu));
        s3 = ~0ull;
        if (s0 != 0u)
        {
            a0 = s0;
            for (;;)
            {
                // 0x115d390
                s1 = lw(s0, 0x44u);
                jal(0x0115D390u); // isysResolveOneModuleObj
                if (v0 == 0u)
                {
                    v1 = lw(s0, 0x48u);
                    if (v1 != 0u)
                    {
                        a0 = x(0x01190000u - 0x1DCu);
                        v0 = lw(a0, 0u);
                        const bool head = v0 == s0;
                        v0 = lw(s0, 0x44u);
                        if (head)
                        {
                            // 0x115d3d8
                            sw(v0, a0, 0u);
                            if (v0 != 0u)
                                sw(s3, v0, 0x48u);
                        }
                        else
                        {
                            sw(v0, v1, 0x44u);
                            if (v0 != 0u)
                            {
                                v1 = lw(s0, 0x44u);
                                v0 = lw(s0, 0x48u);
                                sw(v0, v1, 0x48u);
                            }
                        }
                        // 0x115d3e4
                        WRITE32(static_cast<uint32_t>(s0) + 0x48u, 0u);
                        WRITE32(static_cast<uint32_t>(s0) + 0x44u, 0u);
                    }
                }
                s0 = s1;
                // 0x115d3f0
                if (s0 == 0u)
                    break;
                a0 = s0;
            }
        }
        // 0x115d3f8: the saves back; with the argument set the tail jump to isysResolveAllProgramModule
        const uint32_t b = static_cast<uint32_t>(sp);
        v0 = lw(sp, 0u);
        s0 = READ64(b + 0x10u);
        s1 = READ64(b + 0x18u);
        s2 = READ64(b + 0x20u);
        s3 = READ64(b + 0x28u);
        s4 = READ64(b + 0x30u);
        s5 = READ64(b + 0x38u);
        s6 = READ64(b + 0x40u);
        s7 = READ64(b + 0x48u);
        fp = READ64(b + 0x50u);
        ra = READ64(b + 0x58u);
        sp = x(b + 0x60u);
        flush();
        if (v0 != 0u)
        {
            const uint32_t t = live(0x0115D428u);
            ctx->pc = t;
            PS2_JUMP_GUEST(t);
            return;
        }
        ctx->pc = static_cast<uint32_t>(ra);
    }
}
