// Round NB39 (docs/decomp_nb39.md): the collision database's per-part caches as host C++ on the game's records: the
// modified list (EntryModifiedManager), the vertex cache (manager_sub_01114C70's fill) and a surface's plane. Leaves only
// (no thread, no guest calls): coll_plane.cpp's three entries use them; other collision code may.
//
// A part's cache (0x60 bytes each at the class's collision work +0x24; +0x30 the planes', +0x48 the boundaries' caches;
// the fixed planes' cache at the work +0x58): +0 the modified count, +8 the made flags (a byte each), +0xc the modified
// list's index size (1 / 2 / 4; another: no list entry), +0x10 the modified list, +0x14 the 16-byte entries. A part's
// record (0x90 bytes each at the collision record +0x20 -> +8): +4 the vertices, +8 short ids (u16 in 20-byte faces, else
// u32 in 0x34-byte ones), +9 packed vertices (int16 x 2^-15 x scale +0x10 + offset +0, the scale / offset at +0xc), +0x14
// the faces. The part's matrix: the class +0x15c, 0x40 bytes a part.
//
// The arithmetic is the game's VU0 macro code as round D3 ran it (the products / sums with the result clamp only, the
// matrix rows and the point normalised as the VU0 reads them), and, for the plane GetCollisionDBPlane makes after the
// guest's vertex fetch of a fixed surface, round 40's (each operand and result clamped): the two paths kept their own.
// Addresses are main RAM's (the 32 MB block's addressing).
#pragma once

#include "host_kit.h"

namespace coll_plane
{
    using namespace host_kit;

    // ---- the VU0 ops as round D3 ran them: the result clamp only -------------------------------------------------------
    inline V pmul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V padd(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V psub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }

