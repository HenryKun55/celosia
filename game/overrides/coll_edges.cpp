// Round NB36 (docs/decomp_nb36.md): GetCollisionDBEdgeInfoNext3 (0x111a938) as host C++ on the collision DB's records. It
// replaces round 48's body in decomp_hot48c.cpp (the generator's statements on the thread's context; deleted).
//
//   edges: the surfaces next to a collision surface's three edges. a0 the output (16-byte records: +0 the object, +4 the
//     packed surface id, +8 the edge index 0-2, +0xc the link word), a1 the surface id record (+0 the object, +4 the packed
//     id: bits 24-30 the part, bit 31 the kind, bits 0-23 the surface). The part (GetLayoutClass(object) +0x184 -> +0x20 the
//     DB, +8 the parts, 0x90 bytes each) has +8 a byte: set, the edges are 16-bit link records (part +0x14, 0x14 bytes a
//     surface, +8 three halfword pairs): a link with a count is written as it is; a zero one whose bit 15 is clear names a
//     surface (the pair's second halfword | 0x80000000) whose links with a count are written instead. Clear, 32-bit records
//     (a negative id: part +0x14, 0x34 bytes a surface, +0xc; else part +0x54's index list into DB +0x18, 0x40 bytes each,
//     +0x18): three 12-byte edges (+0 the link word, +4 / +8 a surface and part, -1 none). v0 the count written.
//
// Host data: the id records, the DB, its parts and edges are C++ views of the game's memory (host_kit::Block).
//
// What stays guest-shaped, and why (GetLayoutClass is a guest function):
//   - the frame (0x50 bytes below sp): +0 / +4 the linked surface's id record (written, then read back after the call as the
//     MIPS does), +0x10.. the saves s0-s6 / ra, which the epilogue reloads;
//   - every general register as the old body set it at each call and at the exit (s0-s6 as the code holds them, a0, v0).
// Not written (nothing reads them: nb_abi): the scratch registers the MIPS also sets (v1, a1-a3, t0).
// Gone from the old body: after a zero link that names no surface, it read the same link again (no store in between) and
// tested it for a count (it is 0: that side cannot happen); in the 16-bit walk it also read the frame's linked id into s1
// whether a surface was named or not (s1 is set again before any call, and reloaded at the exit: nothing sees it).
// Proof: tools/nb36_hot48c_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace coll_edges
{
    using namespace host_kit;

    constexpr uint32_t kLayoutClass = 0x010F1A20u; // GetLayoutClass

    struct IdRec
    {
        uint32_t object; // +0
        uint32_t id;     // +4: bits 0-23 the surface, 24-30 the part, 31 the kind
    };
    struct Out
    {
        uint32_t object, id, edge, link;
    };
    struct Frame
    {
        IdRec linked;    // +0
        uint32_t pad[2]; // +8
        uint64_t s[7];   // +0x10 s0 .. +0x40 s6
        uint64_t ra;     // +0x48
    };

    struct Walk
    {
        const Thread &t;
        const Block &g;
        uint32_t sp;
        uint64_t out; // s2
        uint32_t s5 = 0u, s6 = 0u;
        // the part record (+0x184 -> +0x20 the DB -> +8 the parts, 0x90 bytes a part)
        uint32_t db(uint32_t cls) const { return g.word(g.word(cls + 0x184u) + 0x20u); }
        uint32_t layout(uint32_t object, uint32_t ra) const
        {
            t.set(4, object);
            t.call(kLayoutClass, ra, sp);
            return t.get32(2);
        }
        Out *at() const { return g.p<Out>(static_cast<uint32_t>(out)); }
        void next()
        {
            out = sx(static_cast<uint32_t>(out) + 0x10u);
            t.set64(18, out);
        }
        void count()
        {
            ++s5;
            t.set(21, s5);
        }
    };

    void edges(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x50u;
        Frame *const fr = g.p<Frame>(sp);
        Walk w{t, g, sp, t.get(4)};
        const uint64_t recR = t.get(5);
        for (int i = 0; i < 7; ++i)
            fr->s[i] = t.get(16 + i);
        fr->ra = t.get(31);
        t.set64(18, w.out);
        t.set64(20, recR);
        const IdRec *const rec = g.p<IdRec>(static_cast<uint32_t>(recR));

        // GetLayoutClass(the object); s0 = the id's part byte
        uint32_t s0 = g.byte(static_cast<uint32_t>(recR) + 7u);
        t.set(16, s0);
        uint32_t cls = w.layout(rec->object, 0x0111A970u);
        s0 &= 0x7Fu;
        t.set(16, s0);

        if (g.byte(g.word(w.db(cls) + 8u) + s0 * 0x90u + 8u) != 0u)
        {
            // 16-bit links: part +0x14, 0x14 bytes a surface, +8
            const uint32_t id = rec->id;
            uint32_t s1 = id & 0x00FFFFFFu;
            s0 = id >> 24;
            t.set(17, s1);
            t.set(16, s0);
            cls = w.layout(rec->object, 0x0111A9B4u);
            s0 &= 0x7Fu;
            t.set(16, s0);
            uint32_t part = g.word(w.db(cls) + 8u) + s0 * 0x90u;
            t.set(21, 0u);
            t.set(22, 0u);
            uint32_t s3 = g.word(part + 0x14u) + s1 * 0x14u + 8u;
            t.set(19, s3);
            do
            {
                const uint32_t h = g.half(s3);
                const uint32_t obj = rec->object;
                if ((h & 0x7FFFu) != 0u)
                {
                    w.at()->object = obj;
                    w.count();
                    Out *const o = w.at();
                    const uint32_t idw = rec->id;
                    o->edge = w.s6;
                    o->id = idw;
                    o->link = g.half(s3) & 0x7FFFu;
                    w.next();
                }
                else if ((h & 0x8000u) == 0u)
                {
                    // a zero link naming a surface: its links
                    fr->linked.object = obj;
                    fr->linked.id = g.half(s3 + 2u) | 0x80000000u;
                    {
                        const uint32_t lidw = fr->linked.id;
                        s0 = lidw >> 24;
                        s1 = lidw & 0x00FFFFFFu;
                        t.set(16, s0);
                        t.set(17, s1);
                        cls = w.layout(fr->linked.object, 0x0111AA90u);
                        s0 &= 0x7Fu;
                        t.set(16, s0);
                        part = g.word(w.db(cls) + 8u) + s0 * 0x90u;
                        const uint32_t lobj = fr->linked.object, lid = fr->linked.id;
                        uint32_t v1 = g.word(part + 0x14u) + s1 * 0x14u + 8u;
                        for (uint32_t i = 0u; i < 3u; ++i, v1 += 4u)
                        {
                            if ((g.half(v1) & 0x7FFFu) == 0u)
                                continue;
                            w.at()->edge = i;
                            w.count();
                            Out *const o = w.at();
                            o->object = lobj;
                            o->id = lid;
                            o->link = g.half(v1) & 0x7FFFu;
                            w.next();
                        }
                    }
                }
                ++w.s6;
                t.set(22, w.s6);
                s3 += 4u;
                t.set(19, s3);
            } while (static_cast<int32_t>(w.s6) < 3);
        }
        else
        {
            // 32-bit links: three 12-byte edges
            const uint32_t id = rec->id;
            uint32_t s1 = id & 0x00FFFFFFu;
            s0 = (id >> 24) & 0x7Fu;
            t.set(17, s1);
            t.set(16, s0);
            // the surface's first edge: a negative id, part +0x14 (0x34 bytes a surface) +0xc; else part +0x54's index
            // list into DB +0x18 (0x40 bytes each) +0x18
            auto firstEdge = [&](uint32_t db, uint32_t idw) -> uint32_t {
                const uint32_t part = g.word(db + 8u) + s0 * 0x90u;
                if (static_cast<int32_t>(idw) < 0)
                    return g.word(part + 0x14u) + s1 * 0x34u + 0xCu;
                return g.word(db + 0x18u) + (g.word(s1 * 4u + g.word(part + 0x54u)) << 6) + 0x18u;
            };
            cls = w.layout(rec->object, 0x0111AB4Cu);
            uint32_t s3 = firstEdge(w.db(cls), rec->id);
            t.set(19, s3);
            t.set(21, 0u);
            t.set(22, 0u);
            do
            {
                const uint32_t obj = rec->object;
                if (g.word(s3) != 0u)
                {
                    w.at()->object = obj;
                    w.count();
                    Out *const o = w.at();
                    const uint32_t idw = rec->id;
                    o->edge = w.s6;
                    o->id = idw;
                    o->link = g.word(s3);
                    w.next();
                }
                else
                {
                    const uint32_t v1 = g.word(s3 + 4u);
                    if (v1 != 0xFFFFFFFFu)
                    {
                        // the linked surface's edges
                        fr->linked.object = obj;
                        const uint32_t part = g.word(s3 + 8u);
                        uint32_t v0 = (part << 24) | v1;
                        if (static_cast<int32_t>(part) < 0)
                            v0 |= 0x80000000u;
                        fr->linked.id = v0;
                        const uint32_t a1 = fr->linked.id;
                        s1 = a1 & 0x00FFFFFFu;
                        s0 = (a1 >> 24) & 0x7Fu;
                        t.set(17, s1);
                        t.set(16, s0);
                        cls = w.layout(fr->linked.object, 0x0111AC8Cu);
                        const uint32_t lid = fr->linked.id;
                        uint32_t p = firstEdge(w.db(cls), lid);
                        const uint32_t lobj = fr->linked.object;
                        for (uint32_t i = 0u; i < 3u; ++i, p += 0xCu)
                        {
                            if (g.word(p) == 0u)
                                continue;
                            w.at()->edge = i;
                            w.count();
                            Out *const o = w.at();
                            o->object = lobj;
                            o->id = lid;
                            o->link = g.word(p);
                            w.next();
                        }
                    }
                }
                ++w.s6;
                t.set(22, w.s6);
                s3 += 0xCu;
                t.set(19, s3);
            } while (static_cast<int32_t>(w.s6) < 3);
        }

        t.set(2, w.s5);
        for (int i = 0; i < 7; ++i)
            t.set64(16 + i, fr->s[i]);
        t.leave(fr->ra, sx(sp0));
    }
} // namespace coll_edges

SOTC_DECOMP_FUNCTION(0x0111A938u, GetCollisionDBEdgeInfoNext3, coll_edges::edges);
