// The kernel's group links (round 11): isysAddGroupWithLinkParam (and its
// NoWait entry, which tail-jumps into it), kernel_sub_001C6180 (a link put
// into a group's list), kernel_sub_001C6408 (a link taken out, back to the
// free list), isysGroupForFirst, isysGroupForExit and iosDlLockObj (a
// display list's object lock: a group link per drawn object). ~1.8% of the
// calibrated Vita3K game thread on the route's walk (the display walk, the
// collision's group walks).
//
// Links are 0x18-byte records in a table at 0x21b900, named by u16
// indices (0: none; index = (address - base) / 0x18, as the code computes
// it: ((address - base) >> 3) * 0xaaaaaaab): +0 the object, +4 the group,
// +8 the link's word, +0xc a byte (set: being removed), +0xe / +0x10 the
// group list's next / previous (+0xe is also the free list's next), +0x12 /
// +0x14 the object's list next / previous. A group: +0 / +2 its first and
// last link. An object: +0xc / +0xe its first and last link, +9 a walk
// count, +0xa flags. The free list's head is *0x26d980.
//
// The lock: a per-thread recursive one (owner *0x1e130c, depth *0x1e1310,
// semaphore *0x26d98c). These run natively only when the calling thread
// owns it already (the display walk and the collision walks do): the depth
// goes up and back down, no semaphore call. Otherwise (and for anything
// that would write outside the table's sane state: an empty free list, a
// zero group or object, a broken list) the recompiled function runs from
// its start, nothing written before; GetThreadId (no side effects) is all
// that ran. iosDlLockObj's fallback sets the registers and frame its
// recompiled code has at that call (its return label may resume there
// after a blocking WaitSema).
#include "sotc_decomp.h"
#include "d1_native.h"
#include "s11rt.h"
#include "w1_disp.h" // round W1
#include "pf6_split.h" // round PF6: the draw half's lock journal
#include "runtime/ps2_diag.h"

