// isys_core.h (round NB22): fast cores of the scene-list functions, bit-exact with the generated functions
// (tools/nb22_isyscheck.py: the slot as release runs it against the generated function; every call's record, every GPR at
// 128 bits, FPRs, fcr31, hi / lo, VU0, pc and all 32 MB compared):
//
//   addGroup        isysAddGroupWithLinkParam (0x1c6550), kernel_sub_001C6180 (the link put last in the group: a2 = 1) inline
//   forFirst        isysGroupForFirst (0x1c7110)
//   forExit         isysGroupForExit (0x1c77b8)
//   forNext         isysGroupForNext (0x1c76d0)
//   forNextForce    isysGroupForNextForce (0x1c7758)
//   initLayout      InitLayoutObjMatrix (0x10f5820), isysGroupForNext inline
//
// Each is the exact body of its *_exact.h (isys_add_exact / isys_link_exact / isys_for_exact / group_exact) with the guest
// registers in C++ locals (Regs below: a register is read from the context the first time it is needed and written back,
// only if the original writes it, before a guest call and at the return), so the work between calls runs in host registers
// instead of a context load / store per instruction. Every memory access is the original's, in its order, through the
// READ / WRITE macros (main RAM the runtime's fast path, anything else its slow path): no input is declined.
//
// Guest calls: GetThreadId, WaitSema, SignalSema, iosJumpRecoverPoint, GetLayoutDispObjGroup, GetLayoutClass and
// isysGroupForFirst stay calls through the table (callGuest, with the registers and frame the original has at that jal;
// WaitSema / SignalSema park the thread's coroutine, round CO1); ForExit's tail stays PS2_JUMP_GUEST. After a call every
// register is read again from the context. A callee inlined (kernel_sub_001C6180 in the add, isysGroupForNext in the walk)
// runs inline only while the table's slot holds the function that is inlined here (slotHolds: the release slot, not on the
// worker lane); else the call. The inline copy writes what the callee writes: its frame word, its scratch registers, hi / lo,
// ra as its epilogue reads it back.
// Not kept: the loops' checkpoints (as the exact bodies).
#pragma once

#include <cstdint>
#include <utility>
#include "ps2_runtime_macros.h"
#ifndef ISYS_CORE_HOST_TEST
#include "sotc_decomp.h"
#include "isys_link_exact.h"
namespace decomp_group
{
    void groupForNextSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // decomp_group.cpp: isysGroupForNext's slot
}
#endif

namespace isys_core
{
#ifdef ISYS_CORE_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
    bool slotHolds(PS2Runtime *runtime, uint32_t target, uint32_t inlined); // the check's choice (both ways)
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31 };
    constexpr uint32_t kTable = 0x0021B900u, kInsert = 0x001C6180u, kForNext = 0x001C76D0u;

#ifndef ISYS_CORE_HOST_TEST
    // The table's slot at `target` is the function inlined here for `inlined` (kInsert: isys_link_exact::insert, kForNext:
    // decomp_group's slot), and not on the worker lane (its calls go through the worker's hooks).
    PS2_FORCE_INLINE bool slotHolds(PS2Runtime *runtime, uint32_t target, uint32_t inlined)
    {
        if (sotc_decomp::onWorkerLane(runtime))
            return false;
        const PS2Runtime::RecompiledFunction fn = sotc_decomp::guestFunction(runtime, target);
        return inlined == kInsert ? fn == &isys_link_exact::insert : fn == &decomp_group::groupForNextSw;
    }
