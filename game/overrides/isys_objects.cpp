// Round NB41 (docs/decomp_nb41.md): the isys object / letter functions of decomp_isys48.cpp as host C++ on the game's
// structs. It replaces decomp_isys48.cpp (round 48's bodies with their recompiled fall-backs, round D2 / D3's cores, the Sw
// dispatchers); the seven bodies of isys_delete.h (round NB49; isys48_exact.h before) are registered here too.
//
// The isys tables (boot ELF data):
//   Link: 0x18-byte records at 0x21b900 named by u16 indices (0 none; the index of a link is ((link - base) >> 3) x
//     0xaaaaaaab, the low word): +0 the object, +4 the group, +0xc 1 while being removed, +0xe the group list's next,
//     +0x16 the being-removed list's next. A group: +0 / +2 its first / last link (u16).
//   An object: +8 the flags word (bits 17.. the delete lock count).
//   *0x26d984: the first link being removed.
//   The lock: owner *0x1e130c, depth *0x1e1310, semaphore id *0x26d98c; recursive per thread.
//   The display list (0x2132d8): +0 / +4 a word by buffer, +8 / +0xc the packet buffers, +0x10 the current word, +0x14 the
//     packet count, +0x18 the buffer index, +0x1c the layer; GIF tag at 0x1e10c0.
//
// - isysDeleteGroupAllObj (0x1c6db8, a0 the group), under the lock: every link of the group marked being removed (pushed
//   on *0x26d984 unless it was marked) and out of its group; the group emptied.
// - isysObjDeleteUnLock (0x1c76a8, a0 an object): the delete lock count down.
// - kernel_sub_001BF590 (0x1bf590): the current buffer's packets reset (tags, self pointers), the end packet, the GIF tag.
// - isysGetGroupSrhNext (0x1c79e0, a0 a link): v0 the next link of its group, 0 at the end.
// - open_letter_post (0x1c8900): +0xc = 0, +0x10 = the first letter (+4), v0 that letter; close_letter_post (0x1c8938):
//   +0x10 / +0xc = 0.
// - texTransRequest (0x10aad48, a0 the texture, a1 a word, a2 the slot 0 / 1): the texture locked in the display list
//   (iosDlLockObj); with round S10's lean part on (the native renderer draws) nothing else; else the request packet and
//   its tag packet (iosAllocPacketPtrPath1), the tag chained (iosDlChainTailCurrent), the texture's owner count up and the
//   request appended to the layer's (iosDlGetLayer) list (heads *0x1215e44, tails *0x1215e48, +0x1c the next).
//
// The lock: GetThreadId / PollSema answered on the host (decomp_sema's 139 forms); taken: owner = the thread, depth 1;
// held by this thread: depth up (also at depth 0, as the MIPS does); PollSema refused: WaitSema as a guest call (CO1:
// it parks the thread's coroutine) at the original's jal, then taken. Released: depth down; 0: owner -1 and SignalSema
// as the original's tail jump (the caller's ra and sp).
// What the callers see (nb_abi, tools/nb32kit/abi_q.py): only isysGetGroupSrhNext's v0 is read (open_letter_post's v0 is
// kept anyway); no frame, saved registers or LO / HI are written, scratch registers only by isysObjDeleteUnLock (v0 / v1 / a1 as
// the original, round MG6). The guest callees get the
// original's return addresses and stack pointers.
// Proof: tools/nb41_isys_check.py (the old file's bodies, with the generated isysDeleteGroupAllObj behind its fall-back).
#include "host_kit.h"
#include "isys_delete.h"

namespace sotc_native
{
    bool s10TexRequestLean(); // round S10 part `texture` (sotc_native.cpp s10draw)
    bool s10LockOnce();       // round S10 part `lockonce`
    void s10LockSkipped();
}

namespace isys_objects
{
    using namespace host_kit;

    constexpr uint32_t kLinks = 0x0021B900u, kRemoving = 0x0026D984u;
    constexpr uint32_t kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kSema = 0x0026D98Cu;
    constexpr uint32_t kWaitSema = 0x00107020u, kSignalSema = 0x00107000u;
    constexpr uint32_t kDl = 0x002132D8u, kGifTag = 0x001E10C0u;