#include "ps2_runtime_macros.h"
#include "ps2_syscalls.h"
#include "runtime/ps2_memory.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace decomp_isys
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kAdd = 0x001C6550u, kAddNoWait = 0x001C7668u, kInsert = 0x001C6180u, kRemove = 0x001C6408u, kForFirst = 0x001C7110u,
                       kForExit = 0x001C77B8u, kLockObj = 0x001C00C8u;
    constexpr uint32_t kBase = 0x0021B900u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kFree = 0x0026D980u;

    struct M
    {
        uint8_t *rdram;
        static bool ok(uint32_t a, uint32_t n) { return a < PS2_RAM_SIZE - n; }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        uint16_t u16(uint32_t a) const
        {
            uint16_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 2);
            return v;
        }
        uint8_t u8(uint32_t a) const { return rdram[a & PS2_RAM_MASK]; }
        void put32(uint32_t a, uint32_t v) const { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, 4); }
        void put16(uint32_t a, uint16_t v) const { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, 2); }
        void put8(uint32_t a, uint8_t v) const { rdram[a & PS2_RAM_MASK] = v; }
    };

    inline uint16_t indexOf(uint32_t link)
    {
        if (link == 0u)
            return 0u;
        return static_cast<uint16_t>(static_cast<uint32_t>(static_cast<int32_t>(link - kBase) >> 3) * 0xAAAAAAABu);
    }
    inline uint32_t linkAt(uint16_t index) { return index == 0u ? 0u : kBase + static_cast<uint32_t>(index) * 0x18u; }
    // A link address the code could form (in the table's range, main RAM).
    inline bool sane(uint32_t link) { return link >= kBase && link < kBase + 0x10000u * 0x18u && M::ok(link, 0x18u); }

    // SOTC_ISYS_STATS=1 (measuring): how the lock was found, every 100 000 calls.
    void stat(int how)
    {
        static const bool on = ps2_diag::env("SOTC_ISYS_STATS") != nullptr;
        if (!on)
            return;
        static uint64_t n[3] = {};
        ++n[how];
        if ((n[0] + n[1] + n[2]) % 100000u == 0u)
            std::fprintf(stderr, "[isys] nested %llu taken %llu recompiled %llu\n", (unsigned long long)n[0], (unsigned long long)n[1], (unsigned long long)n[2]);
    }

    constexpr uint32_t kSemaWord = 0x0026D98Cu, kSignalSema = 0x00107000u;
    enum class Lock
    {
        Nested, // ours already: depth up
        Taken,  // free: the semaphore taken (PollSema, as WaitSema does when it can), owner set, depth 1
        No      // another thread's: the recompiled code (it waits); nothing changed
    };
    Lock acquire(const M &m, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        // Round S11 (s11rt kLock): GetThreadId / PollSema inline from the scheduler's state (the same v0).
        const bool s11 = s11rt::on(s11rt::kLock);
        int fast = s11 ? s11rt::threadId(rdram, runtime) : -1;
        if (fast >= 0)
            setReturnS32(ctx, fast);
        else
            sotc_decomp::getThreadId139(rdram, ctx, runtime);
        const uint32_t tid = GPR_U32(ctx, 2);
        if (tid == m.u32(kOwner))
        {
            const int32_t depth = static_cast<int32_t>(m.u32(kDepth));
            if (depth < 1)
            {
                stat(2);
                return Lock::No;
            }
            m.put32(kDepth, static_cast<uint32_t>(depth + 1));
            stat(0);
            return Lock::Nested;
        }
        SET_GPR_U32(ctx, 4, m.u32(kSemaWord));
        if (s11 && s11rt::pollSema(static_cast<int32_t>(m.u32(kSemaWord)), rdram, runtime, fast))
            setReturnS32(ctx, fast);
        else
            sotc_decomp::pollSema139(rdram, ctx, runtime);
        if (static_cast<int32_t>(GPR_U32(ctx, 2)) < 0)
        {
            stat(2);
            return Lock::No;
        }
        m.put32(kOwner, tid);
        m.put32(kDepth, 1u);
        stat(1);
        return Lock::Taken;
    }
    // Depth down; true when it reached 0: the owner cleared, the caller
    // signals the semaphore (signal()).
    bool release(const M &m)
    {
        const uint32_t depth = m.u32(kDepth) - 1u;
        m.put32(kDepth, depth);
        if (depth != 0u)
            return false;
        m.put32(kOwner, 0xFFFFFFFFu);
        return true;
    }
    // SignalSema as the original's jal at (ra - 8) from its frame: a woken
    // thread can take over there (the scheduler's transfer), and this thread
    // later goes on in the recompiled function at ra, from the frame and
    // registers the caller set up for it.
    void signal(const M &m, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 4, m.u32(kSemaWord));
        s11rt::signalSema(rdram, ctx, runtime, ra, sp); // round S11: inline when uncontended (s11rt kLock), else the table's
    }
    // The callee-saved registers s0..s(n-1) and ra into a frame as a prologue
    // writes them (s at +8 i, ra at raAt).
    void saveFrame(uint8_t *rdram, const R5900Context *ctx, uint32_t sp, int n, uint32_t raAt)
    {
        for (int i = 0; i < n; ++i)
        {
            const uint64_t v = GPR_U64(ctx, 16 + i);
            std::memcpy(rdram + ((sp + 8u * i) & PS2_RAM_MASK), &v, 8);
        }
        const uint64_t r = GPR_U64(ctx, 31);
        std::memcpy(rdram + ((sp + raAt) & PS2_RAM_MASK), &r, 8);
    }

    // kernel_sub_001C6180 with a2 = 1 (after `prev`; 0: the group's only
    // link): the link put into its group's list.
    void insertAfter(const M &m, uint32_t prev, uint32_t link)
    {
        if (prev == 0u)
        {
            const uint32_t group = m.u32(link + 4u);
            m.put16(group, indexOf(link));
            m.put16(group + 2u, indexOf(link));
            m.put16(link + 0x10u, 0u);
            m.put16(link + 0xEu, 0u);
            return;
        }
        m.put16(link + 0x10u, indexOf(prev));
        const uint16_t next = m.u16(prev + 0xEu);
        m.put16(link + 0xEu, next);
        if (next == 0u)
            m.put16(m.u32(prev + 4u) + 2u, indexOf(link));
        else
            m.put16(linkAt(next) + 0x10u, indexOf(link));
        m.put16(prev + 0xEu, indexOf(link));
    }

    // The add's checks (reads only): the link it will take (the free list's
    // head), 0 when the recompiled code must run (an empty free list, a zero
    // or odd object / group, a broken list: its error paths).
    uint32_t addPlan(const M &m, uint32_t object, uint32_t group)
    {
        const uint32_t link = m.u32(kFree);
        if (!sane(link) || object == 0u || group == 0u || !M::ok(object, 0x10u) || !M::ok(group, 4u))
            return 0u;
        const uint32_t last = linkAt(m.u16(group + 2u));
        if (last != 0u)
        {
            if (!sane(last) || !M::ok(m.u32(last + 4u), 4u))
                return 0u;
            if (const uint16_t n = m.u16(last + 0xEu); n != 0u && !sane(linkAt(n)))
                return 0u;
        }
        if (m.u16(object + 0xCu) != 0u && !sane(linkAt(m.u16(object + 0xEu))))
            return 0u;
        return link;
    }

    // The add's writes, in the original's order.
    void addDo(const M &m, uint32_t link, uint32_t object, uint32_t group, uint32_t word)
    {
        m.put32(kFree, linkAt(m.u16(link + 0xEu)));
        m.put32(link + 8u, word);
        m.put32(link, object);
        m.put32(link + 4u, group);
        insertAfter(m, linkAt(m.u16(group + 2u)), link);
        if (m.u16(object + 0xCu) == 0u)
        {
            m.put16(link + 0x14u, 0u);
            m.put16(object + 0xCu, indexOf(link));
        }
        else
        {
            m.put16(link + 0x14u, m.u16(object + 0xEu));
            m.put16(linkAt(m.u16(object + 0xEu)) + 0x12u, indexOf(link));
        }
        m.put16(link + 0x12u, 0u);
        m.put16(object + 0xEu, indexOf(link));
    }

    void addGroup(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const M m{rdram};
        const uint32_t object = GPR_U32(ctx, 4), group = GPR_U32(ctx, 5), word = GPR_U32(ctx, 7);
        const uint32_t spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        const uint32_t link = addPlan(m, object, group);
        const Lock lock = link == 0u ? Lock::No : acquire(m, rdram, ctx, runtime);
        if (lock == Lock::No)
        {
            ctx->pc = kAdd;
            SET_GPR_U32(ctx, 4, object);
            return sotc_decomp::recompiled(kAdd)(rdram, ctx, runtime);
        }
        addDo(m, link, object, group, word);
        if (release(m))
        {
            // The original's frame (sp - 0x40: s0..s6 at 0..0x30, ra at 0x38), s0 the link.
            const uint32_t frame = spIn - 0x40u;
            saveFrame(rdram, ctx, frame, 7, 0x38u);
            const uint64_t s0 = GPR_U64(ctx, 16);
            SET_GPR_U32(ctx, 16, link);
            signal(m, rdram, ctx, runtime, 0x001C6784u, frame);
            SET_GPR_U64(ctx, 16, s0);
            SET_GPR_U32(ctx, 29, spIn);
            SET_GPR_U32(ctx, 31, ra);
        }
        SET_GPR_U64(ctx, 2, 1u);
        returnTo(ctx);
    }

    // isysAddGroupWithLinkParamNoWait: j isysAddGroupWithLinkParam (its own
    // frame popped first), to the native when the table holds it.
    void addGroupNoWait(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->pc = kAdd;
        if (runtime->guestFunctionAt(kAdd) == &addGroup)
            return addGroup(rdram, ctx, runtime);
        sotc_decomp::callGuest(rdram, ctx, runtime, kAdd, GPR_U32(ctx, 31), GPR_U32(ctx, 29));
    }

    void insert(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const M m{rdram};
        const uint32_t prev = GPR_U32(ctx, 4), link = GPR_U32(ctx, 5), mode = GPR_U32(ctx, 6);
        // Mode 1 (after prev) is the add's; the rest (and odd links) recompiled.
        if (GPR_U64(ctx, 6) != 1u || mode != 1u || !sane(link) || (prev != 0u && !sane(prev)))
        {
            ctx->pc = kInsert;
            return sotc_decomp::recompiled(kInsert)(rdram, ctx, runtime);
        }
        if (prev == 0u && !M::ok(m.u32(link + 4u), 4u))
        {
            ctx->pc = kInsert;
            return sotc_decomp::recompiled(kInsert)(rdram, ctx, runtime);
        }
        if (prev != 0u)
        {
            const uint16_t n = m.u16(prev + 0xEu);
            if ((n == 0u && !M::ok(m.u32(prev + 4u), 4u)) || (n != 0u && !sane(linkAt(n))))
            {
                ctx->pc = kInsert;
                return sotc_decomp::recompiled(kInsert)(rdram, ctx, runtime);
            }
        }
        insertAfter(m, prev, link);
        // v0 as the original leaves it: the link's index product (mult's
        // 32-bit result, sign-extended).
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(link - kBase) >> 3) * 0xAAAAAAABu));
        returnTo(ctx);
    }

    // kernel_sub_001C6408: a link taken out of its group's and its object's
    // lists and pushed on the free list (+0 zeroed, +0xc cleared). An object
    // 0, or an index out of the table: the recompiled code.
    void remove(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const M m{rdram};
        const uint32_t link = GPR_U32(ctx, 4);
        auto recompiled = [&]()
        {
            ctx->pc = kRemove;
            return sotc_decomp::recompiled(kRemove)(rdram, ctx, runtime);
        };
        if (!sane(link))
            return recompiled();
        const uint32_t group = m.u32(link + 4u), object = m.u32(link);
        const uint16_t next = m.u16(link + 0xEu), prev = m.u16(link + 0x10u), objNext = m.u16(link + 0x12u), objPrev = m.u16(link + 0x14u);
        if (object == 0u || !M::ok(object, 0x10u) || (group != 0u && !M::ok(group, 4u)) || (next && !sane(linkAt(next))) || (prev && !sane(linkAt(prev))) ||
            (objNext && !sane(linkAt(objNext))) || (objPrev && !sane(linkAt(objPrev))))
            return recompiled();
        if (next != 0u)
            m.put16(linkAt(next) + 0x10u, m.u16(link + 0x10u));
        else if (group != 0u)
            m.put16(group + 2u, m.u16(link + 0x10u));
        if (const uint16_t p = m.u16(link + 0x10u); p != 0u)
            m.put16(linkAt(p) + 0xEu, m.u16(link + 0xEu));
        else if (group != 0u)
            m.put16(group, m.u16(link + 0xEu));
        if (const uint16_t n = m.u16(link + 0x12u); n != 0u)
            m.put16(linkAt(n) + 0x14u, m.u16(link + 0x14u));
        else
            m.put16(object + 0xEu, m.u16(link + 0x14u));
        if (const uint16_t p = m.u16(link + 0x14u); p != 0u)
            m.put16(linkAt(p) + 0x12u, m.u16(link + 0x12u));
        else
            m.put16(object + 0xCu, m.u16(link + 0x12u));
        m.put32(link, 0u);
        m.put8(link + 0xCu, 0u);
        const uint32_t head = m.u32(kFree);
        const int32_t product = head == 0u ? 0 : static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(head - kBase) >> 3) * 0xAAAAAAABu);
        m.put16(link + 0xEu, static_cast<uint16_t>(product));
        m.put32(kFree, link);
        SET_GPR_S32(ctx, 2, product);
        returnTo(ctx);
    }

    void forFirst(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const M m{rdram};
        const uint32_t group = GPR_U32(ctx, 4), spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        auto recompiled = [&]()
        {
            ctx->pc = kForFirst;
            SET_GPR_U32(ctx, 4, group);
            return sotc_decomp::recompiled(kForFirst)(rdram, ctx, runtime);
        };
        if (!M::ok(group, 2u))
            return recompiled();
        // A dry walk first (reads only): every link and object sane.
        uint32_t found = 0u;
        for (uint32_t link = linkAt(m.u16(group)), steps = 0; link != 0u; link = linkAt(m.u16(link + 0xEu)))
        {
            if (!sane(link) || ++steps > 0x10000u)
                return recompiled();
            if (m.u8(link + 0xCu) != 0u)
                continue;
            const uint32_t object = m.u32(link);
            if (!M::ok(object, 0x10u))
                return recompiled();
            if ((m.u16(object + 0xAu) & 1u) != 0u)
                continue;
            found = link;
            break;
        }
        if (acquire(m, rdram, ctx, runtime) == Lock::No)
            return recompiled();
        if (found != 0u)
        {
            const uint32_t object = m.u32(found);
            m.put8(object + 9u, static_cast<uint8_t>(m.u8(object + 9u) + 1u));
        }
        if (release(m))
        {
            // The frame (sp - 0x30: s0..s3, ra at 0x20), s0 the result.
            const uint32_t frame = spIn - 0x30u;
            saveFrame(rdram, ctx, frame, 4, 0x20u);
            const uint64_t s0 = GPR_U64(ctx, 16);
            SET_GPR_U32(ctx, 16, found);
            signal(m, rdram, ctx, runtime, 0x001C723Cu, frame);
            SET_GPR_U64(ctx, 16, s0);
            SET_GPR_U32(ctx, 29, spIn);
            SET_GPR_U32(ctx, 31, ra);
        }
        SET_GPR_U64(ctx, 2, found);
        returnTo(ctx);
    }

    void forExit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const M m{rdram};
        const uint32_t object = GPR_U32(ctx, 4), spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        if (!M::ok(object, 0x10u) || acquire(m, rdram, ctx, runtime) == Lock::No)
        {
            ctx->pc = kForExit;
            SET_GPR_U32(ctx, 4, object);
            return sotc_decomp::recompiled(kForExit)(rdram, ctx, runtime);
        }
        const uint32_t b = m.u8(object + 9u);
        m.put8(object + 9u, static_cast<uint8_t>(b - 1u));
        // v0: lbu + 0xff (addiu, not wrapped to a byte).
        SET_GPR_U64(ctx, 2, b + 0xFFu);
        if (release(m))
            signal(m, rdram, ctx, runtime, ra, spIn); // the original's tail jump (j SignalSema)
        SET_GPR_U32(ctx, 29, spIn);
        SET_GPR_U32(ctx, 31, ra);
        returnTo(ctx);
    }

    // iosDlLockObj (0x1c00c8): isysObjDeleteLock (the object's +8 bits 17..
    // counted up), the object put into the display list's current group
    // (0x2132f8 + 4 x *0x2132f0) with link word 0, the group's count
    // (0x213300 + 4 x *0x2132f0) up; v0 the new count.
    void lockObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const M m{rdram};
        const uint32_t object = GPR_U32(ctx, 4);
        constexpr uint32_t kDl = 0x002132D8u;
        if (!M::ok(object, 0x10u))
        {
            ctx->pc = kLockObj;
            return sotc_decomp::recompiled(kLockObj)(rdram, ctx, runtime);
        }
        const uint32_t ra = GPR_U32(ctx, 31), spIn = GPR_U32(ctx, 29), sp = spIn - 0x20u;
        // isysObjDeleteLock.
        const uint32_t w = m.u32(object + 8u);
        m.put32(object + 8u, (w & 0xFFFFu) | (((w >> 17) + 1u) << 17));
        const uint32_t group = (m.u32(kDl + 0x18u) << 2) + kDl + 0x20u;
        // The add as the jal at 0x1c0100 makes it (through NoWait's j: same
        // ra and sp), from the frame and registers the original has there
        // (its return label 0x1c0108 can be where this thread goes on after a
        // wait in the add).
        const uint64_t s0 = GPR_U64(ctx, 16), s1 = GPR_U64(ctx, 17);
        saveFrame(rdram, ctx, sp, 2, 0x10u);
        SET_GPR_U32(ctx, 16, kDl);
        SET_GPR_U32(ctx, 17, object);
        SET_GPR_U32(ctx, 4, object);
        SET_GPR_U32(ctx, 5, group);
        SET_GPR_U64(ctx, 6, 0u);
        SET_GPR_U64(ctx, 7, 0u);
        sotc_decomp::callGuest(rdram, ctx, runtime, kAdd, 0x001C0108u, sp);
        SET_GPR_U64(ctx, 16, s0);
        SET_GPR_U64(ctx, 17, s1);
        const uint32_t counter = (m.u32(kDl + 0x18u) << 2) + kDl + 0x28u;
        const uint32_t count = m.u32(counter) + 1u;
        m.put32(counter, count);
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(count));
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, spIn);
        returnTo(ctx);
    }

    void forFirstSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void forExitSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void addGroupSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    SOTC_DECOMP_FUNCTION(kAdd, isysAddGroupWithLinkParam, addGroupSw);
    D1_ALIAS(kAdd, isysAddGroupWithLinkParam, addGroupSw, addGroup);
    SOTC_DECOMP_FUNCTION(kAddNoWait, isysAddGroupWithLinkParamNoWait, addGroupNoWait);
    SOTC_DECOMP_FUNCTION(kInsert, kernel_sub_001C6180, insert);
    SOTC_DECOMP_FUNCTION(kRemove, kernel_sub_001C6408, remove);
    SOTC_DECOMP_FUNCTION(kForFirst, isysGroupForFirst, forFirstSw);
    D1_ALIAS(kForFirst, isysGroupForFirst, forFirstSw, forFirst);
    SOTC_DECOMP_FUNCTION(kForExit, isysGroupForExit, forExitSw);
    D1_ALIAS(kForExit, isysGroupForExit, forExitSw, forExit);
    void lockObjSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round D3 (end of file)
    SOTC_DECOMP_FUNCTION(kLockObj, iosDlLockObj, lockObjSw);
    D1_ALIAS(kLockObj, iosDlLockObj, lockObjSw, lockObj);
}

