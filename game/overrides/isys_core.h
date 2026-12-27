// isys_core.h (round NB22, rewritten in rounds NB45 and NB50): the scene-list functions as host C++ on the game's records.
//
//   addGroup        isysAddGroupWithLinkParam (0x1c6550, a0 an object, a1 a group, a3 the link's parameter): a link off the
//                   free list, filled, put last in the group's list (kernel_sub_001C6180(last, link, 1), inline while the
//                   table's slot holds insert below) and in the object's, under the lock; v0 1 (0: no free link)
//   forFirst        isysGroupForFirst (0x1c7110, a0 a group): its first link not being removed whose object is not
//                   requested for delete (v0, 0 none), the object's walk count up, under the lock
//   forExit         isysGroupForExit (0x1c77b8, a0 an object): its walk count down (v0 the byte + 0xff), the lock released
//   forNext         isysGroupForNext (0x1c76d0, a0 a link): the next link as ForFirst picks it (v0); the walk counts moved
//   forNextForce    isysGroupForNextForce (0x1c7758, a0 a link): the next link whatever its state; the counts moved
//   insert          kernel_sub_001C6180 (0x1c6180): a link put into its group's list (before / after a neighbour, or alone)
//   remove          kernel_sub_001C6408 (0x1c6408): a link out of its lists, back on the free list (isys_link_exact.h's
//                   instruction-by-instruction bodies, round NB20, until NB50)
//   initLayout      InitLayoutObjMatrix (0x10f5820): for every object of the layout display group with a layout class and a
//                   geometry (+0x144), the geometry's bit 9 (+0x260) flipped and its matrix block (+0xc) set by it
//
// The records (docs/decomp_nb45.md; Link / Object / Group below, also isys_delete.h's and isys_lock.h's):
//   the lock      owner *0x1e130c (a thread id, -1 none), depth *0x1e1310, semaphore *0x26d98c; the free links' head *0x26d980;
//   a link        0x18 bytes at 0x21b900 + 0x18 x index (index 0: none);
//   a group       its first and last link's index;
//   an object     its flags word (byte +9 the walk count; bit 16 the delete request: a walk passes such an object by),
//                 its first and last link's index.
// The lock (lock / unlock below, one helper for every isys function): GetThreadId; the owner's thread: depth up; else
// WaitSema, owner = the thread, depth 1. Released: depth down; 0: owner -1 and SignalSema (a call, or the tail jump).
//
// What stays as the MIPS leaves it (tools/nb50_isyscore_check.py compares it with the generated functions):
//   - memory: every load and store in its order, re-read where the MIPS re-reads it (a store in between can alias), the
//     frames' saves;
//   - at each guest call: sp / ra, the callee-saved registers where the MIPS sets them, and the callee's arguments
//     (tools/nb_abi.py IN; GetThreadId / WaitSema / SignalSema: the runtime's syscalls read a0 only, ps2xRuntime's Sync.cpp /
//     Thread.cpp and decomp_sema.cpp);
//   - at the return: s0-s7 / sp / ra from the frame, pc, v0 (tools/nb_abi.py OUT: v0 only for all six).
// Dropped in NB50 (no callee's IN and no caller's OUT holds them): the MIPS's scratch at / v0 / v1 / a0-a3 / t0 and hi / lo
// (the index's mult) between the calls and at the returns; NB45's register image of the inlined insert.
//
// Guest calls: GetThreadId, WaitSema, SignalSema, iosJumpRecoverPoint, GetLayoutDispObjGroup, GetLayoutClass and the jal'd
// isysGroupForFirst stay calls through the table (callGuest, with the return address and frame the original has at that jal;
// WaitSema / SignalSema park the thread's coroutine, round CO1); ForExit's and InitLayoutObjMatrix's tails stay
// PS2_JUMP_GUEST. A callee inlined (kernel_sub_001C6180 in the add, isysGroupForNext in InitLayoutObjMatrix) runs inline only
// while the table's slot holds the function inlined here (slotHolds: the release slot, not on the worker lane); else the call.
#pragma once

