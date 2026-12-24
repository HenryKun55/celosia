// isys_lock.h (round NB50): a display list's object lock as host C++ on the game's records (isys_delete.h's Link / Object /
// Group, isys_core.h's Mem and lock words). It replaces decomp_isys.cpp's register-and-offset bodies (round 11's lockObj,
// round D3's lockObjD3 and its d1::Mem cores, round D2's addPlanCore / addInsertAfterCore / addDoCore):
//
//   lockObj         iosDlLockObj (0x1c00c8, a0 an object): isysObjDeleteLock (the object's delete-lock count up), the object
//                   put into the display list's current layer's group with link parameter 0 (the jal at 0x1c0100 to
//                   isysAddGroupWithLinkParamNoWait, a guest call: its lock can wait, and the return label 0x1c0108 is a
//                   resume point), the layer's lock count up; v0 the new count
//   addGroupNoWait  isysAddGroupWithLinkParamNoWait (0x1c7668): its frame word (ra), then the tail jump to
//                   isysAddGroupWithLinkParam
//   walkLock        round W1's host lock (the display walk's draw loop, while the walk's thread already holds the isys lock:
//                   the lock's nested case, no semaphore, no scheduler call): iosDlLockObj and its add as one host function,
//                   or false with nothing written (the caller makes the guest call)
//
// The display list (0x2132d8): +0x18 the current layer; the layer's group at +0x20 + 4 x layer, its lock count at +0x28 +
// 4 x layer.
//
// What stays as the MIPS leaves it (tools/nb50_isys_check.py compares it with the generated functions): every store in its
// order, the frames' saves (iosDlLockObj's s0 / s1 / ra, NoWait's ra), at the add's call a0 / a1 / a3 / s0 / s1 / ra / sp,
// at the return s0 / s1 / sp / ra / pc and v0 (round PF6's journal compares it). Dropped (tools/nb_abi.py: no callee's IN and
// no caller's OUT holds them): a2 at the add (its IN is a0 a1 a3), v0 before it, v1 / a0..a3 at the return (iosDlLockObj's
// OUT has none of them).
//
// Fixed in NB50: isysObjDeleteLock keeps bits 0..16 of the object's flags (and 0x1ffff); the old natives kept 0..15 and so
// cleared bit 16, the delete request (isysRequestDeleteObj's), on every lock of a requested object.
#pragma once

#include <cstddef>
#include <cstdint>
#include "isys_delete.h"

namespace isys_lock
{
    using isys_core::Mem;
    using isys_core::sx;
    using isys_core::linkAt;
    using isys_core::kTable;
    using isys_core::kOwner;
    using isys_core::kDepth;
    using isys_core::kFree;
    using isys_delete::Link;
    using isys_delete::Object;
    using isys_delete::Group;
    using isys_delete::indexOf;

    enum : int { v0 = 2, a0 = 4, a1 = 5, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31 };
    constexpr uint32_t kAdd = 0x001C6550u, kAddNoWait = 0x001C7668u, kLockObj = 0x001C00C8u, kAddReturn = 0x001C0108u;
    constexpr uint32_t kDisplayList = 0x002132D8u, kLayer = kDisplayList + 0x18u;
    constexpr uint32_t kDeleteLockOne = 1u << 17; // the object's flags: bits 17..31 the delete locks