// ---- Round D1 (d1native, SOTC_D1NATIVE=1): isysGroupForFirst / isysGroupForExit ------------------------------------------
// The group walk and the walk-count byte as typed cores on d1::Mem; the lock (GetThreadId / PollSema / SignalSema, the
// scheduler's: a SignalSema can hand the CPU to a woken thread) stays the old helpers' calls, in the old order, with
// the same frame and registers.
namespace decomp_isys
{
    D1_COUNTER(c_d1ForFirst, "isysGroupForFirst");
    D1_COUNTER(c_d1ForExit, "isysGroupForExit");

    inline bool d1IsysOk(uint32_t a, uint32_t n) { return a < PS2_RAM_SIZE - n; }
    inline uint32_t d1LinkAt(uint32_t index) { return index == 0u ? 0u : kBase + index * 0x18u; }
    inline bool d1Sane(uint32_t link) { return link >= kBase && link < kBase + 0x10000u * 0x18u && d1IsysOk(link, 0x18u); }

    // The group's first link not being removed (+0xc) whose object's +0xa bit 0 is clear (0: none). Reads only; false:
    // a link or object out of range (the old fn then).
    bool forFirstFind(const d1::Mem m, uint32_t group, uint32_t &found)
    {
        found = 0u;
        if (!d1IsysOk(group, 2u))
            return false;
        uint32_t steps = 0;
        for (uint32_t link = d1LinkAt(m.get<uint16_t>(group)); link != 0u; link = d1LinkAt(m.get<uint16_t>(link + 0xEu)))
        {
            if (!d1Sane(link) || ++steps > 0x10000u)
                return false;
            if (m.get<uint8_t>(link + 0xCu) != 0u)
                continue;
            const uint32_t object = m.get<uint32_t>(link);
            if (!d1IsysOk(object, 0x10u))
                return false;
            if ((m.get<uint16_t>(object + 0xAu) & 1u) != 0u)
                continue;
            found = link;
            return true;
        }
        return true;
    }
    // The walk count (+9) of the found link's object up by one.
    inline void forFirstCount(const d1::Mem m, uint32_t found)
    {
        uint8_t *const n = m.at<uint8_t>(m.get<uint32_t>(found) + 9u);
        *n = static_cast<uint8_t>(*n + 1u);
    }
    // The object's walk count down by one; v0 the old byte + 0xff (addiu, not wrapped).
    inline uint32_t forExitCount(const d1::Mem m, uint32_t object)
    {
        uint8_t *const n = m.at<uint8_t>(object + 9u);
        const uint32_t b = *n;
        *n = static_cast<uint8_t>(b - 1u);
        return b + 0xFFu;
    }