    inline void put64(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.p<uint8_t>(a), &v, 8); }
    inline uint32_t linkAt(uint32_t index) { return index == 0u ? 0u : index * 0x18u + kLinks; }
    inline uint16_t indexOf(uint32_t link) { return static_cast<uint16_t>(static_cast<uint32_t>(static_cast<int32_t>(link - kLinks) >> 3) * 0xAAAAAAABu); }

    // The lock taken (waitRa: the original's WaitSema return address; sp its frame).
    void lock(const Thread &t, const Block &g, uint32_t waitRa, uint32_t sp)
    {
        sotc_decomp::getThreadId139(t.block, t.c, t.rt);
        const uint64_t tid = t.get(2);
        if (tid == sx(g.word(kOwner)))
        {
            g.word(kDepth, g.word(kDepth) + 1u);
            return;
        }
        t.set(4, g.word(kSema));
        sotc_decomp::pollSema139(t.block, t.c, t.rt);
        if (static_cast<int32_t>(t.get32(2)) < 0)
        {
            t.set(4, g.word(kSema));
            t.call(kWaitSema, waitRa, sp);
        }
        g.word(kOwner, static_cast<uint32_t>(tid));
        g.word(kDepth, 1u);
    }
    // The lock released, then the return to ra (sp the caller's; SignalSema as the original's tail jump).
    void unlockReturn(const Thread &t, const Block &g, uint64_t ra, uint32_t sp)
    {
        const uint32_t depth = g.word(kDepth) - 1u;
        g.word(kDepth, depth);
        if (depth == 0u)
        {
            g.word(kOwner, 0xFFFFFFFFu);
            t.set(4, g.word(kSema));
            t.call(kSignalSema, static_cast<uint32_t>(ra), sp);
        }
        else
            t.leave(ra, sx(sp));
    }

    // ---- isysDeleteGroupAllObj ----------------------------------------------------------------------------------------
    void deleteGroupAllObj(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t group = t.get32(4), sp = t.get32(29);
        const uint64_t ra = t.get(31);
        lock(t, g, 0x001C6E10u, sp - 0x30u);
        for (uint32_t link = linkAt(g.half(group)); link != 0u;)
        {
            if (g.byte(link + 0xCu) != 1u)
            {
                g.byte(link + 0xCu, 1u);
                const uint32_t head = g.word(kRemoving);
                g.p<uint16_t>(link + 0x16u)[0] = head == 0u ? 0u : indexOf(head);
                g.word(kRemoving, link);
            }
            const uint32_t next = g.half(link + 0xEu);
            g.word(link + 4u, 0u);
            link = linkAt(next);
        }
        g.p<uint16_t>(group)[0] = 0u;
        g.p<uint16_t>(group + 2u)[0] = 0u;
        unlockReturn(t, g, ra, sp);
    }

    // ---- isysObjDeleteUnLock ------------------------------------------------------------------------------------------
    // Round MG6: v0 (the new count bits), v1 (0x1ffff) and a1 (the word written) as the original leaves them, the same
    // registers PF13's direct body (pf13_bodies.h isysObjDeleteUnLock) writes, so SOTC_PF13_CHECK compares 0 differ here.
    // (v1 is not provably dead: at its one caller (iosDlSwap, ra 0x1bffd8) it reaches isysGroupForNextForce, whose empty-group
    // return leaves v1 as it came, and goes on past the loop; docs/decomp_mg6.md.)
    void objDeleteUnLock(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t flags = t.get32(4) + 8u, w = g.word(flags);
        const uint32_t count = ((w >> 17) - 1u) << 17, word = (w & 0x0001FFFFu) | count;
        g.word(flags, word);
        t.set(2, count);
        t.set(3, 0x0001FFFFu);
        t.set(5, word);
        c->pc = t.get32(31);
    }

    // ---- kernel_sub_001BF590: the display list's buffer reset ---------------------------------------------------------
    uint64_t g_dlEpoch = 1; // a new buffer's build (round S10 `lockonce`: texTransRequest's locks from here to the next reset)
    void dlReset(uint8_t *block, R5900Context *c, PS2Runtime *)
    {
        ++g_dlEpoch;
        const Block g{block};
        // The current packet buffer and the count, read again after each store as the original does (a packet may
        // overlap the display list's words).
        auto buffer = [&]() { return g.word(kDl + 8u + (g.word(kDl + 0x18u) << 2)); };
        auto count = [&]() { return g.word(kDl + 0x14u); };
        if (static_cast<int32_t>(count()) > 0)
        {
            int32_t i = 0;
            uint32_t off = 0;
            do
            {
                ++i;
                const uint32_t p = buffer() + off;
                g.word(p + 0x1Cu, 0u);
                g.word(p + 0x18u, 0u);
                g.word(p + 0xCu, 0u);
                g.word(p + 8u, 0u);
                put64(g, buffer() + off, 0x10000000ull);
                const uint32_t q = buffer() + off;
                put64(g, q + 0x10u, (static_cast<uint64_t>(q + 0x30u) << 32) | 0x20000000ull);
                const uint32_t r = buffer() + off;
                off += 0x30u;
                g.word(r + 0x24u, r);
                g.word(r + 0x20u, r);
            } while (i < static_cast<int32_t>(count()));
        }
        g.word(kDl + 0x10u, g.word(kDl + (g.word(kDl + 0x18u) << 2)));
        auto end = [&]() { return buffer() + count() * 0x30u; };
        const uint64_t endTag = (static_cast<uint64_t>(kGifTag) << 32) | 2u;
        uint32_t e = end();
        put64(g, e + 0x10u, endTag);
        put64(g, e, endTag);
        e = end();
        g.word(e + 0x18u, 0u);
        g.word(e + 8u, 0u);
        e = end();
        g.word(e + 0x1Cu, 0x50000002u);
        g.word(e + 0xCu, 0x50000002u);
        // The GIF tag: zeroed, then NLOOP 1, EOP, NREG 1, A+D (0x61... as the original's byte stores).
        put64(g, kGifTag, 0u);
        put64(g, kGifTag + 8u, 0u);
        g.byte(kGifTag + 1u, 0x80u);
        g.byte(kGifTag + 7u, 0x10u);
        g.byte(kGifTag + 8u, 0x0Eu);
        g.p<uint16_t>(kGifTag)[0] = static_cast<uint16_t>((g.half(kGifTag) & 0x8000u) | 1u);
        put64(g, kGifTag + 0x10u, 0u);
        put64(g, kGifTag + 0x18u, 0x61u);
        e = end();
        g.word(e + 0x24u, e);
        g.word(e + 0x20u, e);
        c->pc = GPR_U32(c, 31);
    }

    // ---- isysGetGroupSrhNext ------------------------------------------------------------------------------------------
    void groupSrhNext(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.set(2, linkAt(Block{block}.half(t.get32(4) + 0xEu)));
        c->pc = t.get32(31);
    }

    // ---- the letter posts ---------------------------------------------------------------------------------------------
    void openLetterPost(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t post = t.get32(4), first = g.word(post + 4u);
        g.word(post + 0xCu, 0u);
        g.word(post + 0x10u, first);
        t.set(2, first);
        c->pc = t.get32(31);
    }
    void closeLetterPost(uint8_t *block, R5900Context *c, PS2Runtime *)
    {
        const Block g{block};
        const uint32_t post = GPR_U32(c, 4);
        g.word(post + 0x10u, 0u);
        g.word(post + 0xCu, 0u);
        c->pc = GPR_U32(c, 31);
    }

    // ---- texTransRequest ----------------------------------------------------------------------------------------------
    void texTransRequest(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t tex = t.get32(4), word = t.get32(5), sp0 = t.get32(29), sp = sp0 - 0x30u;
        const uint64_t slot = t.get(6), ra = t.get(31);
        const bool lean = sotc_native::s10TexRequestLean();
        // Round S10 part `lockonce`: the lock taken once per texture per buffer build (a locked object's delete waits for the
        // buffer's release, so the texture seen locked in this build is the same object still held).
        bool locked = false;
        if (lean && sotc_native::s10LockOnce() && !sotc_decomp::onWorkerLane(rt))
        {
            struct Seen
            {
                uint32_t object;
                uint64_t epoch;
            };
            static Seen seen[512]; // (game thread only)
            Seen &s = seen[((tex >> 4) * 0x9E3779B1u) >> 23];
            locked = s.object == tex && s.epoch == g_dlEpoch && tex < 0x01FFFFF0u && (g.word(tex + 8u) >> 17) != 0u;
            if (!locked)
                s = Seen{tex, g_dlEpoch};
            else
                sotc_native::s10LockSkipped();
        }
        if (!locked)
            t.call(t.jal(0x010AAD68u), 0x010AAD70u, sp); // iosDlLockObj(a0 the texture)
        if (!lean)
        {
            t.set(4, 0x20u);
            t.call(t.jal(0x010AAD70u), 0x010AAD78u, sp); // iosAllocPacketPtrPath1(0x20): the request
            const uint32_t req = t.get32(2);
            g.word(req, 0u);
            g.word(req + 4u, 0u);
            g.word(req + 0x10u + 4u * static_cast<uint32_t>(slot), tex);
            g.word(req + (slot != 0u ? 0x10u : 0x14u), 0u); // (the other slot: a 64-bit test, as the movn)
            t.set(4, 0x20u);
            t.call(t.jal(0x010AADA8u), 0x010AADB0u, sp); // iosAllocPacketPtrPath1(0x20): its tag packet
            g.word(req + 0x18u, t.get32(2));
            // the tag packet's words (its address read again after each pair, as the original)
            uint32_t tag = g.word(req + 0x18u);
            put64(g, tag, 0x60000000u);
            put64(g, tag + 0x10u, 0x60000000u);
            tag = g.word(req + 0x18u);
            g.word(tag + 8u, 0u);
            g.word(tag + 0xCu, 0u);
            tag = g.word(req + 0x18u);
            g.word(tag + 0x18u, 0u);
            g.word(tag + 0x1Cu, 0u);
            g.word(req + 8u, word);
            t.set(4, g.word(req + 0x18u));
            t.call(t.jal(0x010AADE4u), 0x010AADECu, sp); // iosDlChainTailCurrent(the tag packet)
            const uint32_t owner = g.word(g.word(tex + 0x20u) + 0xCu);
            g.word(owner + 0x24u, g.word(owner + 0x24u) + 1u);
            t.set(4, owner);
            t.call(t.jal(0x010AADFCu), 0x010AAE04u, sp); // iosDlGetLayer
            g.word(req + 0x1Cu, 0u);
            const uint32_t layer4 = t.get32(2) << 2;
            const uint32_t head = layer4 + g.word(0x01215E44u);
            if (g.word(head) == 0u)
                g.word(head, req);
            const uint32_t tail = layer4 + g.word(0x01215E48u);
            if (g.word(tail) != 0u)
                g.word(g.word(tail) + 0x1Cu, req);
            g.word(layer4 + g.word(0x01215E48u), req);
        }
        t.leave(ra, sx(sp0));
    }
}

