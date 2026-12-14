// sheet_exact.h (round NB19): the sheet manager's per-frame resolve sheetMgrResolve (0x115d170) as its MIPS does it. It replaced
// the recompiled function behind round 120's fast native (decomp_sym120.cpp: sheetResolveBody, which declines to this body when a
// call site moved, and SOTC_SYM120=0).
//
// The pending sheets (*0x118fe28, +0x58 next, +0x5c back): each sheet's descriptor (+0x38: +0x1c the entries, +0x18 their count),
// timed by iosGetTCount / iosGetSecondFromTCount; each entry (12 bytes: +0 the object, +4 the key, +8 flags: kind bits 11..14,
// weak bit 10) with a key and a kind 0 or *0x118fe10 looked up (isysSearchSymbol(entry, key)). Not found: +0 the undefined mark
// (the boot ELF's word, its address relocated: read live), counted (s7); neither the sheet's bit 19 (+0x44) nor the weak bit:
// `break 0`. Found with either bit: the sheet added to the object's group (+0x14 then +0x48) unless the walk (isysGroupForFirst /
// ForNext, ForExit after a find) meets it (isysAddGroupWithLinkParam). A sheet with nothing missing leaves the list when its
// back link is set. Then the pending modules (*0x118fe24, +0x44 / +0x48) resolved once more (isysResolveOneModuleObj); a
// resolved one with a back link leaves the list. Last, with the argument set, the tail jump to isysResolveAllProgramModule.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb19_sheetcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the compares at the generator's
// widths (a register it knows sign-extended by its low word, one read back from the context by all 64 bits), 64-bit daddu /
// dsubu copies, the frame's saves and loads. The jal / j words and the undefined mark's lui / lw (relocated by the loader) are read
// live; the module's own lui 0x119 is a constant, as in the generated code. Callees through callGuest with the jal's return
// address and the frame's sp; the tail through PS2_JUMP_GUEST as the generated code (ra as the frame's ld leaves it). Not kept:
// the loops' checkpoints (natives run whole).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef SHEET_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace sheet_exact
{
#ifdef SHEET_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    // `break 0` at `at`: the runtime's break handler with pc on it, as the generated code (shared with decomp_sym120's native).
    inline void breakAt(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t at)
    {
        ctx->pc = at;
        runtime->handleBreak(rdram, ctx);
    }

    inline void sheetResolve(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31 };
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };
        auto lw = [&](int d, int b, uint32_t off) { sx(d, READ32(w(b) + off)); };
        auto sw = [&](int r, int b, uint32_t off) { WRITE32(w(b) + off, w(r)); };
        auto ld = [&](int d, uint32_t off) { set(d, READ64(w(sp) + off)); };
        auto bit = [&](int b, uint32_t off, int shift) -> uint64_t { return (READ32(w(b) + off) >> shift) & 1u; }; // lw; srl; andi 1
        auto live = [&](uint32_t site) -> uint32_t { return (READ32(site) & 0x3FFFFFFu) << 2; };
        // a jal (its delay slot done before: none of them writes memory): ra, the call
        auto jal = [&](uint32_t site)
        {
            const uint32_t t = live(site);
            sx(ra, site + 8u);
            callGuest(rdram, ctx, runtime, t, site + 8u, w(sp));
        };
        auto next = [&] { sx(s6, w(s6) + 1u); };

        // 0x115d170: the frame, the saves, s1 the first sheet
        sx(sp, w(sp) - 0x60u);
        sx(v0, 0x01190000u);
        WRITE64(w(sp) + 0x18u, g(s1));
        sx(s1, READ32(0x0118FE28u));
        WRITE64(w(sp) + 0x10u, g(s0));
        WRITE64(w(sp) + 0x20u, g(s2));
        WRITE64(w(sp) + 0x28u, g(s3));
        WRITE64(w(sp) + 0x30u, g(s4));
        WRITE64(w(sp) + 0x38u, g(s5));
        WRITE64(w(sp) + 0x40u, g(s6));
        WRITE64(w(sp) + 0x48u, g(s7));
        WRITE64(w(sp) + 0x50u, g(fp));
        WRITE64(w(sp) + 0x58u, g(ra));
        sw(a0, sp, 0u);
        if (x(g(s1)) != 0u)
        {
            lw(a2, s1, 0x58u);
            for (;;)
            {
                // 0x115d1b0: a sheet (+0x58 the next one, kept at sp[4])
                set(s6, 0u);
                lw(s4, s1, 0x38u);
                set(s7, 0u);
                sw(a2, sp, 4u);
                lw(s0, s4, 0x1Cu);
                jal(0x0115D1C0u); // iosGetTCount
                lw(a0, s4, 0x18u);
                set(fp, g(v0));
                if (static_cast<int32_t>(w(a0)) > 0)
                {
                    set(s2, g(s0));
                    do
                    {
                        // 0x115d1d8: an entry; `inc` the way through 0x115d2f8 (s6 + 1 there), else 0x115d2fc (s6 + 1 in a slot)
                        bool inc = true;
                        lw(a1, s2, 4u);
                        if (x(g(a1)) == 0u)
                        {
                            next();
                            inc = false;
                        }
                        else
                        {
                            sx(v0, READ32(w(s2) + 8u) >> 11);
                            set(v1, x(g(v0)) & 0xFu);
                            sx(a2, 0x01190000u);
                            if (x(g(v1)) != 0u)
                            {
                                sx(v0, READ32(w(a2) - 0x1F0u)); // the wanted kind
                                if (x(g(v1)) != x(g(v0)))
                                {
                                    next();
                                    inc = false;
                                }
                            }
                        }
                        if (inc)
                        {
                            // 0x115d204
                            set(a0, g(s2));
                            jal(0x0115D204u); // isysSearchSymbol
                            bool add = false;
                            if (g(v0) != 0u)
                            {
                                // 0x115d258: found
                                lw(v0, s1, 0x44u);
                                set(v0, (w(v0) >> 19) & 1u);
                                if (x(g(v0)) != 0u)
                                {
                                    lw(v1, s2, 0u);
                                    add = true;
                                }
                                else
                                {
                                    set(v0, bit(s2, 8u, 10));
                                    if (x(g(v0)) == 0u)
                                        lw(a0, s4, 0x18u);
                                    else
                                    {
                                        lw(v1, s2, 0u);
                                        add = true;
                                    }
                                }
                            }
                            else
                            {
                                // 0x115d214: the undefined mark (its lui / lw live)
                                const uint32_t hi = (READ32(0x0115D214u) & 0xFFFFu) << 16;
                                const uint32_t lo = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(READ32(0x0115D218u) & 0xFFFFu)));
                                sx(v1, READ32(hi + lo));
                                sw(v1, s2, 0u);
                                set(v0, bit(s1, 0x44u, 19));
                                sx(s7, w(s7) + 1u);
                                if (x(g(v0)) == 0u)
                                {
                                    set(v0, bit(s2, 8u, 10));
                                    if (x(g(v0)) == 0u)
                                        breakAt(rdram, ctx, runtime, 0x0115D248u);
                                }
                                lw(a0, s4, 0x18u);
                            }
                            if (add)
                            {
                                // 0x115d280: the sheet in the object's group unless the walk meets it
                                set(a1, 0u);
                                set(s5, 0u);
                                set(s0, 0u);
                                lw(v0, v1, 0x14u);
                                sx(s3, w(v0) + 0x48u);
                                set(a0, g(s3));
                                jal(0x0115D294u); // isysGroupForFirst
                                for (;;)
                                {
                                    // 0x115d2b0
                                    if (g(v0) == 0u)
                                        break;
                                    lw(s0, v0, 0u);
                                    const bool other = g(s1) != x(g(s0));
                                    set(a0, g(v0));
                                    if (!other)
                                    {
                                        sx(s5, 1u);
                                        break;
                                    }
                                    set(a1, 0u);
                                    jal(0x0115D2A8u); // isysGroupForNext
                                }
                                // 0x115d2c8
                                set(a0, g(s0));
                                if (g(s0) != 0u)
                                {
                                    set(a1, 0u);
                                    jal(0x0115D2D0u); // isysGroupForExit
                                }
                                if (g(s5) == 0u)
                                {
                                    set(a0, g(s1));
                                    set(a1, g(s3));
                                    set(a2, 0u);
                                    set(a3, 0u);
                                    jal(0x0115D2ECu); // isysAddGroupWithLinkParam
                                }
                                lw(a0, s4, 0x18u);
                            }
                            next(); // 0x115d2f8
                        }
                        // 0x115d2fc
                        set(v0, static_cast<int64_t>(g(s6)) < static_cast<int64_t>(g(a0)) ? 1u : 0u);
                        sx(s2, w(s2) + 0xCu);
                    } while (x(g(v0)) != 0u);
                }
                // 0x115d308: nothing missing: off the list when the back link is set
                if (g(s7) == 0u)
                {
                    lw(v1, s1, 0x5Cu);
                    sx(a2, 0x01190000u);
                    if (x(g(v1)) != 0u)
                    {
                        sx(a0, w(a2) - 0x1D8u);
                        lw(v0, a0, 0u);
                        bool back = true; // 0x115d354: the next one's +0x5c
                        if (x(g(v0)) == g(s1))
                        {
                            // 0x115d348: the head
                            lw(v1, s1, 0x58u);
                            sw(v1, a0, 0u);
                            if (g(v1) == 0u)
                                back = false;
                            else
                                sx(v0, 0xFFFFFFFFu);
                        }
                        else
                        {
                            lw(v0, s1, 0x58u);
                            sw(v0, v1, 0x58u);
                            if (x(g(v0)) == 0u)
                                back = false;
                            else
                            {
                                lw(v1, s1, 0x58u);
                                lw(v0, s1, 0x5Cu);
                            }
                        }
                        if (back)
                            sw(v0, v1, 0x5Cu);
                        // 0x115d358
                        WRITE32(w(s1) + 0x5Cu, 0u);
                        WRITE32(w(s1) + 0x58u, 0u);
                    }
                }
                // 0x115d360
                jal(0x0115D360u); // iosGetTCount
                lw(s1, sp, 4u);
                set(a0, g(v0) - g(fp));
                jal(0x0115D36Cu); // iosGetSecondFromTCount
                if (g(s1) == 0u)
                    break;
                lw(a2, s1, 0x58u);
            }
        }
        // 0x115d37c: the pending modules
        sx(s2, 0x01190000u);
        sx(s0, READ32(w(s2) - 0x1DCu));
        sx(s3, 0xFFFFFFFFu);
        if (x(g(s0)) != 0u)
        {
            set(a0, g(s0));
            for (;;)
            {
                // 0x115d390
                lw(s1, s0, 0x44u);
                jal(0x0115D390u); // isysResolveOneModuleObj
                if (g(v0) == 0u)
                {
                    lw(v1, s0, 0x48u);
                    if (x(g(v1)) != 0u)
                    {
                        sx(a0, w(s2) - 0x1DCu);
                        lw(v0, a0, 0u);
                        const bool head = x(g(v0)) == g(s0);
                        lw(v0, s0, 0x44u);
                        if (head)
                        {
                            // 0x115d3d8
                            sw(v0, a0, 0u);
                            if (g(v0) != 0u)
                                sw(s3, v0, 0x48u);
                        }
                        else
                        {
                            sw(v0, v1, 0x44u);
                            if (x(g(v0)) != 0u)
                            {
                                lw(v1, s0, 0x44u);
                                lw(v0, s0, 0x48u);
                                sw(v0, v1, 0x48u);
                            }
                        }
                        // 0x115d3e4
                        WRITE32(w(s0) + 0x48u, 0u);
                        WRITE32(w(s0) + 0x44u, 0u);
                    }
                }
                set(s0, g(s1));
                // 0x115d3f0
                if (g(s0) == 0u)
                    break;
                set(a0, g(s0));
            }
        }
        // 0x115d3f8: the saves back; with the argument set the tail jump to isysResolveAllProgramModule
        lw(v0, sp, 0u);
        ld(s0, 0x10u);
        ld(s1, 0x18u);
        ld(s2, 0x20u);
        ld(s3, 0x28u);
        ld(s4, 0x30u);
        ld(s5, 0x38u);
        ld(s6, 0x40u);
        ld(s7, 0x48u);
        ld(fp, 0x50u);
        ld(ra, 0x58u);
        sx(sp, w(sp) + 0x60u);
        if (x(g(v0)) != 0u)
        {
            const uint32_t t = live(0x0115D428u);
            ctx->pc = t;
            PS2_JUMP_GUEST(t);
            return;
        }
        ctx->pc = w(ra);
    }
}