    void forFirstD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++c_d1ForFirst.n;
        const d1::Mem dm{rdram};
        const M m{rdram};
        const uint32_t group = GPR_U32(ctx, 4), spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        uint32_t found;
        if (!forFirstFind(dm, group, found))
            return forFirst(rdram, ctx, runtime);
        if (acquire(m, rdram, ctx, runtime) == Lock::No)
        {
            ctx->pc = kForFirst;
            SET_GPR_U32(ctx, 4, group);
            return sotc_decomp::recompiled(kForFirst)(rdram, ctx, runtime);
        }
        if (found != 0u)
            forFirstCount(dm, found);
        if (release(m))
        {
            // The frame (sp - 0x30: s0..s3, ra at 0x20), s0 the result.
            const uint32_t frame = spIn - 0x30u;
            saveFrame(rdram, ctx, frame, 4, 0x20u);
            const uint64_t s0 = GPR_U64(ctx, 16);
            SET_GPR_U32(ctx, 16, found);
            signal(m, rdram, ctx, runtime, 0x001C723Cu, frame);
            SET_GPR_U64(ctx, 16, s0);
            SET_GPR_U32(ctx, 29, spIn);
            SET_GPR_U32(ctx, 31, ra);
        }
        SET_GPR_U64(ctx, 2, found);
        returnTo(ctx);
    }

    void forExitD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++c_d1ForExit.n;
        const M m{rdram};
        const uint32_t object = GPR_U32(ctx, 4), spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        if (!d1IsysOk(object, 0x10u))
            return forExit(rdram, ctx, runtime);
        if (acquire(m, rdram, ctx, runtime) == Lock::No)
        {
            ctx->pc = kForExit;
            SET_GPR_U32(ctx, 4, object);
            return sotc_decomp::recompiled(kForExit)(rdram, ctx, runtime);
        }
        SET_GPR_U64(ctx, 2, forExitCount(d1::Mem{rdram}, object));
        if (release(m))
            signal(m, rdram, ctx, runtime, ra, spIn); // the original's tail jump (j SignalSema)
        SET_GPR_U32(ctx, 29, spIn);
        SET_GPR_U32(ctx, 31, ra);
        returnTo(ctx);
    }

    void forFirstSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            forFirstD1(rdram, ctx, runtime);
        else
            forFirst(rdram, ctx, runtime);
    }
    void forExitSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            forExitD1(rdram, ctx, runtime);
        else
            forExit(rdram, ctx, runtime);
    }
}

