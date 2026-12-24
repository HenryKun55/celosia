// Round NB39 (docs/decomp_nb39.md): the collision caches' flushes as host C++ on the game's lists. It replaces, in
// decomp_collision.cpp, round 39 / 42's FlushModifiedManager / FlushCollisionWorkByWorkStruct / FlushCollisionWork bodies,
// round D2's flushModifiedD1 / flushWorkD1 (d2FlushList, flushWorkD2Core) and round D3's flushCollisionWorkD3 with their
// Sw dispatchers.
//
//  - FlushModifiedManager (0x1147798), a0 a modified list: +0 the count, +8 the flag bytes' base, +0xc the index size
//    (1 / 2 / 4), +0x10 the indices. Count 0: v0 2, nothing written. Another size: the game's error report
//    (iosJumpRecoverPoint with a0 0x1195960, sp - 0x10), the count zeroed, ra / sp as they came, v0 as the call leaves it.
//    Else each listed flag byte cleared in order (each index read as it comes, the base again after a flag byte on it),
//    the count zeroed, v0 the last index (sign-extended for size 4; size 4 ? 4 : 1 when none ran).
//  - FlushCollisionWorkByWorkStruct (0x1124410), a0 a collision work, a1 its part count, a2 / a3 two flags: each part's
//    four lists (+0, +0x30, +0x48, +0x18 of the 0x60-byte parts from *(a0 + 0x24)), with a3 the work's +0x28 / +0x40,
//    with a2 its +0x58 / +0x70, flushed in that order (a0 each list as it goes); +0x1c cleared; ra / sp as they came,
//    v0 1. FlushModifiedManager runs here directly while its slot holds it on the game thread; otherwise each list is a
//    call through the slot from the game's own call site (ra the site + 8, sp - 0x30).
//  - FlushCollisionWork (0x10f1d60), a0 an object: its layout class by the kind (+8; kind 11 leaves a1 0xb), v1 the
//    collision record (+0x184), v0 0; none: a0 the class. a0 the work (+0x174); negative: done. Else v0 the record's
//    counts (+0x20), a1 / a2 / a3 its +4 / +0x10 / +0xc, and the tail jump to FlushCollisionWorkByWorkStruct.
//
// Host state: the collision caches' epoch (decomp_collision's runs count) moves at each entry; the collision work's
// flush counts (cw1::flushed for the work, cw1::flushedAll for a list flushed outside a work's flush).
// The lists, flag bytes and objects are in main RAM (the 32 MB block's addressing).
// Proof: tools/nb39_col1_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "host_kit.h"
#include "cw1_coll.h"

namespace decomp_collision
{
    extern uint64_t g_guestRuns, g_guestRunsW;
}

namespace coll_flush
{
    using namespace host_kit;

    constexpr uint32_t kModified = 0x01147798u, kWork = 0x01124410u;
    constexpr uint32_t kRecover = 0x001B3410u, kRecoverArg = 0x00195960u + 0x01000000u; // iosJumpRecoverPoint, its message
    uint32_t g_flushingWork = 0; // the work being flushed on the game thread (its lists' flushes are its own)