#include <cstddef>
#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef ISYS_CORE_HOST_TEST
#include "sotc_decomp.h"
#include "sc1_fast.h" // round SC1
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

    enum : int { v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31 };
    constexpr uint32_t kTable = 0x0021B900u, kInsert = 0x001C6180u, kForNext = 0x001C76D0u;
    constexpr uint32_t kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kFree = 0x0026D980u, kSema = 0x0026D98Cu;
    constexpr uint32_t kGetThreadId = 0x00106ED0u, kWaitSema = 0x00107020u, kSignalSema = 0x00107000u;
    constexpr uint64_t kMagic = 0xFFFFFFFFAAAAAAABull; // the index division's multiplier (1 / 24 x 8, the lui / ori pair)

    struct Link
    {
        uint32_t object, group, param;
        uint8_t removing, pad;
        uint16_t groupNext, groupPrev, objectNext, objectPrev, removingNext;
    };
    static_assert(sizeof(Link) == 0x18, "Link");
    struct Object
    {
        uint32_t block;      // iosFree's block
        uint32_t requester;  // who asked for the delete (a return address)
        uint32_t flags;      // byte +9 the walk count; bit 16 the request; bits 8-15 / 17-31 the walks / delete locks
        uint16_t firstLink, lastLink;
        uint32_t deleteNext; // the delete lists' next
        uint32_t destructor;
        uint32_t preDelete;  // the pre-delete callback
    };
    static_assert(sizeof(Object) == 0x1c, "Object");
    struct Group
    {
        uint16_t first, last;
    };
    constexpr uint32_t kWalkCount = offsetof(Object, flags) + 1u; // (a byte)
    constexpr uint32_t kRequestHalf = offsetof(Object, flags) + 2u; // (a half: bit 0 the delete request, flags bit 16)

    PS2_FORCE_INLINE uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    // a link's address from its index (0: none)
    PS2_FORCE_INLINE uint32_t linkAt(uint32_t index) { return index == 0u ? 0u : kTable + index * 0x18u; }
    // a link's index ((link - table) >> 3, times 1 / 3 as the MIPS's mult: the low word)
    PS2_FORCE_INLINE uint16_t indexOf(uint32_t link)
    {
        return static_cast<uint16_t>(static_cast<uint32_t>(static_cast<int32_t>(link - kTable) >> 3) * static_cast<uint32_t>(kMagic));
    }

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
        // the jal / j word at `site`, read live (relocated)
        PS2_FORCE_INLINE uint32_t READjal(uint32_t site) const { return (u32(site) & 0x3FFFFFFu) << 2; }
        PS2_FORCE_INLINE void WRITEret(uint64_t r, uint32_t frameTop) const
        {
            WRITEgpr(ra, r);
            WRITEgpr(sp, sx(frameTop));
            ctx->pc = static_cast<uint32_t>(r);
        }
    };

    // ---- the frame, the lock (every isys function: isys_delete.h's, isys_lock.h's too) -------------------------------
    // The frame: the registers' saves at sp - size (8 apart from 0, ra at raAt); back: those registers, ra, sp, pc = ra.
    template <int N> PS2_FORCE_INLINE uint32_t enter(const Mem &m, const int (&regs)[N], uint32_t raAt, uint32_t size)
    {
        const uint32_t frame = static_cast<uint32_t>(m.get(sp)) - size;
        for (int i = 0; i < N; ++i)
            m.WRITEu64(frame + 8u * static_cast<uint32_t>(i), m.get(regs[i]));
        m.WRITEu64(frame + raAt, m.get(ra));
        m.WRITEgpr(sp, sx(frame));
        return frame;
    }
    template <int N> PS2_FORCE_INLINE void restore(const Mem &m, uint32_t frame, const int (&regs)[N])
    {
        for (int i = 0; i < N; ++i)
            m.WRITEgpr(regs[i], m.READu64(frame + 8u * static_cast<uint32_t>(i)));
    }
    template <int N> PS2_FORCE_INLINE void leave(const Mem &m, uint32_t frame, const int (&regs)[N], uint32_t raAt, uint32_t size)
    {
        restore(m, frame, regs);
        m.WRITEret(m.READu64(frame + raAt), frame + size);
    }

    // The lock taken: GetThreadId (its return address `ret`); the owner's thread: depth up; else `atWait(thread)` sets the
    // callee-saved registers the MIPS has at WaitSema, WaitSema (`wait`), owner = the thread, depth 1. The thread.
    template <class AtWait> PS2_FORCE_INLINE uint64_t lock(const Mem &m, uint32_t frame, uint32_t ret, uint32_t wait, AtWait atWait)
    {
        const uint64_t thread = m.callGuestAt(kGetThreadId, ret, frame);
        if (thread == sx(m.u32(kOwner)))
        {
            m.put32(kDepth, m.u32(kDepth) + 1u);
            return thread;
        }
        atWait(thread);
        m.WRITEgpr(a0, sx(m.u32(kSema)));
        m.callGuestAt(kWaitSema, wait, frame);
        m.put32(kOwner, static_cast<uint32_t>(thread));
        m.put32(kDepth, 1u);
        return thread;
    }
    // The lock released: the depth down; 0: a0 the semaphore, the owner none (the caller calls / jumps to SignalSema). The depth.
    PS2_FORCE_INLINE uint32_t unlock(const Mem &m)
    {
        const uint32_t depth = m.u32(kDepth) - 1u;
        m.put32(kDepth, depth);
        if (depth == 0u)
        {
            m.WRITEgpr(a0, sx(m.u32(kSema)));
            m.put32(kOwner, 0xFFFFFFFFu);
        }
        return depth;
    }
    // the tail jump to SignalSema (it returns to the function's caller: ra / sp already the caller's)
    PS2_FORCE_INLINE void tailSignal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->pc = kSignalSema;
        PS2_JUMP_GUEST(kSignalSema);
    }

    // ---- a native caller that already holds the lock (round NB52: the display walk, decomp_walk.cpp) ------------------
    // The lock's nested case: `thread` (GetThreadId's answer, s11rt::threadId; -1 unknown) owns the lock. lock() then only
    // moves the depth up, and an unlock that leaves the depth above 0 touches no semaphore: a caller in that case runs a
    // function's body (firstLink, exitCount) with no guest call, GetThreadId's included. The frame's saves the function writes
    // below its caller's sp are written by savesAt (a later callee may copy a stale stack slot); no register is written (the
    // function's saves are restored at its return; v0 / scratch: tools/nb_abi.py OUT).
    PS2_FORCE_INLINE bool owns(const Mem &m, int32_t thread) { return thread >= 0 && static_cast<uint32_t>(thread) == m.u32(kOwner); }
    // owns, and the depth not 0 (the lock and unlock around a body leave it as it was, no SignalSema)
    PS2_FORCE_INLINE bool ownsNested(const Mem &m, int32_t thread) { return owns(m, thread) && m.u32(kDepth) != 0u; }
    // enter()'s saves: `regs` at frame + 8 i (their values at the call), the return address at frame + raAt
    template <int N> PS2_FORCE_INLINE void savesAt(const Mem &m, uint32_t frame, const uint64_t (&regs)[N], uint32_t raAt, uint32_t ret)
    {
        for (int i = 0; i < N; ++i)
            m.WRITEu64(frame + 8u * static_cast<uint32_t>(i), regs[i]);
        m.WRITEu64(frame + raAt, ret);
    }

    // ---- kernel_sub_001C6180 (0x1c6180): a link put into its group's list --------------------------------------------
    // insert(a0 the neighbour or 0, a1 the link, a2 the mode): a0 0: the link alone in its group (first = last = it, its next /
    // previous 0); else mode 0: before a0, 1: after a0 (the group's first / last at the ends); any other mode:
    // iosJumpRecoverPoint(0x1e3f80). A one-word frame (ra). The tests by all 64 bits; a0's and the group's words read again
    // where the MIPS reads them again (the link's writes can alias them). No result (tools/nb_abi.py OUT: none).
    inline void insert(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint64_t after = m.get(a0), link = m.get(a1), mode = m.get(a2);
        const uint32_t n = static_cast<uint32_t>(after), l = static_cast<uint32_t>(link);
        const uint32_t frame = static_cast<uint32_t>(m.get(sp)) - 0x10u;
        m.WRITEu64(frame, m.get(ra));
        const uint16_t self = link == 0u ? 0u : indexOf(l);
        if (after == 0u)
        {
            m.WRITEu16(m.u32(l + offsetof(Link, group)) + offsetof(Group, first), self);
            m.WRITEu16(m.u32(l + offsetof(Link, group)) + offsetof(Group, last), self);
            m.WRITEu16(l + offsetof(Link, groupPrev), 0u);
            m.WRITEu16(l + offsetof(Link, groupNext), 0u);
        }
        else if (mode == 0u)
        {
            const uint32_t prev = m.u16(n + offsetof(Link, groupPrev));
            m.WRITEu16(l + offsetof(Link, groupPrev), prev);
            if (prev == 0u)
                m.WRITEu16(m.u32(n + offsetof(Link, group)) + offsetof(Group, first), self);
            else
                m.WRITEu16(linkAt(m.u16(n + offsetof(Link, groupPrev))) + offsetof(Link, groupNext), self);
            m.WRITEu16(l + offsetof(Link, groupNext), indexOf(n));
            m.WRITEu16(n + offsetof(Link, groupPrev), self);
        }
        else if (mode == 1u)
        {
            m.WRITEu16(l + offsetof(Link, groupPrev), indexOf(n));
            const uint32_t next = m.u16(n + offsetof(Link, groupNext));
            m.WRITEu16(l + offsetof(Link, groupNext), next);
            if (next == 0u)
                m.WRITEu16(m.u32(n + offsetof(Link, group)) + offsetof(Group, last), self);
            else
                m.WRITEu16(linkAt(m.u16(n + offsetof(Link, groupNext))) + offsetof(Link, groupPrev), self);
            m.WRITEu16(n + offsetof(Link, groupNext), self);
        }
        else
        {
            m.WRITEgpr(a0, sx(0x001E3F80u));
            m.callGuestAt(0x001B3410u, 0x001C63F8u, frame); // iosJumpRecoverPoint
        }
        m.WRITEret(m.READu64(frame), frame + 0x10u);
    }

    // ---- kernel_sub_001C6408 (0x1c6408): a link out of its lists, back on the free list --------------------------------
    // remove(a0 the link): out of the group's list and the object's (their ends updated), its object word 0, its removing
    // byte cleared, pushed on the free list (its next the old head's index). v0 that index as the MIPS's mflo leaves it.
    // The link's words read again where the MIPS reads them again (a neighbour's write can alias them).
    inline void remove(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t l = static_cast<uint32_t>(m.get(a0));
        auto half = [&](uint32_t field) { return m.u16(l + field); }; // the link's index fields, read where the MIPS reads them
        const uint32_t next = half(offsetof(Link, groupNext));
        const uint32_t group = m.u32(l + offsetof(Link, group)), object = m.u32(l + offsetof(Link, object));
        if (next != 0u)
            m.WRITEu16(linkAt(next) + offsetof(Link, groupPrev), half(offsetof(Link, groupPrev)));
        else if (group != 0u)
            m.WRITEu16(group + offsetof(Group, last), half(offsetof(Link, groupPrev)));
        if (const uint32_t prev = half(offsetof(Link, groupPrev)); prev != 0u)
            m.WRITEu16(linkAt(prev) + offsetof(Link, groupNext), half(offsetof(Link, groupNext)));
        else if (group != 0u)
            m.WRITEu16(group + offsetof(Group, first), half(offsetof(Link, groupNext)));
        if (const uint32_t onext = half(offsetof(Link, objectNext)); onext != 0u)
            m.WRITEu16(linkAt(onext) + offsetof(Link, objectPrev), half(offsetof(Link, objectPrev)));
        else
            m.WRITEu16(object + offsetof(Object, lastLink), half(offsetof(Link, objectPrev)));
        if (const uint32_t oprev = half(offsetof(Link, objectPrev)); oprev != 0u)
            m.WRITEu16(linkAt(oprev) + offsetof(Link, objectNext), half(offsetof(Link, objectNext)));
        else
            m.WRITEu16(object + offsetof(Object, firstLink), half(offsetof(Link, objectNext)));
        m.put32(l + offsetof(Link, object), 0u);
        m.WRITEu8(l + offsetof(Link, removing), 0u);
        const uint32_t head = m.u32(kFree);
        const uint32_t index = head == 0u ? 0u : static_cast<uint32_t>(static_cast<int32_t>(head - kTable) >> 3) * static_cast<uint32_t>(kMagic);
        m.WRITEu16(l + offsetof(Link, groupNext), index);
        m.put32(kFree, l);
        m.WRITEgpr(v0, sx(index));
        ctx->pc = static_cast<uint32_t>(m.get(ra));
    }