#endif

    PS2_FORCE_INLINE uint64_t sx64(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    // The guest registers in locals: read from the context on first use, written back (the ones the code wrote) by flush.
    struct Regs
    {
        R5900Context *ctx;
        uint64_t r[32];
        uint32_t have = 0, dirty = 0;
        explicit Regs(R5900Context *c) : ctx(c) {}
        PS2_FORCE_INLINE uint64_t g(int i)
        {
            if (!((have >> i) & 1u))
            {
                r[i] = Ps2GprU64(ctx, i);
                have |= 1u << i;
            }
            return r[i];
        }
        PS2_FORCE_INLINE uint32_t w(int i) { return static_cast<uint32_t>(g(i)); }
        PS2_FORCE_INLINE void set(int i, uint64_t v)
        {
            r[i] = v;
            have |= 1u << i;
            dirty |= 1u << i;
        }
        PS2_FORCE_INLINE void sx(int i, uint32_t v) { set(i, sx64(v)); }
        // unrolled with constant indices (r[] stays in host registers; a register's dirty bit is known at compile time on
        // straight paths)
        template <int I>
        PS2_FORCE_INLINE void flushOne()
        {
            if (dirty & (1u << I))
                Ps2SetGpr64(ctx, I, r[I]);
        }
        template <int... I>
        PS2_FORCE_INLINE void flushAll(std::integer_sequence<int, I...>) { (flushOne<I + 1>(), ...); }
        PS2_FORCE_INLINE void flush()
        {
            flushAll(std::make_integer_sequence<int, 31>{});
            dirty = 0;
        }
        // the registers written back and read again on next use: the two ways of a branch (an inline callee or its call)
        // leave the same compile-time state
        PS2_FORCE_INLINE void sync()
        {
            flush();
            have = 0;
        }
        // a jal: the registers written back, the call (ra / sp set by callGuest), everything read again after it
        PS2_FORCE_INLINE void call(uint8_t *rdram, PS2Runtime *runtime, uint32_t target, uint32_t ret)
        {
            const uint32_t s = w(sp);
            dirty &= ~((1u << ra) | (1u << sp)); // callGuest writes both (sx: the same values)
            flush();
            callGuest(rdram, ctx, runtime, target, ret, s);
            have = 0;
        }
        // ((x - base) >> 3) * m: lo / hi set, the product's low word
        PS2_FORCE_INLINE uint32_t mult(uint32_t x, uint32_t base, uint32_t m)
        {
            const int64_t p = static_cast<int64_t>(static_cast<int32_t>(x - base) >> 3) * static_cast<int64_t>(static_cast<int32_t>(m));
            ctx->lo = sx64(static_cast<uint32_t>(p));
            ctx->hi = sx64(static_cast<uint32_t>(p >> 32));
            return static_cast<uint32_t>(p);
        }
    };

    PS2_FORCE_INLINE uint64_t x32(uint64_t v) { return sx64(static_cast<uint32_t>(v)); }

    // kernel_sub_001C6180(a0 the neighbour or 0, a1 the link, a2 = 1) inline (isys_link_exact::insert's a0 == 0 and mode 1
    // ways; the caller has set a2 = 1 and ra = the jal's return).
    PS2_FORCE_INLINE void insertLast(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Regs &R)
    {
        constexpr uint64_t kMagic = 0xFFFFFFFFAAAAAAABull;
        auto h = [&](uint32_t a) -> uint32_t { return READ16(a) & 0xFFFFu; };
        R.sx(sp, R.w(sp) - 0x10u);
        WRITE64(R.w(sp), R.g(ra));
        if (R.g(a0) == 0u)
        {
            for (uint32_t off : {0u, 2u})
            {
                R.sx(a0, READ32(R.w(a1) + 4u));
                if (R.g(a1) != 0u)
                {
                    R.set(v1, kMagic);
                    R.sx(v0, R.mult(R.w(a1), kTable, 0xAAAAAAABu));
                    WRITE16(R.w(a0) + off, static_cast<uint16_t>(R.w(v0)));
                }
                else
                    WRITE16(R.w(a0) + off, 0u);
            }
            WRITE16(R.w(a1) + 0x10u, 0u);
            WRITE16(R.w(a1) + 0xEu, 0u);
        }
        else
        {
            R.sx(v0, 1u);
            // 0x1c6320: after a0 (t0 0x220000, a2 the magic, a3 the table)
            R.sx(t0, 0x00220000u);
            R.set(a2, kMagic);
            R.sx(a3, R.w(t0) - 0x4700u);
            WRITE16(R.w(a1) + 0x10u, static_cast<uint16_t>(R.mult(R.w(a0), R.w(a3), R.w(a2)))); // v0 kept in a local
            R.sx(v1, h(R.w(a0) + 0xEu));
            R.set(v0, R.g(v1));
            WRITE16(R.w(a1) + 0xEu, static_cast<uint16_t>(R.w(v1)));
            if (R.g(v0) == 0u)
            {
                R.sx(v1, READ32(R.w(a0) + 4u));
                if (R.g(a1) != 0u)
                {
                    R.sx(v0, R.mult(R.w(a1), R.w(a3), R.w(a2)));
                    WRITE16(R.w(v1) + 2u, static_cast<uint16_t>(R.w(v0)));
                }
                else
                    WRITE16(R.w(v1) + 2u, 0u);
            }
            else
            {
                R.sx(v0, h(R.w(a0) + 0xEu));
                R.set(v1, R.g(v0));
                if (R.g(v0) == 0u)
                    R.set(a2, 0u);
                else
                {
                    R.sx(v0, ((R.w(v1) << 1) + R.w(v1)) << 3);
                    R.sx(a2, R.w(v0) + R.w(a3));
                }
                R.sx(v0, R.w(t0) - 0x4700u);
                if (R.g(a1) != 0u)
                {
                    R.set(v1, kMagic);
                    R.sx(v0, R.mult(R.w(a1), R.w(v0), R.w(v1)));
                    WRITE16(R.w(a2) + 0x10u, static_cast<uint16_t>(R.w(v0)));
                }
                else
                    WRITE16(R.w(a2) + 0x10u, 0u);
            }
            R.sx(v0, R.w(t0) - 0x4700u);
            if (R.g(a1) != 0u)
            {
                R.set(v1, kMagic);
                R.sx(v0, R.mult(R.w(a1), R.w(v0), R.w(v1)));
                WRITE16(R.w(a0) + 0xEu, static_cast<uint16_t>(R.w(v0)));
            }
            else
                WRITE16(R.w(a0) + 0xEu, 0u);
        }
        // 0x1c63f8: ra back, the frame popped
        R.set(ra, READ64(R.w(sp)));
        R.sx(sp, R.w(sp) + 0x10u);
    }

    inline void addGroup(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Regs R(ctx);
        // v0 = the link's index product (v1 the magic; lo / hi)
        auto index = [&]()
        {
            R.set(v1, 0xFFFFFFFFAAAAAAABull);
            R.sx(v0, R.mult(R.w(s0), kTable, 0xAAAAAAABu));
        };

        // 0x1c6550: the frame and its saves
        R.sx(sp, R.w(sp) - 0x40u);
        WRITE64(R.w(sp) + 0x30u, R.g(s6));
        R.sx(s6, 0x001E0000u);
        WRITE64(R.w(sp) + 0u, R.g(s0));
        WRITE64(R.w(sp) + 8u, R.g(s1));
        R.set(s1, R.g(a0));
        WRITE64(R.w(sp) + 0x10u, R.g(s2));
        R.set(s2, R.g(a1));
        WRITE64(R.w(sp) + 0x18u, R.g(s3));
        R.sx(s3, 0x001E130Cu);
        WRITE64(R.w(sp) + 0x20u, R.g(s4));
        WRITE64(R.w(sp) + 0x28u, R.g(s5));
        WRITE64(R.w(sp) + 0x38u, R.g(ra));
        R.set(s4, R.g(a3));
        R.call(rdram, runtime, 0x00106ED0u, 0x001C658Cu); // GetThreadId

        // 0x1c658c: the lock
        R.set(s0, R.g(v0));
        R.sx(v0, READ32(R.w(s3)));
        const bool other = R.g(s0) != R.g(v0);
        R.sx(v0, 0x00270000u);
        R.sx(s5, 0x001E0000u);
        if (!other)
        {
            R.sx(v1, R.w(s5) + 0x1310u);
            R.sx(v0, READ32(R.w(v1)) + 1u);
            WRITE32(R.w(v1), R.w(v0));
        }
        else
        {
            R.sx(a0, READ32(R.w(v0) - 0x2674u));
            R.call(rdram, runtime, 0x00107020u, 0x001C65C4u); // WaitSema
            WRITE32(R.w(s3), R.w(s0));
            R.sx(v0, 1u);
            WRITE32(R.w(s5) + 0x1310u, R.w(v0));
        }

        // 0x1c65d0: the free list's head
        R.sx(v0, 0x00270000u);
        R.sx(a0, R.w(v0) - 0x2680u);
        R.sx(s0, READ32(R.w(a0)));
        if (x32(R.g(s0)) == 0u)
            WRITE32(R.w(s0) + 8u, R.w(s4));
        else
        {
            R.sx(v0, READ16(R.w(s0) + 0xEu) & 0xFFFFu);
            R.set(v1, R.g(v0));
            if (R.g(v0) != 0u)
            {
                R.sx(v0, ((R.w(v1) << 1) + R.w(v1)) << 3);
                R.sx(at, 0x0021B900u);
                R.sx(v0, R.w(at) + R.w(v0));
                WRITE32(R.w(a0), R.w(v0));
            }
            else
            {
                R.set(v0, 0u);
                WRITE32(R.w(a0), R.w(v0));
            }
            WRITE32(R.w(s0) + 8u, R.w(s4));
        }
        // 0x1c661c
        WRITE32(R.w(s0), R.w(s1));
        WRITE32(R.w(s0) + 4u, R.w(s2));
        if (R.g(s2) == 0u || R.g(s1) == 0u)
        {
            R.sx(a0, 0x001E0000u);
            R.set(a1, R.g(s2));
            R.sx(a0, R.w(a0) + 0x3FA8u);
            R.set(a2, R.g(s1));
            R.call(rdram, runtime, 0x001B3410u, 0x001C6644u); // iosJumpRecoverPoint
        }
        R.sx(v1, READ32(R.w(s0) + 4u));

        // 0x1c6648: kernel_sub_001C6180(the group's last link or 0, the link, 1)
        R.sx(v0, READ16(R.w(v1) + 2u) & 0xFFFFu);
        R.set(v1, R.g(v0));
        if (R.g(v0) != 0u)
        {
            R.sx(v0, ((R.w(v1) << 1) + R.w(v1)) << 3);
            R.sx(a0, 0x0021B900u + R.w(v0));
        }
        else
            R.set(a0, 0u);
        R.set(a1, R.g(s0));
        R.sx(a2, 1u);
        if (slotHolds(runtime, kInsert, kInsert))
        {
            R.sx(ra, 0x001C6688u);
            insertLast(rdram, ctx, runtime, R);
        }
        else
            R.call(rdram, runtime, kInsert, 0x001C6688u);
        R.sync();

        // 0x1c6688: the object's list
        R.sx(v0, READ16(R.w(s1) + 0xCu) & 0xFFFFu);
        if (R.g(v0) != 0u)
        {
            R.sx(v0, READ16(R.w(s1) + 0xEu) & 0xFFFFu);
            WRITE16(R.w(s0) + 0x14u, static_cast<uint16_t>(R.w(v0)));
            R.sx(v1, READ16(R.w(s1) + 0xEu) & 0xFFFFu);
            R.sx(v0, R.w(v1) << 1);
            if (R.g(v1) != 0u)
            {
                R.sx(v0, (R.w(v0) + R.w(v1)) << 3);
                R.sx(a0, 0x0021B900u + R.w(v0));
            }
            else
                R.set(a0, 0u);
            R.sx(v0, 0x00220000u);
            if (R.g(s0) != 0u)
            {
                index();
                WRITE16(R.w(a0) + 0x12u, static_cast<uint16_t>(R.w(v0)));
            }
            else
                WRITE16(R.w(a0) + 0x12u, 0u);
        }
        else
        {
            WRITE16(R.w(s0) + 0x14u, 0u);
            if (R.g(s0) != 0u)
            {
                index();
                WRITE16(R.w(s1) + 0xCu, static_cast<uint16_t>(R.w(v0)));
            }
            else
                WRITE16(R.w(s1) + 0xCu, 0u);
        }
        // 0x1c672c
        WRITE16(R.w(s0) + 0x12u, 0u);
        if (R.g(s0) != 0u)
        {
            index();
            WRITE16(R.w(s1) + 0xEu, static_cast<uint16_t>(R.w(v0)));
        }
        else
            WRITE16(R.w(s1) + 0xEu, 0u);

        // 0x1c675c: the depth down; 0: the owner -1, SignalSema
        R.sx(v1, R.w(s5) + 0x1310u);
        R.sx(v0, READ32(R.w(v1)) - 1u);
        WRITE32(R.w(v1), R.w(v0));
        if (x32(R.g(v0)) == 0u)
        {
            R.sx(v0, 0x00270000u);
            R.sx(v1, 0xFFFFFFFFu);
            R.sx(a0, READ32(R.w(v0) - 0x2674u));
            WRITE32(R.w(s6) + 0x130Cu, R.w(v1));
            R.call(rdram, runtime, 0x00107000u, 0x001C6784u); // SignalSema
        }

        // 0x1c6784: v0, the saves back, the return
        R.set(v0, R.g(s0) != 0u ? 1u : 0u);
        const uint32_t f = R.w(sp);
        R.set(s0, READ64(f + 0u));
        R.set(s1, READ64(f + 8u));
        R.set(s2, READ64(f + 0x10u));
        R.set(s3, READ64(f + 0x18u));
        R.set(s4, READ64(f + 0x20u));
        R.set(s5, READ64(f + 0x28u));
        R.set(s6, READ64(f + 0x30u));
        R.set(ra, READ64(f + 0x38u));
        R.sx(sp, f + 0x40u);
        R.flush();
        ctx->pc = R.w(ra);
    }

    // ForFirst / ForExit's prologue, GetThreadId and the lock (isys_for_exact::enterLock).
    PS2_FORCE_INLINE void enterLock(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Regs &R, uint32_t ret, uint32_t wait, bool forExit)
    {
        R.sx(sp, R.w(sp) - 0x30u);
        WRITE64(R.w(sp) + 0x18u, R.g(s3));
        R.sx(s3, 0x001E0000u);
        WRITE64(R.w(sp) + 0u, R.g(s0));
        WRITE64(R.w(sp) + 8u, R.g(s1));
        R.sx(s1, R.w(s3) + 0x130Cu);
        WRITE64(R.w(sp) + 0x10u, R.g(s2));
        WRITE64(R.w(sp) + 0x20u, R.g(ra));
        R.set(s2, R.g(a0));
        R.call(rdram, runtime, 0x00106ED0u, ret); // GetThreadId

        R.set(s0, R.g(v0));
        R.sx(v0, READ32(R.w(s1)));
        if (forExit)
        {
            R.sx(a0, 0x001E0000u);
            R.sx(v1, R.w(a0) + 0x1310u);
        }
        if (R.g(s0) == R.g(v0))
        {
            if (!forExit)
            {
                R.sx(v0, 0x00270000u);
                R.sx(a0, 0x001E0000u);
                R.sx(v1, R.w(a0) + 0x1310u);
            }
            R.sx(v0, READ32(R.w(v1)) + 1u);
            WRITE32(R.w(v1), R.w(v0));
            return;
        }
        R.sx(v0, 0x00270000u);
        R.sx(a0, READ32(R.w(v0) - 0x2674u));
        R.call(rdram, runtime, 0x00107020u, wait); // WaitSema
        WRITE32(R.w(s1), R.w(s0));
        R.sx(a0, 0x001E0000u);
        R.sx(v0, 1u);
        WRITE32(R.w(a0) + 0x1310u, R.w(v0));
    }

    PS2_FORCE_INLINE void leave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Regs &R)
    {
        const uint32_t f = R.w(sp);
        R.set(s0, READ64(f + 0u));
        R.set(s1, READ64(f + 8u));
        R.set(s2, READ64(f + 0x10u));
        R.set(s3, READ64(f + 0x18u));
        R.set(ra, READ64(f + 0x20u));
        R.sx(sp, f + 0x30u);
    }

    inline void forFirst(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Regs R(ctx);
        enterLock(rdram, ctx, runtime, R, 0x001C7138u, 0x001C7168u, false);
        // 0x1c7178: the group's first link (s0; 0: none)
        R.sx(v0, READ16(R.w(s2)) & 0xFFFFu);
        R.set(v1, R.g(v0));
        if (R.g(v0) == 0u)
            R.set(s0, 0u);
        else
        {
            R.sx(v0, ((R.w(v1) << 1) + R.w(v1)) << 3);
            R.sx(s0, 0x0021B900u + R.w(v0));
        }
        // 0x1c71e0: the walk
        for (;;)
        {
            R.sx(v1, R.w(a0) + 0x1310u);
            if (x32(R.g(s0)) == 0u)
                break;
            R.sx(v0, READ8(R.w(s0) + 0xCu) & 0xFFu);
            if (x32(R.g(v0)) == 0u)
            {
                R.sx(v1, READ32(R.w(s0)));
                R.sx(v0, READ16(R.w(v1) + 0xAu) & 0xFFFFu);
                R.set(v0, x32(R.g(v0)) & 1u);
                if (x32(R.g(v0)) == 0u)
                {
                    R.sx(v0, (READ8(R.w(v1) + 9u) & 0xFFu) + 1u);
                    WRITE8(R.w(v1) + 9u, static_cast<uint8_t>(R.w(v0)));
                    R.sx(v1, R.w(a0) + 0x1310u);
                    break;
                }
            }
            R.sx(v0, READ16(R.w(s0) + 0xEu) & 0xFFFFu);
            R.set(v1, R.g(v0));
            if (R.g(v0) == 0u)
            {
                R.set(v0, 0u);
                R.set(s0, 0u);
            }
            else
            {
                R.sx(v0, ((R.w(v1) << 1) + R.w(v1)) << 3);
                R.sx(at, 0x0021B900u);
                R.sx(v0, R.w(at) + R.w(v0));
                R.set(s0, x32(R.g(v0)));
            }
        }
        // 0x1c7218: the depth down; 0: the owner -1, SignalSema
        R.sx(v0, READ32(R.w(v1)) - 1u);
        WRITE32(R.w(v1), R.w(v0));
        if (x32(R.g(v0)) == 0u)
        {
            R.sx(v0, 0x00270000u);
            R.sx(v1, 0xFFFFFFFFu);
            R.sx(a0, READ32(R.w(v0) - 0x2674u));
            WRITE32(R.w(s3) + 0x130Cu, R.w(v1));
            R.call(rdram, runtime, 0x00107000u, 0x001C723Cu); // SignalSema
        }
        R.set(v0, R.g(s0));
        leave(rdram, ctx, runtime, R);
        R.flush();
        ctx->pc = R.w(ra);
    }

    inline void forExit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Regs R(ctx);
        enterLock(rdram, ctx, runtime, R, 0x001C77E0u, 0x001C7814u, true);
        // 0x1c7824: the object's walk count down (v0 the old byte + 0xff), the depth down
        R.sx(v0, READ8(R.w(s2) + 9u) & 0xFFu);
        R.sx(a0, R.w(a0) + 0x1310u);
        R.sx(v0, R.w(v0) + 0xFFu);
        WRITE8(R.w(s2) + 9u, static_cast<uint8_t>(R.w(v0)));
        R.sx(v1, READ32(R.w(a0)) - 1u);
        WRITE32(R.w(a0), R.w(v1));
        if (x32(R.g(v1)) != 0u)
        {
            leave(rdram, ctx, runtime, R);
            R.flush();
            ctx->pc = R.w(ra);
            return;
        }
        // 0: the owner -1, the saves back, j SignalSema (it returns to ForExit's caller)
        R.sx(v0, 0x00270000u);
        R.sx(v1, 0xFFFFFFFFu);
        WRITE32(R.w(s3) + 0x130Cu, R.w(v1));
        R.sx(a0, READ32(R.w(v0) - 0x2674u));
        leave(rdram, ctx, runtime, R);
        R.flush();
        ctx->pc = 0x00107000u;
        PS2_JUMP_GUEST(0x00107000u);
    }

    // isysGroupForNext's body on R (group_exact::forNext).
    PS2_FORCE_INLINE void forNextOn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, Regs &R)
    {
        R.set(a1, R.g(a0));
        R.sx(v0, 0x00220000u);
        R.sx(a3, READ32(R.w(a1)));
        R.sx(a2, R.w(v0) - 0x4700u);
        R.sx(v0, READ16(R.w(a1) + 0xEu));
        for (;;)
        {
            R.set(v1, R.g(v0));
            if (R.g(v0) == 0u)
                R.sx(a0, 0u);
            else
            {
                R.sx(v0, R.w(v1) << 1);
                R.sx(v0, R.w(v0) + R.w(v1));
                R.sx(v0, R.w(v0) << 3);
                R.sx(a0, R.w(v0) + R.w(a2));
            }
            R.set(a1, x32(R.g(a0)));
            if (x32(R.g(a0)) == 0u)
                break;
            R.sx(v0, READ8(R.w(a0) + 0xCu));
            if (x32(R.g(v0)) != 0u)
            {
                R.sx(v0, READ16(R.w(a1) + 0xEu));
                continue;
            }
            R.sx(v1, READ32(R.w(a0)));
            R.set(v0, x32(READ16(R.w(v1) + 0xAu)) & 1u);
            if (x32(R.g(v0)) != 0u)
            {
                R.sx(v0, READ16(R.w(a1) + 0xEu));
                continue;
            }
            R.sx(v0, READ8(R.w(a3) + 9u) + 0xFFu);
            WRITE8(R.w(a3) + 9u, static_cast<uint8_t>(R.w(v0)));
            R.sx(v1, READ32(R.w(a0)));
            R.sx(v0, READ8(R.w(v1) + 9u) + 1u);
            WRITE8(R.w(v1) + 9u, static_cast<uint8_t>(R.w(v0)));
            break;
        }
        R.set(v0, R.g(a0));
    }

    inline void forNext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Regs R(ctx);
        forNextOn(rdram, ctx, runtime, R);
        R.flush();
        ctx->pc = R.w(ra);
    }

    inline void forNextForce(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Regs R(ctx);
        R.sx(a2, READ32(R.w(a0)));
        R.sx(v0, READ16(R.w(a0) + 0xEu));
        R.set(a1, 0u);
        if (x32(R.g(v0)) != 0u)
        {
            R.set(v1, x32(R.g(v0)));
            R.sx(v0, R.w(v1) << 1);
            R.sx(v0, R.w(v0) + R.w(v1));
            R.sx(v0, R.w(v0) << 3);
            R.sx(a1, 0x00220000u);
            R.sx(a1, R.w(a1) - 0x4700u);
            R.sx(a1, R.w(a1) + R.w(v0));
        }
        if (x32(R.g(a1)) != 0u)
        {
            R.sx(v0, READ8(R.w(a2) + 9u) + 0xFFu);
            WRITE8(R.w(a2) + 9u, static_cast<uint8_t>(R.w(v0)));
            R.sx(v1, READ32(R.w(a1)));
            R.sx(v0, READ8(R.w(v1) + 9u) + 1u);
            WRITE8(R.w(v1) + 9u, static_cast<uint8_t>(R.w(v0)));
        }
        R.sx(v0, R.w(a1));
        R.flush();
        ctx->pc = R.w(ra);
    }

    // InitLayoutObjMatrix from its entry (group_exact::initLayoutObjMatrix, kInit).
    inline void initLayout(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Regs R(ctx);
        auto jal = [&](uint32_t site) { return (READ32(site) & 0x3FFFFFFu) << 2; }; // a relocated jal / j, read live
        // 0x10f5820: the frame (s0 s1 s2 ra), GetLayoutDispObjGroup, isysGroupForFirst(group, 0)
        R.sx(sp, R.w(sp) - 0x20u);
        WRITE64(R.w(sp) + 0u, R.g(s0));
        WRITE64(R.w(sp) + 8u, R.g(s1));
        WRITE64(R.w(sp) + 0x10u, R.g(s2));
        WRITE64(R.w(sp) + 0x18u, R.g(ra));
        R.set(s1, 0u);
        R.call(rdram, runtime, 0x011008B0u, 0x010F583Cu);
        R.set(a0, R.g(v0));
        uint32_t target = jal(0x010F5840u);
        R.set(a1, 0u);
        R.call(rdram, runtime, target, 0x010F5848u);
        R.set(s0, R.g(v0));
        R.sx(s2, 0xFFFFFDFFu);
        if (R.g(s0) != 0u)
        {
            R.sx(s1, READ32(R.w(s0)));
            for (;;)
            {
                // 0x10f5858: GetLayoutClass(the object)
                R.set(a0, R.g(s1));
                R.call(rdram, runtime, 0x010F1A20u, 0x010F5860u);
                R.set(a0, R.g(s0));
                R.set(a3, R.g(v0));
                R.set(a1, 0u);
                if (R.g(a3) != 0u)
                {
                    R.sx(a2, READ32(R.w(a3) + 0x144u));
                    if (x32(R.g(a2)) != 0u)
                    {
                        // 0x10f587c: the geometry's bit 9 flipped, its matrix block +0x10 / +0x120 by it
                        uint64_t f = READ64(R.w(a2) + 0x260u);
                        const uint64_t bit = (~((f >> 9) & 0xFFFFu)) & 1u;
                        WRITE64(R.w(a2) + 0x260u, (f & R.g(s2)) | (x32(bit) << 9));
                        R.sx(a2, READ32(R.w(a3) + 0x144u));
                        f = READ64(R.w(a2) + 0x260u);
                        const uint64_t b2 = x32(((f >> 9) & 0xFFFFu)) & 1u;
                        R.set(v1, x32(b2) & 0xFFFFu);
                        uint32_t blk = R.w(v1) << 4;
                        blk = (blk + R.w(v1)) << 4;
                        R.sx(v0, R.w(a2) + blk + 0x10u);
                        WRITE32(R.w(a2) + 0xCu, R.w(v0));
                    }
                }
                // 0x10f58d0: isysGroupForNext(the link)
                target = jal(0x010F58D0u);
                if (target == kForNext && slotHolds(runtime, kForNext, kForNext))
                {
                    R.sx(ra, 0x010F58D8u);
                    forNextOn(rdram, ctx, runtime, R);
                }
                else
                    R.call(rdram, runtime, target, 0x010F58D8u);
                R.sync();
                R.set(s0, R.g(v0));
                if (R.g(s0) == 0u)
                    break;
                R.sx(s1, READ32(R.w(s0)));
            }
        }
        // 0x10f58e4: no object: the saves back and return; else the tail jump to isysGroupForExit(s1, 0)
        R.set(a0, R.g(s1));
        const uint32_t f = R.w(sp);
        if (R.g(s1) == 0u)
        {
            R.set(s0, READ64(f + 0u));
            R.set(s1, READ64(f + 8u));
            R.set(s2, READ64(f + 0x10u));
            R.set(ra, READ64(f + 0x18u));
            R.sx(sp, f + 0x20u);
            R.flush();
            ctx->pc = R.w(ra);
            return;
        }
        R.set(s1, READ64(f + 8u));
        R.set(s0, READ64(f + 0u));
        R.set(a1, 0u);
        R.set(s2, READ64(f + 0x10u));
        R.set(ra, READ64(f + 0x18u));
        target = jal(0x010F5900u);
        R.sx(sp, f + 0x20u);
        R.flush();
        ctx->pc = target;
        PS2_JUMP_GUEST(target);
    }
}