// ---- Round D2 (d1native, SOTC_D1NATIVE=1): isysAddGroupWithLinkParam -----------------------------------------------------
// The add's plan (the checks, reads only) and its writes (the free list's head taken, the link filled and put last in the
// group's list and the object's) as typed cores on d1::Mem, in the old order; the lock (GetThreadId / PollSema /
// SignalSema: the scheduler's; a SignalSema can hand the CPU to a woken thread) stays the old helpers' calls with the
// same frame and registers, as isysGroupForFirst's D1 body.
namespace decomp_isys
{
    D1_COUNTER(c_d1AddGroup, "isysAddGroupWithLinkParam");

    // addPlan on d1::Mem: the link the add takes (the free list's head), 0 when the old path must run.
    uint32_t addPlanCore(const d1::Mem m, uint32_t object, uint32_t group)
    {
        const uint32_t link = m.get<uint32_t>(kFree);
        if (!d1Sane(link) || object == 0u || group == 0u || !d1IsysOk(object, 0x10u) || !d1IsysOk(group, 4u))
            return 0u;
        const uint32_t last = linkAt(m.get<uint16_t>(group + 2u));
        if (last != 0u)
        {
            if (!d1Sane(last) || !d1IsysOk(m.get<uint32_t>(last + 4u), 4u))
                return 0u;
            if (const uint16_t n = m.get<uint16_t>(last + 0xEu); n != 0u && !d1Sane(linkAt(n)))
                return 0u;
        }
        if (m.get<uint16_t>(object + 0xCu) != 0u && !d1Sane(linkAt(m.get<uint16_t>(object + 0xEu))))
            return 0u;
        return link;
    }

