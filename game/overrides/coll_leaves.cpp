// Round NB39 (docs/decomp_nb39.md): four collision database lookups as host C++ on the game's records. It replaces, in
// decomp_collision.cpp, round 39 / NB11's bodies of GetCollisionDBSurfBoundary, getLayoutClassCollisionIndepSurfBoundary,
// GetCollisionDBAttributeAdr and CollisionObjectJudgeCallbackExceptPluralObj, round D3's cores / adapters
// (surfBoundaryD3, indepBoundaryD3, attributeAdrD3, exceptPluralD3) and their Sw dispatchers.
//
// A surface id is two words: +0 the object, +4 the part (bits 24-30), the surface (bits 0-23) and bit 31, set for a
// skinned surface (its records live in the part's caches, made on first use), clear for a fixed one (the class's tables).
// The object's layout class by its kind (GetLayoutClass's jump table: +0x20 / +0x90 / none). The class: +0x174 the
// collision work (+0x24 the 0x60-byte parts' caches, +0x58 / +0x70 the fixed planes' / boundaries' caches), +0x184 the
// collision record (+0x20 its tables: +8 the 0x90-byte parts, +0x18 the faces, +0x34 the attributes). A cache: +8 the
// made flags (a byte each), +0x14 the 16-byte entries.
//
//  - getLayoutClassCollisionIndepSurfBoundary (0x1119248), a0 the class, a1 the part, a2 the surface: v0 the boundary record
//    (center, radius) of the part's cache (+0x48 of its 0x60 bytes); not made yet: the original's code makes it.
//  - GetCollisionDBSurfBoundary (0x11193c8), a0 where the center / squared radius go, a1 the id: the boundary record copied
//    there; skinned: the radius squared (f0 too), v0 the record; fixed: v0 the record's low doubleword. A fixed record not
//    made yet: the original's code; a skinned one: made by the function above's original code first (its square then the
//    FPU's multiply, the made record's the plain one, as the game's two paths ran).
//  - GetCollisionDBAttributeAdr (0x1125b30), a0 the id: v0 the surface's attribute record.
//  - CollisionObjectJudgeCallbackExceptPluralObj (0x11288d0), a0 an object, a1 a list (+0 the count, +4 the objects): v0 0
//    when the object is listed, else 1.
//
// Host state: the collision caches' epoch (decomp_collision's runs count) moves at each entry. The records and ids are in main RAM (the 32 MB block's addressing).
// Proof: tools/nb39_col2_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "host_kit.h"

namespace decomp_collision
{
    extern uint64_t g_guestRuns, g_guestRunsW;
}

namespace coll_leaves
{
    using namespace host_kit;

    constexpr uint32_t kSurfBoundary = 0x011193C8u, kBoundary = 0x01119248u;

