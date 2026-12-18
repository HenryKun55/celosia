// isys48_exact.h (round NB21): five isys lock / delete functions as their MIPS does them. They replaced round 48's natives
// in decomp_isys48.cpp (now isys_objects.cpp) and the recompiled functions behind them (the lock another thread's: the original waits; a block
// after the pre-delete callback; SOTC_ISYS=0):
//   isysObjWaitSema (0x1c7a18) / isysObjSignalSema (0x1c7a90): the isys lock alone;
//   isysGroupForFirstForce (0x1c7260, a0 the group): the group's first link whatever its state (v0, 0 none), its object's
//     walk count (+9) up;
//   isysRequestDeleteObj (0x1c7548, a0 an object): its pre-delete callback (+0x18, jalr; then +0x18 = 0) before the lock,
//     then under it: +4 = the caller's ra, +8 |= 0x10000, pushed on the delete list (*0x26d988 by +0x10);
//   isysDeleteObjManager (0x1c5e60, once a frame): the links being removed (*0x26d984 by +0x16) whose object's walk count
//     is 0 go out (kernel_sub_001C6408), the others stay (reversed); the objects to delete (*0x26d988 by +0x10) with no
//     delete lock / request (+8 & 0xfffeff00 == 0) lose every link (+0xc, by +0x12) and go to a local list, the others stay
//     (reversed); each deleted object: its destructor (+0x14, jalr) when set, then iosFree(+0); a read-only walk to the
//     kept objects' end.
//
// The isys lock (owner *0x1e130c, depth *0x1e1310, semaphore *0x26d98c): GetThreadId; the owner: depth up, else WaitSema,
// owner = the thread, depth 1; ... depth down; 0: owner -1 and SignalSema (a jal or the tail jump).
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb21_isys48check.py
// runs both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the owner compare
// by GetThreadId's 64 bits against the sign-extended word, 64-bit copies (daddu) and tests where the code makes them, the
// frames' saves and loads (64 bits), mult's LO / HI. The callees (boot ELF: constants as in the generated code) through
// callGuest with the jal's return address and the frame's sp; the tail jumps through PS2_JUMP_GUEST (ra as the frame's ld
// leaves it). WaitSema / SignalSema are plain calls since round CO1 (docs/decomp_co1.md section 1: a wait parks the
// thread's coroutine, the call returns at its next turn): nothing resumes at a label. Not kept: the loops' checkpoints.
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef ISYS48_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace isys48_exact
{
#ifdef ISYS48_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31 };
    constexpr uint32_t kGetThreadId = 0x00106ED0u, kWaitSema = 0x00107020u, kSignalSema = 0x00107000u;

    // The context's words: g the 64 bits, w the low word, set / sx a 64-bit / sign-extended write.
    struct R
    {
        R5900Context *ctx;
        uint64_t g(int r) const { return GPR_U64(ctx, r); }
        uint32_t w(int r) const { return GPR_U32(ctx, r); }
        void set(int r, uint64_t v) const { SET_GPR_U64(ctx, r, v); }
        void sx(int r, uint32_t v) const { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); }
    };
    inline uint64_t x(uint64_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); }
    // A link's offset from its index (sll 1, addu, sll 3).
    inline uint32_t times24(uint32_t i) { return ((i << 1) + i) << 3; }

    // The frame's saves loaded back (`n` 64-bit words at 0, 8, ... for the registers in `regs`), ra from `raAt`, the
    // frame popped.
    inline void leave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, const int *regs, int n, uint32_t raAt, uint32_t size)
    {
        const R r{ctx};
        const uint32_t f = r.w(sp);
        for (int i = 0; i < n; ++i)
            r.set(regs[i], READ64(f + 8u * static_cast<uint32_t>(i)));
        r.set(ra, READ64(f + raAt));
        r.sx(sp, f + size);
    }

    // ---- isysObjWaitSema (0x1c7a18) --------------------------------------------------------------------------------
    inline void objWaitSema(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R r{ctx};
        r.sx(sp, r.w(sp) - 0x20u);
        WRITE64(r.w(sp) + 0u, r.g(s0));
        WRITE64(r.w(sp) + 8u, r.g(s1));
        WRITE64(r.w(sp) + 0x10u, r.g(ra));
        r.sx(ra, 0x001C7A30u);
        callGuest(rdram, ctx, runtime, kGetThreadId, 0x001C7A30u, r.w(sp));

        r.sx(v1, 0x001E0000u);
        r.set(s0, r.g(v0));
        r.sx(s1, r.w(v1) + 0x130Cu);
        r.sx(a0, 0x001E1310u);
        r.sx(v0, READ32(r.w(s1)));
        const bool other = r.g(s0) != r.g(v0);
        r.sx(v0, 0x00270000u); // the bne's slot
        if (!other)
        {
            // ours: the depth up
            r.sx(v0, READ32(r.w(a0)) + 1u);
            WRITE32(r.w(a0), r.w(v0));
        }
        else
        {
            r.sx(ra, 0x001C7A68u);
            r.sx(a0, READ32(r.w(v0) - 0x2674u));
            callGuest(rdram, ctx, runtime, kWaitSema, 0x001C7A68u, r.w(sp));
            r.sx(v1, 0x001E0000u);
            r.sx(v0, 1u);
            WRITE32(r.w(s1), r.w(s0));
            WRITE32(r.w(v1) + 0x1310u, r.w(v0));
        }
        static constexpr int kRegs[] = {s0, s1};
        leave(rdram, ctx, runtime, kRegs, 2, 0x10u, 0x20u);
        ctx->pc = r.w(ra);
    }

    // ---- isysObjSignalSema (0x1c7a90) ------------------------------------------------------------------------------
    inline void objSignalSema(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R r{ctx};
        r.sx(sp, r.w(sp) - 0x10u);
        WRITE64(r.w(sp), r.g(ra));
        r.sx(v1, 0x001E1310u);
        r.sx(v0, READ32(r.w(v1)) - 1u);
        WRITE32(r.w(v1), r.w(v0));
        if (r.g(v0) != 0u)
        {
            r.set(ra, READ64(r.w(sp)));
            r.sx(sp, r.w(sp) + 0x10u);
            ctx->pc = r.w(ra);
            return;
        }
        // 0: the owner -1, j SignalSema (it returns to this function's caller)
        r.sx(v0, 0x00270000u);
        r.set(ra, READ64(r.w(sp)));
        r.sx(a0, READ32(r.w(v0) - 0x2674u));
        r.sx(a1, 0x001E0000u);
        r.sx(v1, 0xFFFFFFFFu);
        WRITE32(r.w(a1) + 0x130Cu, r.w(v1));
        r.sx(sp, r.w(sp) + 0x10u);
        ctx->pc = kSignalSema;
        PS2_JUMP_GUEST(kSignalSema);
    }

    // ---- isysGroupForFirstForce (0x1c7260) -------------------------------------------------------------------------
    inline void groupForFirstForce(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R r{ctx};
        // The prologue (sp - 0x30: s0..s3 at 0..0x18, ra at 0x20; s3 0x1e0000, s1 the owner's word, s2 = a0).
        r.sx(sp, r.w(sp) - 0x30u);
        WRITE64(r.w(sp) + 0x18u, r.g(s3));
        r.sx(s3, 0x001E0000u);
        WRITE64(r.w(sp) + 0u, r.g(s0));
        WRITE64(r.w(sp) + 8u, r.g(s1));
        r.sx(s1, r.w(s3) + 0x130Cu);
        WRITE64(r.w(sp) + 0x10u, r.g(s2));
        WRITE64(r.w(sp) + 0x20u, r.g(ra));
        r.sx(ra, 0x001C7288u);
        r.set(s2, r.g(a0));
        callGuest(rdram, ctx, runtime, kGetThreadId, 0x001C7288u, r.w(sp));

        r.set(s0, r.g(v0));
        r.sx(v0, READ32(r.w(s1)));
        const bool other = r.g(s0) != r.g(v0);
        r.sx(v0, 0x00270000u); // the bne's slot
        if (!other)
        {
            r.sx(a0, 0x001E0000u);
            r.sx(v1, r.w(a0) + 0x1310u);
            r.sx(v0, READ32(r.w(v1)) + 1u);
            WRITE32(r.w(v1), r.w(v0));
        }
        else
        {
            r.sx(ra, 0x001C72B8u);
            r.sx(a0, READ32(r.w(v0) - 0x2674u));
            callGuest(rdram, ctx, runtime, kWaitSema, 0x001C72B8u, r.w(sp));
            WRITE32(r.w(s1), r.w(s0));
            r.sx(a0, 0x001E0000u);
            r.sx(v0, 1u);
            WRITE32(r.w(a0) + 0x1310u, r.w(v0));
        }

        // 0x1c72c8: the group's first link (s0; 0: none)
        r.sx(v0, READ16(r.w(s2)));
        r.set(v1, r.g(v0));
        if (r.g(v0) == 0u)
            r.set(s0, 0u);
        else
        {
            r.sx(v0, times24(r.w(v1)));
            r.sx(s0, 0x0021B900u + r.w(v0));
        }
        // 0x1c72fc: its object's walk count up
        r.sx(v1, r.w(a0) + 0x1310u); // the beqz's slot
        if (x(r.g(s0)) != 0u)
        {
            const uint32_t object = READ32(r.w(s0));
            r.sx(v0, READ8(object + 9u) + 1u);
            WRITE8(object + 9u, static_cast<uint8_t>(r.w(v0)));
            r.sx(v1, r.w(a0) + 0x1310u);
        }
        // 0x1c7318: the depth down; 0: the owner -1, SignalSema
        r.sx(v0, READ32(r.w(v1)) - 1u);
        WRITE32(r.w(v1), r.w(v0));
        if (r.g(v0) == 0u)
        {
            r.sx(v0, 0x00270000u);
            r.sx(v1, 0xFFFFFFFFu);
            r.sx(a0, READ32(r.w(v0) - 0x2674u));
            r.sx(ra, 0x001C733Cu);
            WRITE32(r.w(s3) + 0x130Cu, r.w(v1));
            callGuest(rdram, ctx, runtime, kSignalSema, 0x001C733Cu, r.w(sp));
        }
        // 0x1c733c: v0 the link, the saves back, the return
        r.set(v0, r.g(s0));
        static constexpr int kRegs[] = {s0, s1, s2, s3};
        leave(rdram, ctx, runtime, kRegs, 4, 0x20u, 0x30u);
        ctx->pc = r.w(ra);
    }

    // ---- isysRequestDeleteObj (0x1c7548) ---------------------------------------------------------------------------
    inline void requestDeleteObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R r{ctx};
        // The prologue (sp - 0x30: s0..s4 at 0..0x20, ra at 0x28; s0 = a0, s3 = ra).
        r.sx(sp, r.w(sp) - 0x30u);
        WRITE64(r.w(sp) + 0u, r.g(s0));
        r.set(s0, r.g(a0));
        WRITE64(r.w(sp) + 0x18u, r.g(s3));
        WRITE64(r.w(sp) + 8u, r.g(s1));
        WRITE64(r.w(sp) + 0x10u, r.g(s2));
        WRITE64(r.w(sp) + 0x20u, r.g(s4));
        WRITE64(r.w(sp) + 0x28u, r.g(ra));
        r.sx(v0, READ32(r.w(s0) + 0x18u));
        r.set(s3, r.g(ra));
        if (r.g(v0) != 0u)
        {
            // the pre-delete callback (jalr, a0 the object), then cleared
            r.sx(ra, 0x001C757Cu);
            callGuest(rdram, ctx, runtime, r.w(v0), 0x001C757Cu, r.w(sp));
            WRITE32(r.w(s0) + 0x18u, 0u);
        }
        // 0x1c7580: the lock
        r.sx(ra, 0x001C7588u);
        r.sx(s4, 0x001E0000u);
        callGuest(rdram, ctx, runtime, kGetThreadId, 0x001C7588u, r.w(sp));
        r.sx(s2, r.w(s4) + 0x130Cu);
        r.set(s1, r.g(v0));
        r.sx(v0, READ32(r.w(s2)));
        r.sx(a1, 0x001E0000u);
        const bool other = r.g(s1) != r.g(v0);
        r.sx(v1, r.w(a1) + 0x1310u); // the bne's slot
        if (!other)
        {
            r.sx(v0, READ32(r.w(v1)) + 1u);
            WRITE32(r.w(v1), r.w(v0));
        }
        else
        {
            r.sx(v0, 0x00270000u);
            r.sx(ra, 0x001C75BCu);
            r.sx(a0, READ32(r.w(v0) - 0x2674u));
            callGuest(rdram, ctx, runtime, kWaitSema, 0x001C75BCu, r.w(sp));
            r.sx(a1, 0x001E0000u);
            r.sx(v0, 1u);
            WRITE32(r.w(s2), r.w(s1));
            WRITE32(r.w(a1) + 0x1310u, r.w(v0));
        }
        // 0x1c75cc: +4 the caller's ra, +8 |= 0x10000, pushed on the delete list
        const uint32_t flags = READ32(r.w(s0) + 8u);
        WRITE32(r.w(s0) + 4u, r.w(s3));
        r.sx(a0, flags | 0x00010000u);
        r.sx(v1, 0x0026D988u);
        WRITE32(r.w(s0) + 8u, r.w(a0));
        r.sx(a1, r.w(a1) + 0x1310u);
        WRITE32(r.w(s0) + 0x10u, READ32(r.w(v1)));
        WRITE32(r.w(v1), r.w(s0));
        // the depth down; 0: the owner -1, the saves back, j SignalSema
        r.sx(v0, READ32(r.w(a1)) - 1u);
        WRITE32(r.w(a1), r.w(v0));
        static constexpr int kRegs[] = {s0, s1, s2, s3, s4};
        if (r.g(v0) != 0u)
        {
            leave(rdram, ctx, runtime, kRegs, 5, 0x28u, 0x30u);
            ctx->pc = r.w(ra);
            return;
        }
        r.sx(v0, 0x00270000u);
        r.sx(v1, 0xFFFFFFFFu);
        WRITE32(r.w(s4) + 0x130Cu, r.w(v1));
        r.sx(a0, READ32(r.w(v0) - 0x2674u));
        leave(rdram, ctx, runtime, kRegs, 5, 0x28u, 0x30u);
        ctx->pc = kSignalSema;
        PS2_JUMP_GUEST(kSignalSema);
    }

    // ---- isysDeleteObjManager (0x1c5e60) ---------------------------------------------------------------------------
    inline void deleteObjManager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R r{ctx};
        // The prologue (sp - 0x50: s0..s7 at 0..0x38, fp 0x40, ra 0x48) and the lock.
        r.sx(sp, r.w(sp) - 0x50u);
        static constexpr int kRegs[] = {s0, s1, s2, s3, s4, s5, s6, s7, fp};
        for (int i = 0; i < 9; ++i)
            WRITE64(r.w(sp) + 8u * static_cast<uint32_t>(i), r.g(kRegs[i]));
        WRITE64(r.w(sp) + 0x48u, r.g(ra));
        r.sx(ra, 0x001C5E94u);
        callGuest(rdram, ctx, runtime, kGetThreadId, 0x001C5E94u, r.w(sp));
        r.set(s0, r.g(v0));
        r.sx(s1, 0x001E130Cu);
        r.sx(v0, READ32(r.w(s1)));
        const bool other = r.g(s0) != r.g(v0);
        r.sx(v0, 0x00270000u); // the bne's slot
        if (!other)
        {
            r.sx(v1, 0x001E1310u);
            r.sx(v0, READ32(r.w(v1)) + 1u);
            WRITE32(r.w(v1), r.w(v0));
        }
        else
        {
            r.sx(ra, 0x001C5ED0u);
            r.sx(a0, READ32(r.w(v0) - 0x2674u));
            callGuest(rdram, ctx, runtime, kWaitSema, 0x001C5ED0u, r.w(sp));
            WRITE32(r.w(s1), r.w(s0));
            r.sx(v0, 1u);
            r.sx(v1, 0x001E0000u);
            WRITE32(r.w(v1) + 0x1310u, r.w(v0));
        }

        // 0x1c5ee0: the links being removed (a0, by +0x16; s0 the next): out when their object's walk count is 0, else
        // kept (s1, the list reversed: +0x16 the index of the one kept before, a mult by 0xaaaaaaab).
        r.sx(s4, 0x00270000u);
        r.sx(a0, READ32(r.w(s4) - 0x267Cu));
        r.set(s1, 0u);
        if (r.g(a0) != 0u)
        {
            r.sx(s2, 0x0021B900u);
            r.set(s3, 0xFFFFFFFFAAAAAAABull);
            r.sx(v0, READ16(r.w(a0) + 0x16u));
            do
            {
                // 0x1c5f08: the next link
                r.set(v1, r.g(v0));
                if (r.g(v0) == 0u)
                    r.set(s0, 0u);
                else
                {
                    r.sx(v0, times24(r.w(v1)));
                    r.sx(s0, r.w(v0) + r.w(s2));
                }
                // 0x1c5f2c: its object's walk count
                r.sx(v0, READ32(r.w(a0)));
                r.sx(v1, READ8(r.w(v0) + 9u));
                if (r.g(v1) == 0u)
                {
                    r.sx(ra, 0x001C5F44u);
                    callGuest(rdram, ctx, runtime, 0x001C6408u, 0x001C5F44u, r.w(sp)); // kernel_sub_001C6408
                    r.set(a0, r.g(s0));
                }
                else
                {
                    // 0x1c5f50: kept
                    r.sx(v0, r.w(s1) - r.w(s2));
                    if (r.g(s1) == 0u)
                        WRITE16(r.w(a0) + 0x16u, 0u);
                    else
                    {
                        const int64_t p = static_cast<int64_t>(static_cast<int32_t>(r.w(v0)) >> 3) * static_cast<int64_t>(static_cast<int32_t>(r.w(s3)));
                        ctx->lo = x(static_cast<uint64_t>(p));
                        ctx->hi = x(static_cast<uint64_t>(p >> 32));
                        r.sx(v0, static_cast<uint32_t>(p));
                        WRITE16(r.w(a0) + 0x16u, static_cast<uint16_t>(r.w(v0)));
                    }
                    r.set(s1, r.g(a0));
                    r.set(a0, r.g(s0));
                }
                // 0x1c5f74: bnel, its slot loads the next index
                if (r.g(a0) == 0u)
                    break;
                r.sx(v0, READ16(r.w(a0) + 0x16u));
            } while (true);
        }
        // 0x1c5f7c: the kept links back on the list; a walk to their end (reads only)
        WRITE32(r.w(s4) - 0x267Cu, r.w(s1));
        if (r.g(s1) != 0u)
        {
            r.set(v1, r.g(s1));
            r.sx(a0, 0x0021B900u);
            r.sx(v0, READ16(r.w(v1) + 0x16u));
            for (;;)
            {
                r.set(v1, r.g(v0));
                if (r.g(v0) == 0u)
                    r.set(v0, 0u);
                else
                {
                    r.sx(v0, times24(r.w(v1)));
                    r.sx(v0, r.w(v0) + r.w(a0));
                }
                r.set(v1, x(r.g(v0)));
                if (x(r.g(v1)) == 0u)
                    break;
                r.sx(v0, READ16(r.w(v1) + 0x16u));
            }
        }

        // 0x1c5fc8: the objects to delete (s1, by +0x10; s3 the next): no delete lock / request (+8 & s6 == 0): every
        // link out (s0, by +0x12), onto the local list (s5), +0xc 0; else kept (s4, reversed).
        r.sx(v0, 0x00270000u);
        r.set(s4, 0u);
        r.sx(s1, READ32(r.w(v0) - 0x2678u));
        r.set(s5, 0u);
        if (r.g(s1) != 0u)
        {
            r.sx(fp, 0x00220000u);
            r.set(s6, 0xFFFFFFFFFFFEFF00ull);
            r.sx(s7, 0x0021B900u);
            r.sx(v0, READ32(r.w(s1) + 8u));
            do
            {
                // 0x1c5ff8
                r.set(v0, r.g(v0) & r.g(s6));
                const bool locked = r.g(v0) != 0u;
                r.sx(s3, READ32(r.w(s1) + 0x10u)); // the bnez's slot
                if (locked)
                {
                    // 0x1c6080: kept
                    WRITE32(r.w(s1) + 0x10u, r.w(s4));
                    r.set(s4, r.g(s1));
                }
                else
                {
                    r.sx(v0, READ16(r.w(s1) + 0xCu));
                    r.set(v1, r.g(v0));
                    if (r.g(v0) == 0u)
                        r.set(s0, 0u);
                    else
                    {
                        r.sx(v0, times24(r.w(v1)));
                        r.sx(s0, r.w(v0) + r.w(s7));
                    }
                    // 0x1c602c: beql (its slot stores +0x10 when there is no link)
                    if (x(r.g(s0)) != 0u)
                    {
                        r.sx(s2, r.w(fp) - 0x4700u);
                        do
                        {
                            // 0x1c6038: the link out, the object's next link (+0x12)
                            r.sx(ra, 0x001C6040u);
                            r.set(a0, r.g(s0));
                            callGuest(rdram, ctx, runtime, 0x001C6408u, 0x001C6040u, r.w(sp)); // kernel_sub_001C6408
                            r.sx(v0, READ16(r.w(s0) + 0x12u));
                            r.set(a0, 0u);
                            if (r.g(v0) != 0u)
                            {
                                r.set(v1, r.g(v0));
                                r.sx(v0, times24(r.w(v1)));
                                r.sx(a0, r.w(v0) + r.w(s2));
                            }
                            r.set(s0, x(r.g(a0)));
                        } while (x(r.g(s0)) != 0u);
                    }
                    WRITE32(r.w(s1) + 0x10u, r.w(s5));
                    // 0x1c6070: onto the local list
                    r.set(s5, r.g(s1));
                    WRITE16(r.w(s1) + 0xCu, 0u);
                }
                // 0x1c6088: bnel, its slot loads the next object's flags
                r.set(s1, r.g(s3));
                if (r.g(s1) == 0u)
                    break;
                r.sx(v0, READ32(r.w(s1) + 8u));
            } while (true);
        }

        // 0x1c6094: the kept objects back on the list; each deleted object (s1; s0 the next): its destructor, iosFree(+0)
        r.sx(v1, 0x00270000u);
        r.set(s1, r.g(s5));
        WRITE32(r.w(v1) - 0x2678u, r.w(s4));
        if (r.g(s1) != 0u)
        {
            r.sx(v0, READ32(r.w(s1) + 0x14u));
            do
            {
                // 0x1c60a8
                const bool none = r.g(v0) == 0u;
                r.sx(s0, READ32(r.w(s1) + 0x10u)); // the beqz's slot
                if (!none)
                {
                    r.sx(ra, 0x001C60B8u);
                    r.set(a0, r.g(s1));
                    callGuest(rdram, ctx, runtime, r.w(v0), 0x001C60B8u, r.w(sp)); // the destructor (jalr)
                }
                r.sx(a0, READ32(r.w(s1)));
                r.sx(ra, 0x001C60C4u);
                r.set(s1, r.g(s0));
                callGuest(rdram, ctx, runtime, 0x001B0328u, 0x001C60C4u, r.w(sp)); // iosFree
                // 0x1c60c4: bnel, its slot loads the next destructor
                if (r.g(s1) == 0u)
                    break;
                r.sx(v0, READ32(r.w(s1) + 0x14u));
            } while (true);
        }
        // 0x1c60cc: the walk to the kept objects' end (reads only; v0 left 0 or s4)
        r.set(v0, r.g(s4));
        if (r.g(s4) != 0u)
        {
            r.sx(v0, READ32(r.w(v0) + 0x10u));
            while (r.g(v0) != 0u)
                r.sx(v0, READ32(r.w(v0) + 0x10u));
        }

        // 0x1c60f4: the depth down; 0: the owner -1, the saves back, j SignalSema
        r.sx(v1, 0x001E1310u);
        r.sx(v0, READ32(r.w(v1)) - 1u);
        WRITE32(r.w(v1), r.w(v0));
        if (r.g(v0) != 0u)
        {
            leave(rdram, ctx, runtime, kRegs, 9, 0x48u, 0x50u);
            ctx->pc = r.w(ra);
            return;
        }
        r.sx(a0, READ32(0x0026D98Cu));
        r.sx(v0, 0x001E0000u);
        r.sx(v1, 0xFFFFFFFFu);
        leave(rdram, ctx, runtime, kRegs, 9, 0x48u, 0x50u);
        WRITE32(r.w(v0) + 0x130Cu, r.w(v1));
        ctx->pc = kSignalSema;
        PS2_JUMP_GUEST(kSignalSema);
    }

    // ---- discard_all_letter_in_post (0x1c8888, a0 the post) --------------------------------------------------------
    // Each letter (s1, by +4; s0 the next) decrement_letter_refcount'ed and iosFree'd; the post's words cleared.
    inline void discardAllLetterInPost(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R r{ctx};
        r.sx(sp, r.w(sp) - 0x20u);
        WRITE64(r.w(sp) + 0x10u, r.g(s2));
        r.set(s2, r.g(a0));
        WRITE64(r.w(sp) + 0u, r.g(s0));
        WRITE64(r.w(sp) + 8u, r.g(s1));
        WRITE64(r.w(sp) + 0x18u, r.g(ra));
        r.sx(s1, READ32(r.w(s2) + 4u));
        if (r.g(s1) != 0u)
        {
            r.sx(s0, READ32(r.w(s1) + 4u));
            do
            {
                // 0x1c88b0
                r.sx(ra, 0x001C88B8u);
                r.set(a0, r.g(s1));
                callGuest(rdram, ctx, runtime, 0x001C8510u, 0x001C88B8u, r.w(sp)); // decrement_letter_refcount
                r.set(a0, r.g(s1));
                r.sx(ra, 0x001C88C4u);
                r.set(s1, r.g(s0));
                callGuest(rdram, ctx, runtime, 0x001B0328u, 0x001C88C4u, r.w(sp)); // iosFree
                // bnel, its slot loads the next letter's next
                if (r.g(s1) == 0u)
                    break;
                r.sx(s0, READ32(r.w(s1) + 4u));
            } while (true);
        }
        WRITE32(r.w(s2) + 0x10u, 0u); // (the beql's slot when the post is empty)
        WRITE32(r.w(s2) + 0u, 0u);
        WRITE32(r.w(s2) + 4u, 0u);
        WRITE32(r.w(s2) + 8u, 0u);
        WRITE32(r.w(s2) + 0xCu, 0u);
        static constexpr int kRegs[] = {s0, s1, s2};
        leave(rdram, ctx, runtime, kRegs, 3, 0x18u, 0x20u);
        ctx->pc = r.w(ra);
    }

    // ---- isysLetterObjDiscardLetterAll (0x1c82d8, a0 an object) ----------------------------------------------------
    // By its type (+8, 6..22) through two jump tables: 0x1e4060 (0x1c8310: letters, v0 = a0; 0x1c8318: none, v0 = 0)
    // and 0x1e40b0 (0x1c8348: the post's base 0; 0x1c834c: the object): its post (+0x1c) opened, every letter
    // discarded, closed (a tail jump). A table word naming another address: the code's jr there (PS2_JUMP_GUEST).
    inline void discardLetterAll(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const R r{ctx};
        r.sx(sp, r.w(sp) - 0x10u);
        WRITE64(r.w(sp) + 0u, r.g(s0));
        WRITE64(r.w(sp) + 8u, r.g(ra));
        r.sx(a1, READ8(r.w(a0) + 8u));
        r.sx(v1, r.w(a1) - 6u);
        r.set(v0, x(r.g(v1)) < 0x11u ? 1u : 0u); // sltiu
        const bool outside = r.g(v0) == 0u;
        r.set(v0, 0u); // the beqz's slot
        if (!outside)
        {
            r.sx(v0, r.w(v1) << 2);
            r.sx(v1, READ32(0x001E0000u + r.w(v0) + 0x4060u));
            if (r.w(v1) == 0x001C8310u)
                r.set(v0, r.g(a0));
            else if (r.w(v1) == 0x001C8318u)
                r.set(v0, 0u);
            else
            {
                ctx->pc = r.w(v1);
                PS2_JUMP_GUEST(r.w(v1));
                return;
            }
        }
        // 0x1c831c: no letters: the saves back, the return
        const bool none = r.g(v0) == 0u;
        r.sx(v1, r.w(a1) - 6u); // the beqz's slot
        if (none)
        {
            r.set(s0, READ64(r.w(sp) + 0u));
            r.set(ra, READ64(r.w(sp) + 8u));
            r.sx(sp, r.w(sp) + 0x10u);
            ctx->pc = r.w(ra);
            return;
        }
        r.set(v0, x(r.g(v1)) < 0x11u ? 1u : 0u);
        if (r.g(v0) == 0u)
            r.set(a0, 0u); // (beql: never taken here, the type passed the first test)
        else
        {
            r.sx(v0, r.w(v1) << 2);
            r.sx(v1, READ32(0x001E0000u + r.w(v0) + 0x40B0u));
            if (r.w(v1) == 0x001C8348u)
                r.set(a0, 0u);
            else if (r.w(v1) != 0x001C834Cu)
            {
                ctx->pc = r.w(v1);
                PS2_JUMP_GUEST(r.w(v1));
                return;
            }
        }
        // 0x1c834c: the post (s0): open_letter_post, discard_all_letter_in_post, j close_letter_post
        r.sx(s0, READ32(r.w(a0) + 0x1Cu));
        r.sx(ra, 0x001C8358u);
        r.set(a0, x(r.g(s0)));
        callGuest(rdram, ctx, runtime, 0x001C8900u, 0x001C8358u, r.w(sp));
        r.sx(ra, 0x001C8360u);
        r.set(a0, r.g(s0));
        callGuest(rdram, ctx, runtime, 0x001C8888u, 0x001C8360u, r.w(sp));
        r.set(a0, r.g(s0));
        r.set(ra, READ64(r.w(sp) + 8u));
        r.set(s0, READ64(r.w(sp) + 0u));
        r.sx(sp, r.w(sp) + 0x10u);
        ctx->pc = 0x001C8938u;
        PS2_JUMP_GUEST(0x001C8938u);
    }
}