    // insertAfter on d1::Mem (kernel_sub_001C6180 with a2 = 1).
    void addInsertAfterCore(const d1::Mem m, uint32_t prev, uint32_t link)
    {
        if (prev == 0u)
        {
            const uint32_t group = m.get<uint32_t>(link + 4u);
            m.set<uint16_t>(group, indexOf(link));
            m.set<uint16_t>(group + 2u, indexOf(link));
            m.set<uint16_t>(link + 0x10u, 0u);
            m.set<uint16_t>(link + 0xEu, 0u);
            return;
        }
        m.set<uint16_t>(link + 0x10u, indexOf(prev));
        const uint16_t next = m.get<uint16_t>(prev + 0xEu);
        m.set<uint16_t>(link + 0xEu, next);
        if (next == 0u)
            m.set<uint16_t>(m.get<uint32_t>(prev + 4u) + 2u, indexOf(link));
        else
            m.set<uint16_t>(linkAt(next) + 0x10u, indexOf(link));
        m.set<uint16_t>(prev + 0xEu, indexOf(link));
    }

    // addDo on d1::Mem: the add's writes in the original's order.
    void addDoCore(const d1::Mem m, uint32_t link, uint32_t object, uint32_t group, uint32_t word)
    {
        m.set<uint32_t>(kFree, linkAt(m.get<uint16_t>(link + 0xEu)));
        m.set<uint32_t>(link + 8u, word);
        m.set<uint32_t>(link, object);
        m.set<uint32_t>(link + 4u, group);
        addInsertAfterCore(m, linkAt(m.get<uint16_t>(group + 2u)), link);
        if (m.get<uint16_t>(object + 0xCu) == 0u)
        {
            m.set<uint16_t>(link + 0x14u, 0u);
            m.set<uint16_t>(object + 0xCu, indexOf(link));
        }
        else
        {
            m.set<uint16_t>(link + 0x14u, m.get<uint16_t>(object + 0xEu));
            m.set<uint16_t>(linkAt(m.get<uint16_t>(object + 0xEu)) + 0x12u, indexOf(link));
        }
        m.set<uint16_t>(link + 0x12u, 0u);
        m.set<uint16_t>(object + 0xEu, indexOf(link));
    }

    void addGroupD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++c_d1AddGroup.n;
        const d1::Mem dm{rdram};
        const M m{rdram};
        const uint32_t object = GPR_U32(ctx, 4), group = GPR_U32(ctx, 5), word = GPR_U32(ctx, 7);
        const uint32_t spIn = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        const uint32_t link = addPlanCore(dm, object, group);
        const Lock lock = link == 0u ? Lock::No : acquire(m, rdram, ctx, runtime);
        if (lock == Lock::No)
        {
            ctx->pc = kAdd;
            SET_GPR_U32(ctx, 4, object);
            return sotc_decomp::recompiled(kAdd)(rdram, ctx, runtime);
        }
        addDoCore(dm, link, object, group, word);
        if (release(m))
        {
            // The original's frame (sp - 0x40: s0..s6 at 0..0x30, ra at 0x38), s0 the link.
            const uint32_t frame = spIn - 0x40u;
            saveFrame(rdram, ctx, frame, 7, 0x38u);
            const uint64_t s0 = GPR_U64(ctx, 16);
            SET_GPR_U32(ctx, 16, link);
            signal(m, rdram, ctx, runtime, 0x001C6784u, frame);
            SET_GPR_U64(ctx, 16, s0);
            SET_GPR_U32(ctx, 29, spIn);
            SET_GPR_U32(ctx, 31, ra);
        }
        SET_GPR_U64(ctx, 2, 1u);
        returnTo(ctx);
    }

    void addGroupSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            addGroupD1(rdram, ctx, runtime);
        else
            addGroup(rdram, ctx, runtime);
    }
}

// ---- Round D3 (d1native, SOTC_D1NATIVE=1): iosDlLockObj ----------------------------------------------------------------
// Partial: isysObjDeleteLock (the object's +8 count up), the frame's saves (s0, s1, ra) and the group's count after the add
// as typed cores on d1::Mem in the old order, 0 math; the add (isysAddGroupWithLinkParam through the table, the jal at
// 0x1c0100: its lock is GetThreadId / PollSema / SignalSema, a scheduler call, and its return label can be where this
// thread goes on after a wait) stays the guest call with the old registers, ra and sp. Not difftest-checkable when the
// add switches threads (as the old body).
namespace decomp_isys
{
    D1_COUNTER(c_d3LockObj, "iosDlLockObj");

    constexpr uint32_t kD3LockDl = 0x002132D8u;

