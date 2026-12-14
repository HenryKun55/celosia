// isys_add_exact.h (round NB19): isysAddGroupWithLinkParam (0x1c6550) as its MIPS does it. It replaced the recompiled
// function behind decomp_isys.cpp's add (the lock another thread's: the original waits; an empty free list, a zero or odd
// object / group: its error paths).
//
// a0 the object (s1), a1 the group (s2), a3 the link's word (s4). The isys lock (owner *0x1e130c, depth *0x1e1310, semaphore
// *0x26d98c): GetThreadId; the owner: depth up, else WaitSema, owner = the thread, depth 1. The link: the free list's head
// (*0x26d980, then its +0xe's link or 0), +8 the word, +0 the object, +4 the group (0, or a zero object: iosJumpRecoverPoint
// with the group and the object); kernel_sub_001C6180(the group's last link or 0, the link, 1) puts it last in the group's
// list. The object's list: the link's +0x14 the object's last (+0xe), the last's +0x12 the link (none: the object's first,
// +0xc, the link); the link's +0x12 0, the object's +0xe the link (indices: ((address - 0x21b900) >> 3) * 0xaaaaaaab, a
// mult, hi / lo kept). Depth down; 0: owner -1 and SignalSema. v0 = the link != 0.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb19_addcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the compares at the
// generator's widths (a register read back from the context by all 64 bits, one it knows sign-extended by its low word),
// 64-bit daddu copies, the frame's saves and loads. The callees (boot ELF, not relocated: constants as in the generated code)
// through callGuest with the jal's return address and the frame's sp. WaitSema and SignalSema are plain calls since round CO1
// (docs/decomp_co1.md section 1: a guest thread is a host coroutine; a wait parks it and the call returns at its next turn),
// so this host frame stays on the thread's stack across a switch: nothing resumes the function at a label.
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef ISYS_ADD_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace isys_add_exact
{
#ifdef ISYS_ADD_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    inline void addGroup(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31 };
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };
        auto ld = [&](int d, uint32_t off) { set(d, READ64(w(sp) + off)); };
        // v0 = the link's index product: v1 0xaaaaaaab, v0 (s0 - 0x21b900) >> 3, mult (lo / hi its halves, v0 the low word)
        auto index = [&]()
        {
            set(v1, 0xFFFFFFFFAAAAAAABull);
            const int32_t d = static_cast<int32_t>(w(s0) - 0x0021B900u) >> 3;
            const int64_t p = static_cast<int64_t>(d) * static_cast<int64_t>(static_cast<int32_t>(0xAAAAAAABu));
            ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p)));
            ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));
            sx(v0, static_cast<uint32_t>(p));
        };
        // v0 = 0x21b900 + 0x18 x v1 (the link of index v1), into register r too (a0 / at's sum)
        auto linkOf = [&](int r)
        {
            sx(v0, ((w(v1) << 1) + w(v1)) << 3);
            if (r == at)
            {
                sx(at, 0x0021B900u);
                sx(v0, w(at) + w(v0));
            }
            else
                sx(r, 0x0021B900u + w(v0));
        };

        // 0x1c6550: the frame and its saves
        sx(sp, w(sp) - 0x40u);
        WRITE64(w(sp) + 0x30u, g(s6));
        sx(s6, 0x001E0000u);
        WRITE64(w(sp) + 0u, g(s0));
        WRITE64(w(sp) + 8u, g(s1));
        set(s1, g(a0));
        WRITE64(w(sp) + 0x10u, g(s2));
        set(s2, g(a1));
        WRITE64(w(sp) + 0x18u, g(s3));
        sx(s3, 0x001E130Cu);
        WRITE64(w(sp) + 0x20u, g(s4));
        WRITE64(w(sp) + 0x28u, g(s5));
        WRITE64(w(sp) + 0x38u, g(ra));
        sx(ra, 0x001C658Cu);
        set(s4, g(a3));
        callGuest(rdram, ctx, runtime, 0x00106ED0u, 0x001C658Cu, w(sp)); // GetThreadId

        // 0x1c658c: the lock
        set(s0, g(v0));
        sx(v0, READ32(w(s3)));
        const bool other = g(s0) != g(v0);
        sx(v0, 0x00270000u);
        sx(s5, 0x001E0000u);
        if (!other)
        {
            // ours: the depth up
            sx(v1, w(s5) + 0x1310u);
            sx(v0, READ32(w(v1)) + 1u);
            WRITE32(w(v1), w(v0));
        }
        else
        {
            sx(ra, 0x001C65C4u);
            sx(a0, READ32(w(v0) - 0x2674u));
            callGuest(rdram, ctx, runtime, 0x00107020u, 0x001C65C4u, w(sp)); // WaitSema
            WRITE32(w(s3), w(s0));
            sx(v0, 1u);
            WRITE32(w(s5) + 0x1310u, w(v0));
        }

        // 0x1c65d0: the free list's head
        sx(v0, 0x00270000u);
        sx(a0, w(v0) - 0x2680u);
        sx(s0, READ32(w(a0)));
        if (x(g(s0)) == 0u)
            WRITE32(w(s0) + 8u, w(s4)); // the beql's slot
        else
        {
            sx(v0, READ16(w(s0) + 0xEu) & 0xFFFFu);
            set(v1, g(v0));
            if (g(v0) != 0u)
            {
                linkOf(at);
                WRITE32(w(a0), w(v0));
            }
            else
            {
                set(v0, 0u);
                WRITE32(w(a0), w(v0));
            }
            WRITE32(w(s0) + 8u, w(s4));
        }
        // 0x1c661c
        WRITE32(w(s0), w(s1));
        WRITE32(w(s0) + 4u, w(s2));
        if (g(s2) == 0u || g(s1) == 0u) // beqz s2 / bnel s1 to 0x1c6648: else 0x1c6630
        {
            sx(a0, 0x001E0000u);
            set(a1, g(s2));
            sx(a0, w(a0) + 0x3FA8u);
            sx(ra, 0x001C6644u);
            set(a2, g(s1));
            callGuest(rdram, ctx, runtime, 0x001B3410u, 0x001C6644u, w(sp)); // iosJumpRecoverPoint
        }
        sx(v1, READ32(w(s0) + 4u));

        // 0x1c6648: kernel_sub_001C6180(the group's last link or 0, the link, 1)
        sx(v0, READ16(w(v1) + 2u) & 0xFFFFu);
        set(v1, g(v0));
        if (g(v0) != 0u)
        {
            sx(v0, ((w(v1) << 1) + w(v1)) << 3);
            sx(a0, 0x0021B900u + w(v0));
        }
        else
            set(a0, 0u);
        set(a1, g(s0));
        sx(ra, 0x001C6688u);
        sx(a2, 1u);
        callGuest(rdram, ctx, runtime, 0x001C6180u, 0x001C6688u, w(sp));

        // 0x1c6688: the object's list
        sx(v0, READ16(w(s1) + 0xCu) & 0xFFFFu);
        if (g(v0) != 0u)
        {
            sx(v0, READ16(w(s1) + 0xEu) & 0xFFFFu); // the bnel's slot
            WRITE16(w(s0) + 0x14u, static_cast<uint16_t>(w(v0)));
            sx(v1, READ16(w(s1) + 0xEu) & 0xFFFFu);
            sx(v0, w(v1) << 1);
            if (g(v1) != 0u)
            {
                sx(v0, (w(v0) + w(v1)) << 3);
                sx(a0, 0x0021B900u + w(v0));
            }
            else
                set(a0, 0u);
            sx(v0, 0x00220000u);
            if (g(s0) != 0u)
            {
                index();
                WRITE16(w(a0) + 0x12u, static_cast<uint16_t>(w(v0)));
            }
            else
                WRITE16(w(a0) + 0x12u, 0u);
        }
        else
        {
            WRITE16(w(s0) + 0x14u, 0u);
            if (g(s0) != 0u)
            {
                index();
                WRITE16(w(s1) + 0xCu, static_cast<uint16_t>(w(v0)));
            }
            else
                WRITE16(w(s1) + 0xCu, 0u);
        }
        // 0x1c672c
        WRITE16(w(s0) + 0x12u, 0u);
        if (g(s0) != 0u)
        {
            index();
            WRITE16(w(s1) + 0xEu, static_cast<uint16_t>(w(v0)));
        }
        else
            WRITE16(w(s1) + 0xEu, 0u);

        // 0x1c675c: the depth down; 0: the owner -1, SignalSema
        sx(v1, w(s5) + 0x1310u);
        sx(v0, READ32(w(v1)) - 1u);
        WRITE32(w(v1), w(v0));
        if (x(g(v0)) == 0u)
        {
            sx(v0, 0x00270000u);
            sx(v1, 0xFFFFFFFFu);
            sx(a0, READ32(w(v0) - 0x2674u));
            sx(ra, 0x001C6784u);
            WRITE32(w(s6) + 0x130Cu, w(v1));
            callGuest(rdram, ctx, runtime, 0x00107000u, 0x001C6784u, w(sp)); // SignalSema
        }

        // 0x1c6784: v0, the saves back, the return
        set(v0, g(s0) != 0u ? 1u : 0u);
        ld(s0, 0u);
        ld(s1, 8u);
        ld(s2, 0x10u);
        ld(s3, 0x18u);
        ld(s4, 0x20u);
        ld(s5, 0x28u);
        ld(s6, 0x30u);
        ld(ra, 0x38u);
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0x40u);
        ctx->pc = back;
    }
}
