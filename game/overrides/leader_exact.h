// leader_exact.h (round NB18): the small animals' leader search gamecore_sub_013E1520 (0x13e1520) as its MIPS does it
// (docs/decomp_nb18.md section 2). It replaced round 106's native (decomp_ai106.cpp: the same reads and writes, but the scratch
// registers between and after the calls its own, three callees inlined) and the recompiled function behind it.
//
// a0 the animal's AI record (s1). Kinds 8 and 6 (+0) lead themselves (+0x3c 0x22, +0x38 1, +0x28 the sub-thread, +0x2c the
// record). Else +0x28 the leader: the sub-thread when +8 is -1, otherwise the first object of the animals' group 0x146590c
// (isysGroupForFirst / ForNext, isysGroupForExit after a find) whose script character class (GetScriptCharacterClass) has an AI
// work (+0x1200) that leads (+0 == 1) the same flock (+8, +4 the record's), not in state 0x24 (+0x3c), below state 0x12
// (+0x26c); none: the sub-thread. +0x2c the leader's work. Below state 0x12 and not in 0x24: led by itself, by nobody or by a
// leader without a work: +0x3c 0x22, +0x584 1, +0x38 1, and 013E1460(a0) when +0x38 was 0 at the entry (s4); else +0x38 0,
// +0x3c 0x23 and, when +0x38 was set at the entry and +0x374 >= 0, the +0x360 handle freed (iosFree) and cleared. In state 0x24
// (below 0x12): +0x38 0 only.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb18_leadercheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the compares at the widths
// the generator gives them (a register it knows sign-extended by its low word, one read back from the context by all 64 bits),
// 64-bit daddu copies, the frame's saves and loads. The jal words to the boot ELF (relocated by the loader) are read live; the
// module's own jal to 013E1460 is a constant, as in the generated code. Callees through callGuest with the jal's return address
// and the frame's sp. Not kept: the loop's checkpoint (natives run whole).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef LEADER_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace leader_exact
{
#ifdef LEADER_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    inline void leaderSearch(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31 };
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };
        auto lw = [&](int d, int b, uint32_t off) { sx(d, READ32(w(b) + off)); };
        auto sw = [&](int r, int b, uint32_t off) { WRITE32(w(b) + off, w(r)); };
        auto ld = [&](int d, uint32_t off) { set(d, READ64(w(sp) + off)); };
        // a jal through the code's own word (the loader relocates it): ra, the call
        auto jal = [&](uint32_t site, uint32_t target) { sx(ra, site + 8u); callGuest(rdram, ctx, runtime, target, site + 8u, w(sp)); };
        auto live = [&](uint32_t site) -> uint32_t { return (READ32(site) & 0x3FFFFFFu) << 2; };

        // 0x13e1520: the frame and its saves
        sx(sp, w(sp) - 0x50u);
        WRITE64(w(sp) + 8u, g(s1));
        WRITE64(w(sp) + 0x20u, g(s4));
        WRITE64(w(sp) + 0x38u, g(s7));
        WRITE64(w(sp) + 0u, g(s0));
        WRITE64(w(sp) + 0x10u, g(s2));
        WRITE64(w(sp) + 0x18u, g(s3));
        WRITE64(w(sp) + 0x28u, g(s5));
        WRITE64(w(sp) + 0x30u, g(s6));
        WRITE64(w(sp) + 0x40u, g(ra));
        {
            const uint32_t t = live(0x013E1548u); // isysGetThisSubThread
            sx(ra, 0x013E1550u);
            set(s1, g(a0));
            callGuest(rdram, ctx, runtime, t, 0x013E1550u, w(sp));
        }
        lw(v1, s1, 0u);
        set(s7, g(v0));
        sx(v0, 8u);
        bool lead = x(g(v1)) == x(g(v0)); // beq to 0x13e1570 (its slot: s4)
        lw(s4, s1, 0x38u);
        if (!lead)
        {
            sx(v0, 6u);
            lead = x(g(v1)) == x(g(v0)); // bne to 0x13e1590 when not
        }
        if (lead)
        {
            sx(v1, 1u);
            sx(v0, 0x22u);
            sw(v0, s1, 0x3Cu);
            sw(v1, s1, 0x38u);
            sw(s7, s1, 0x28u);
            sw(s1, s1, 0x2Cu);
            ld(s0, 0u);
            ld(s1, 8u);
        }
        else
        {
            // 0x13e1590
            jal(0x013E1590u, live(0x013E1590u)); // isysGetThisSubThread
            lw(v1, s1, 8u);
            set(s3, g(v0));
            sx(v0, 0xFFFFFFFFu);
            bool found = false; // the walk's way to 0x13e164c / 0x13e1664
            if (x(g(v1)) == x(g(v0)))
                sw(s3, s1, 0x28u); // the beql's slot; to 0x13e1664
            else
            {
                sx(a1, 0u);
                sx(a0, 0x0146590Cu);
                {
                    const uint32_t t = live(0x013E15B8u); // isysGroupForFirst
                    sx(ra, 0x013E15C0u);
                    sx(s2, 0u);
                    callGuest(rdram, ctx, runtime, t, 0x013E15C0u, w(sp));
                }
                sx(s6, 1u);
                set(s0, g(v0));
                sx(s5, 0x24u);
                bool next = false; // 0x13e15d0 first
                for (;;)
                {
                    if (next)
                    {
                        jal(0x013E15D0u, live(0x013E15D0u)); // isysGroupForNext
                        set(s0, g(v0));
                    }
                    next = true;
                    // 0x13e15dc
                    if (g(s0) == 0u)
                        break;
                    lw(s2, s0, 0u);
                    {
                        const uint32_t t = live(0x013E15E8u); // GetScriptCharacterClass
                        sx(ra, 0x013E15F0u);
                        set(a0, x(g(s2)));
                        callGuest(rdram, ctx, runtime, t, 0x013E15F0u, w(sp));
                    }
                    set(a0, g(s0));
                    lw(a2, v0, 0x1200u);
                    sx(a1, 0u);
                    if (x(g(a2)) == 0u)
                        continue;
                    lw(v0, a2, 0u);
                    if (x(g(v0)) != g(s6))
                        continue;
                    lw(v1, a2, 8u);
                    lw(v0, s1, 8u);
                    if (x(g(v1)) != x(g(v0)))
                        continue;
                    lw(v1, a2, 4u);
                    lw(v0, s1, 4u);
                    if (x(g(v1)) != x(g(v0)))
                        continue;
                    lw(v0, a2, 0x3Cu);
                    if (x(g(v0)) == g(s5))
                        continue;
                    {
                        const int32_t st = static_cast<int32_t>(READ32(w(a2) + 0x26Cu));
                        set(v0, static_cast<int64_t>(st) < 18 ? 1u : 0u);
                    }
                    if (x(g(v0)) == 0u)
                        continue;
                    set(s3, g(s2));
                    break;
                }
                // 0x13e164c
                found = true;
            }
            if (found)
            {
                if (g(s2) == 0u)
                    sw(s3, s1, 0x28u); // the beql's slot
                else
                {
                    set(a0, g(s2));
                    {
                        const uint32_t t = live(0x013E1658u); // isysGroupForExit
                        sx(ra, 0x013E1660u);
                        sx(a1, 0u);
                        callGuest(rdram, ctx, runtime, t, 0x013E1660u, w(sp));
                    }
                    sw(s3, s1, 0x28u);
                }
            }
            // 0x13e1664
            {
                const uint32_t t = live(0x013E1664u); // GetScriptCharacterClass
                sx(ra, 0x013E166Cu);
                set(a0, g(s3));
                callGuest(rdram, ctx, runtime, t, 0x013E166Cu, w(sp));
            }
            const int32_t state = static_cast<int32_t>(READ32(w(s1) + 0x26Cu));
            lw(a0, v0, 0x1200u);
            set(v1, static_cast<int64_t>(state) < 18 ? 1u : 0u);
            sw(a0, s1, 0x2Cu);
            int to = 0; // 0: 0x13e16d8, 1: 0x13e170c, 2: 0x13e1710, 3: 0x13e1714
            if (x(g(v1)) != 0u)
            {
                lw(v1, s1, 0x3Cu);
                sx(v0, 0x24u);
                if (x(g(v1)) != x(g(v0)))
                {
                    lw(v0, s1, 0x28u);
                    // 0x13e1698
                    int lab; // 0x13e16b4 / 0x13e16b8 / 0x13e16dc / fall through to 0x13e16b0
                    const bool self = x(g(v0)) == g(s7);
                    sx(v1, 1u);
                    if (self)
                        lab = 0;
                    else
                    {
                        const bool none = x(g(v0)) == 0u;
                        sx(v0, 0x22u);
                        if (none)
                            lab = 1;
                        else
                        {
                            const bool work = x(g(a0)) != 0u;
                            sx(v0, 0x23u);
                            lab = work ? 2 : 3;
                        }
                    }
                    if (lab == 2)
                        to = 4; // 0x13e16dc
                    else
                    {
                        if (lab == 3)
                            sx(v1, 1u);
                        if (lab != 1)
                            sx(v0, 0x22u);
                        // 0x13e16b8
                        sw(v0, s1, 0x3Cu);
                        sw(v1, s1, 0x584u);
                        const bool was = g(s4) != 0u;
                        sw(v1, s1, 0x38u);
                        if (was)
                            to = 1;
                        else
                        {
                            sx(ra, 0x013E16D0u);
                            set(a0, g(s1));
                            callGuest(rdram, ctx, runtime, 0x013E1460u, 0x013E16D0u, w(sp));
                            ld(s0, 0u);
                            to = 2;
                        }
                    }
                }
                else
                {
                    WRITE32(w(s1) + 0x38u, 0u);
                    to = 1;
                }
            }
            if (to == 0)
            {
                sx(v0, 0x23u); // 0x13e16d8
                to = 4;
            }
            if (to == 4)
            {
                // 0x13e16dc
                WRITE32(w(s1) + 0x38u, 0u);
                const bool was = g(s4) == 0u;
                sw(v0, s1, 0x3Cu);
                if (was)
                    to = 1;
                else
                {
                    lw(v0, s1, 0x374u);
                    const bool neg = static_cast<int32_t>(w(v0)) < 0;
                    ld(s0, 0u);
                    if (neg)
                        to = 2;
                    else
                    {
                        lw(a0, s1, 0x360u);
                        if (x(g(a0)) == 0u)
                        {
                            ld(s1, 8u);
                            to = 3;
                        }
                        else
                        {
                            jal(0x013E1700u, live(0x013E1700u)); // iosFree
                            WRITE32(w(s1) + 0x360u, 0u);
                            to = 1;
                        }
                    }
                }
            }
            if (to == 1)
                ld(s0, 0u);
            if (to <= 2)
                ld(s1, 8u);
        }
        // 0x13e1714: the saves back, the return
        ld(s2, 0x10u);
        ld(s3, 0x18u);
        ld(s4, 0x20u);
        ld(s5, 0x28u);
        ld(s6, 0x30u);
        ld(s7, 0x38u);
        ld(ra, 0x40u);
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0x50u);
        ctx->pc = back;
    }
}
