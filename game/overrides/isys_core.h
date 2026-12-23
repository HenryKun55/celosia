// isys_core.h (round NB22, rewritten in round NB45): the scene-list functions as host C++ on the game's records, bit-exact
// with the generated functions (tools/nb45_isys_check.py: the slot as release runs it against the generated function; every
// call's record, every GPR at 128 bits, FPRs, fcr31, hi / lo, VU0, pc and all 32 MB compared):
//
//   addGroup        isysAddGroupWithLinkParam (0x1c6550), kernel_sub_001C6180 (the link put last in the group) inline
//   forFirst        isysGroupForFirst (0x1c7110)
//   forExit         isysGroupForExit (0x1c77b8)
//   forNext         isysGroupForNext (0x1c76d0)
//   forNextForce    isysGroupForNextForce (0x1c7758)
//   initLayout      InitLayoutObjMatrix (0x10f5820), isysGroupForNext inline
//
// The records (docs/decomp_nb45.md):
//   the lock      owner *0x1e130c (a thread id, -1 none), depth *0x1e1310, semaphore *0x26d98c, the free links' head *0x26d980;
//   a link        0x18 bytes at 0x21b900 + 0x18 x index (index 0: none): +0 the object, +4 the group, +8 the parameter,
//                 +0xc being removed (byte), +0xe / +0x10 the next / previous link of the group, +0x12 / +0x14 the next /
//                 previous link of the object;
//   a group       +0 the first link's index, +2 the last's;
//   an object     +9 its walk count (byte), +0xa its flags (bit 0: hidden), +0xc / +0xe its first / last link's index.
//
// NB45: the bodies are the game's logic on those records in host locals. NB22's register file in locals (Regs: every guest
// register read from the context on first use, written back by a dirty mask) is gone: a function reads its arguments once,
// works in host values and sets in the context only the registers the original leaves there, where it leaves them (before a
// guest call: what that call's callee and record see; at the return: what the caller sees: the result, the scratch registers
// as the MIPS code leaves them, the callee-saved ones from the frame). Memory is touched as the original touches it (each
// load and store, in its order; the frame's saves too), through Mem below (READ / WRITE: main RAM the fast path, anything else
// the runtime's slow path): no input is declined.
//
// Guest calls: GetThreadId, WaitSema, SignalSema, iosJumpRecoverPoint, GetLayoutDispObjGroup, GetLayoutClass and the jal'd
// isysGroupForFirst stay calls through the table (callGuest, with the return address and frame the original has at that jal;
// WaitSema / SignalSema park the thread's coroutine, round CO1); ForExit's and InitLayoutObjMatrix's tails stay
// PS2_JUMP_GUEST. After a call only v0 is read back (the callees keep s0-s7 and the frame's words are reloaded from memory).
// A callee inlined (kernel_sub_001C6180 in the add, isysGroupForNext in the walk) runs inline only while the table's slot
// holds the function inlined here (slotHolds: the release slot, not on the worker lane); else the call.
#pragma once

