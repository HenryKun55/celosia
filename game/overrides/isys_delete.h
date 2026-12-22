// isys_delete.h (round NB49): the isys lock and the object / letter delete functions as host C++ on the game's records. It
// replaces isys48_exact.h (round NB21: the same seven functions instruction by instruction, every register write of the MIPS).
//
//   objWaitSema             isysObjWaitSema (0x1c7a18): the isys lock taken
//   objSignalSema           isysObjSignalSema (0x1c7a90): the isys lock released
//   groupForFirstForce      isysGroupForFirstForce (0x1c7260, a0 a group): its first link whatever its state (v0, 0 none),
//                           the link's object's walk count up, under the lock
//   requestDeleteObj        isysRequestDeleteObj (0x1c7548, a0 an object): its pre-delete callback (then cleared) before the
//                           lock; under it: the requester (the caller's ra), the request bit, pushed on the delete list
//   deleteObjManager        isysDeleteObjManager (0x1c5e60, once a frame): the links being removed whose object is not being
//                           walked go out (kernel_sub_001C6408), the others stay (the list reversed); the objects to delete
//                           with no delete lock / request / walk lose every link and are destroyed (destructor, iosFree),
//                           the others stay (reversed)
//   discardAllLetterInPost  discard_all_letter_in_post (0x1c8888, a0 a post): every letter unreferenced and freed, the post
//                           cleared
//   discardLetterAll        isysLetterObjDiscardLetterAll (0x1c82d8, a0 an object): by its type through the two jump tables,
//                           its post opened, emptied and closed
//
// The records (isys_core.h's, docs/decomp_nb45.md): Link (0x18 bytes at 0x21b900, named by u16 indices), Object, Group,
// Post below; the lock (owner / depth / semaphore) is isys_core's: GetThreadId, the owner's thread: depth up; else WaitSema,
// owner = the thread, depth 1; released: depth down, 0: owner -1 and SignalSema (a call, or the tail jump when it is the
// function's last act).
//
// What stays exactly as the MIPS leaves it (tools/nb49_isys48_check.py compares it against the generated functions):
//   - memory: every store in its order, the frames' saves (a callee may copy a stale stack slot, GB7);
//   - at each guest call: the callee-saved registers as the MIPS has them (s0-s7 / fp, written where it sets them), the argument
//     registers, sp / ra; at a jump into an unknown address (the letter tables' other words) every register the MIPS has set;
//   - at the return: s0-s7 / fp / sp / ra from the frame, pc, and v0 where a caller may read it (tools/nb_abi.py OUT: not
//     isysObjWaitSema's nor isysLetterObjDiscardLetterAll's).
// Dropped (tools/nb_abi.py: no callee's IN and no caller's OUT holds them): the MIPS's scratch v0 / v1 before the calls, v1 / a0
// / a1 at the returns, isysDeleteObjManager's LO / HI from the index's mult. Not kept: isysDeleteObjManager's two read-only
// walks to its lists' ends (their result is overwritten before any use).
#pragma once

#include <cstddef>
#include <cstdint>
#include "isys_core.h"