    // isysObjDeleteLock and the frame (s0, s1 at sp, ra at sp + 0x10); the group the object goes into.
    uint32_t d3LockObjEnterCore(const d1::Mem m, uint32_t object, uint32_t sp, uint64_t s0, uint64_t s1, uint64_t ra)
    {
        const uint32_t w = m.u32(object + 8u);
        m.set<uint32_t>(object + 8u, (w & 0xFFFFu) | (((w >> 17) + 1u) << 17));
        const uint32_t group = (m.u32(kD3LockDl + 0x18u) << 2) + kD3LockDl + 0x20u;
        m.set<uint64_t>(sp, s0);
        m.set<uint64_t>(sp + 8u, s1);
        m.set<uint64_t>(sp + 0x10u, ra);
        return group;
    }

    // The group's count up (v0).
    uint32_t d3LockObjCountCore(const d1::Mem m)
    {
        const uint32_t counter = (m.u32(kD3LockDl + 0x18u) << 2) + kD3LockDl + 0x28u;
        const uint32_t count = m.u32(counter) + 1u;
        m.set<uint32_t>(counter, count);
        return count;
    }

    void lockObjD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t object = GPR_U32(ctx, 4);
        const uint32_t ra = GPR_U32(ctx, 31), spIn = GPR_U32(ctx, 29), sp = spIn - 0x20u;
        const d1::Mem m{rdram};
        if (!M::ok(object, 0x10u) || !M::ok(sp, 0x20u) || m.u32(kD3LockDl + 0x18u) > 0x100u)
            return lockObj(rdram, ctx, runtime);
        ++c_d3LockObj.n;
        const uint64_t s0 = GPR_U64(ctx, 16), s1 = GPR_U64(ctx, 17);
        const uint32_t group = d3LockObjEnterCore(m, object, sp, s0, s1, GPR_U64(ctx, 31));
        // The add as the jal at 0x1c0100 makes it, from the registers the original has there.
        SET_GPR_U32(ctx, 16, kD3LockDl);
        SET_GPR_U32(ctx, 17, object);
        SET_GPR_U32(ctx, 4, object);
        SET_GPR_U32(ctx, 5, group);
        SET_GPR_U64(ctx, 6, 0u);
        SET_GPR_U64(ctx, 7, 0u);
        sotc_decomp::callGuest(rdram, ctx, runtime, kAdd, 0x001C0108u, sp);
        SET_GPR_U64(ctx, 16, s0);
        SET_GPR_U64(ctx, 17, s1);
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(d3LockObjCountCore(m)));
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, spIn);
        returnTo(ctx);
    }

    // ---- Round PF6 (pf6_split.h): the draw half's lock journal ----
    constexpr uint32_t kPf6Layer = kD3LockDl + 0x18u; // the display list's current layer (its group: kD3LockDl + 0x20 + 4 x it)
    // The count the layer's counter will have after one more lock, as the journal keeps it.
    uint32_t pf6Next(const M m, uint32_t layer)
    {
        for (auto &c : pf6j::g_counts)
            if (c.first == layer)
                return ++c.second;
        const uint32_t count = m.u32((layer << 2) + kD3LockDl + 0x28u) + 1u;
        pf6j::g_counts.emplace_back(layer, count);
        return count;
    }
    void pf6First(const M m, uint32_t object)
    {
        for (const auto &f : pf6j::g_firstLock)
            if (f.first == object)
                return;
        pf6j::g_firstLock.emplace_back(object, m.u32(object + 8u));
    }
    bool pf6JournalReady(PS2Runtime *runtime) { return sotc_decomp::guestFunction(runtime, kLockObj) == &lockObjSw; }

    void lockObjSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(pf6j::g_on, 0))
        {
            const M m{rdram};
            const uint32_t object = GPR_U32(ctx, 4), layer = m.u32(kPf6Layer);
            if (M::ok(object, 0x10u) && layer <= 0x100u)
            {
                if (!pf6j::g_check)
                {
                    // Recorded, not made: the registers as the call leaves them (a0 the object, a1 its group, a2 / a3 0,
                    // v0 the count); its frame's saves below sp are dead after the return.
                    const uint32_t count = pf6Next(m, layer);
                    pf6j::g_ops.push_back({object, layer, count});
                    ++pf6j::g_recorded;
                    SET_GPR_U32(ctx, 5, (layer << 2) + kD3LockDl + 0x20u);
                    SET_GPR_U64(ctx, 6, 0u);
                    SET_GPR_U64(ctx, 7, 0u);
                    SET_GPR_S32(ctx, 2, static_cast<int32_t>(count));
                    return returnTo(ctx);
                }
                // The check: made at once as before, and recorded with the v0 it returned (the words it may write kept
                // first, with their values before it).
                pf6First(m, object);
                static std::vector<uint32_t> words;
                pf6Words(rdram, object, layer, words);
                for (const uint32_t w : words)
                    if (pf6j::g_touched.emplace(w, m.u32(w)).second)
                        pf6j::g_touchOrder.push_back(w);
                if (d1::on())
                    lockObjD3(rdram, ctx, runtime);
                else
                    lockObj(rdram, ctx, runtime);
                pf6j::g_ops.push_back({object, layer, GPR_U32(ctx, 2)});
                ++pf6j::g_recorded;
                return;
            }
        }
        if (d1::on())
            lockObjD3(rdram, ctx, runtime);
        else
            lockObj(rdram, ctx, runtime);
    }
}