#include <cstdint>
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
    constexpr uint32_t kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kFree = 0x0026D980u, kSema = 0x0026D98Cu;
    constexpr uint32_t kGetThreadId = 0x00106ED0u, kWaitSema = 0x00107020u, kSignalSema = 0x00107000u;
    constexpr uint64_t kMagic = 0xFFFFFFFFAAAAAAABull; // the index division's multiplier (1 / 24 x 8, the lui / ori pair)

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

    PS2_FORCE_INLINE uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    // a link's address from its index (0: none)
    PS2_FORCE_INLINE uint32_t linkAt(uint32_t index) { return index == 0u ? 0u : kTable + index * 0x18u; }

    // The game's memory and the thread's registers, as the functions below touch them.
    struct Mem
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        PS2_FORCE_INLINE uint32_t u8(uint32_t a) const { return READ8(a); }
        PS2_FORCE_INLINE uint32_t u16(uint32_t a) const { return READ16(a); }
        PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return READ32(a); }
        PS2_FORCE_INLINE uint64_t READu64(uint32_t a) const { return READ64(a); }
        PS2_FORCE_INLINE void WRITEu8(uint32_t a, uint32_t v) const { WRITE8(a, static_cast<uint8_t>(v)); }
        PS2_FORCE_INLINE void WRITEu16(uint32_t a, uint32_t v) const { WRITE16(a, static_cast<uint16_t>(v)); }
        PS2_FORCE_INLINE void put32(uint32_t a, uint32_t v) const { WRITE32(a, v); }
        PS2_FORCE_INLINE void WRITEu64(uint32_t a, uint64_t v) const { WRITE64(a, v); }
        PS2_FORCE_INLINE uint64_t get(int r) const { return Ps2GprU64(ctx, r); }
        PS2_FORCE_INLINE void WRITEgpr(int r, uint64_t v) const { Ps2SetGpr64(ctx, r, v); }
        // a jal: the call through the table (ra / sp set by callGuest); v0 its result
        PS2_FORCE_INLINE uint64_t callGuestAt(uint32_t target, uint32_t ret, uint32_t frame) const
        {
            isys_core::callGuest(rdram, ctx, runtime, target, ret, frame);
            return get(v0);
        }
        // ((link - base) >> 3) x m (signed; lo / hi set as mult leaves them): a link's index when m is the magic
        PS2_FORCE_INLINE uint32_t WRITEhiLoMult(uint32_t link, uint32_t base, uint32_t m) const
        {
            const int64_t p = static_cast<int64_t>(static_cast<int32_t>(link - base) >> 3) * static_cast<int64_t>(static_cast<int32_t>(m));
            ctx->lo = sx(static_cast<uint32_t>(p));
            ctx->hi = sx(static_cast<uint32_t>(p >> 32));
            return static_cast<uint32_t>(p);
        }
        PS2_FORCE_INLINE uint32_t WRITEhiLoIndex(uint32_t link) const { return WRITEhiLoMult(link, kTable, static_cast<uint32_t>(kMagic)); }
        // the jal / j word at `site`, read live (relocated)
        PS2_FORCE_INLINE uint32_t READjal(uint32_t site) const { return (u32(site) & 0x3FFFFFFu) << 2; }
        PS2_FORCE_INLINE void WRITEret(uint64_t r, uint32_t frameTop) const
        {
            WRITEgpr(ra, r);
            WRITEgpr(sp, sx(frameTop));
            ctx->pc = static_cast<uint32_t>(r);
        }
    };

    // ---- the lock (ForFirst / ForExit / the add) ---------------------------------------------------------------------
    // GetThreadId; the owner: depth up; else WaitSema at `wait` (its ra), then owner = the thread, depth 1. Before the call the
    // context holds what the original has there (s0 the thread, v0 0x270000, a0 the semaphore); `extra` = `value` too (ForExit's
    // v1, the add's s5).
    // true: waited.
    PS2_FORCE_INLINE bool takeLock(const Mem &m, uint32_t frame, uint32_t ret, uint32_t wait, int extra = 0, uint32_t value = 0u)
    {
        const uint64_t thread = m.callGuestAt(kGetThreadId, ret, frame);
        if (thread == sx(m.u32(kOwner)))
        {
            const uint32_t depth = m.u32(kDepth) + 1u;
            m.put32(kDepth, depth);
            return false;
        }
        m.WRITEgpr(s0, thread);
        m.WRITEgpr(v0, sx(0x00270000u));
        if (extra)
            m.WRITEgpr(extra, sx(value));
        m.WRITEgpr(a0, sx(m.u32(kSema)));
        m.callGuestAt(kWaitSema, wait, frame);
        m.put32(kOwner, static_cast<uint32_t>(thread));
        m.put32(kDepth, 1u);
        return true;
    }
    // The depth down; 0: the owner none. v0 / v1 / a0 as the code leaves them before SignalSema (true: call it).
    PS2_FORCE_INLINE bool dropLock(const Mem &m)
    {
        const uint32_t depth = m.u32(kDepth) - 1u;
        m.put32(kDepth, depth);
        if (depth != 0u)
            return false;
        m.WRITEgpr(v0, sx(0x00270000u));
        m.WRITEgpr(v1, sx(0xFFFFFFFFu));
        m.WRITEgpr(a0, sx(m.u32(kSema)));
        m.put32(kOwner, 0xFFFFFFFFu);
        return true;
    }

    // ---- kernel_sub_001C6180(prev, link, 1): the link put after prev (0: the group's first and last) ---------------------
    // The registers it leaves (v0 / v1 / a0 / a2 / a3 / t0; lo / hi by mult) and its frame word; `frame` the caller's sp.
    PS2_FORCE_INLINE void insertLast(const Mem &m, uint32_t prev, uint64_t link, uint32_t frame)
    {
        const uint32_t l = static_cast<uint32_t>(link), f = frame - 0x10u;
        m.WRITEu64(f, 0x001C6688u);
        uint64_t rv0 = 0u, rv1 = 0u;
        bool vset = false;
        auto index = [&]() -> uint32_t
        {
            if (link == 0u)
                return 0u;
            rv1 = kMagic;
            rv0 = sx(m.WRITEhiLoIndex(l));
            vset = true;
            return static_cast<uint32_t>(rv0);
        };
        if (prev == 0u)
        {
            uint32_t group = 0u;
            for (uint32_t off : {0u, 2u})
            {
                group = m.u32(l + 4u);
                m.WRITEu16(group + off, index());
            }
            m.WRITEu16(l + 0x10u, 0u);
            m.WRITEu16(l + 0xEu, 0u);
            m.WRITEgpr(a0, sx(group));
            if (vset)
            {
                m.WRITEgpr(v0, rv0);
                m.WRITEgpr(v1, rv1);
            }
        }
        else
        {
            m.WRITEu16(l + 0x10u, m.WRITEhiLoIndex(prev));
            const uint32_t next = m.u16(prev + 0xEu);
            m.WRITEu16(l + 0xEu, next);
            uint64_t ra2 = kMagic;
            if (next == 0u)
            {
                const uint32_t group = m.u32(prev + 4u);
                rv1 = sx(group);
                rv0 = 0u;
                m.WRITEu16(group + 2u, link != 0u ? static_cast<uint32_t>(rv0 = sx(m.WRITEhiLoIndex(l))) : 0u);
            }
            else
            {
                const uint32_t n = m.u16(prev + 0xEu);
                const uint32_t after = linkAt(n);
                ra2 = sx(after);
                rv0 = n;
                rv1 = n;
                if (n != 0u)
                    rv0 = sx(n * 0x18u);
                if (link != 0u)
                {
                    rv1 = kMagic;
                    rv0 = sx(m.WRITEhiLoIndex(l));
                    m.WRITEu16(after + 0x10u, static_cast<uint32_t>(rv0));
                }
                else
                {
                    rv0 = sx(kTable);
                    m.WRITEu16(after + 0x10u, 0u);
                }
            }
            if (link != 0u)
            {
                rv1 = kMagic;
                rv0 = sx(m.WRITEhiLoIndex(l));
                m.WRITEu16(prev + 0xEu, static_cast<uint32_t>(rv0));
            }
            else
            {
                rv0 = sx(kTable);
                m.WRITEu16(prev + 0xEu, 0u);
            }
            m.WRITEgpr(v0, rv0);
            m.WRITEgpr(v1, rv1);
            m.WRITEgpr(a2, ra2);
            m.WRITEgpr(a3, sx(kTable));
            m.WRITEgpr(t0, sx(0x00220000u));
        }
        // (its epilogue's ra reload is dead here: the add's next call sets ra, its return reloads it from its own frame)
    }

    inline void addGroup(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint64_t object = m.get(a0), group = m.get(a1), param = m.get(a3);
        const uint32_t frame = static_cast<uint32_t>(m.get(sp)) - 0x40u;
        // 0x1c6550: the frame and its saves
        m.WRITEu64(frame + 0x30u, m.get(s6));
        m.WRITEu64(frame + 0u, m.get(s0));
        m.WRITEu64(frame + 8u, m.get(s1));
        m.WRITEu64(frame + 0x10u, m.get(s2));
        m.WRITEu64(frame + 0x18u, m.get(s3));
        m.WRITEu64(frame + 0x20u, m.get(s4));
        m.WRITEu64(frame + 0x28u, m.get(s5));
        m.WRITEu64(frame + 0x38u, m.get(ra));
        m.WRITEgpr(s6, sx(0x001E0000u));
        m.WRITEgpr(s1, object);
        m.WRITEgpr(s2, group);
        m.WRITEgpr(s3, sx(kOwner));
        m.WRITEgpr(s4, param);
        m.WRITEgpr(sp, sx(frame));
        if (!takeLock(m, frame, 0x001C658Cu, 0x001C65C4u, s5, 0x001E0000u))
            m.WRITEgpr(v1, sx(kDepth));
        m.WRITEgpr(s5, sx(0x001E0000u));

        // 0x1c65d0: the free list's head
        const uint32_t link = m.u32(kFree);
        m.WRITEgpr(s0, sx(link));
        m.WRITEgpr(a0, sx(kFree));
        uint64_t rv0 = sx(0x00270000u);
        if (link != 0u)
        {
            const uint32_t n = m.u16(link + 0xEu);
            rv0 = n;
            m.WRITEgpr(v1, n);
            if (n != 0u)
            {
                m.WRITEgpr(at, sx(kTable));
                rv0 = sx(linkAt(n));
            }
            m.put32(kFree, static_cast<uint32_t>(rv0));
        }
        m.put32(link + 8u, static_cast<uint32_t>(param));
        m.WRITEgpr(v0, rv0);
        // 0x1c661c
        m.put32(link, static_cast<uint32_t>(object));
        m.put32(link + 4u, static_cast<uint32_t>(group));
        if (group == 0u || object == 0u)
        {
            m.WRITEgpr(a0, sx(0x001E3FA8u));
            m.WRITEgpr(a1, group);
            m.WRITEgpr(a2, object);
            m.callGuestAt(0x001B3410u, 0x001C6644u, frame); // iosJumpRecoverPoint
        }

        // 0x1c6648: kernel_sub_001C6180(the group's last link or 0, the link, 1)
        const uint32_t last = m.u16(m.u32(link + 4u) + 2u);
        const uint32_t prev = linkAt(last);
        m.WRITEgpr(v0, last == 0u ? 0u : sx(last * 0x18u));
        m.WRITEgpr(v1, last);
        m.WRITEgpr(a0, sx(prev));
        m.WRITEgpr(a1, sx(link));
        m.WRITEgpr(a2, 1u);
        if (slotHolds(runtime, kInsert, kInsert))
            insertLast(m, prev, sx(link), frame);
        else
            m.callGuestAt(kInsert, 0x001C6688u, frame);

        // 0x1c6688: the link last in the object's list (v0 / v1 set again below on every way: only a0 and lo / hi stay)
        auto index = [&]() -> uint32_t { return link == 0u ? 0u : m.WRITEhiLoIndex(link); };
        if (m.u16(object + 0xCu) != 0u)
        {
            m.WRITEu16(link + 0x14u, m.u16(object + 0xEu));
            const uint32_t lastLink = linkAt(m.u16(object + 0xEu));
            m.WRITEgpr(a0, sx(lastLink));
            m.WRITEu16(lastLink + 0x12u, index());
        }
        else
        {
            m.WRITEu16(link + 0x14u, 0u);
            m.WRITEu16(object + 0xCu, index());
        }
        // 0x1c672c
        m.WRITEu16(link + 0x12u, 0u);
        m.WRITEu16(object + 0xEu, index());

        // 0x1c675c: the depth down; 0: the owner -1, SignalSema
        if (dropLock(m))
            m.callGuestAt(kSignalSema, 0x001C6784u, frame);
        else
            m.WRITEgpr(v1, sx(kDepth));

        // 0x1c6784: v0, the saves back, the return
        m.WRITEgpr(v0, link != 0u ? 1u : 0u);
        m.WRITEgpr(s0, m.READu64(frame + 0u));
        m.WRITEgpr(s1, m.READu64(frame + 8u));
        m.WRITEgpr(s2, m.READu64(frame + 0x10u));
        m.WRITEgpr(s3, m.READu64(frame + 0x18u));
        m.WRITEgpr(s4, m.READu64(frame + 0x20u));
        m.WRITEgpr(s5, m.READu64(frame + 0x28u));
        m.WRITEgpr(s6, m.READu64(frame + 0x30u));
        m.WRITEret(m.READu64(frame + 0x38u), frame + 0x40u);
    }

    // ForFirst / ForExit's frame (sp - 0x30: s0..s3 at 0..0x18, ra at 0x20) and the registers the lock code sets.
    PS2_FORCE_INLINE uint32_t enter(const Mem &m, uint64_t arg)
    {
        const uint32_t frame = static_cast<uint32_t>(m.get(sp)) - 0x30u;
        m.WRITEu64(frame + 0x18u, m.get(s3));
        m.WRITEu64(frame + 0u, m.get(s0));
        m.WRITEu64(frame + 8u, m.get(s1));
        m.WRITEu64(frame + 0x10u, m.get(s2));
        m.WRITEu64(frame + 0x20u, m.get(ra));
        m.WRITEgpr(s3, sx(0x001E0000u));
        m.WRITEgpr(s1, sx(kOwner));
        m.WRITEgpr(s2, arg);
        m.WRITEgpr(sp, sx(frame));
        return frame;
    }
    PS2_FORCE_INLINE void leave(const Mem &m, uint32_t frame)
    {
        m.WRITEgpr(s0, m.READu64(frame + 0u));
        m.WRITEgpr(s1, m.READu64(frame + 8u));
        m.WRITEgpr(s2, m.READu64(frame + 0x10u));
        m.WRITEgpr(s3, m.READu64(frame + 0x18u));
        m.WRITEret(m.READu64(frame + 0x20u), frame + 0x30u);
    }

    // isysGroupForFirst(group): the group's first link not being removed whose object is not hidden; its object's walk count up.
    inline void forFirst(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint64_t group = m.get(a0);
        const uint32_t frame = enter(m, group);
        takeLock(m, frame, 0x001C7138u, 0x001C7168u);
        // 0x1c7178: the walk
        uint32_t link = linkAt(m.u16(static_cast<uint32_t>(group)));
        bool stepped = false;
        while (link != 0u)
        {
            if (m.u8(link + 0xCu) == 0u)
            {
                const uint32_t object = m.u32(link);
                if ((m.u16(object + 0xAu) & 1u) == 0u)
                {
                    m.WRITEu8(object + 9u, m.u8(object + 9u) + 1u);
                    break;
                }
            }
            const uint32_t next = m.u16(link + 0xEu);
            stepped |= next != 0u;
            link = linkAt(next);
        }
        if (stepped)
            m.WRITEgpr(at, sx(kTable));
        // 0x1c7218: the depth down; 0: the owner -1, SignalSema
        if (dropLock(m))
        {
            m.WRITEgpr(s0, sx(link));
            m.callGuestAt(kSignalSema, 0x001C723Cu, frame);
        }
        else
        {
            m.WRITEgpr(v1, sx(kDepth));
            m.WRITEgpr(a0, sx(0x001E0000u));
        }
        m.WRITEgpr(v0, sx(link));
        leave(m, frame);
    }

    // isysGroupForExit(object): its walk count down; the lock's depth down; 0: the owner -1 and the tail jump to SignalSema.
    inline void forExit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint64_t object = m.get(a0);
        const uint32_t frame = enter(m, object);
        takeLock(m, frame, 0x001C77E0u, 0x001C7814u, v1, kDepth);
        // 0x1c7824
        const uint32_t count = m.u8(static_cast<uint32_t>(object) + 9u) + 0xFFu;
        m.WRITEu8(static_cast<uint32_t>(object) + 9u, count);
        m.WRITEgpr(v0, count);
        const uint32_t depth = m.u32(kDepth) - 1u;
        m.put32(kDepth, depth);
        if (depth != 0u)
        {
            m.WRITEgpr(v1, sx(depth));
            m.WRITEgpr(a0, sx(kDepth));
            leave(m, frame);
            return;
        }
        // 0: the owner -1, the saves back, j SignalSema (it returns to ForExit's caller)
        m.WRITEgpr(v0, sx(0x00270000u));
        m.WRITEgpr(v1, sx(0xFFFFFFFFu));
        m.put32(kOwner, 0xFFFFFFFFu);
        m.WRITEgpr(a0, sx(m.u32(kSema)));
        leave(m, frame);
        ctx->pc = kSignalSema;
        PS2_JUMP_GUEST(kSignalSema);
    }

    // isysGroupForNext(link): the next link of the group not being removed whose object is not hidden; the current object's
    // walk count down and the next one's up. The registers it leaves: a0 / a1 / v0 the link (0: none), a2 the table, a3 the
    // current object, v1 the next object (or the last index read: 0).
    PS2_FORCE_INLINE void forNextOn(const Mem &m, uint32_t from)
    {
        const uint32_t current = m.u32(from);
        uint32_t next = m.u16(from + 0xEu), link = 0u;
        uint64_t rv1 = 0u;
        while ((link = linkAt(next)) != 0u)
        {
            if (m.u8(link + 0xCu) == 0u && (m.u16(m.u32(link) + 0xAu) & 1u) == 0u)
            {
                m.WRITEu8(current + 9u, m.u8(current + 9u) + 0xFFu);
                const uint32_t object = m.u32(link);
                m.WRITEu8(object + 9u, m.u8(object + 9u) + 1u);
                rv1 = sx(object);
                break;
            }
            next = m.u16(link + 0xEu);
        }
        m.WRITEgpr(v1, rv1);
        m.WRITEgpr(a0, sx(link));
        m.WRITEgpr(a1, sx(link));
        m.WRITEgpr(a2, sx(kTable));
        m.WRITEgpr(a3, sx(current));
        m.WRITEgpr(v0, sx(link));
    }

    inline void forNext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        forNextOn(m, static_cast<uint32_t>(m.get(a0)));
        ctx->pc = static_cast<uint32_t>(m.get(ra));
    }

    // isysGroupForNextForce(link): the next link whatever its state; the walk counts moved as ForNext moves them.
    inline void forNextForce(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t from = static_cast<uint32_t>(m.get(a0));
        const uint32_t current = m.u32(from);
        const uint32_t link = linkAt(m.u16(from + 0xEu));
        if (link != 0u)
        {
            m.WRITEu8(current + 9u, m.u8(current + 9u) + 0xFFu);
            const uint32_t object = m.u32(link);
            m.WRITEu8(object + 9u, m.u8(object + 9u) + 1u);
            m.WRITEgpr(v1, sx(object));
        }
        m.WRITEgpr(a2, sx(current));
        m.WRITEgpr(a1, sx(link));
        m.WRITEgpr(v0, sx(link));
        ctx->pc = static_cast<uint32_t>(m.get(ra));
    }

    // InitLayoutObjMatrix: for every object of the layout display group with a layout class and a geometry (+0x144), bit 9 of
    // the geometry's flags (+0x260) flipped and its current matrix block (+0xc) set to +0x10 or +0x120 by it.
    inline void initLayout(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        constexpr uint64_t kBit9Off = 0xFFFFFFFFFFFFFDFFull;
        // 0x10f5820: the frame (s0 s1 s2 ra), GetLayoutDispObjGroup, isysGroupForFirst(group, 0)
        const uint32_t frame = static_cast<uint32_t>(m.get(sp)) - 0x20u;
        m.WRITEu64(frame + 0u, m.get(s0));
        m.WRITEu64(frame + 8u, m.get(s1));
        m.WRITEu64(frame + 0x10u, m.get(s2));
        m.WRITEu64(frame + 0x18u, m.get(ra));
        m.WRITEgpr(sp, sx(frame));
        m.WRITEgpr(s1, 0u);
        m.WRITEgpr(a0, m.callGuestAt(0x011008B0u, 0x010F583Cu, frame));
        m.WRITEgpr(a1, 0u);
        uint64_t link = m.callGuestAt(m.READjal(0x010F5840u), 0x010F5848u, frame), object = 0u;
        m.WRITEgpr(s2, kBit9Off);
        while (link != 0u)
        {
            object = sx(m.u32(static_cast<uint32_t>(link)));
            // 0x10f5858: GetLayoutClass(the object)
            m.WRITEgpr(s0, link);
            m.WRITEgpr(s1, object);
            m.WRITEgpr(a0, object);
            const uint64_t cls = m.callGuestAt(0x010F1A20u, 0x010F5860u, frame);
            m.WRITEgpr(a0, link);
            m.WRITEgpr(a3, cls);
            m.WRITEgpr(a1, 0u);
            if (cls != 0u)
            {
                const uint32_t geo = m.u32(static_cast<uint32_t>(cls) + 0x144u);
                m.WRITEgpr(a2, sx(geo));
                if (geo != 0u)
                {
                    // 0x10f587c: the geometry's bit 9 flipped, its matrix block +0x10 / +0x120 by it
                    const uint64_t f = m.READu64(geo + 0x260u);
                    m.WRITEu64(geo + 0x260u, (f & kBit9Off) | ((~(f >> 9) & 1u) << 9));
                    const uint32_t geo2 = m.u32(static_cast<uint32_t>(cls) + 0x144u);
                    const uint32_t bit = static_cast<uint32_t>(m.READu64(geo2 + 0x260u) >> 9) & 1u;
                    const uint32_t block = geo2 + bit * 0x110u + 0x10u;
                    m.WRITEgpr(a2, sx(geo2));
                    m.WRITEgpr(v1, bit);
                    m.WRITEgpr(v0, sx(block));
                    m.put32(geo2 + 0xCu, block);
                }
            }
            // 0x10f58d0: isysGroupForNext(the link)
            const uint32_t target = m.READjal(0x010F58D0u);
            if (target == kForNext && slotHolds(runtime, kForNext, kForNext))
            {
                // (the jal's ra is dead: GetLayoutClass's call sets it again, the return reloads it)
                forNextOn(m, static_cast<uint32_t>(link));
                link = m.get(v0);
            }
            else
                link = m.callGuestAt(target, 0x010F58D8u, frame);
            m.WRITEgpr(s0, link);
        }
        // 0x10f58e4: no object: the saves back and return; else the tail jump to isysGroupForExit(the last object, 0)
        m.WRITEgpr(a0, object);
        m.WRITEgpr(s0, m.READu64(frame + 0u));
        m.WRITEgpr(s1, m.READu64(frame + 8u));
        m.WRITEgpr(s2, m.READu64(frame + 0x10u));
        if (object == 0u)
        {
            m.WRITEret(m.READu64(frame + 0x18u), frame + 0x20u);
            return;
        }
        m.WRITEgpr(a1, 0u);
        const uint64_t r = m.READu64(frame + 0x18u);
        const uint32_t target = m.READjal(0x010F5900u);
        m.WRITEgpr(ra, r);
        m.WRITEgpr(sp, sx(frame + 0x20u));
        ctx->pc = target;
        PS2_JUMP_GUEST(target);
    }
}