SOTC_DECOMP_FUNCTION(0x001C6DB8u, isysDeleteGroupAllObj, isys_objects::deleteGroupAllObj);
SOTC_DECOMP_FUNCTION(0x001C7260u, isysGroupForFirstForce, isys_delete::groupForFirstForce);
SOTC_DECOMP_FUNCTION(0x001C76A8u, isysObjDeleteUnLock, isys_objects::objDeleteUnLock);
SOTC_DECOMP_UNCHECKED(0x001C7A18u, isysObjWaitSema, isys_delete::objWaitSema); // (the kernel's count: no difftest legs)
SOTC_DECOMP_UNCHECKED(0x001C7A90u, isysObjSignalSema, isys_delete::objSignalSema);
SOTC_DECOMP_FUNCTION(0x001BF590u, kernel_sub_001BF590, isys_objects::dlReset);
SOTC_DECOMP_FUNCTION(0x001C5E60u, isysDeleteObjManager, isys_delete::deleteObjManager);
SOTC_DECOMP_FUNCTION(0x001C7548u, isysRequestDeleteObj, isys_delete::requestDeleteObj);
SOTC_DECOMP_FUNCTION(0x001C79E0u, isysGetGroupSrhNext, isys_objects::groupSrhNext);
SOTC_DECOMP_FUNCTION(0x001C8900u, open_letter_post, isys_objects::openLetterPost);
SOTC_DECOMP_FUNCTION(0x001C8888u, discard_all_letter_in_post, isys_delete::discardAllLetterInPost);
SOTC_DECOMP_FUNCTION(0x001C8938u, close_letter_post, isys_objects::closeLetterPost);
SOTC_DECOMP_FUNCTION(0x001C82D8u, isysLetterObjDiscardLetterAll, isys_delete::discardLetterAll);
SOTC_DECOMP_FUNCTION(0x010AAD48u, texTransRequest, isys_objects::texTransRequest);