namespace isys_delete
{
    using isys_core::Mem;
    using isys_core::sx;
    using isys_core::linkAt;
    using isys_core::kTable;
    using isys_core::kMagic;
    using isys_core::kOwner;
    using isys_core::kDepth;
    using isys_core::kSema;
    using isys_core::kGetThreadId;
    using isys_core::kWaitSema;
    using isys_core::kSignalSema;

    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31 };
    constexpr uint32_t kRemoving = 0x0026D984u, kDeleting = 0x0026D988u; // the two delete lists' heads
    constexpr uint32_t kUnlink = 0x001C6408u, kIosFree = 0x001B0328u;     // kernel_sub_001C6408 (a link out), iosFree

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
    constexpr uint32_t kWalkCount = offsetof(Object, flags) + 1u;
    constexpr uint32_t kRequested = 0x00010000u, kHeld = 0xFFFEFF00u; // flags: the request bit; anything that keeps an object
    struct Group
    {
        uint16_t first, last;
    };
    struct Post
    {
        uint32_t base, first, open, count, current; // first: the letters (by Letter::next)
    };
    struct Letter
    {
        uint32_t data, next;
    };
    struct LetterObject
    {
        uint8_t pad[8], type; // 6 .. 22: the jump tables' rows
        uint8_t pad2[0x13];
        uint32_t post;
    };
    static_assert(offsetof(LetterObject, post) == 0x1c, "LetterObject");
    constexpr uint32_t kHasLetters = 0x001E4060u, kPostOf = 0x001E40B0u; // the jump tables (17 rows from type 6)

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
    template <int N> PS2_FORCE_INLINE void leave(const Mem &m, uint32_t frame, const int (&regs)[N], uint32_t raAt, uint32_t size)
    {
        for (int i = 0; i < N; ++i)
            m.WRITEgpr(regs[i], m.READu64(frame + 8u * static_cast<uint32_t>(i)));
        m.WRITEret(m.READu64(frame + raAt), frame + size);
    }

    // The lock taken: GetThreadId (its return address `ret`); the owner's thread: depth up; else `atWait(thread)` sets the
    // registers the MIPS has at WaitSema, WaitSema (`wait`), owner = the thread, depth 1. The thread.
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
    // a link's index ((link - table) >> 3, times 1 / 3 as the MIPS's mult: the low word)
    PS2_FORCE_INLINE uint16_t indexOf(uint32_t link)
    {
        return static_cast<uint16_t>(static_cast<uint32_t>(static_cast<int32_t>(link - kTable) >> 3) * static_cast<uint32_t>(kMagic));
    }

    // ---- isysObjWaitSema (0x1c7a18) --------------------------------------------------------------------------------
    inline void objWaitSema(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        static constexpr int kRegs[] = {s0, s1};
        const uint32_t frame = enter(m, kRegs, 0x10u, 0x20u);
        lock(m, frame, 0x001C7A30u, 0x001C7A68u, [&](uint64_t thread) {
            m.WRITEgpr(s0, thread);
            m.WRITEgpr(s1, sx(kOwner));
        });
        leave(m, frame, kRegs, 0x10u, 0x20u);
    }

    // ---- isysObjSignalSema (0x1c7a90) ------------------------------------------------------------------------------
    inline void objSignalSema(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint64_t caller = m.get(ra);
        m.WRITEu64(static_cast<uint32_t>(m.get(sp)) - 0x10u, caller); // (its frame: ra only, nothing called before the reload)
        const uint32_t depth = unlock(m);
        if (depth != 0u)
        {
            m.WRITEgpr(v0, sx(depth));
            ctx->pc = static_cast<uint32_t>(caller);
            return;
        }
        m.WRITEgpr(a1, sx(0x001E0000u));
        tailSignal(rdram, ctx, runtime);
    }

    // ---- isysGroupForFirstForce (0x1c7260) -------------------------------------------------------------------------
    inline void groupForFirstForce(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        static constexpr int kRegs[] = {s0, s1, s2, s3};
        const uint64_t group = m.get(a0);
        const uint32_t frame = enter(m, kRegs, 0x20u, 0x30u);
        m.WRITEgpr(s1, sx(kOwner));
        m.WRITEgpr(s2, group);
        m.WRITEgpr(s3, sx(0x001E0000u));
        lock(m, frame, 0x001C7288u, 0x001C72B8u, [&](uint64_t thread) { m.WRITEgpr(s0, thread); });
        const uint32_t link = linkAt(m.u16(static_cast<uint32_t>(group) + offsetof(Group, first)));
        if (link != 0u)
        {
            const uint32_t object = m.u32(link + offsetof(Link, object));
            m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 1u);
        }
        if (unlock(m) == 0u)
        {
            m.WRITEgpr(s0, sx(link));
            m.callGuestAt(kSignalSema, 0x001C733Cu, frame);
        }
        m.WRITEgpr(v0, sx(link));
        leave(m, frame, kRegs, 0x20u, 0x30u);
    }

    // ---- isysRequestDeleteObj (0x1c7548) ---------------------------------------------------------------------------
    inline void requestDeleteObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        static constexpr int kRegs[] = {s0, s1, s2, s3, s4};
        const uint64_t object = m.get(a0), caller = m.get(ra);
        const uint32_t frame = enter(m, kRegs, 0x28u, 0x30u);
        const uint32_t o = static_cast<uint32_t>(object);
        m.WRITEgpr(s0, object);
        m.WRITEgpr(s3, caller);
        if (const uint32_t callback = m.u32(o + offsetof(Object, preDelete)))
        {
            m.callGuestAt(callback, 0x001C757Cu, frame); // (a0 the object)
            m.put32(o + offsetof(Object, preDelete), 0u);
        }
        m.WRITEgpr(s4, sx(0x001E0000u));
        lock(m, frame, 0x001C7588u, 0x001C75BCu, [&](uint64_t thread) {
            m.WRITEgpr(s1, thread);
            m.WRITEgpr(s2, sx(kOwner));
            m.WRITEgpr(a1, sx(0x001E0000u));
        });
        const uint32_t flags = m.u32(o + offsetof(Object, flags));
        m.put32(o + offsetof(Object, requester), static_cast<uint32_t>(caller));
        m.put32(o + offsetof(Object, flags), flags | kRequested);
        m.put32(o + offsetof(Object, deleteNext), m.u32(kDeleting));
        m.put32(kDeleting, o);
        const uint32_t depth = unlock(m);
        leave(m, frame, kRegs, 0x28u, 0x30u);
        if (depth != 0u)
        {
            m.WRITEgpr(v0, sx(depth));
            return;
        }
        m.WRITEgpr(a1, sx(kDepth));
        tailSignal(rdram, ctx, runtime);
    }

    // ---- isysDeleteObjManager (0x1c5e60) ---------------------------------------------------------------------------
    inline void deleteObjManager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        static constexpr int kRegs[] = {s0, s1, s2, s3, s4, s5, s6, s7, fp};
        const uint32_t frame = enter(m, kRegs, 0x48u, 0x50u);
        // (the saved registers are written where the MIPS sets them: every guest call sees them as it has them)
        auto call = [&](uint32_t target, uint32_t ret, uint32_t arg) {
            m.WRITEgpr(a0, sx(arg));
            m.callGuestAt(target, ret, frame);
        };
        auto owner = [&](uint64_t thread) {
            m.WRITEgpr(s0, thread);
            m.WRITEgpr(s1, sx(kOwner));
        };
        const uint64_t thread = lock(m, frame, 0x001C5E94u, 0x001C5ED0u, owner);
        owner(thread);

        // The links being removed (by removingNext): out when their object is not being walked, else kept (reversed).
        m.WRITEgpr(s4, sx(0x00270000u));
        uint32_t link = m.u32(kRemoving), kept = 0u;
        m.WRITEgpr(s1, 0u);
        if (link != 0u)
        {
            m.WRITEgpr(s2, sx(kTable));
            m.WRITEgpr(s3, kMagic);
            uint32_t index = m.u16(link + offsetof(Link, removingNext));
            for (;;)
            {
                const uint32_t next = linkAt(index);
                m.WRITEgpr(s0, sx(next));
                if (m.u8(m.u32(link + offsetof(Link, object)) + kWalkCount) == 0u)
                    call(kUnlink, 0x001C5F44u, link);
                else
                {
                    m.WRITEu16(link + offsetof(Link, removingNext), kept == 0u ? 0u : indexOf(kept));
                    kept = link;
                    m.WRITEgpr(s1, sx(kept));
                }
                link = next;
                if (link == 0u)
                    break;
                index = m.u16(link + offsetof(Link, removingNext));
            }
        }
        m.put32(kRemoving, kept);

        // The objects to delete (by deleteNext): held ones kept (reversed); the others lose every link (by objectNext) and
        // go onto the local list.
        uint32_t object = m.u32(kDeleting), keptObjects = 0u, gone = 0u;
        m.WRITEgpr(s1, sx(object));
        m.WRITEgpr(s4, 0u);
        m.WRITEgpr(s5, 0u);
        if (object != 0u)
        {
            m.WRITEgpr(fp, sx(0x00220000u));
            m.WRITEgpr(s6, 0xFFFFFFFFFFFEFF00ull);
            m.WRITEgpr(s7, sx(kTable));
            uint32_t flags = m.u32(object + offsetof(Object, flags));
            for (;;)
            {
                const uint32_t next = m.u32(object + offsetof(Object, deleteNext));
                m.WRITEgpr(s3, sx(next));
                if ((flags & kHeld) != 0u)
                {
                    m.put32(object + offsetof(Object, deleteNext), keptObjects);
                    keptObjects = object;
                    m.WRITEgpr(s4, sx(keptObjects));
                }
                else
                {
                    uint32_t l = linkAt(m.u16(object + offsetof(Object, firstLink)));
                    m.WRITEgpr(s0, sx(l));
                    if (l != 0u)
                    {
                        m.WRITEgpr(s2, sx(kTable));
                        do
                        {
                            call(kUnlink, 0x001C6040u, l);
                            l = linkAt(m.u16(l + offsetof(Link, objectNext)));
                            m.WRITEgpr(s0, sx(l));
                        } while (l != 0u);
                    }
                    m.put32(object + offsetof(Object, deleteNext), gone);
                    gone = object;
                    m.WRITEgpr(s5, sx(gone));
                    m.WRITEu16(object + offsetof(Object, firstLink), 0u);
                }
                object = next;
                m.WRITEgpr(s1, sx(object));
                if (object == 0u)
                    break;
                flags = m.u32(object + offsetof(Object, flags));
            }
        }

        // Each deleted object: its destructor (a0 the object), iosFree(its block).
        m.put32(kDeleting, keptObjects);
        m.WRITEgpr(s1, sx(gone));
        for (uint32_t o = gone; o != 0u;)
        {
            const uint32_t destructor = m.u32(o + offsetof(Object, destructor));
            const uint32_t next = m.u32(o + offsetof(Object, deleteNext));
            m.WRITEgpr(s0, sx(next));
            if (destructor != 0u)
                call(destructor, 0x001C60B8u, o);
            m.WRITEgpr(s1, sx(next));
            call(kIosFree, 0x001C60C4u, m.u32(o + offsetof(Object, block)));
            o = next;
        }

        const uint32_t depth = unlock(m);
        leave(m, frame, kRegs, 0x48u, 0x50u);
        if (depth != 0u)
        {
            m.WRITEgpr(v0, sx(depth));
            return;
        }
        tailSignal(rdram, ctx, runtime);
    }

    // ---- discard_all_letter_in_post (0x1c8888, a0 the post) --------------------------------------------------------
    inline void discardAllLetterInPost(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        static constexpr int kRegs[] = {s0, s1, s2};
        const uint64_t post = m.get(a0);
        const uint32_t frame = enter(m, kRegs, 0x18u, 0x20u);
        const uint32_t p = static_cast<uint32_t>(post);
        m.WRITEgpr(s2, post);
        for (uint32_t letter = m.u32(p + offsetof(Post, first)); letter != 0u;)
        {
            const uint32_t next = m.u32(letter + offsetof(Letter, next));
            m.WRITEgpr(s0, sx(next));
            m.WRITEgpr(s1, sx(letter));
            m.WRITEgpr(a0, sx(letter));
            m.callGuestAt(0x001C8510u, 0x001C88B8u, frame); // decrement_letter_refcount
            m.WRITEgpr(s1, sx(next));
            m.WRITEgpr(a0, sx(letter));
            m.callGuestAt(kIosFree, 0x001C88C4u, frame);
            letter = next;
        }
        m.put32(p + offsetof(Post, current), 0u);
        m.put32(p + offsetof(Post, base), 0u);
        m.put32(p + offsetof(Post, first), 0u);
        m.put32(p + offsetof(Post, open), 0u);
        m.put32(p + offsetof(Post, count), 0u);
        leave(m, frame, kRegs, 0x18u, 0x20u);
    }

    // ---- isysLetterObjDiscardLetterAll (0x1c82d8, a0 an object) ----------------------------------------------------
    // By its type (6..22) the first table says whether it has letters (0x1c8310: yes, 0x1c8318: no), the second where its
    // post is (0x1c8348: the post of the record at 0, 0x1c834c: its own); open_letter_post, discard_all_letter_in_post, the
    // tail jump to close_letter_post. A table word naming another address: the MIPS's jr there, its registers as they are.
    inline void discardLetterAll(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        static constexpr int kRegs[] = {s0};
        const uint64_t object = m.get(a0);
        const uint32_t frame = enter(m, kRegs, 8u, 0x10u);
        const uint32_t type = m.u8(static_cast<uint32_t>(object) + offsetof(LetterObject, type));
        const uint32_t row = type - 6u;
        m.WRITEgpr(a1, type);
        // a table's word: the known label's way, or the jr to another address
        auto word = [&](uint32_t table) -> uint32_t { return m.u32(table + (row << 2)); };
        auto jump = [&](uint32_t to) {
            m.WRITEgpr(v0, sx(row << 2));
            m.WRITEgpr(v1, sx(to));
            ctx->pc = to;
            PS2_JUMP_GUEST(to);
        };
        uint64_t has = 0u;
        if (row < 17u)
        {
            const uint32_t w = word(kHasLetters);
            if (w == 0x001C8310u)
                has = object;
            else if (w != 0x001C8318u)
                return jump(w);
        }
        if (has == 0u)
        {
            leave(m, frame, kRegs, 8u, 0x10u);
            return;
        }
        const uint32_t w = word(kPostOf); // (the same row: in range)
        uint32_t base = static_cast<uint32_t>(object);
        if (w == 0x001C8348u)
            base = 0u;
        else if (w != 0x001C834Cu)
            return jump(w);
        const uint32_t post = m.u32(base + offsetof(LetterObject, post));
        m.WRITEgpr(s0, sx(post));
        m.WRITEgpr(a0, sx(post));
        m.callGuestAt(0x001C8900u, 0x001C8358u, frame); // open_letter_post
        m.WRITEgpr(a0, sx(post));
        m.callGuestAt(0x001C8888u, 0x001C8360u, frame); // discard_all_letter_in_post
        m.WRITEgpr(a0, sx(post));
        leave(m, frame, kRegs, 8u, 0x10u);
        ctx->pc = 0x001C8938u; // close_letter_post (it returns to this function's caller)
        PS2_JUMP_GUEST(0x001C8938u);
    }
}