    inline bool onWorker(const PS2Runtime *rt) { return sotc_decomp::onWorkerLane(rt); }
    inline void moved(const PS2Runtime *rt) { ++(onWorker(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns); }

    void modified(uint8_t *block, R5900Context *c, PS2Runtime *rt);

    // One list; false: the error report ran (v0 left as it is). v0 the value to return otherwise.
    inline __attribute__((always_inline)) bool flushList(const Thread &t, const Block &g, uint32_t list, uint32_t sp, uint64_t &v0)
    {
        const int32_t count = static_cast<int32_t>(g.word(list));
        if (count == 0)
        {
            v0 = 2u;
            return true;
        }
        const uint32_t size = g.word(list + 0xCu);
        if (size != 1u && size != 2u && size != 4u)
        {
            const uint32_t ra = t.get32(31);
            t.set(4, kRecoverArg);
            moved(t.rt);
            t.call(kRecover, kModified + 0x108u, sp - 0x10u);
            g.word(list, 0u);
            t.set(31, ra);
            t.set(29, sp);
            return false;
        }
        uint64_t r = size == 4u ? 4u : 1u;
        uint32_t at = g.word(list + 0x10u), base = g.word(list + 8u);
        // a flag byte may land on the base word itself (the game reads it again for each index): only where an index of
        // this size reaches it (a byte / halfword index spans 256 / 64 Ki bytes from the base)
        const bool reach = size == 4u || ((list + 8u - base) & kMask) < (size == 1u ? 0x100u + 3u : 0x10000u + 3u) ||
                           ((list + 8u - base) & kMask) > kMask - 3u;
        for (int32_t i = 0; i < count; ++i, at += size)
        {
            const uint32_t index = size == 1u ? g.byte(at) : (size == 2u ? g.half(at) : g.word(at));
            r = size == 4u ? sx(index) : index;
            const uint32_t flag = base + index;
            g.byte(flag, 0u);
            if (reach && ((flag - list - 8u) & kMask) < 4u)
                base = g.word(list + 8u);
        }
        g.word(list, 0u);
        v0 = r;
        return true;
    }

    void modified(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        moved(rt);
        if (g_flushingWork == 0u)
            cw1::flushedAll(); // (not from a work's flush: InitCollisionWork's, another model in this work)
        uint64_t v0;
        if (flushList(t, Block{block}, t.get32(4), t.get32(29), v0))
            t.set64(2, v0);
        c->pc = t.get32(31);
    }

    // the list of slot k and its call's return address less the function's (the lists in the game's order)
    struct Lists
    {
        uint32_t work, part0, parts;
        bool withA, withB;
        uint32_t total() const { return parts * 4u + (withA ? 2u : 0u) + (withB ? 2u : 0u); }
        void at(uint32_t k, uint32_t &list, uint32_t &site) const
        {
            static constexpr uint16_t kPart[4] = {0u, 0x30u, 0x48u, 0x18u}, kPartSite[4] = {0x44u, 0x4Cu, 0x54u, 0x5Cu};
            if (k < parts * 4u)
            {
                list = part0 + (k >> 2) * 0x60u + kPart[k & 3u];
                site = kPartSite[k & 3u];
                return;
            }
            k -= parts * 4u;
            if (withA && k < 2u)
            {
                list = work + (k == 0u ? 0x28u : 0x40u);
                site = k == 0u ? 0x74u : 0x7Cu;
                return;
            }
            k -= withA ? 2u : 0u;
            list = work + (k == 0u ? 0x58u : 0x70u);
            site = k == 0u ? 0x8Cu : 0x94u;
        }
    };

    void work(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        moved(rt);
        const uint32_t w = t.get32(4), withB = t.get32(6), withA = t.get32(7);
        const int32_t parts = static_cast<int32_t>(t.get32(5));
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp = sp0 - 0x30u;
        const Lists l{w, g.word(w + 0x24u), parts > 0 ? static_cast<uint32_t>(parts) : 0u, withA != 0u, withB != 0u};
        cw1::flushed(w);
        const bool direct = !onWorker(rt) && sotc_decomp::guestFunction(rt, kModified) == &modified;
        g_flushingWork = onWorker(rt) ? 0u : w;
        const bool ahead = sotc_decomp::walk67On(); // (round 67: the parts' list heads asked for two parts ahead)
        if (ahead)
            for (uint32_t off = 0; off < 0xC0u && off < l.parts * 0x60u; off += 0x20u)
                __builtin_prefetch(g.p<uint8_t>(l.part0 + off));
        const uint32_t n = l.total();
        for (uint32_t k = 0; k < n; ++k)
        {
            if (ahead && k < l.parts * 4u && (k & 3u) == 0u && l.parts - (k >> 2) > 2u)
                for (uint32_t off = 0xC0u; off < 0x120u; off += 0x20u)
                    __builtin_prefetch(g.p<uint8_t>(l.part0 + (k >> 2) * 0x60u + off));
            uint32_t list, site;
            l.at(k, list, site);
            t.set(4, list);
            if (direct)
            {
                uint64_t v0;
                flushList(t, g, list, sp, v0);
            }
            else
                t.call(kModified, &modified, kWork + site, sp);
        }
        g.word(w + 0x1Cu, 0u);
        g_flushingWork = 0u;
        t.set(29, sp0);
        t.set(31, ra0);
        t.set64(2, 1u);
        c->pc = ra0;
    }

    // GetLayoutClass's cases (decomp_collision's layoutClassOf: the jump table's offsets by kind 9..22)
    inline uint32_t layoutClass(uint32_t object, uint32_t kind)
    {
        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};
        const uint32_t index = kind - 9u;
        return index < 14u && kOffset[index] != 0u ? object + kOffset[index] : 0u;
    }

    void collisionWork(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        moved(rt);
        const uint32_t obj = t.get32(4), kind = g.byte(obj + 8u);
        const uint32_t layout = layoutClass(obj, kind);
        if (kind == 11u)
            t.set64(5, 0xBu); // GetScriptLayoutClass's a1
        const uint32_t record = g.word(layout + 0x184u);
        t.set(3, record);
        t.set64(2, 0u);
        const uint32_t ra = t.get32(31), sp = t.get32(29);
        if (record == 0u)
        {
            t.set(4, layout);
            c->pc = ra;
            return;
        }
        const uint32_t part = g.word(layout + 0x174u);
        t.set(4, part);
        if (static_cast<int32_t>(part) < 0)
        {
            c->pc = ra;
            return;
        }
        const uint32_t counts = g.word(record + 0x20u);
        t.set(2, counts);
        t.set(7, g.word(counts + 0xCu));
        t.set(5, g.word(counts + 4u));
        t.set(6, g.word(counts + 0x10u));
        t.set(31, ra);
        t.set(29, sp);
        if (!onWorker(rt) && sotc_decomp::guestFunction(rt, kWork) == &work)
            return work(block, c, rt); // the tail jump, the slot's function straight
        t.call(kWork, &work, ra, sp);
    }
} // namespace coll_flush

SOTC_DECOMP_FUNCTION(0x01147798u, FlushModifiedManager, coll_flush::modified);
SOTC_DECOMP_FUNCTION(0x01124410u, FlushCollisionWorkByWorkStruct, coll_flush::work);
SOTC_DECOMP_FUNCTION(0x010F1D60u, FlushCollisionWork, coll_flush::collisionWork);
