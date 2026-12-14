// isys_for_exact.h (round NB20): isysGroupForFirst (0x1c7110) and isysGroupForExit (0x1c77b8) as their MIPS does them. They
// replaced the recompiled functions behind decomp_isys.cpp's forFirstSw / forExitSw (the lock another thread's: the original
// waits; a link or object out of range).
//
// The isys lock (owner *0x1e130c, depth *0x1e1310, semaphore *0x26d98c): GetThreadId; the owner: depth up, else WaitSema,
// owner = the thread, depth 1. ForFirst (a0 the group, s2): the group's links (+0 the first index, +0xe the next; a link =
// 0x21b900 + 0x18 x index) from the first, passing a link being removed (+0xc) or whose object's (+0) +0xa bit 0 is set; the
// found one's object's walk count (+9) up. Depth down; 0: owner -1 and SignalSema. v0 the link (0: none). ForExit (a0 the
// object, s2): its walk count down (v0 the old byte + 0xff, addiu); depth down; 0: owner -1 and the tail jump to SignalSema.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb20_forcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the owner compare by
// GetThreadId's 64 bits against the sign-extended word, the frame's saves and loads (64 bits). The callees (boot ELF:
// constants as in the generated code) through callGuest with the jal's return address and the frame's sp; ForExit's tail as
// the generated code's jump (ra as the frame's ld leaves it). WaitSema / SignalSema are plain calls since round CO1 (docs/
// decomp_co1.md section 1: a wait parks the thread's coroutine, the call returns at its next turn): nothing resumes at a label.
// Not kept: the walk's loop checkpoint (the native runs whole).
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef ISYS_FOR_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace isys_for_exact
{
#ifdef ISYS_FOR_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31 };

    // The prologue (sp - 0x30: s0..s3 at 0..0x18, ra at 0x20; s3 0x1e0000, s1 the owner's word, s2 = a0), GetThreadId, and
    // the lock: ours: depth up (v1 its word); else WaitSema at `wait` (its ra), then owner = the thread, depth 1. a0 0x1e0000
    // after either way. `forExit` sets a0 / v1 before the owner test as its code does.
    inline void enterLock(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ret, uint32_t wait, bool forExit)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        sx(sp, w(sp) - 0x30u);
        WRITE64(w(sp) + 0x18u, g(s3));
        sx(s3, 0x001E0000u);
        WRITE64(w(sp) + 0u, g(s0));
        WRITE64(w(sp) + 8u, g(s1));
        sx(s1, w(s3) + 0x130Cu);
        WRITE64(w(sp) + 0x10u, g(s2));
        WRITE64(w(sp) + 0x20u, g(ra));
        sx(ra, ret);
        SET_GPR_U64(ctx, s2, g(a0));
        callGuest(rdram, ctx, runtime, 0x00106ED0u, ret, w(sp)); // GetThreadId

        SET_GPR_U64(ctx, s0, g(v0));
        sx(v0, READ32(w(s1)));
        if (forExit)
        {
            sx(a0, 0x001E0000u);
            sx(v1, w(a0) + 0x1310u);
        }
        if (g(s0) == g(v0))
        {
            // ours: the depth up
            if (!forExit)
            {
                sx(v0, 0x00270000u); // the bne's slot
                sx(a0, 0x001E0000u);
                sx(v1, w(a0) + 0x1310u);
            }
            sx(v0, READ32(w(v1)) + 1u);
            WRITE32(w(v1), w(v0));
            return;
        }
        sx(v0, 0x00270000u);
        sx(ra, wait);
        sx(a0, READ32(w(v0) - 0x2674u));
        callGuest(rdram, ctx, runtime, 0x00107020u, wait, w(sp)); // WaitSema
        WRITE32(w(s1), w(s0));
        sx(a0, 0x001E0000u);
        sx(v0, 1u);
        WRITE32(w(a0) + 0x1310u, w(v0));
    }

    // The saves back (s0..s3, ra) and the frame popped.
    inline void leave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t f = GPR_U32(ctx, sp);
        SET_GPR_U64(ctx, s0, READ64(f + 0u));
        SET_GPR_U64(ctx, s1, READ64(f + 8u));
        SET_GPR_U64(ctx, s2, READ64(f + 0x10u));
        SET_GPR_U64(ctx, s3, READ64(f + 0x18u));
        SET_GPR_U64(ctx, ra, READ64(f + 0x20u));
        SET_GPR_S32(ctx, sp, static_cast<int32_t>(f + 0x30u));
    }

    inline void forFirst(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };

        enterLock(rdram, ctx, runtime, 0x001C7138u, 0x001C7168u, false);

        // 0x1c7178: the group's first link (s0; 0: none)
        sx(v0, READ16(w(s2)) & 0xFFFFu);
        set(v1, g(v0));
        if (g(v0) == 0u)
            set(s0, 0u);
        else
        {
            sx(v0, ((w(v1) << 1) + w(v1)) << 3);
            sx(s0, 0x0021B900u + w(v0));
        }
        // 0x1c71e0: the walk
        for (;;)
        {
            sx(v1, w(a0) + 0x1310u); // the beqz's slot
            if (x(g(s0)) == 0u)
                break;
            sx(v0, READ8(w(s0) + 0xCu) & 0xFFu);
            if (x(g(v0)) == 0u)
            {
                sx(v1, READ32(w(s0)));
                sx(v0, READ16(w(v1) + 0xAu) & 0xFFFFu);
                set(v0, x(g(v0)) & 1u);
                if (x(g(v0)) == 0u)
                {
                    // found: the object's walk count up
                    sx(v0, (READ8(w(v1) + 9u) & 0xFFu) + 1u);
                    WRITE8(w(v1) + 9u, static_cast<uint8_t>(w(v0)));
                    sx(v1, w(a0) + 0x1310u);
                    break;
                }
            }
            // 0x1c71b0: the next link (the bnel's slot loaded its index)
            sx(v0, READ16(w(s0) + 0xEu) & 0xFFFFu);
            set(v1, g(v0));
            if (g(v0) == 0u)
            {
                set(v0, 0u);
                set(s0, x(g(v0)));
            }
            else
            {
                sx(v0, ((w(v1) << 1) + w(v1)) << 3);
                sx(at, 0x0021B900u);
                sx(v0, w(at) + w(v0));
                set(s0, x(g(v0)));
            }
        }

        // 0x1c7218: the depth down; 0: the owner -1, SignalSema
        sx(v0, READ32(w(v1)) - 1u);
        WRITE32(w(v1), w(v0));
        if (x(g(v0)) == 0u)
        {
            sx(v0, 0x00270000u);
            sx(v1, 0xFFFFFFFFu);
            sx(a0, READ32(w(v0) - 0x2674u));
            sx(ra, 0x001C723Cu);
            WRITE32(w(s3) + 0x130Cu, w(v1));
            callGuest(rdram, ctx, runtime, 0x00107000u, 0x001C723Cu, w(sp)); // SignalSema
        }

        // 0x1c723c: v0 the link, the saves back, the return
        set(v0, g(s0));
        leave(rdram, ctx, runtime);
        ctx->pc = w(ra);
    }

    inline void forExit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };

        enterLock(rdram, ctx, runtime, 0x001C77E0u, 0x001C7814u, true);

        // 0x1c7824: the object's walk count down (v0 the old byte + 0xff), the depth down
        sx(v0, READ8(w(s2) + 9u) & 0xFFu);
        sx(a0, w(a0) + 0x1310u);
        sx(v0, w(v0) + 0xFFu);
        WRITE8(w(s2) + 9u, static_cast<uint8_t>(w(v0)));
        sx(v1, READ32(w(a0)) - 1u);
        WRITE32(w(a0), w(v1));
        if (x(g(v1)) != 0u)
        {
            leave(rdram, ctx, runtime);
            ctx->pc = w(ra);
            return;
        }
        // 0: the owner -1, the saves back, j SignalSema (it returns to ForExit's caller)
        sx(v0, 0x00270000u);
        sx(v1, 0xFFFFFFFFu);
        WRITE32(w(s3) + 0x130Cu, w(v1));
        sx(a0, READ32(w(v0) - 0x2674u));
        leave(rdram, ctx, runtime);
        ctx->pc = 0x00107000u;
        PS2_JUMP_GUEST(0x00107000u);
    }
}