    // GetLayoutClass's cases (the jump table's offsets by kind 9..22)
    inline uint32_t layoutClass(const Block &g, uint32_t object)
    {
        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};
        const uint32_t index = g.byte(object + 8u) - 9u;
        return index < 14u && kOffset[index] != 0u ? object + kOffset[index] : 0u;
    }

    // EntryModifiedManager: idx put in the cache's modified list, its flag set; the old count back.
    inline uint32_t entryModified(const Block &g, uint32_t cache, uint32_t idx)
    {
        const uint32_t n = g.word(cache), flags = g.word(cache + 8u), list = g.word(cache + 0x10u);
        const int32_t size = static_cast<int32_t>(g.word(cache + 0xCu));
        g.word(cache, n + 1u);
        if (size == 1)
            g.byte(list + n, static_cast<uint8_t>(idx));
        else if (size == 2)
        {
            const uint16_t h = static_cast<uint16_t>(idx);
            std::memcpy(g.p<uint8_t>(list + n * 2u), &h, 2);
        }
        else if (size == 4)
            g.word(list + n * 4u, idx);
        g.byte(flags + idx, 1u);
        return n;
    }

    // What the vertex fill leaves in f0 / f1 (the last made vertex's loads).
    struct FloatsLeft
    {
        float f0 = 0.0f, f1 = 0.0f;
        bool f0Set = false, f1Set = false;
    };

    inline uint32_t partRecord(const Block &g, uint32_t cls, uint32_t part) { return g.word(g.word(g.word(cls + 0x184u) + 0x20u) + 8u) + part * 0x90u; }
    inline uint32_t partCache(const Block &g, uint32_t cls, uint32_t part) { return g.word(g.word(cls + 0x174u) + 0x24u) + part * 0x60u; }

    // The three vertices of a surface in the part's cache, made (through the part's matrix, then entered in the
    // modified list) where their flag is clear: out[0..2] their entries' addresses, idx[0..2] (idx not 0) their indices.
    inline void verticesMake(const Block &g, uint32_t out, uint32_t idx, uint32_t cls, uint32_t part, uint32_t surface, FloatsLeft &l)
    {
        const uint32_t record = partRecord(g, cls, part), cache = partCache(g, cls, part);
        const uint32_t matrix = g.word(cls + 0x15Cu) + part * 0x40u;
        const bool packed = g.byte(record + 9u) != 0u, shortIds = g.byte(record + 8u) != 0u;
        const uint32_t faces = g.word(record + 0x14u);
        for (uint32_t k = 0; k < 3u; ++k)
        {
            const uint32_t id = shortIds ? g.half(faces + surface * 20u + 2u + k * 2u) : g.word(faces + surface * 0x34u + k * 4u);
            if (idx != 0u)
                g.word(idx + k * 4u, id);
            const uint32_t dst = g.word(cache + 0x14u) + id * 16u;
            if (g.byte(g.word(cache + 8u) + id) == 0u)
            {
                const uint32_t verts = g.word(record + 4u);
                V p;
                if (packed)
                {
                    const uint32_t src = verts + id * 6u;
                    const V f = pmul(_mm_setr_ps(static_cast<float>(g.shalf(src)), static_cast<float>(g.shalf(src + 2u)), static_cast<float>(g.shalf(src + 4u)), 0.0f),
                                     splat(3.05175781e-05f)); // vitof15
                    const uint32_t so = g.word(record + 0xCu);
                    const V sm = pmul(f, ps2VuNormalize(g.q(so + 0x10u)));
                    l.f0 = 1.0f;
                    l.f0Set = true;
                    p = sel<7>(sm, padd(sm, ps2VuNormalize(g.q(so))));
                }
                else if (shortIds)
                {
                    const uint32_t src = verts + id * 12u;
                    p = _mm_setr_ps(g.flt(src), g.flt(src + 4u), g.flt(src + 8u), 0.0f);
                    l.f1 = g.flt(src + 4u);
                    l.f1Set = true;
                    l.f0 = g.flt(src + 8u);
                    l.f0Set = true;
                }
                else
                    p = g.q(verts + id * 16u); // a qword as it is (w too)
                if (packed || shortIds)
                    p = sel<8>(p, splat(1.0f));
                const V c = ps2VuNormalize(p);
                V r = pmul(ps2VuNormalize(g.q(matrix)), bc<0>(c));
                r = padd(r, pmul(ps2VuNormalize(g.q(matrix + 0x10u)), bc<1>(c)));
                r = padd(r, pmul(ps2VuNormalize(g.q(matrix + 0x20u)), bc<2>(c)));
                g.q(dst, padd(r, pmul(ps2VuNormalize(g.q(matrix + 0x30u)), bc<3>(c))));
                entryModified(g, cache, id);
            }
            g.word(out + k * 4u, dst);
        }
    }

    // The vertex fetch: all three cached, their addresses / indices; else verticesMake.
    inline void vertices(const Block &g, uint32_t out, uint32_t idx, uint32_t cls, uint32_t part, uint32_t surface, FloatsLeft &l)
    {
        const uint32_t record = partRecord(g, cls, part), cache = partCache(g, cls, part);
        const uint32_t faces = g.word(record + 0x14u);
        uint32_t ids[3];
        if (g.byte(record + 8u) != 0u)
            for (uint32_t k = 0; k < 3u; ++k)
                ids[k] = g.half(faces + surface * 20u + 2u + k * 2u);
        else
            for (uint32_t k = 0; k < 3u; ++k)
                ids[k] = g.word(faces + surface * 0x34u + k * 4u);
        const uint32_t flags = g.word(cache + 8u), table = g.word(cache + 0x14u);
        if (g.byte(flags + ids[0]) == 0u || g.byte(flags + ids[1]) == 0u || g.byte(flags + ids[2]) == 0u)
            return verticesMake(g, out, idx, cls, part, surface, l);
        for (uint32_t k = 0; k < 3u; ++k)
        {
            if (idx != 0u)
                g.word(idx + k * 4u, ids[k]);
            g.word(out + k * 4u, table + ids[k] * 16u);
        }
    }

    // a x b in xyz (vopmula.xyz / vopmsub.xyz), w from keep
    template <bool kClamped>
    inline V cross(V a, V b, V keep)
    {
        if constexpr (kClamped)
            return sel<7>(keep, vsub(vmul(yzx(a), zxy(b)), vmul(yzx(b), zxy(a))));
        else
            return sel<7>(keep, psub(pmul(yzx(a), zxy(b)), pmul(yzx(b), zxy(a))));
    }

    // A surface's plane from its three vertices (their addresses at verts): the unit normal of (v0 - v1) x (v1 - v2), w
    // = -n.v0, at slot. Q / status as the VU0's rsqrt leaves them. kClamped: round 40's arithmetic, else round D3's.
    template <bool kClamped>
    inline void plane(const Block &g, uint32_t verts, uint32_t slot, float &q, uint16_t &status)
    {
        auto mul = [](V a, V b) { return kClamped ? vmul(a, b) : pmul(a, b); };
        auto add = [](V a, V b) { return kClamped ? vadd(a, b) : padd(a, b); };
        auto sub = [](V a, V b) { return kClamped ? vsub(a, b) : psub(a, b); };
        const V vf0 = unitW();
        const V p0 = g.q(g.word(verts)), p1 = g.q(g.word(verts + 4u)), p2 = g.q(g.word(verts + 8u));
        const V a = sub(p0, p1), b = sub(p1, p2);
        V n = cross<kClamped>(a, b, b);
        n = sel<8>(n, sub(n, n));
        const V sq = mul(n, n);
        V acc = mul(vf0, bc<0>(sq));
        acc = add(acc, mul(vf0, bc<1>(sq)));
        const float length2 = lx(bc<3>(add(acc, mul(vf0, bc<2>(sq)))));
        q = ps2VuRsqrt(status, 1.0f, length2);
        n = sel<7>(n, mul(n, splat(q)));
        g.q(slot, n);
        const V n2 = g.q(slot);
        V d = mul(n2, g.q(g.word(verts)));
        d = sel<1>(d, add(d, bc<1>(d)));
        d = add(d, bc<2>(d));
        const V minus = sub(vf0, bc<3>(vf0));
        g.q(slot, sel<8>(n2, sub(minus, bc<0>(d))));
    }
} // namespace coll_plane