#ifndef ISYS_CORE_HOST_TEST
    // The table's slot at `target` is the function inlined here for `inlined` (kInsert: insert below, kForNext:
    // decomp_group's slot), and not on the worker lane (its calls go through the worker's hooks).
    PS2_FORCE_INLINE bool slotHolds(PS2Runtime *runtime, uint32_t target, uint32_t inlined)
    {
        if (sotc_decomp::onWorkerLane(runtime))
            return false;
        const PS2Runtime::RecompiledFunction fn = sotc_decomp::guestFunction(runtime, target);
        return inlined == kInsert ? fn == &insert : fn == &decomp_group::groupForNextSw;
    }
#endif

    // ---- isysAddGroupWithLinkParam (0x1c6550) ----------------------------------------------------------------------
    // kernel_sub_001C6180(prev, link, 1) inline: the link put after prev (0: alone, the group's first and last); its frame
    // word (ra) at the add's frame - 0x10. The group and prev's next are read again where the MIPS reads them again.
    PS2_FORCE_INLINE void insertAfter(const Mem &m, uint32_t prev, uint32_t link, uint32_t frame)
    {
        m.WRITEu64(frame - 0x10u, 0x001C6688u);
        const uint16_t self = link == 0u ? 0u : indexOf(link);
        if (prev == 0u)
        {
            m.WRITEu16(m.u32(link + offsetof(Link, group)) + offsetof(Group, first), self);
            m.WRITEu16(m.u32(link + offsetof(Link, group)) + offsetof(Group, last), self);
            m.WRITEu16(link + offsetof(Link, groupPrev), 0u);
            m.WRITEu16(link + offsetof(Link, groupNext), 0u);
            return;
        }
        m.WRITEu16(link + offsetof(Link, groupPrev), indexOf(prev));
        const uint32_t next = m.u16(prev + offsetof(Link, groupNext));
        m.WRITEu16(link + offsetof(Link, groupNext), next);
        if (next == 0u)
            m.WRITEu16(m.u32(prev + offsetof(Link, group)) + offsetof(Group, last), self);
        else
            m.WRITEu16(linkAt(m.u16(prev + offsetof(Link, groupNext))) + offsetof(Link, groupPrev), self);
        m.WRITEu16(prev + offsetof(Link, groupNext), self);
    }

    inline void addGroup(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        static constexpr int kRegs[] = {s0, s1, s2, s3, s4, s5, s6};
        const uint64_t object = m.get(a0), group = m.get(a1), param = m.get(a3);
        const uint32_t o = static_cast<uint32_t>(object);
        const uint32_t frame = enter(m, kRegs, 0x38u, 0x40u);
        m.WRITEgpr(s6, sx(0x001E0000u));
        m.WRITEgpr(s1, object);
        m.WRITEgpr(s2, group);
        m.WRITEgpr(s3, sx(kOwner));
        m.WRITEgpr(s4, param);
        lock(m, frame, 0x001C658Cu, 0x001C65C4u, [&](uint64_t thread) {
            m.WRITEgpr(s0, thread);
            m.WRITEgpr(s5, sx(0x001E0000u));
        });
        m.WRITEgpr(s5, sx(0x001E0000u));
        // the free list's head, filled (no free link: the words at 0 written as the MIPS writes them)
        const uint32_t link = m.u32(kFree);
        m.WRITEgpr(s0, sx(link));
        if (link != 0u)
            m.put32(kFree, linkAt(m.u16(link + offsetof(Link, groupNext))));
        m.put32(link + offsetof(Link, param), static_cast<uint32_t>(param));
        m.put32(link + offsetof(Link, object), o);
        m.put32(link + offsetof(Link, group), static_cast<uint32_t>(group));
        if (group == 0u || object == 0u)
        {
            m.WRITEgpr(a0, sx(0x001E3FA8u));
            m.WRITEgpr(a1, group);
            m.WRITEgpr(a2, object);
            m.callGuestAt(0x001B3410u, 0x001C6644u, frame); // iosJumpRecoverPoint
        }
        // kernel_sub_001C6180(the group's last link or 0, the link, 1)
        const uint32_t prev = linkAt(m.u16(m.u32(link + offsetof(Link, group)) + offsetof(Group, last)));
        if (slotHolds(runtime, kInsert, kInsert))
            insertAfter(m, prev, link, frame);
        else
        {
            m.WRITEgpr(a0, sx(prev));
            m.WRITEgpr(a1, sx(link));
            m.WRITEgpr(a2, 1u);
            m.callGuestAt(kInsert, 0x001C6688u, frame);
        }
        // the link last in the object's list
        const uint16_t self = link == 0u ? 0u : indexOf(link);
        if (m.u16(o + offsetof(Object, firstLink)) != 0u)
        {
            m.WRITEu16(link + offsetof(Link, objectPrev), m.u16(o + offsetof(Object, lastLink)));
            m.WRITEu16(linkAt(m.u16(o + offsetof(Object, lastLink))) + offsetof(Link, objectNext), self);
        }
        else
        {
            m.WRITEu16(link + offsetof(Link, objectPrev), 0u);
            m.WRITEu16(o + offsetof(Object, firstLink), self);
        }
        m.WRITEu16(link + offsetof(Link, objectNext), 0u);
        m.WRITEu16(o + offsetof(Object, lastLink), self);
        if (unlock(m) == 0u)
            m.callGuestAt(kSignalSema, 0x001C6784u, frame);
        m.WRITEgpr(v0, link != 0u ? 1u : 0u);
        leave(m, frame, kRegs, 0x38u, 0x40u);
    }

    // ---- isysGroupForFirst (0x1c7110) / isysGroupForExit (0x1c77b8) --------------------------------------------------
    // Their frame (s0..s3, ra at 0x20, 0x30 bytes) and the registers the lock code sets (s1 the owner word, s2 the argument,
    // s3 0x1e0000; s0 the thread at WaitSema).
    static constexpr int kForRegs[] = {s0, s1, s2, s3};
    PS2_FORCE_INLINE uint32_t forEnter(const Mem &m, uint64_t arg, uint32_t ret, uint32_t wait)
    {
        const uint32_t frame = enter(m, kForRegs, 0x20u, 0x30u);
        m.WRITEgpr(s3, sx(0x001E0000u));
        m.WRITEgpr(s1, sx(kOwner));
        m.WRITEgpr(s2, arg);
        lock(m, frame, ret, wait, [&](uint64_t thread) { m.WRITEgpr(s0, thread); });
        return frame;
    }
    // a link a walk stops at: not being removed, its object not requested for delete (ForNext's test: the object read here
    // and again after the current object's count is written)
    PS2_FORCE_INLINE bool walkable(const Mem &m, uint32_t link)
    {
        return m.u8(link + offsetof(Link, removing)) == 0u && (m.u16(m.u32(link + offsetof(Link, object)) + kRequestHalf) & 1u) == 0u;
    }

    // isysGroupForFirst's search (under the lock): the group's first link not being removed whose object is not requested for
    // delete, that object's walk count up; 0: none.
    PS2_FORCE_INLINE uint32_t firstLink(const Mem &m, uint32_t group)
    {
        uint32_t link = linkAt(m.u16(group + offsetof(Group, first)));
        for (; link != 0u; link = linkAt(m.u16(link + offsetof(Link, groupNext))))
            if (m.u8(link + offsetof(Link, removing)) == 0u)
                if (const uint32_t object = m.u32(link + offsetof(Link, object)); (m.u16(object + kRequestHalf) & 1u) == 0u)
                {
                    m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 1u);
                    break;
                }
        return link;
    }
    // isysGroupForExit's count (under the lock): the object's walk count down; the byte + 0xff (its v0).
    PS2_FORCE_INLINE uint32_t exitCount(const Mem &m, uint32_t object)
    {
        const uint32_t walk = object + kWalkCount;
        const uint32_t count = m.u8(walk) + 0xFFu;
        m.WRITEu8(walk, count);
        return count;
    }

    inline void forFirst(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
#ifndef ISYS_CORE_HOST_TEST
        if (__builtin_expect(sc1::first(rdram, ctx, runtime), 1)) // round SC1: the lock free
            return;
#endif
        const Mem m{rdram, ctx, runtime};
        const uint64_t group = m.get(a0);
        const uint32_t frame = forEnter(m, group, 0x001C7138u, 0x001C7168u);
        const uint32_t link = firstLink(m, static_cast<uint32_t>(group));
        if (unlock(m) == 0u)
        {
            m.WRITEgpr(s0, sx(link));
            m.callGuestAt(kSignalSema, 0x001C723Cu, frame);
        }
        m.WRITEgpr(v0, sx(link));
        leave(m, frame, kForRegs, 0x20u, 0x30u);
    }

    inline void forExit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