// ---- Round W1 (SOTC_W1=1; docs/decomp_w1.md): iosDlLockObj from the display walk's draw loop as host code ---------------
// While the calling thread holds the isys lock (the display walk does: the nested case of acquire, no semaphore, no
// scheduler call), iosDlLockObj (D3 / old: the same writes) and its isysAddGroupWithLinkParam are host code called
// straight from the walk: the object's delete lock (+8), the frame's saves (s0, s1, ra), the link from the free list into
// the display list's current group (addPlanCore / addDoCore, word 0), the depth up and down (the same value), the group's
// count up; the registers as the calls leave the ones read after them (a0..a3, v0 the count, ra, sp, pc). false: nothing
// written, the caller makes the guest call (the lock not ours, a link the add would not take natively, odd addresses, the
// table not holding the natives).
namespace decomp_isys
{
    bool w1LockHost(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t object, uint32_t site, uint32_t spIn)
    {
        if (sotc_decomp::guestFunction(runtime, kLockObj) != &lockObjSw || sotc_decomp::guestFunction(runtime, kAdd) != &addGroupSw)
            return false;
        const d1::Mem dm{rdram};
        const M m{rdram};
        const uint32_t sp = spIn - 0x20u;
        if (!M::ok(object, 0x10u) || !M::ok(sp, 0x20u) || m.u32(kD3LockDl + 0x18u) > 0x100u)
            return false;
        const uint32_t group = (m.u32(kD3LockDl + 0x18u) << 2) + kD3LockDl + 0x20u;
        const uint32_t link = addPlanCore(dm, object, group);
        if (link == 0u)
            return false;
        int tid = s11rt::threadId(rdram, runtime);
        if (tid < 0)
        {
            sotc_decomp::getThreadId139(rdram, ctx, runtime);
            tid = static_cast<int32_t>(GPR_U32(ctx, 2));
        }
        const int32_t depth = static_cast<int32_t>(m.u32(kDepth));
        if (static_cast<uint32_t>(tid) != m.u32(kOwner) || depth < 1)
            return false;
        const uint32_t ra = site + 8u;
        // isysObjDeleteLock, the frame (s0, s1 at sp, ra at sp + 0x10).
        const uint32_t w = m.u32(object + 8u);
        m.put32(object + 8u, (w & 0xFFFFu) | (((w >> 17) + 1u) << 17));
        dm.set<uint64_t>(sp, GPR_U64(ctx, 16));
        dm.set<uint64_t>(sp + 8u, GPR_U64(ctx, 17));
        dm.set<uint64_t>(sp + 0x10u, static_cast<uint64_t>(ra));
        // The add (nested: the depth up, the links, the depth back down).
        m.put32(kDepth, static_cast<uint32_t>(depth + 1));
        addDoCore(dm, link, object, group, 0u);
        m.put32(kDepth, static_cast<uint32_t>(depth));
        // The group's count up.
        const uint32_t counter = (m.u32(kD3LockDl + 0x18u) << 2) + kD3LockDl + 0x28u;
        const uint32_t count = m.u32(counter) + 1u;
        m.put32(counter, count);
        SET_GPR_U32(ctx, 4, object);
        SET_GPR_U32(ctx, 5, group);
        SET_GPR_U64(ctx, 6, 0u);
        SET_GPR_U64(ctx, 7, 0u);
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(count));
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, spIn);
        ctx->pc = ra;
        return true;
    }

    // Round PF6: the journal applied (the walk, after its draw half, holding the isys lock): each lock with its layer index
    // put back, through W1's host lock or the guest call as the draw loop made it; the layer index as it was after.
    uint32_t pf6Apply(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp)
    {
        const M m{rdram};
        const bool on = pf6j::g_on;
        pf6j::g_on = false;
        const uint32_t layerAfter = m.u32(kPf6Layer);
        uint32_t differ = 0u;
        for (const pf6j::Op &op : pf6j::g_ops)
        {
            m.put32(kPf6Layer, op.layer);
            if (pf6j::g_check)
            {
                static std::vector<uint32_t> words;
                pf6Words(rdram, op.object, op.layer, words);
                pf6j::g_applyWords.insert(pf6j::g_applyWords.end(), words.begin(), words.end());
            }
            if (!w1LockHost(rdram, ctx, runtime, op.object, 0x010F5728u, sp))
            {
                SET_GPR_U32(ctx, 4, op.object);
                sotc_decomp::callGuest(rdram, ctx, runtime, kLockObj, 0x010F5730u, sp);
            }
            ++pf6j::g_applied;
            if (GPR_U32(ctx, 2) != op.v0)
            {
                ++differ;
                if (++pf6j::g_v0Differ <= 8u)
                    std::fprintf(stderr, "[pf6dc] journal v0 differs: object %08x layer %u journal %u applied %u\n", op.object, op.layer, op.v0,
                                 GPR_U32(ctx, 2));
            }
        }
        m.put32(kPf6Layer, layerAfter);
        pf6j::g_on = on;
        return differ;
    }

    void pf6Words(const uint8_t *rdram, uint32_t object, uint32_t layer, std::vector<uint32_t> &out)
    {
        const M m{const_cast<uint8_t *>(rdram)};
        out.clear();
        auto link = [&](uint32_t l)
        {
            if (l != 0u && M::ok(l, 0x18u))
                for (uint32_t k = 0; k < 0x18u; k += 4u)
                    out.push_back(l + k);
        };
        out.push_back(kFree);
        const uint32_t head = m.u32(kFree);
        link(head);
        const uint32_t group = (layer << 2) + kD3LockDl + 0x20u;
        out.push_back(group & ~3u);
        out.push_back(((layer << 2) + kD3LockDl + 0x28u) & ~3u);
        const uint32_t tail = linkAt(m.u16(group + 2u));
        link(tail);
        if (tail != 0u && M::ok(tail, 0x18u))
            link(linkAt(m.u16(tail + 0xEu)));
        out.push_back(object + 8u);
        out.push_back(object + 0xCu);
        link(linkAt(m.u16(object + 0xEu)));
        std::sort(out.begin(), out.end());
        out.erase(std::unique(out.begin(), out.end()), out.end());
    }
}
