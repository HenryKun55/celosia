// Round NB39 (docs/decomp_nb39.md): three collision database leaves as host C++ on the game's records (coll_plane.h has
// their bodies). It replaces, in decomp_collision.cpp, round 39 / 40 / NB11's entries (entryModifiedEntry,
// verticesIndepEntry, collisionPlane), round D3's adapters (entryModifiedD3, verticesIndepD3 / d3VerticesCore,
// collisionPlaneD3 / d3CollisionPlaneCore) and their Sw dispatchers.
//
//  - EntryModifiedManager (0x11478b8), a0 a cache, a1 an index: the index in the cache's modified list, its flag set; v0
//    the old count.
//  - manager_sub_01114C70 (0x1114c70), a0 out, a1 idx (or 0), a2 the class, a3 the part, t0 the surface: out[0..2] the
//    surface's three vertex entries in the part's cache (made there first when not cached), idx[0..2] their indices; f0 /
//    f1 as the last made vertex's loads leave them; v0 0 for packed vertices or short ids, else out + 8.
//  - GetCollisionDBPlane (0x11257a0), a0 a surface's id (+0 the object, +4 the part in bits 24-30, the surface in bits
//    0-23, bit 31 set when skinned): v0 the address of its plane, made first when not cached (skinned: from the vertex
//    cache, here; fixed: the vertices by manager_sub_01116108 as a guest call, then the plane in round 40's arithmetic);
//    Q / status as the plane's rsqrt leaves them.
//
// Host state: the collision caches' epoch (decomp_collision's runs count) moves at each entry and before the guest call.
// Proof: tools/nb39_col4_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "coll_plane.h"

namespace decomp_collision
{
    extern uint64_t g_guestRuns, g_guestRunsW;
}

namespace coll_plane
{
    constexpr uint32_t kFixedVertices = 0x01116108u, kFixedVerticesRet = 0x01125950u;

    inline void moved(const PS2Runtime *rt)
    {
        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);
    }
    inline void putFloats(R5900Context *c, const FloatsLeft &l)
    {
        if (l.f0Set)
            c->f[0] = l.f0;
        if (l.f1Set)
            c->f[1] = l.f1;
    }

    void modifiedEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        moved(rt);
        t.set(2, entryModified(Block{block}, t.get32(4), t.get32(5)));
        c->pc = t.get32(31);
    }

    void verticesEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        moved(rt);
        const uint32_t out = t.get32(4), cls = t.get32(6), part = t.get32(7);
        FloatsLeft l;
        vertices(g, out, t.get32(5), cls, part, t.get32(8), l);
        putFloats(c, l);
        const uint32_t record = partRecord(g, cls, part);
        if (g.byte(record + 9u) != 0u || g.byte(record + 8u) != 0u)
            t.set64(2, 0u);
        else
            t.set(2, out + 8u);
        c->pc = t.get32(31);
    }

    void planeEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        moved(rt);
        const uint32_t ra = t.get32(31), spIn = t.get32(29), sp = spIn - 0x80u, id = t.get32(4);
        const uint32_t w1 = g.word(id + 4u), cls = layoutClass(g, g.word(id));
        const uint32_t surface = w1 & 0x00FFFFFFu, part = (w1 >> 24) & 0x7Fu;
        uint32_t normal;
        if (static_cast<int32_t>(w1) < 0)
        {
            const uint32_t cache = partCache(g, cls, part) + 0x30u;
            normal = g.word(cache + 0x14u) + surface * 16u;
            if (g.byte(g.word(cache + 8u) + surface) == 0u)
            {
                FloatsLeft l;
                vertices(g, sp, sp + 0x10u, cls, part, surface, l);
                plane<false>(g, sp, normal, c->vu0_q, c->vu0_status);
                entryModified(g, cache, surface);
                putFloats(c, l);
            }
        }
        else
        {
            const uint32_t tables = g.word(g.word(cls + 0x184u) + 0x20u);
            const uint32_t cache = g.word(cls + 0x174u) + 0x58u;
            const uint32_t index = g.word(g.word(part * 0x90u + g.word(tables + 8u) + 0x54u) + surface * 4u);
            normal = g.word(cache + 0x14u) + index * 16u;
            if (g.byte(g.word(cache + 8u) + index) == 0u)
            {
                const uint32_t work = g.word(cls + 0x174u);
                const uint32_t args[8] = {sp + 0x20u, sp + 0x30u, work + 0x28u, g.word(work + 0x24u), g.word(cls + 0x15Cu), g.word(tables + 8u), g.word(tables + 0x14u),
                                          g.word(tables + 0x18u) + index * 0x40u};
                for (int r = 0; r < 8; ++r)
                    t.set(4 + r, args[r]);
                moved(rt);
                t.call(kFixedVertices, kFixedVerticesRet, sp);
                plane<true>(g, sp + 0x20u, normal, c->vu0_q, c->vu0_status);
                entryModified(g, cache, index);
            }
        }
        t.set(31, ra);
        t.set(29, spIn);
        t.set(2, normal);
        c->pc = ra;
    }
} // namespace coll_plane

SOTC_DECOMP_FUNCTION(0x011478B8u, EntryModifiedManager, coll_plane::modifiedEntry);
SOTC_DECOMP_FUNCTION(0x01114C70u, collisionVerticesIndep, coll_plane::verticesEntry);
SOTC_DECOMP_FUNCTION(0x011257A0u, GetCollisionDBPlane, coll_plane::planeEntry);