    inline void moved(const PS2Runtime *rt)
    {
        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);
    }
    // GetLayoutClass's cases (the jump table's offsets by kind 9..22)
    inline uint32_t layoutClass(const Block &g, uint32_t object)
    {
        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};
        const uint32_t index = g.byte(object + 8u) - 9u;
        return index < 14u && kOffset[index] != 0u ? object + kOffset[index] : 0u;
    }
    // a part's boundary record; false while not made
    inline bool partBoundary(const Block &g, uint32_t cls, uint32_t part, uint32_t surface, uint32_t &b)
    {
        const uint32_t cache = g.word(g.word(cls + 0x174u) + 0x24u) + part * 0x60u + 0x48u;
        if (g.byte(g.word(cache + 8u) + surface) == 0u)
            return false;
        b = g.word(cache + 0x14u) + surface * 16u;
        return true;
    }
    // the original's code (a record it makes), a0.. as set: v0 (the epoch moved at entry already)
    inline uint64_t original(const Thread &t, uint32_t fn, uint32_t ra, uint32_t sp)
    {
        sotc_decomp::callRecompiled(t.block, t.c, t.rt, fn, ra, sp);
        return t.get(2);
    }

    void indepBoundary(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        moved(rt);
        const uint32_t ra = t.get32(31), sp = t.get32(29), cls = t.get32(4), part = t.get32(5), surface = t.get32(6);
        uint32_t b;
        if (!partBoundary(Block{block}, cls, part, surface, b))
            b = static_cast<uint32_t>(original(t, kBoundary, ra, sp)); // (a0-a2 as they came)
        t.set(31, ra);
        t.set(29, sp);
        t.set(2, b);
        c->pc = ra;
    }

    void surfBoundary(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        moved(rt);
        const uint32_t ra = t.get32(31), sp = t.get32(29), out = t.get32(4), id = t.get32(5);
        const uint32_t w1 = g.word(id + 4u), cls = layoutClass(g, g.word(id));
        const uint32_t part = (w1 >> 24) & 0x7Fu, surface = w1 & 0x00FFFFFFu;
        uint64_t v0;
        if (static_cast<int32_t>(w1) < 0)
        {
            uint32_t b;
            const bool made = !partBoundary(g, cls, part, surface, b);
            if (made)
            {
                t.set(4, cls);
                t.set(5, part);
                t.set(6, surface);
                b = static_cast<uint32_t>(original(t, kBoundary, kSurfBoundary + 0x70u, sp - 0x40u));
            }
            g.q(out, g.q(b));
            const float radius = g.flt(out + 0xCu);
            const float square = made ? fmul(radius, radius) : radius * radius;
            t.setF(0, square);
            g.flt(out + 0xCu, square);
            v0 = sx(b);
        }
        else
        {
            const uint32_t cache = g.word(cls + 0x174u) + 0x70u;
            const uint32_t parts = g.word(g.word(g.word(cls + 0x184u) + 0x20u) + 8u);
            const uint32_t entry = g.word(g.word(part * 0x90u + parts + 0x54u) + surface * 4u);
            if (g.byte(g.word(cache + 8u) + entry) == 0u)
                v0 = original(t, kSurfBoundary, ra, sp); // (a0 / a1 as they came)
            else
            {
                const V record = g.q(g.word(cache + 0x14u) + entry * 16u);
                g.q(out, record);
                std::memcpy(&v0, &record, 8); // lq v0
            }
        }
        t.set64(2, v0);
        t.set(31, ra);
        t.set(29, sp);
        c->pc = ra;
    }

    // the attribute record of surface id
    inline uint32_t attributeOf(const Block &g, uint32_t id)
    {
        const uint32_t w1 = g.word(id + 4u), cls = layoutClass(g, g.word(id));
        const uint32_t part = (w1 >> 24) & 0x7Fu, surface = w1 & 0x00FFFFFFu;
        const uint32_t tables = g.word(g.word(cls + 0x184u) + 0x20u);
        const uint32_t record = g.word(tables + 8u) + part * 0x90u;
        uint32_t index;
        if (static_cast<int32_t>(w1) < 0)
        {
            const uint32_t list = g.word(record + 0x14u);
            index = g.byte(record + 8u) != 0u ? g.half(surface * 0x14u + list) : g.word(surface * 0x34u + list + 0x30u);
        }
        else
            index = g.word(g.word(surface * 4u + g.word(record + 0x54u)) * 0x40u + g.word(tables + 0x18u) + 0x3Cu);
        return g.word(tables + 0x34u) + index * 16u;
    }
    void attributeAdr(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        moved(rt);
        t.set(2, attributeOf(Block{block}, t.get32(4)));
        c->pc = t.get32(31);
    }
    // the same for a direct caller on the game thread (round PF13's): v0; `count` moves the epoch as the call would
    uint32_t attributeDirect(uint8_t *block, uint32_t id, bool count)
    {
        if (count)
            ++decomp_collision::g_guestRuns;
        return attributeOf(Block{block}, id);
    }

    void exceptPlural(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        moved(rt);
        const uint32_t object = t.get32(4), list = t.get32(5);
        const int32_t n = static_cast<int32_t>(g.word(list));
        uint64_t v0 = 1u;
        for (int32_t i = 0; i < n; ++i)
            if (g.word(list + 4u + static_cast<uint32_t>(i) * 4u) == object)
            {
                v0 = 0u;
                break;
            }
        t.set64(2, v0);
        c->pc = t.get32(31);
    }
} // namespace coll_leaves

SOTC_DECOMP_FUNCTION(0x01119248u, getLayoutClassCollisionIndepSurfBoundary, coll_leaves::indepBoundary);
SOTC_DECOMP_FUNCTION(0x011193C8u, GetCollisionDBSurfBoundary, coll_leaves::surfBoundary);
SOTC_DECOMP_FUNCTION(0x01125B30u, GetCollisionDBAttributeAdr, coll_leaves::attributeAdr);
SOTC_DECOMP_FUNCTION(0x011288D0u, CollisionObjectJudgeCallbackExceptPluralObj, coll_leaves::exceptPlural);
