// point_sort.h (round NB46): execPointListSort (0x142da48) as host C++ on the path's records, one body. It replaces round
// NB19's pointsort_exact.h (the MIPS statement by statement on the context) and round NB22 / PERF2's pointsort_core.h (the
// same in C++ locals with a mirror of every register, the inlined callee's frame and scratch registers, and a separate
// "plain" walk on raw host pointers); both deleted.
//
// The records (they sit in the game's memory; every load / store goes through the runtime's READ / WRITE macros):
//   Walker      +0x3b8 the search radius (float), +0x3c50 the walker's area set (an index).
//   AreaSet     kAreaSets + 0x98 x set: AreaSlot[...] (0x24 each: +0 the area record, +4 its point table), +0x90 the count.
//   Area        +0x1c its id.
//   PointTable  +0 the point count, the points from +0x10, 0x30 bytes each, a qword position first.
//   List        +0 the count, the entries from +4: Entry {u16 point, u16 area id, float squared distance}.
//
// What it does (as the MIPS): the list's count 0; for each area of the walker's set that has a point table with points,
// each point: getPointDataByAreaIdx (0x1433450) looks the area's id up in the walker's set (the first slot whose area has
// that id) and getPointData (0x1169d48) gives point i of that slot's table (0 when out of range: the qword at 0 is read);
// the point's squared distance to the position (the VU0's ops, its clamps: the same bits); within the radius's square the
// entry is appended. Then a selection sort, nearest first (a strict compare: the first of equal distances stays first),
// and the count.
//
// Reads are re-done each point only when a list write could reach them (the walk re-reads the set word, the area records,
// the counts and the position every point): `exact` below, from one overlap test of the list's largest write range against
// every range the walk reads. Otherwise the look-up runs once an area, the count and the position once.
//
// Not kept from the MIPS (the slot's callers never read them; tools/nb46_pointsort_check.py, docs/nb46.md):
//  - its frame (0xb0 below the entry sp: the saves, the a3 / t0 / t1 round trip, the distance's qword) and the callee's ra
//    save below that: dead at the return (every caller's list is in the walker, +0x434 or +0x2038, never in the stack);
//  - the scratch registers it leaves (at, v0, v1, a0-a3, t0-t2, f0, f1, the c.cond bit, vf5-vf7, ACC): at every jal site
//    (0x1406238, 0x142fc08, 0x145681c, 0x142cfdc, 0x142d1f4) the caller sets the argument registers again and calls
//    getNearPoint (0x142dca0), which reads only its arguments and saves f20 (tools/nb44kit/postcall.py: 0 reads); the
//    natives' slot::execPointListSort (nb_bound.cpp) callers drop its v0 / v1 / f0 (xd / nd).
// The callee-saved registers, sp, ra and f20 are not touched; pc = ra.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"

namespace point_sort
{
    constexpr uint32_t kAreaSets = 0x012010C8u;
    constexpr uint32_t kSetSize = 0x98u, kSlotSize = 0x24u, kSetCount = 0x90u;
    constexpr uint32_t kRadius = 0x3B8u, kSetIndex = 0x3C50u, kAreaId = 0x1Cu;
    constexpr uint32_t kPointsAt = 0x10u, kPointSize = 0x30u;

    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline float asFloat(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t asBits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }

    // The fast path's overlap test: the list's writes [lo, hi) against every range the walk reads (at most 3 + 3 an area
    // (8 areas) + 1).
    struct Reads
    {
        static constexpr int kMax = 32;
        uint64_t lo[kMax], hi[kMax];
        int n = 0;
        void add(uint64_t a, uint64_t len)
        {
            lo[n] = a;
            hi[n] = a + len;
            ++n;
        }
        bool hit(uint64_t a, uint64_t b) const
        {
            for (int i = 0; i < n; ++i)
                if (a < hi[i] && lo[i] < b)
                    return true;
            return false;
        }
    };