    // Main RAM by address, wrapped at 32 MB, no range test (the walk's lock, after its checks: every record it touches is in
    // main RAM; round D2's d1::Mem cores wrapped the same way). The same names as Mem's, counted the same.
    struct RamView
    {
        uint8_t *rdram;
        PS2_FORCE_INLINE uint32_t u16(uint32_t a) const { return ps2_guest_mem::load<uint16_t>(rdram, a & PS2_RAM_MASK); }
        PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return ps2_guest_mem::load<uint32_t>(rdram, a & PS2_RAM_MASK); }
        PS2_FORCE_INLINE void WRITEu16(uint32_t a, uint32_t v) const { ps2_guest_mem::store<uint16_t>(rdram, a & PS2_RAM_MASK, static_cast<uint16_t>(v)); }
        PS2_FORCE_INLINE void put32(uint32_t a, uint32_t v) const { ps2_guest_mem::store<uint32_t>(rdram, a & PS2_RAM_MASK, v); }
        PS2_FORCE_INLINE void WRITEu64(uint32_t a, uint64_t v) const { ps2_guest_mem::store<uint64_t>(rdram, a & PS2_RAM_MASK, v); }
    };

    PS2_FORCE_INLINE uint32_t groupOf(uint32_t layer) { return kDisplayList + 0x20u + (layer << 2); }
    PS2_FORCE_INLINE uint32_t countOf(uint32_t layer) { return kDisplayList + 0x28u + (layer << 2); }
    PS2_FORCE_INLINE bool inRam(uint32_t a, uint32_t n) { return a < PS2_RAM_SIZE - n; }
    PS2_FORCE_INLINE bool isLink(uint32_t a) { return a >= kTable && a < kTable + 0x10000u * sizeof(Link) && inRam(a, sizeof(Link)); }

    // isysObjDeleteLock (0x1c7680): (flags & 0x1ffff) | (((flags >> 17) + 1) << 17), the delete-lock count up.
    template <class V> PS2_FORCE_INLINE void deleteLock(const V &m, uint32_t object)
    {
        m.put32(object + offsetof(Object, flags), m.u32(object + offsetof(Object, flags)) + kDeleteLockOne);
    }

    // The layer's lock count up; the new count.
    template <class V> PS2_FORCE_INLINE uint32_t countUp(const V &m)
    {
        const uint32_t counter = countOf(m.u32(kLayer));
        const uint32_t count = m.u32(counter) + 1u;
        m.put32(counter, count);
        return count;
    }

    // ---- iosDlLockObj (0x1c00c8) -----------------------------------------------------------------------------------
    PS2_FORCE_INLINE void lockObj(const Mem &m)
    {
        const uint64_t object = m.get(a0), saved0 = m.get(s0), saved1 = m.get(s1), caller = m.get(ra);
        const uint32_t frame = static_cast<uint32_t>(m.get(sp)) - 0x20u;
        m.WRITEu64(frame, saved0);
        m.WRITEu64(frame + 8u, saved1);
        m.WRITEu64(frame + 0x10u, caller);
        deleteLock(m, static_cast<uint32_t>(object));
        // the add, as NoWait makes it from the jal at 0x1c0100: s0 the display list, s1 the object (a resume at 0x1c0108
        // reads them), a0 the object, a1 the layer's group, a3 the parameter 0; NoWait's save of ra below the frame
        m.WRITEgpr(s0, sx(kDisplayList));
        m.WRITEgpr(s1, object);
        m.WRITEgpr(a1, sx(groupOf(m.u32(kLayer))));
        m.WRITEgpr(a3, 0u);
        m.WRITEu64(frame - 0x10u, kAddReturn);
        m.callGuestAt(kAdd, kAddReturn, frame);
        m.WRITEgpr(v0, sx(countUp(m)));
        m.WRITEgpr(s0, saved0);
        m.WRITEgpr(s1, saved1);
        m.WRITEret(caller, frame + 0x20u);
    }

    // ---- isysAddGroupWithLinkParamNoWait (0x1c7668) ----------------------------------------------------------------
    PS2_FORCE_INLINE void addGroupNoWait(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        m.WRITEu64(static_cast<uint32_t>(m.get(sp)) - 0x10u, m.get(ra));
        ctx->pc = kAdd;
        PS2_JUMP_GUEST(kAdd);
    }

    // ---- the walk's host lock (round W1) ---------------------------------------------------------------------------
    // The add's link (the free list's head) when the add would take it natively on sane lists, else 0 (reads only).
    template <class V> PS2_FORCE_INLINE uint32_t addPlan(const V &m, uint32_t object, uint32_t group)
    {
        const uint32_t link = m.u32(kFree);
        if (!isLink(link) || object == 0u || group == 0u || !inRam(object, 0x10u) || !inRam(group, sizeof(Group)))
            return 0u;
        if (const uint32_t last = linkAt(m.u16(group + offsetof(Group, last))); last != 0u)
        {
            if (!isLink(last) || !inRam(m.u32(last + offsetof(Link, group)), sizeof(Group)))
                return 0u;
            if (const uint32_t next = m.u16(last + offsetof(Link, groupNext)); next != 0u && !isLink(linkAt(next)))
                return 0u;
        }
        if (m.u16(object + offsetof(Object, firstLink)) != 0u && !isLink(linkAt(m.u16(object + offsetof(Object, lastLink)))))
            return 0u;
        return link;
    }

    // The add's writes (isysAddGroupWithLinkParam with kernel_sub_001C6180(last, link, 1)): the link off the free list,
    // filled, put last in the group's list and in the object's.
    template <class V> PS2_FORCE_INLINE void addLink(const V &m, uint32_t link, uint32_t object, uint32_t group, uint32_t param)
    {
        m.put32(kFree, linkAt(m.u16(link + offsetof(Link, groupNext))));
        m.put32(link + offsetof(Link, param), param);
        m.put32(link + offsetof(Link, object), object);
        m.put32(link + offsetof(Link, group), group);
        const uint16_t self = indexOf(link);
        if (const uint32_t prev = linkAt(m.u16(group + offsetof(Group, last))); prev == 0u)
        {
            m.WRITEu16(group + offsetof(Group, first), self);
            m.WRITEu16(group + offsetof(Group, last), self);
            m.WRITEu16(link + offsetof(Link, groupPrev), 0u);
            m.WRITEu16(link + offsetof(Link, groupNext), 0u);
        }
        else
        {
            m.WRITEu16(link + offsetof(Link, groupPrev), indexOf(prev));
            const uint32_t next = m.u16(prev + offsetof(Link, groupNext));
            m.WRITEu16(link + offsetof(Link, groupNext), next);
            if (next == 0u)
                m.WRITEu16(m.u32(prev + offsetof(Link, group)) + offsetof(Group, last), self);
            else
                m.WRITEu16(linkAt(next) + offsetof(Link, groupPrev), self);
            m.WRITEu16(prev + offsetof(Link, groupNext), self);
        }
        if (m.u16(object + offsetof(Object, firstLink)) == 0u)
        {
            m.WRITEu16(link + offsetof(Link, objectPrev), 0u);
            m.WRITEu16(object + offsetof(Object, firstLink), self);
        }
        else
        {
            const uint32_t last = m.u16(object + offsetof(Object, lastLink));
            m.WRITEu16(link + offsetof(Link, objectPrev), last);
            m.WRITEu16(linkAt(last) + offsetof(Link, objectNext), self);
        }
        m.WRITEu16(link + offsetof(Link, objectNext), 0u);
        m.WRITEu16(object + offsetof(Object, lastLink), self);
    }

    // iosDlLockObj from the walk (ret the jal's return address, spIn the walk's sp): the delete lock, the frame's saves,
    // the add (the depth up and back down), the count up; v0 the count, ra / sp / pc. `thread()`: GetThreadId's answer.
    // false: nothing written (odd addresses or layer, a link the add would not take natively, the lock not this thread's).
    // (Memory through RamView: the checks come before each read they guard.)
    template <class Thread> PS2_FORCE_INLINE bool walkLock(const Mem &regs, uint32_t object, uint32_t ret, uint32_t spIn, Thread thread)
    {
        const RamView m{regs.rdram};
        const uint32_t frame = spIn - 0x20u;
        if (!inRam(object, 0x10u) || !inRam(frame, 0x20u) || m.u32(kLayer) > 0x100u)
            return false;
        const uint32_t group = groupOf(m.u32(kLayer));
        const uint32_t link = addPlan(m, object, group);
        if (link == 0u)
            return false;
        const int32_t tid = thread();
        const uint32_t depth = m.u32(kDepth);
        if (static_cast<uint32_t>(tid) != m.u32(kOwner) || static_cast<int32_t>(depth) < 1)
            return false;
        deleteLock(m, object);
        m.WRITEu64(frame, regs.get(s0));
        m.WRITEu64(frame + 8u, regs.get(s1));
        m.WRITEu64(frame + 0x10u, ret);
        m.put32(kDepth, depth + 1u);
        addLink(m, link, object, group, 0u);
        m.put32(kDepth, depth);
        regs.WRITEgpr(v0, sx(countUp(m)));
        regs.WRITEret(ret, spIn);
        return true;
    }
}
