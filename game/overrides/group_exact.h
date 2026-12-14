// group_exact.h (round NB21): isysGroupForNext (0x1c76d0), isysGroupForNextForce (0x1c7758) and InitLayoutObjMatrix
// (0x10f5820) as their MIPS does them. They replaced the recompiled functions behind decomp_group.cpp's natives (the D1 / D2
// cores' declines: an entry or object outside main RAM; InitLayoutObjMatrix's: the frame outside main RAM, a link outside it
// (from the loop's head 0x10f5858), a geometry outside it or misaligned (from after GetLayoutClass, 0x10f5860)).
//
// ForNext (a0 the current link; links at 0x21b900, 24 bytes, +0 the object, +0xc being removed, +0xe the next index, 0 the
// end): the next link not being removed whose object's +0xa bit 0 is clear; the current object's walk count (+9) down, the
// next one's up. v0 the link (0: none). ForNextForce: the next link whatever its state (the counts the same way).
// InitLayoutObjMatrix (the frame start): for every link of GetLayoutDispObjGroup's group (isysGroupForFirst / ForNext), the
// object's layout class (GetLayoutClass): with a geometry (+0x144), bit 9 of its flags (+0x260, 64 bits) flipped and its matrix
// block (+0xc) +0x10 or +0x120 by that bit. The last object: the tail jump to isysGroupForExit.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb21_groupcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): compares at the generator's
// widths, 64-bit daddu copies, the frame's saves and loads (64 bits). The jals to isysGroupForFirst / ForNext and the j to
// isysGroupForExit (the boot ELF, relocated by the loader) are read live; GetLayoutDispObjGroup / GetLayoutClass (the module's
// own) are constants, as in the generated code. Callees through callGuest with the jal's return address and the frame's sp; the
// tail through PS2_JUMP_GUEST. Not kept: the loops' checkpoints (natives run whole).
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef GROUP_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace group_exact
{
#ifdef GROUP_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31 };
    constexpr uint32_t kInit = 0x010F5820u, kLoopHead = 0x010F5858u, kAfterClass = 0x010F5860u;

    struct Regs
    {
        R5900Context *ctx;
        uint64_t g(int r) const { return GPR_U64(ctx, r); }
        uint32_t w(int r) const { return GPR_U32(ctx, r); }
        void set(int r, uint64_t v) const { SET_GPR_U64(ctx, r, v); }
        void sx(int r, uint32_t v) const { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); }
        static uint64_t x(uint64_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); }
    };

    inline void forNext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        (void)rdram, (void)runtime;
        const Regs R{ctx};
        auto g = [&](int r) { return R.g(r); };
        auto w = [&](int r) { return R.w(r); };
        auto set = [&](int r, uint64_t v) { R.set(r, v); };
        auto sx = [&](int r, uint32_t v) { R.sx(r, v); };
        auto x = Regs::x;

        // 0x1c76d0: a1 the link, a3 its object, a2 the table, v0 the next index
        set(a1, g(a0));
        sx(v0, 0x00220000u);
        sx(a3, READ32(w(a1)));
        sx(a2, w(v0) - 0x4700u);
        sx(v0, READ16(w(a1) + 0xEu));
        for (;;)
        {
            // 0x1c76e8: the index's link (0: none)
            set(v1, g(v0));
            if (g(v0) == 0u)
                sx(a0, 0u);
            else
            {
                sx(v0, w(v1) << 1);
                sx(v0, w(v0) + w(v1));
                sx(v0, w(v0) << 3);
                sx(a0, w(v0) + w(a2));
            }
            // 0x1c770c
            set(a1, x(g(a0)));
            if (x(g(a0)) == 0u)
                break;
            sx(v0, READ8(w(a0) + 0xCu));
            if (x(g(v0)) != 0u)
            {
                sx(v0, READ16(w(a1) + 0xEu)); // being removed: on
                continue;
            }
            sx(v1, READ32(w(a0)));
            set(v0, x(READ16(w(v1) + 0xAu)) & 1u);
            if (x(g(v0)) != 0u)
            {
                sx(v0, READ16(w(a1) + 0xEu)); // the object's bit 0: on
                continue;
            }
            // found: the current object's count down, the link's object (read again) up
            sx(v0, READ8(w(a3) + 9u) + 0xFFu);
            WRITE8(w(a3) + 9u, static_cast<uint8_t>(w(v0)));
            sx(v1, READ32(w(a0)));
            sx(v0, READ8(w(v1) + 9u) + 1u);
            WRITE8(w(v1) + 9u, static_cast<uint8_t>(w(v0)));
            break;
        }
        // 0x1c7750
        set(v0, g(a0));
        ctx->pc = w(ra);
    }

    inline void forNextForce(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        (void)rdram, (void)runtime;
        const Regs R{ctx};
        auto g = [&](int r) { return R.g(r); };
        auto w = [&](int r) { return R.w(r); };
        auto set = [&](int r, uint64_t v) { R.set(r, v); };
        auto sx = [&](int r, uint32_t v) { R.sx(r, v); };
        auto x = Regs::x;

        // 0x1c7758: a2 the current object, a1 the next link (0: none)
        sx(a2, READ32(w(a0)));
        sx(v0, READ16(w(a0) + 0xEu));
        set(a1, 0u);
        if (x(g(v0)) != 0u)
        {
            set(v1, x(g(v0)));
            sx(v0, w(v1) << 1);
            sx(v0, w(v0) + w(v1));
            sx(v0, w(v0) << 3);
            sx(a1, 0x00220000u);
            sx(a1, w(a1) - 0x4700u);
            sx(a1, w(a1) + w(v0));
        }
        if (x(g(a1)) != 0u)
        {
            sx(v0, READ8(w(a2) + 9u) + 0xFFu);
            WRITE8(w(a2) + 9u, static_cast<uint8_t>(w(v0)));
            sx(v1, READ32(w(a1)));
            sx(v0, READ8(w(v1) + 9u) + 1u);
            WRITE8(w(v1) + 9u, static_cast<uint8_t>(w(v0)));
        }
        sx(v0, w(a1));
        ctx->pc = w(ra);
    }

    // `from`: kInit, or the native's resume points kLoopHead (s0 the link, s1 its object, s2 -0x201, sp the frame) /
    // kAfterClass (the same and v0 the class), as the generated code entered with that pc.
    inline void initLayoutObjMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t from = kInit)
    {
        const Regs R{ctx};
        auto g = [&](int r) { return R.g(r); };
        auto w = [&](int r) { return R.w(r); };
        auto set = [&](int r, uint64_t v) { R.set(r, v); };
        auto sx = [&](int r, uint32_t v) { R.sx(r, v); };
        auto x = Regs::x;
        auto jal = [&](uint32_t site) { return (READ32(site) & 0x3FFFFFFu) << 2; }; // a relocated jal / j, read live
        uint32_t target = 0;

        if (from == kLoopHead)
            goto loopHead;
        if (from == kAfterClass)
            goto afterClass;
        // 0x10f5820: the frame (s0 s1 s2 ra), GetLayoutDispObjGroup, isysGroupForFirst(group, 0)
        sx(sp, w(sp) - 0x20u);
        WRITE64(w(sp) + 0u, g(s0));
        WRITE64(w(sp) + 8u, g(s1));
        WRITE64(w(sp) + 0x10u, g(s2));
        WRITE64(w(sp) + 0x18u, g(ra));
        sx(ra, 0x010F583Cu);
        set(s1, 0u);
        callGuest(rdram, ctx, runtime, 0x011008B0u, 0x010F583Cu, w(sp));
        set(a0, g(v0));
        target = jal(0x010F5840u);
        sx(ra, 0x010F5848u);
        set(a1, 0u);
        callGuest(rdram, ctx, runtime, target, 0x010F5848u, w(sp));
        set(s0, g(v0));
        sx(s2, 0xFFFFFDFFu);
        if (g(s0) == 0u)
            goto done;
        sx(s1, READ32(w(s0)));
        for (;;)
        {
        loopHead:
            // 0x10f5858: GetLayoutClass(the object)
            sx(ra, 0x010F5860u);
            set(a0, g(s1));
            callGuest(rdram, ctx, runtime, 0x010F1A20u, 0x010F5860u, w(sp));
        afterClass:
            set(a0, g(s0));
            set(a3, g(v0));
            set(a1, 0u);
            if (g(a3) != 0u)
            {
                sx(a2, READ32(w(a3) + 0x144u));
                if (x(g(a2)) != 0u)
                {
                    // 0x10f587c: the geometry's bit 9 flipped, its matrix block +0x10 / +0x120 by it
                    set(v1, READ64(w(a2) + 0x260u));
                    set(v0, g(v1) >> 9);
                    set(v1, g(v1) & g(s2));
                    set(v0, g(v0) & 0xFFFFu);
                    set(v0, ~g(v0));
                    set(v0, g(v0) & 1u);
                    set(v0, x(g(v0)) << 9);
                    set(v1, g(v1) | g(v0));
                    WRITE64(w(a2) + 0x260u, g(v1));
                    sx(a2, READ32(w(a3) + 0x144u));
                    set(v1, READ64(w(a2) + 0x260u));
                    set(v1, g(v1) >> 9);
                    set(v1, g(v1) & 0xFFFFu);
                    set(v1, x(g(v1)) & 1u);
                    set(v1, x(g(v1)) & 0xFFFFu);
                    sx(v0, w(v1) << 4);
                    sx(v0, w(v0) + w(v1));
                    sx(v0, w(v0) << 4);
                    sx(v0, w(a2) + w(v0));
                    sx(v0, w(v0) + 0x10u);
                    WRITE32(w(a2) + 0xCu, w(v0));
                }
            }
            // 0x10f58d0: isysGroupForNext(the link)
            target = jal(0x010F58D0u);
            sx(ra, 0x010F58D8u);
            callGuest(rdram, ctx, runtime, target, 0x010F58D8u, w(sp));
            set(s0, g(v0));
            if (g(s0) == 0u)
                break;
            sx(s1, READ32(w(s0)));
        }
    done:
        // 0x10f58e4: no object: the saves back and return; else the tail jump to isysGroupForExit(s1, 0)
        set(a0, g(s1));
        if (g(s1) == 0u)
        {
            set(s0, READ64(w(sp) + 0u));
            set(s1, READ64(w(sp) + 8u));
            set(s2, READ64(w(sp) + 0x10u));
            set(ra, READ64(w(sp) + 0x18u));
            sx(sp, w(sp) + 0x20u);
            ctx->pc = w(ra);
            return;
        }
        set(s1, READ64(w(sp) + 8u));
        set(s0, READ64(w(sp) + 0u));
        set(a1, 0u);
        set(s2, READ64(w(sp) + 0x10u));
        set(ra, READ64(w(sp) + 0x18u));
        target = jal(0x010F5900u);
        sx(sp, w(sp) + 0x20u);
        ctx->pc = target;
        PS2_JUMP_GUEST(target);
    }
}