    inline void sort(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t walker = GPR_U32(ctx, 4), list = GPR_U32(ctx, 5), pos = GPR_U32(ctx, 6);
        const uint32_t entries = list + 4u;

        // getPointDataByAreaIdx + getPointData: the walker's set searched for the id; point i's address or 0.
        struct Found
        {
            uint32_t table = 0u, count = 0u;
            bool ok = false;
        };
        auto lookUp = [&](uint32_t id) -> Found
        {
            Found f;
            const uint32_t set = kAreaSets + READ32(walker + kSetIndex) * kSetSize;
            const int32_t n = static_cast<int32_t>(READ32(set + kSetCount));
            for (int32_t c = 0; c < n; ++c)
            {
                const uint32_t slot = set + static_cast<uint32_t>(c) * kSlotSize;
                if (READ32(READ32(slot) + kAreaId) == id)
                {
                    if (slot == 0u) // (the MIPS takes a slot address of 0 for "not found")
                        break;
                    f.table = READ32(slot + 4u);
                    if (f.table != 0u)
                    {
                        f.count = READ32(f.table);
                        f.ok = true;
                    }
                    break;
                }
            }
            return f;
        };
        auto pointAt = [](const Found &f, uint32_t i) -> uint32_t
        {
            return f.ok && static_cast<int32_t>(i) >= 0 && sx(i) < sx(f.count) ? f.table + i * kPointSize + kPointsAt : 0u;
        };

        const uint32_t setIndex = READ32(walker + kSetIndex);
        const float radius = asFloat(READ32(walker + kRadius));
        WRITE32(list, 0u);
        const uint32_t set = kAreaSets + setIndex * kSetSize;
        int32_t areas = static_cast<int32_t>(READ32(set + kSetCount));
        const float radius2 = FPU_MUL_S(radius, radius);

        // The overlap test (the walk's reads, read ahead: nothing has been written but the count).
        bool exact = true;
        if (areas > 0 && areas <= 8)
        {
            Reads r;
            bool plain = true, zero = false;
            uint64_t total = 0u;
            auto inRam = [](uint64_t a, uint64_t len) { return a + len <= PS2_RAM_SIZE; };
            const uint64_t setLen = static_cast<uint32_t>(areas) <= 4u ? kSetCount + 4u : uint64_t{kSlotSize} * static_cast<uint32_t>(areas);
            r.add(walker + uint64_t{kSetIndex}, 4u);
            r.add(set, setLen); // the slots and the count
            r.add(pos & ~0xFu, 16u);
            plain = inRam(walker + uint64_t{kSetIndex}, 4u) && inRam(set, setLen) && inRam(pos & ~0xFu, 16u);
            for (int32_t k = 0; plain && k < areas; ++k)
            {
                const uint32_t slot = set + static_cast<uint32_t>(k) * kSlotSize;
                const uint32_t area = READ32(slot), table = READ32(slot + 4u);
                plain = inRam(area + uint64_t{kAreaId}, 4u);
                if (!plain)
                    break;
                r.add(area + uint64_t{kAreaId}, 4u);
                if (table == 0u)
                    continue;
                plain = inRam(table, 4u);
                if (!plain)
                    break;
                r.add(table, 4u);
                const uint32_t n = READ32(table);
                if (n == 0u)
                    continue;
                plain = n <= 0x10000u;
                if (!plain)
                    break;
                total += n;
                const Found f = lookUp(READ32(area + kAreaId));
                const uint32_t m = f.ok ? (sx(f.count) < sx(n) ? f.count : n) : 0u;
                zero |= m < n;
                if (m != 0u)
                {
                    const uint64_t p0 = (f.table + uint64_t{kPointsAt}) & ~uint64_t{0xF},
                                   p1 = ((f.table + uint64_t{kPointsAt} + uint64_t{kPointSize} * (m - 1u)) & ~uint64_t{0xF}) + 16u;
                    plain = inRam(p0, p1 - p0);
                    r.add(p0, p1 - p0);
                }
            }
            if (zero)
                r.add(0u, 16u);
            exact = !plain || !inRam(list, 4u + 8u * total) || r.hit(list, list + 4u + 8u * total);
        }

        // The walk.
        uint32_t out = entries, kept = 0u;
        const __m128 vf0 = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); // VU0's vf0
        const __m128 one = PS2_VADD_K(1, 1, vf0, _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(3, 3, 3, 3)));
        __m128 at = vf0;
        bool haveAt = false;
        for (int32_t k = 0; areas > 0 && k < areas; ++k)
        {
            const uint32_t slot = set + static_cast<uint32_t>(k) * kSlotSize;
            const uint32_t table = READ32(slot + 4u);
            const uint32_t id = READ32(READ32(slot) + kAreaId);
            if (table == 0u)
                continue;
            uint32_t n = READ32(table);
            if (n == 0u)
                continue;
            Found f = lookUp(id);
            auto keep = [&](uint32_t i, float d)
            {
                if (FPU_C_OLE_S(d, radius2))
                {
                    WRITE32(out + 4u, asBits(d));
                    WRITE16(out, static_cast<uint16_t>(i));
                    WRITE16(out + 2u, static_cast<uint16_t>(id));
                    out += 8u;
                    ++kept;
                }
            };
            if (!exact)
            {
                // four points at a time (the same ops lane by lane: the same bits); n is at most 0x10000 here
                if (!haveAt)
                {
                    at = _mm_castsi128_ps(READ128(pos));
                    haveAt = true;
                }
                const __m128 px = _mm_shuffle_ps(at, at, _MM_SHUFFLE(0, 0, 0, 0)), py = _mm_shuffle_ps(at, at, _MM_SHUFFLE(1, 1, 1, 1)),
                             pz = _mm_shuffle_ps(at, at, _MM_SHUFFLE(2, 2, 2, 2));
                const __m128 zeroX = _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(0, 0, 0, 0)), oneX = _mm_shuffle_ps(one, one, _MM_SHUFFLE(0, 0, 0, 0));
                for (uint32_t i = 0u; i < n; i += 4u)
                {
                    auto point = [&](uint32_t j) { return _mm_castsi128_ps(READ128(i + j < n ? pointAt(f, i + j) : 0u)); };
                    __m128 x = point(0u), y = point(1u), z = point(2u), w = point(3u);
                    _MM_TRANSPOSE4_PS(x, y, z, w);
                    const __m128 dx = PS2_VSUB(px, x), dy = PS2_VSUB(py, y), dz = PS2_VSUB(pz, z);
                    __m128 d = PS2_VADD_K(1, 1, zeroX, PS2_VMUL(dx, dx));
                    d = PS2_VADD_K(1, 1, d, PS2_VMUL_K(1, 1, oneX, PS2_VMUL(dy, dy)));
                    d = PS2_VADD_K(1, 1, d, PS2_VMUL_K(1, 1, oneX, PS2_VMUL(dz, dz)));
                    float ds[4];
                    std::memcpy(ds, &d, 16);
                    for (uint32_t j = 0u; j < 4u && i + j < n; ++j)
                        keep(i + j, ds[j]);
                }
            }
            else
            {
                // every read again each point, in the MIPS's order (a list write may reach them)
                uint32_t i = 0u;
                do
                {
                    f = lookUp(id);
                    at = _mm_castsi128_ps(READ128(pos));
                    // the squared distance (vsub, vmul.xyz, vaddax / vmadday / vmaddz with vf7.x = 1)
                    const __m128 p = _mm_castsi128_ps(READ128(pointAt(f, i)));
                    const __m128 diff = PS2_VSUB(at, p), sq = PS2_VMUL(diff, diff);
                    __m128 acc = PS2_VADD_K(1, 1, vf0, sq);
                    acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, one, _mm_shuffle_ps(sq, sq, _MM_SHUFFLE(1, 1, 1, 1))));
                    keep(i, _mm_cvtss_f32(PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, one, _mm_shuffle_ps(sq, sq, _MM_SHUFFLE(2, 2, 2, 2))))));
                    ++i;
                    n = READ32(table);
                } while (sx(i) < sx(n));
            }
            areas = static_cast<int32_t>(READ32(set + kSetCount));
        }

        // The selection sort, nearest first, then the count.
        for (uint32_t p = 0u; p < kept; ++p)
        {
            uint32_t best = p;
            float nearest = asFloat(READ32(entries + 8u * p + 4u));
            for (uint32_t j = p + 1u; j < kept; ++j)
            {
                const float d = asFloat(READ32(entries + 8u * j + 4u));
                if (FPU_C_OLT_S(d, nearest))
                {
                    best = j;
                    nearest = d;
                }
            }
            const uint64_t here = READ64(entries + 8u * p), near = READ64(entries + 8u * best);
            WRITE64(entries + 8u * p, near);
            WRITE64(entries + 8u * best, here);
        }
        if (kept != 0u)
            WRITE32(list, kept);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