#ifndef ISYS_CORE_HOST_TEST
        if (__builtin_expect(sc1::exit(rdram, ctx, runtime), 1)) // round SC1: the lock free
            return;
#endif
        const Mem m{rdram, ctx, runtime};
        const uint64_t object = m.get(a0);
        const uint32_t frame = forEnter(m, object, 0x001C77E0u, 0x001C7814u);
        const uint32_t count = exitCount(m, static_cast<uint32_t>(object));
        const uint32_t depth = unlock(m);
        leave(m, frame, kForRegs, 0x20u, 0x30u);
        if (depth != 0u)
        {
            m.WRITEgpr(v0, count);
            return;
        }
        tailSignal(rdram, ctx, runtime); // (it returns to ForExit's caller)
    }

    // ---- isysGroupForNext (0x1c76d0) / isysGroupForNextForce (0x1c7758) ----------------------------------------------
    // The next walkable link after `from` (0 none); the current object's walk count down and the next one's up.
    PS2_FORCE_INLINE uint32_t nextLink(const Mem &m, uint32_t from)
    {
        const uint32_t current = m.u32(from + offsetof(Link, object));
        for (uint32_t link = linkAt(m.u16(from + offsetof(Link, groupNext))); link != 0u; link = linkAt(m.u16(link + offsetof(Link, groupNext))))
            if (walkable(m, link))
            {
                m.WRITEu8(current + kWalkCount, m.u8(current + kWalkCount) + 0xFFu);
                const uint32_t object = m.u32(link + offsetof(Link, object));
                m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 1u);
                return link;
            }
        return 0u;
    }

    inline void forNext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        m.WRITEgpr(v0, sx(nextLink(m, static_cast<uint32_t>(m.get(a0)))));
        ctx->pc = static_cast<uint32_t>(m.get(ra));
    }

    inline void forNextForce(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t from = static_cast<uint32_t>(m.get(a0));
        const uint32_t current = m.u32(from + offsetof(Link, object));
        const uint32_t link = linkAt(m.u16(from + offsetof(Link, groupNext)));
        if (link != 0u)
        {
            m.WRITEu8(current + kWalkCount, m.u8(current + kWalkCount) + 0xFFu);
            const uint32_t object = m.u32(link + offsetof(Link, object));
            m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 1u);
        }
        m.WRITEgpr(v0, sx(link));
        ctx->pc = static_cast<uint32_t>(m.get(ra));
    }

    // ---- InitLayoutObjMatrix (0x10f5820) ---------------------------------------------------------------------------
    inline void initLayout(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        constexpr uint64_t kBit9Off = 0xFFFFFFFFFFFFFDFFull;
        constexpr uint32_t kGeometry = 0x144u, kGeoFlags = 0x260u, kGeoBlock = 0xCu; // the class's geometry; the geometry's words
        static constexpr int kRegs[] = {s0, s1, s2};
        const uint32_t frame = enter(m, kRegs, 0x18u, 0x20u);
        m.WRITEgpr(s1, 0u);
        // GetLayoutDispObjGroup, isysGroupForFirst(the group, 0)
        m.WRITEgpr(a0, m.callGuestAt(0x011008B0u, 0x010F583Cu, frame));
        uint64_t link = m.callGuestAt(m.READjal(0x010F5840u), 0x010F5848u, frame), object = 0u;
        m.WRITEgpr(s2, kBit9Off);
#ifndef ISYS_CORE_HOST_TEST
        // Round SC1: GetLayoutClass's plain cases here (an object's kind through the game's table); v0, v1 as the call leaves them.
        const bool plain = ((sc1rt::g_gate.on | sc1rt::g_gate.check) & sc1::kInitLayout) != 0u && runtime == sc1rt::g_gate.rt && !sc1::d::onWorker();
#endif
        while (link != 0u)
        {
            object = sx(m.u32(static_cast<uint32_t>(link) + offsetof(Link, object)));
            m.WRITEgpr(s0, link);
            m.WRITEgpr(s1, object);
            m.WRITEgpr(a0, object);
            uint64_t cls;
#ifndef ISYS_CORE_HOST_TEST
            uint32_t c0, c1;
            if (__builtin_expect(plain && sc1::d::ram(static_cast<uint32_t>(object), 0x10u) && sc1::d::layoutClass(static_cast<uint32_t>(object), c0, c1), 1))
            {
                cls = sx(c0);
                if (__builtin_expect(sc1rt::g_gate.check != 0u, 0))
                    sc1::initLayoutChecked(m.callGuestAt(0x010F1A20u, 0x010F5860u, frame) == cls && m.get(3) == sx(c1) && m.get(a0) == object);
                m.WRITEgpr(v0, cls);
                m.WRITEgpr(3, sx(c1));
            }
            else
#endif
                cls = m.callGuestAt(0x010F1A20u, 0x010F5860u, frame); // GetLayoutClass
            if (cls != 0u)
                if (const uint32_t geo = m.u32(static_cast<uint32_t>(cls) + kGeometry))
                {
                    // the geometry's bit 9 flipped; its matrix block +0x10 / +0x120 by it (the geometry read again)
                    const uint64_t f = m.READu64(geo + kGeoFlags);
                    m.WRITEu64(geo + kGeoFlags, (f & kBit9Off) | ((~(f >> 9) & 1u) << 9));
                    const uint32_t geo2 = m.u32(static_cast<uint32_t>(cls) + kGeometry);
                    const uint32_t bit = static_cast<uint32_t>(m.READu64(geo2 + kGeoFlags) >> 9) & 1u;
                    m.put32(geo2 + kGeoBlock, geo2 + bit * 0x110u + 0x10u);
                }
            // isysGroupForNext(the link)
            const uint32_t target = m.READjal(0x010F58D0u);
            if (target == kForNext && slotHolds(runtime, kForNext, kForNext))
                link = sx(nextLink(m, static_cast<uint32_t>(link)));
            else
            {
                m.WRITEgpr(a0, link);
                link = m.callGuestAt(target, 0x010F58D8u, frame);
            }
            m.WRITEgpr(s0, link);
        }
        // no object: the saves back and return (v0 the walk's last answer: 0); else the tail jump to
        // isysGroupForExit(the last object)
        restore(m, frame, kRegs);
        const uint64_t r = m.READu64(frame + 0x18u);
        if (object == 0u)
        {
            m.WRITEgpr(v0, 0u);
            m.WRITEret(r, frame + 0x20u);
            return;
        }
        m.WRITEgpr(a0, object);
        const uint32_t target = m.READjal(0x010F5900u);
        m.WRITEgpr(ra, r);
        m.WRITEgpr(sp, sx(frame + 0x20u));
        ctx->pc = target;
        PS2_JUMP_GUEST(target);
    }
}
