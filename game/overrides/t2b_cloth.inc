// Round T2b (SOTC_T2B=0 the round's kill switch; SOTC_T2=0 turns it off too; docs/decomp_t2.md section 6): the PS2
// boundary of the native cloth / strand cores (t2_cloth.cpp). Included in dc2_chara.cpp (for D1's / DC2's old cores, the
// check's reference, and its Snap); called from Y2's getClothDynamics driver (y2_dynamics.inc) and the mesh
// (decomp_cloth.cpp). PS2 by construction: it reads the call's guest arguments, converts / validates the cloth once,
// resolves the row buffers to host pointers, gathers the per-call inputs (the rows' current / before buffers as the
// records name them, the wind, the bones' buffer), runs the native core, and writes what unconverted code still reads
// (a type-1 cloth's layout objects; round NB30: the strand solver, y2_strands.h, writes its anchor global itself). Round T2d: the native driver no longer
// flips the row buffers, so the flip byte and the row records are not written at all.
//
// The cloth's points stay in the row buffers the game allocated (float4 rows): the cores work on them through the
// row pointers, so there is nothing to gather or publish for them. The pins' bone matrices come from the owner's host
// t2::Character (T2's layout output, `scaled`) when T2's last layout of it published them, else from its buffer.
#include "t2_chara.h"
#include "y2_strands.h"
#include "pf10.h"
#include "decomp_group.h"
#include "runtime/ee_scheduler.h"

#include <cmath>
#include <vector>

namespace t2
{
    extern uint64_t g_logEvery;
}
namespace t2b
{
    const float *hostScaled(uint32_t cls, uint32_t at, int bones);
}
namespace cam126
{
    void geoPosSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    namespace d3c
    {
        int geoPosD3Plan(const PS2Runtime *runtime, const d1::Mem &m, uint32_t out, uint32_t gp, uint32_t sp0, int64_t plan[6]);
        void geoPosD3Run(const d1::Mem &m, const int64_t plan[6], uint32_t out, uint32_t gp, uint32_t sp0, __m128 vec[2], uint64_t gpr[5]);
    }
}
namespace decomp_group
{
    void groupForNextSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace decomp_quat
{
    void axisDirZYSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace char122::quat
{
    bool on();
    float32x4_t axisDirZYCore(const uint8_t *ram, float32x4_t dir, float32x4_t v, float &cosOut);
}
namespace pose82
{
    bool clothMesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows);
}

namespace t2
{
    namespace
    {
        signed char g_t2bOn = -1;
    }
    bool t2bOn()
    {
        if (__builtin_expect(g_t2bOn < 0, 0))
        {
            const char *e = std::getenv("SOTC_T2B");
            g_t2bOn = (on() && !(e && e[0] == '0')) ? 1 : 0;
            std::fprintf(stderr, "[t2b] on %d\n", g_t2bOn);
        }
        return g_t2bOn != 0;
    }
}

namespace dc2
{
    namespace t2c
    {
        // ---- guest memory (the boundary's only way in) -------------------------------------------------------------
        inline uint8_t *gp(uint8_t *ram, uint32_t a) { return ram + (a & PS2_RAM_MASK); }
        inline uint32_t g32(const uint8_t *ram, uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        inline float gf(const uint8_t *ram, uint32_t a)
        {
            float v;
            std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        inline bool inB(uint32_t a, uint64_t n) { return a >= 0x1000u && static_cast<uint64_t>(a) + n <= PS2_RAM_SIZE; }
        inline bool inQ(uint32_t a, uint64_t n) { return (a & 0xFu) == 0u && inB(a, n); }
        inline float *gfp(uint8_t *ram, uint32_t a) { return reinterpret_cast<float *>(ram + (a & PS2_RAM_MASK)); }

        // ---- counts, deviation, log ----------------------------------------------------------------------------------
        enum Item
        {
            kStep,
            kVelocity,
            kConstrain,
            kKeep,
            kStrands,
            kMesh,
            kNodes, // ExecCharaGeometry's node quaternions (x1_charageo.cpp)
            // round T2c: the whole native driver (flip, step, callback, velocities) by the cloth's callback
            kDynConstrain,
            kDynStrands,
            kDynKeep,
            kDynThree,
            kDynHead,
            kDynPass,
            kDynType1, // a type-1 cloth (the strings of layout objects), any callback
            kRoot, // ExecCharaGeometry's root quaternions (+0x470 / +0x480)
            kGaze, // and its gaze (+0x710)
            kString, // round T2d: a type-1 cloth's string of layout objects (t2::clothString)
            kInterp, // round T2d: CalcNodeInterp (t2::nodeInterp, game logic)
            kItems
        };
        const char *const kItemName[kItems] = {"step", "velocity", "constrain", "keep", "strands", "mesh", "nodes",
                                               "dyn-constrain", "dyn-strands", "dyn-keep", "dyn-three", "dyn-head", "dyn-pass", "dyn-type1", "root", "gaze", "string", "interp"};
        uint64_t g_calls[kItems] = {}, g_declined[kItems] = {}, g_callsTot[kItems] = {};
        uint64_t g_made = 0, g_validated = 0, g_stale = 0, g_bonesHost = 0, g_bonesGuest = 0, g_bonesStale = 0, g_rBad = 0, g_sinStale = 0;
        uint64_t g_frame = ~0ull, g_lastLog = 0;

        __attribute__((cold, noinline)) void logLine(uint64_t fr)
        {
            const double nf = g_lastLog ? static_cast<double>(fr - g_lastLog) : 1.0;
            char b[2048];
            int o = std::snprintf(b, sizeof b, "[t2b] frame %llu a frame:", (unsigned long long)fr);
            for (int i = 0; i < kItems; ++i)
            {
                if (o < 0 || o >= static_cast<int>(sizeof b) - 64)
                    break;
                o += std::snprintf(b + o, sizeof b - o, " %s %.2f (declined %.2f)", kItemName[i], g_calls[i] / nf, g_declined[i] / nf);
                g_callsTot[i] += g_calls[i];
                g_calls[i] = g_declined[i] = 0;
            }
            std::fprintf(stderr, "%s; cloths made %llu validated %llu stale %llu; pin bones host %llu guest %llu\n", b, (unsigned long long)g_made,
                         (unsigned long long)g_validated, (unsigned long long)g_stale, (unsigned long long)g_bonesHost, (unsigned long long)g_bonesGuest);
        }
        inline uint64_t tick()
        {
            const uint64_t fr = sotc_decomp::g_gameFrame;
            if (__builtin_expect(fr != g_frame, 0))
            {
                g_frame = fr;
                if (t2::g_logEvery && (g_lastLog == 0 || fr - g_lastLog >= t2::g_logEvery))
                    logLine(fr);
            }
            return fr;
        }

        // ---- cloths: converted once, validated once a game frame ---------------------------------------------------
        struct Entry
        {
            uint32_t cloth = 0;
            uint64_t checked = ~0ull, used = 0;
            bool meshOk = false, strandsOk = false;
            t2::Cloth c;
            std::vector<t2::ClothRowDef> rows;
            std::vector<t2::ClothPin> pins;
            std::vector<uint32_t> bufA, bufB, vel, nrm;   // the rows' guest buffers
            std::vector<float *> pA, pB, pV, pN, pos, before; // the same as host pointers; pos / before by the flip
            std::vector<std::pair<uint32_t, uint32_t>> ranges; // the guest bytes the conversion read
            std::vector<uint8_t> bytes;
            void read(const uint8_t *ram, uint32_t a, uint32_t n)
            {
                ranges.push_back({a, n});
                bytes.insert(bytes.end(), ram + a, ram + a + n);
            }
            // Round PF10 (SOTC_PF10_CLOTHPLAN): the words of those bytes the conversion's values and tests come from (a mask
            // for a half word). The records read above hold more than that (a pin entry's +4 .. +0x10, a row parameter's
            // +0x1C .. +0x24, the grid's +2, +0x10, +0x24): the conversion is the same while these words are.
            struct Used
            {
                uint32_t at, mask, value;
            };
            std::vector<Used> usedWords;
            void use(const uint8_t *ram, uint32_t a, uint32_t words, uint32_t mask = ~0u)
            {
                for (uint32_t i = 0; i < words; ++i)
                {
                    const uint32_t at = a + i * 4u;
                    usedWords.push_back({at, mask, g32(ram, at) & mask});
                }
            }
            bool sameUsed(const uint8_t *ram) const
            {
                for (const Used &u : usedWords)
                {
                    uint32_t v;
                    std::memcpy(&v, ram + u.at, 4);
                    if ((v & u.mask) != u.value)
                        return false;
                }
                return true;
            }
            bool same(const uint8_t *ram) const
            {
                size_t o = 0;
                for (const auto &x : ranges)
                {
                    if (std::memcmp(ram + x.first, bytes.data() + o, x.second) != 0)
                        return false;
                    o += x.second;
                }
                return true;
            }
        };
        constexpr int kEntries = 64;
        Entry *g_entry[kEntries] = {};
        uint64_t g_useTick = 0;

        bool convert(const uint8_t *ram, uint32_t cloth, Entry &e)
        {
            pf10::probe::count(pf10::probe::kCloth, false, 3u);
            e.ranges.clear();
            e.bytes.clear();
            e.usedWords.clear();
            e.rows.clear();
            e.pins.clear();
            if (!inB(cloth, 0x90u))
                return false;
            const uint32_t grid = g32(ram, cloth), recs = g32(ram, cloth + 0xCu);
            if (!inB(grid, 0x2Cu))
                return false;
            int16_t type;
            std::memcpy(&type, ram + grid, 2);
            const int32_t rows = static_cast<int32_t>(g32(ram, grid + 4u)), cols = static_cast<int32_t>(g32(ram, grid + 8u));
            if (rows < 1 || rows > 256 || cols < 1 || cols > 256)
                return false;
            const uint32_t params = g32(ram, grid + 0x28u);
            if (!inB(params, static_cast<uint64_t>(rows) * 0x24u) || !inB(recs, static_cast<uint64_t>(rows) * 0x18u))
                return false;
            e.read(ram, cloth, 4u);
            e.read(ram, cloth + 0xCu, 4u);
            e.read(ram, grid, 0x2Cu);
            e.read(ram, params, static_cast<uint32_t>(rows) * 0x24u);
            e.use(ram, cloth, 1u);
            e.use(ram, cloth + 0xCu, 1u);
            e.use(ram, grid, 1u, 0xFFFFu); // the type (a half word)
            e.use(ram, grid + 4u, 3u);     // rows, cols, spread0
            e.use(ram, grid + 0x14u, 4u);  // gravity, damping, spread, the wind's scale
            e.use(ram, grid + 0x28u, 1u);  // the row parameters
            e.use(ram, params + 4u, 2u);   // row 0's length and 1 / max
            const uint32_t bytes = static_cast<uint32_t>(cols) * 16u;
            e.bufA.resize(rows);
            e.bufB.resize(rows);
            e.vel.resize(rows);
            e.nrm.resize(rows);
            e.meshOk = rows >= 2 && cols >= 2;
            e.strandsOk = true;
            e.c.maxBone = -1;
            for (int32_t i = 0; i < rows; ++i)
            {
                const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u;
                e.read(ram, rec, 0x10u);
                e.use(ram, rec, 4u);
                e.bufA[i] = g32(ram, rec);
                e.bufB[i] = g32(ram, rec + 4u);
                e.vel[i] = g32(ram, rec + 8u);
                e.nrm[i] = g32(ram, rec + 0xCu);
                if (!inQ(e.bufA[i], bytes) || !inQ(e.bufB[i], bytes) || !inQ(e.vel[i], bytes))
                    return false;
                if (!inQ(e.nrm[i], bytes))
                    e.meshOk = false;
                const uint32_t pr = params + static_cast<uint32_t>(i) * 0x24u;
                e.use(ram, pr + 0xCu, 4u); // the two pin lists (count, entries)
                if (i + 1 < rows)
                    e.use(ram, pr, 1u); // the limit record
                t2::ClothRowDef d{};
                for (int l = 0; l < 2; ++l) // 0: the end (+0xC), 1: the top (+0x14)
                {
                    const uint32_t list = pr + (l == 0 ? 0xCu : 0x14u);
                    const int32_t n = static_cast<int32_t>(g32(ram, list));
                    const uint32_t ents = g32(ram, list + 4u);
                    if (n < 1 || n > 64 || !inQ(ents, static_cast<uint64_t>(n) * 0x20u))
                        return false;
                    e.read(ram, ents, static_cast<uint32_t>(n) * 0x20u);
                    for (int32_t k = 0; k < n; ++k)
                    {
                        e.use(ram, ents + static_cast<uint32_t>(k) * 0x20u, 1u);         // the bone
                        e.use(ram, ents + static_cast<uint32_t>(k) * 0x20u + 0x10u, 4u); // the offset
                    }
                    const uint16_t first = static_cast<uint16_t>(e.pins.size());
                    for (int32_t k = 0; k < n; ++k)
                    {
                        t2::ClothPin p{};
                        const uint32_t en = ents + static_cast<uint32_t>(k) * 0x20u;
                        const uint32_t bone = g32(ram, en);
                        if (bone >= 1024u)
                            return false;
                        p.bone = static_cast<int32_t>(bone);
                        std::memcpy(p.offset, ram + en + 0x10u, 16);
                        if (p.bone > e.c.maxBone)
                            e.c.maxBone = p.bone;
                        e.pins.push_back(p);
                    }
                    if (l == 0)
                        d.end0 = first, d.endN = static_cast<uint16_t>(n);
                    else
                        d.top0 = first, d.topN = static_cast<uint16_t>(n);
                }
                if (i + 1 < rows)
                {
                    const uint32_t lim = g32(ram, pr);
                    if (inB(lim, 8u))
                    {
                        e.read(ram, lim, 8u);
                        e.use(ram, lim, 2u);
                        d.limLength = gf(ram, lim);
                        d.limMaxInv = gf(ram, lim + 4u);
                    }
                    else
                        e.strandsOk = false;
                }
                e.rows.push_back(d);
            }
            t2::Cloth &c = e.c;
            c.rows = rows;
            c.cols = cols;
            c.type = type;
            c.spread0 = gf(ram, grid + 0xCu);
            c.gravity = gf(ram, grid + 0x14u);
            c.damping = gf(ram, grid + 0x18u);
            c.spread = gf(ram, grid + 0x1Cu);
            c.windScale = gf(ram, grid + 0x20u);
            c.length = gf(ram, params + 4u);
            c.maxInv = gf(ram, params + 8u);
            c.row = e.rows.data();
            c.pin = e.pins.data();
            uint8_t *w = const_cast<uint8_t *>(ram);
            e.pA.resize(rows);
            e.pB.resize(rows);
            e.pV.resize(rows);
            e.pN.resize(rows);
            e.pos.resize(rows);
            e.before.resize(rows);
            for (int32_t i = 0; i < rows; ++i)
            {
                e.pA[i] = gfp(w, e.bufA[i]);
                e.pB[i] = gfp(w, e.bufB[i]);
                e.pV[i] = gfp(w, e.vel[i]);
                e.pN[i] = e.meshOk ? gfp(w, e.nrm[i]) : nullptr;
            }
            return true;
        }
        // Round PF10: two conversions the same (the check)
        bool sameEntry(const Entry &a, const Entry &b)
        {
            auto vec = [](const auto &x, const auto &y) { return x.size() == y.size() && (x.empty() || std::memcmp(x.data(), y.data(), x.size() * sizeof x[0]) == 0); };
            const t2::Cloth &p = a.c, &q = b.c;
            return p.rows == q.rows && p.cols == q.cols && p.type == q.type && std::memcmp(&p.spread0, &q.spread0, 7u * sizeof(float)) == 0 && p.maxBone == q.maxBone &&
                   a.meshOk == b.meshOk && a.strandsOk == b.strandsOk && vec(a.rows, b.rows) && vec(a.pins, b.pins) && vec(a.bufA, b.bufA) && vec(a.bufB, b.bufB) &&
                   vec(a.vel, b.vel) && vec(a.nrm, b.nrm) && vec(a.pA, b.pA) && vec(a.pB, b.pB) && vec(a.pV, b.pV) && vec(a.pN, b.pN);
        }
        // A kept cloth still the conversion of the bytes now: the bytes it read (the old test), or with SOTC_PF10_CLOTHPLAN
        // the words its values come from. The check: when the words are the same but the bytes are not, the conversion the
        // old test would make is made on the side and compared with the kept one.
        bool convert(const uint8_t *ram, uint32_t cloth, Entry &e);
        bool validate(const uint8_t *ram, uint32_t cloth, Entry &e)
        {
            if (!pf10::active(pf10::kClothPlan))
                return e.same(ram);
            if (!e.sameUsed(ram))
            {
                pf10::probe::count(pf10::probe::kCloth, false, 6u);
                return false;
            }
            if (pf10::probe::on() && !e.same(ram))
                pf10::probe::count(pf10::probe::kCloth, false, 5u); // a conversion the old test makes again
            if (pf10::check())
            {
                // every kept cloth against a conversion made now on the side
                static Entry *side = new Entry();
                const bool ok = convert(ram, cloth, *side);
                pf10::checked(pf10::kClothPlan, ok && sameEntry(*side, e), "a cloth's conversion");
            }
            return true;
        }
        // A kept cloth, validated once a game frame (converted again when it is not the same).
        Entry *keep(const uint8_t *ram, uint32_t cloth, Entry *e, uint64_t fr)
        {
            e->used = ++g_useTick;
            if (e->checked != fr)
            {
                e->checked = fr;
                ++g_validated;
                pf10::probe::count(pf10::probe::kCloth, false, 4u);
                if (!validate(ram, cloth, *e))
                {
                    ++g_stale;
                    if (!convert(ram, cloth, *e))
                    {
                        e->cloth = 0;
                        return nullptr;
                    }
                    ++g_made;
                }
            }
            return e;
        }
        // Round PF10 (SOTC_PF10_CLOTHPLAN): the cache holds kEntriesPf10 cloths (64 before) and is found by the cloth's address
        // (g_index) instead of a walk over every slot. The cache decides only which conversions are made again, and a
        // conversion of the same words is the same (validate): the same entries come out. With the switch off (the A/B's odd
        // frames): the first 64 slots walked as before; the index is kept for every conversion either way.
        constexpr int kEntriesPf10 = 256;
        Entry *g_entryPf10[kEntriesPf10 - kEntries] = {};
        inline Entry *&entrySlot(int i) { return i < kEntries ? g_entry[i] : g_entryPf10[i - kEntries]; }
        struct Index
        {
            uint32_t cloth[2 * kEntriesPf10];
            int16_t slot[2 * kEntriesPf10];
            static uint32_t h(uint32_t c) { return (c * 0x9E3779B1u) >> 23; } // 9 bits
            int find(uint32_t c) const
            {
                for (uint32_t i = h(c), n = 0; n < 2u * kEntriesPf10; ++n, i = (i + 1u) & (2u * kEntriesPf10 - 1u))
                {
                    if (cloth[i] == c)
                        return slot[i];
                    if (cloth[i] == 0u)
                        return -1;
                }
                return -1;
            }
            void put(uint32_t c, int s)
            {
                for (uint32_t i = h(c), n = 0; n < 2u * kEntriesPf10; ++n, i = (i + 1u) & (2u * kEntriesPf10 - 1u))
                    if (cloth[i] == c || cloth[i] == 0u || cloth[i] == ~0u)
                    {
                        cloth[i] = c;
                        slot[i] = static_cast<int16_t>(s);
                        return;
                    }
            }
            void drop(uint32_t c, int s)
            {
                for (uint32_t i = h(c), n = 0; n < 2u * kEntriesPf10; ++n, i = (i + 1u) & (2u * kEntriesPf10 - 1u))
                {
                    if (cloth[i] == 0u)
                        return;
                    if (cloth[i] == c && slot[i] == s)
                    {
                        cloth[i] = ~0u; // (a tombstone)
                        return;
                    }
                }
            }
        };
        Index *g_index = nullptr;
        Entry *entryFor(const uint8_t *ram, uint32_t cloth)
        {
            const uint64_t fr = tick();
            if (!g_index)
                g_index = new Index{};
            const bool big = pf10::active(pf10::kClothPlan);
            int slot = 0;
            if (big)
            {
                const int s = g_index->find(cloth);
                if (s >= 0 && entrySlot(s) && entrySlot(s)->cloth == cloth)
                {
                    Entry *e = keep(ram, cloth, entrySlot(s), fr);
                    if (!e)
                        g_index->drop(cloth, s);
                    return e;
                }
                uint64_t best = ~0ull;
                for (int i = 0; i < kEntriesPf10; ++i)
                {
                    const Entry *e = entrySlot(i);
                    const uint64_t u = (!e || e->cloth == 0u) ? 0u : e->used;
                    if (u < best)
                        best = u, slot = i;
                }
            }
            else
            {
                uint64_t best = ~0ull;
                for (int i = 0; i < kEntries; ++i)
                {
                    Entry *e = g_entry[i];
                    if (e && e->cloth == cloth)
                    {
                        Entry *k = keep(ram, cloth, e, fr);
                        if (!k)
                            g_index->drop(cloth, i);
                        return k;
                    }
                    const uint64_t u = (!e || e->cloth == 0u) ? 0u : e->used;
                    if (u < best)
                        best = u, slot = i;
                }
            }
            Entry *&at = entrySlot(slot);
            if (!at)
                at = new Entry();
            Entry *e = at;
            if (e->cloth != 0u)
                g_index->drop(e->cloth, slot);
            e->cloth = cloth;
            if (!convert(ram, cloth, *e))
            {
                e->cloth = 0;
                return nullptr;
            }
            g_index->put(cloth, slot);
            ++g_made;
            e->checked = fr;
            e->used = ++g_useTick;
            return e;
        }
        // The rows' current / before buffers as the row records name them (round T2d: the native driver does not flip, so
        // they change only when an old driver ran). false: a record names neither pair (nothing set).
        inline bool views(const uint8_t *ram, uint32_t cloth, Entry &e)
        {
            const uint32_t recs = g32(ram, cloth + 0xCu);
            for (int i = 0; i < e.c.rows; ++i)
            {
                const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u, now = g32(ram, rec + 0x10u), was = g32(ram, rec + 0x14u);
                const bool ab = now == e.bufA[i] && was == e.bufB[i];
                if (!ab && !(now == e.bufB[i] && was == e.bufA[i]))
                    return false;
                e.pos[i] = ab ? e.pA[i] : e.pB[i];
                e.before[i] = ab ? e.pB[i] : e.pA[i];
            }
            return true;
        }
        inline t2::ClothRows rowsOf(Entry &e) { return t2::ClothRows{e.pos.data(), e.before.data(), e.pV.data(), e.pN.data()}; }

        // A cloth (converted, validated once a game frame) with its current / before rows (the mesh).
        inline Entry *entryNow(const uint8_t *ram, uint32_t cloth)
        {
            if (!t2::t2bOn())
                return nullptr;
            Entry *e = entryFor(ram, cloth);
            return e && views(ram, cloth, *e) ? e : nullptr;
        }

        // ---- gamecore_sub_013B8DC8 (the strand solver: Wander's mantle) ---------------------------------------------
        float *g_sin = nullptr; // the quarter wave, converted once (0x4001 floats from 0x202ec0)
        uint64_t g_sinChecked = ~0ull;
        constexpr uint32_t kSinTable = 0x00202EC0u, kSinCount = 0x4001u;
        const float *sinTable(const uint8_t *ram)
        {
            const uint64_t fr = sotc_decomp::g_gameFrame;
            if (!g_sin)
            {
                g_sin = new float[kSinCount];
                std::memcpy(g_sin, ram + kSinTable, kSinCount * 4u);
                g_sinChecked = fr;
            }
            else if (g_sinChecked != fr)
            {
                // boot-ELF data: four samples a frame (the whole table in the check)
                g_sinChecked = fr;
                static const uint32_t kAt[4] = {1u, 0x1000u, 0x2A3Bu, 0x4000u};
                bool same = true;
                for (uint32_t i : kAt)
                    same = same && std::memcmp(g_sin + i, ram + kSinTable + i * 4u, 4) == 0;
                if (!same)
                {
                    ++g_sinStale;
                    std::memcpy(g_sin, ram + kSinTable, kSinCount * 4u);
                }
            }
            return g_sin;
        }
        // ---- manager_sub_01137F78's two loops (the mesh) -----------------------------------------------------------
        bool mesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows)
        {
            Entry *e = entryNow(ram, o);
            if (!e)
                return false;
            const uint32_t meshAt = g32(ram, o + 0x24u);
            if (!e->meshOk || e->c.rows != rows || !inB(meshAt, 0x40u) || ram[meshAt + 8u] != 0x23u || g32(ram, o) != grid)
                return ++g_declined[kMesh], false;
            const uint32_t mc = meshAt + 0x20u;
            const uint32_t base = g32(ram, mc + 4u * g32(ram, mc + 0x10u)), stride = g32(ram, mc + 0xCu) * 0x40u + 0x10u;
            const uint32_t span = static_cast<uint32_t>(rows - 1) * stride + static_cast<uint32_t>(e->c.cols) * 0x40u + 0xD0u;
            if (!inQ(base, span) || (stride & 0xFu) != 0u || stride > 0x10000u)
                return ++g_declined[kMesh], false;
            ++g_calls[kMesh];
            float *verts = gfp(ram, base + 0xB0u);
            const int rowStride = static_cast<int>(stride / 4u);
            t2::clothMesh(e->c, rowsOf(*e), verts, rowStride);
            // what the old loops leave in VU0's vf7 / Q (the last vertex's squared normal, its 1 / length)
            const float *n = e->pN[rows - 1] + 4 * (e->c.cols - 1);
            const float l2 = (n[0] * n[0] + n[1] * n[1]) + n[2] * n[2];
            const float sq[4] = {n[0] * n[0], n[1] * n[1], n[2] * n[2], l2};
            std::memcpy(&ctx->vu0_vf[7], sq, 16);
            ctx->vu0_q = l2 > 1e-30f ? 1.0f / std::sqrt(l2) : 0.0f;
            return true;
        }

        // ---- round T2c: getClothDynamics as the native driver (t2::clothDynamics) ------------------------------------
        // One gather (the cloth's conversion as T2b's, validated once a frame; the rows' current / before buffers as the
        // records name them; the pins' bones; the wind; the callback's inputs; a type-1 cloth's string), the native
        // driver and (type 1) the native string walk. Round T2d: nothing published for the rows: the driver does not flip
        // (the current buffer stays current), so the flip byte and the row records the game's other readers use
        // (GetClothPosition / GetClothQuaternion through the geometry pointers, CheckClothChainDetect, the mesh, the old
        // drivers) keep naming the right buffers unchanged. Written besides the rows: the strand solver's anchor y (a
        // global) and the string's layout objects. Declined (nothing written): a callback not in ClothCb (or none for a
        // type-1 cloth), inputs outside RAM, a string the native walk does not cover.
        struct DynCall
        {
            uint32_t cloth, owner, callback, word, cbSp;
            bool full;
            float dt, invDt;
        };
        struct DynPlan
        {
            Entry *e = nullptr;
            int item = kDynConstrain;
            t2::ClothDynIn in;
            t2::ClothString str; // type 1
        };
        constexpr int kMaxLinks = 64;
        t2::StringLink g_links[kMaxLinks];
        uint32_t g_linkObj[kMaxLinks]; // the objects (the check's regions)
        t2::ClothShapes g_shapes;
        t2::ClothPass g_pass;
        float g_headFrame[16];
        constexpr uint32_t kGeoPosFn = 0x01131D80u;

        // The callbacks' inputs, one gather each (false: declined, nothing written).
        // Round NB30: the strand solver is y2_strands.h's (the PS2 function's own bits, its records read live), called by the
        // driver after the step on the cloth's rows (the records name the buffers the step wrote: no flip). Declined as
        // before: a cloth whose conversion found a limit record outside RAM, the parameter block or the bones outside RAM,
        // the solver's table entry not y2's (strandsDomain), the demos' per-point callbacks (the old driver runs those: the
        // callback's frame is the old driver's), a relocated vector outside RAM.
        struct StrandsCall
        {
            uint8_t *ram;
            uint32_t cloth, owner, params, sp;
        };
        StrandsCall g_strandsCall;
        void strandsHook(const void *arg)
        {
            const StrandsCall &s = *static_cast<const StrandsCall *>(arg);
            y2::strands(s.ram, s.cloth, s.owner, s.params, s.sp);
        }
        bool gatherStrands(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, const Entry &e, DynPlan &p)
        {
            const uint32_t params = k.word, owner = k.owner;
            if (!e.strandsOk || !inB(params, 0x16u) || !y2::strandsDomain(runtime))
                return false;
            const uint32_t bone0 = g32(ram, owner + 0x158u);
            if (!inQ(bone0, 0x2C0u))
                return false;
            int16_t scale;
            std::memcpy(&scale, ram + params + 0x10u, 2);
            const uint32_t cbA = g32(ram, y2::strand::kCallbacks), cbB = g32(ram, y2::strand::kCallbacks + 8u);
            if ((cbA != 0u && scale > 0) || (cbB != 0u && scale < 0)) // the demos' per-point callbacks: the old driver
                return false;
            const y2::strand::Ram r{ram};
            const uint32_t relA = r.linked(y2::strand::kRelAHi, y2::strand::kRelALo), relB = r.linked(y2::strand::kRelBHi, y2::strand::kRelBLo);
            if (!inB(relA, 16u) || !inB(relB, 16u))
                return false;
            g_strandsCall = StrandsCall{ram, k.cloth, owner, params, k.cbSp};
            p.in.kind = t2::ClothCb::kStrands;
            p.in.strands = &strandsHook;
            p.in.strandsArg = &g_strandsCall;
            p.item = kDynStrands;
            return true;
        }
        bool gatherKeep(uint8_t *ram, const DynCall &k, const Entry &e, DynPlan &p)
        {
            const uint32_t toLocal = g32(ram, k.owner + 0x164u) & ~0xFu, toWorld = g32(ram, k.owner + 0x158u) & ~0xFu;
            if (!inQ(toLocal, 0x40u) || !inQ(toWorld, 0x40u) || e.c.cols < 2)
                return false;
            p.in.kind = t2::ClothCb::kKeep;
            p.in.keepToLocal = gfp(ram, toLocal);
            p.in.keepToWorld = gfp(ram, toWorld);
            p.item = kDynKeep;
            return true;
        }
        bool gatherThree(uint8_t *ram, const DynCall &k, DynPlan &p)
        {
            if (!inB(k.word, sizeof(t2::ClothShapes)))
                return false;
            std::memcpy(&g_shapes, ram + k.word, sizeof(t2::ClothShapes));
            p.in.kind = t2::ClothCb::kThree;
            p.in.three = &g_shapes;
            p.item = kDynThree;
            return true;
        }
        bool gatherHead(uint8_t *ram, const DynCall &k, DynPlan &p)
        {
            const uint32_t head = g32(ram, k.owner + 0x158u) & ~0xFu;
            if (!inQ(head, 0x40u))
                return false;
            t2::clothHeadFrame(gfp(ram, head), sinTable(ram), g_headFrame);
            p.in.kind = t2::ClothCb::kHead;
            p.in.headFrame = g_headFrame;
            p.item = kDynHead;
            return true;
        }
        // The strip is the cloth (its +0x30 geometry pointer, its +0x71 held count); the block the word. The attachment
        // (GetGeometryPointerPosition: not moved by the cloth) by round D3's core into the old pass's dead frame: the only
        // write before the decision is final (nothing reads that frame).
        bool gatherPass(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, const Entry &e, DynPlan &p)
        {
            const uint32_t blk = k.word, cbSp = k.cbSp;
            const int held = ram[(k.cloth + 0x71u) & PS2_RAM_MASK];
            const int n = e.c.cols;
            if (n < 2 || held > n - 2 || !inQ(blk, 0x8Cu) || (cbSp & 0xFu) != 0u || cbSp < 0x1000u || cbSp > PS2_RAM_SIZE ||
                sotc_decomp::guestFunction(runtime, kGeoPosFn) != &cam126::geoPosSw)
                return false;
            const uint32_t passSp = cbSp - 0xB0u, out = passSp + 0x40u, geo = k.cloth + 0x30u;
            const d1::Mem m{ram};
            int64_t pl[6];
            if (cam126::d3c::geoPosD3Plan(runtime, m, out, geo, passSp, pl) != 1)
                return false;
            static __m128 geoVec[2];
            static uint64_t geoGpr[5];
            geoVec[0] = geoVec[1] = _mm_setzero_ps();
            cam126::d3c::geoPosD3Run(m, pl, out, geo, passSp, geoVec, geoGpr);
            t2::ClothPass &ps = g_pass;
            std::memcpy(ps.toWorld, ram + blk, 64);
            std::memcpy(ps.toLocal, ram + blk + 0x40u, 64);
            ps.minX = gf(ram, blk + 0x80u);
            ps.zBack = gf(ram, blk + 0x84u);
            std::memcpy(&ps.scale, ram + blk + 0x88u, 4);
            ps.held = held;
            std::memcpy(ps.attach, ram + out, 16);
            ps.attachXyz = pl[0] != -1;
            p.in.kind = t2::ClothCb::kPass;
            p.in.pass = &ps;
            p.item = kDynPass;
            return true;
        }

        // ---- round T2d: a type-1 cloth's string (manager_sub_01137640's walk from 0x1137710) ---------------------------
        // The objects of the cloth's group (+8) in the order isysGroupForFirst / Next visit them (a link: +0 the object,
        // +0xC dead, +0xE the next index; an object with +0xA bit 0 skipped), read only. The group lock (a recursive
        // mutex over a semaphore, 0x1e130c / 0x1e1310): the walk runs natively when it is free or the calling thread holds
        // it already (no other EE thread can run inside the walk: it does not yield, so taking and releasing it and the
        // objects' +9 walk counters have no effect anyone sees); held by another thread: declined. Each object's layout
        // class by GetLayoutClass's table (0x1194070, converted once, compared once a frame); its class's words resolved
        // to host pointers. false: something the native walk does not cover (the whole cloth goes to the old driver).
        constexpr uint32_t kClassTable = 0x01194070u, kLinks = 0x0021B900u, kLockOwner = 0x001E130Cu, kLockDepth = 0x001E1310u;
        int8_t g_classOff[14]; // by the object's type - 9: the class at +0x20 / +0x90; -1 none / another function
        uint32_t g_classTable[14];
        uint64_t g_classChecked = ~0ull;
        bool classTable(const uint8_t *ram)
        {
            const uint64_t fr = sotc_decomp::g_gameFrame;
            if (g_classChecked == fr)
                return true;
            if (g_classChecked == ~0ull || std::memcmp(g_classTable, ram + kClassTable, sizeof g_classTable) != 0)
            {
                std::memcpy(g_classTable, ram + kClassTable, sizeof g_classTable);
                for (int i = 0; i < 14; ++i)
                    g_classOff[i] = g_classTable[i] == 0x010F1A58u ? 0x20 : (g_classTable[i] == 0x010F1A98u ? 0x90 : -1);
            }
            g_classChecked = fr;
            return true;
        }
        bool lockFree(const uint8_t *ram, PS2Runtime *runtime)
        {
            const uint32_t depth = g32(ram, kLockDepth);
            if (depth == 0u)
                return true;
            const int tid = runtime->eeScheduler().currentThreadIdFast(ram);
            return tid >= 0 && g32(ram, kLockOwner) == static_cast<uint32_t>(tid);
        }
        bool gatherString(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, const Entry &e, DynPlan &p)
        {
            if (!classTable(ram) || !lockFree(ram, runtime))
                return false;
            const uint32_t limits = g32(ram, g32(ram, k.cloth) + 0x28u);
            const uint32_t up = sotc_decomp::relocated(ram, 0x011377CCu, 0x011377D4u) & ~0xFu, still = sotc_decomp::relocated(ram, 0x010EF2A8u, 0x010EF2ACu) & ~0xFu;
            if (!inB(limits, 8u) || !inB(up, 16u) || !inB(still, 16u))
                return false;
            int n = 0;
            uint16_t index;
            std::memcpy(&index, ram + k.cloth + 8u, 2);
            for (int steps = 0; index != 0u; ++steps)
            {
                const uint32_t link = kLinks + static_cast<uint32_t>(index) * 24u;
                if (steps > 4096 || !inB(link, 0x10u))
                    return false;
                std::memcpy(&index, ram + link + 0xEu, 2);
                const uint32_t obj = g32(ram, link);
                if (ram[link + 0xCu] != 0u)
                    continue;
                if (!inB(obj, 0x10u))
                    return false;
                uint16_t live;
                std::memcpy(&live, ram + obj + 0xAu, 2);
                if (live & 1u)
                    continue;
                const uint32_t type = static_cast<uint32_t>(ram[obj + 8u]) - 9u;
                if (n >= kMaxLinks || n + 1 >= e.c.cols || type >= 14u || g_classOff[type] < 0)
                    return false;
                const uint32_t cls = obj + static_cast<uint32_t>(g_classOff[type]);
                if (!inQ(cls, 0x1C0u))
                    return false;
                const uint8_t flags = ram[cls + 0x1BCu];
                int16_t bones;
                std::memcpy(&bones, ram + cls + 0x1B4u, 2);
                const uint32_t quat = g32(ram, cls + 0x13Cu) & ~0xFu, pos = g32(ram, cls + 0x134u) & ~0xFu, copy = g32(ram, cls + 0x154u) & ~0xFu;
                const uint32_t root = g32(ram, cls + 0x158u) & ~0xFu, scaled = g32(ram, cls + 0x15Cu) & ~0xFu, inv = g32(ram, cls + 0x164u) & ~0xFu;
                const uint32_t bind = g32(ram, cls + 0x168u) & ~0xFu, out40 = g32(ram, cls + 0x16Cu) & ~0xFu, out80 = g32(ram, cls + 0x170u) & ~0xFu;
                const uint64_t mats = static_cast<uint64_t>(bones < 1 ? 1 : bones) * 64u;
                const bool f2 = flags & 0x02u, f4 = f2 && (flags & 0x04u);
                if (bones < 0 || bones > 256 || !inB(quat, 16u) || !inB(pos, 16u) || ((flags & 0x01u) && !inB(copy, 16u)) || (f2 && !inB(root, mats)) ||
                    (f2 && (flags & 0x10u) && !inB(inv, mats)) || (f4 && !inB(scaled, mats)) || (f4 && (flags & 0x40u) && (!inB(out40, mats) || !inB(bind, mats))) ||
                    (f4 && (flags & 0x80u) && (!inB(out80, mats) || !inB(bind, mats) || !inB(inv, mats))))
                    return false;
                t2::StringLink &l = g_links[n];
                l.quat = gfp(ram, quat);
                l.pos = gfp(ram, pos);
                l.quatCopy = gfp(ram, copy);
                l.root = gfp(ram, root);
                l.scale = gfp(ram, cls + 0x90u);
                l.a = gfp(ram, cls + 0xA0u);
                l.b = gfp(ram, cls + 0xB0u);
                l.bind = gfp(ram, bind);
                l.inv = gfp(ram, inv);
                l.scaled = gfp(ram, scaled);
                l.out40 = gfp(ram, out40);
                l.out80 = gfp(ram, out80);
                l.vel = gfp(ram, cls + 0x30u);
                l.bones = bones;
                l.flags = flags;
                g_linkObj[n++] = cls;
            }
            t2::ClothString &s = p.str;
            s.n = n;
            s.link = g_links;
            s.firstScale = static_cast<int8_t>(ram[k.cloth + 0x70u]) != 0;
            s.rest = gf(ram, limits + 4u);
            std::memcpy(s.up, ram + up, 16);
            std::memcpy(s.axisZ, ram + 0x001E0FC0u, 16);
            std::memcpy(s.axisY, ram + 0x001E0FB0u, 16);
            std::memcpy(s.still, ram + still, 16);
            s.sinTable = sinTable(ram);
            return true;
        }

        // (round PF10's probe: why a plan declines, the cloth table's keys 10 ..)
        inline bool declined(uint32_t why)
        {
            pf10::probe::count(pf10::probe::kCloth, false, why);
            return false;
        }
        // Round PF10 (SOTC_PF10_CLOTHPLAN): a type-1 cloth without a callback is declined (the old driver runs it) before its
        // entry is looked up, validated and its rows viewed: the type from the grid's half word, the word the conversion takes
        // it from (in the fight ~30 of the ~55 plans a frame are these). Declined either way when the cloth does not convert.
        // The check: the entry looked up as before and its decision compared.
        inline bool typeOneBare(const uint8_t *ram, const DynCall &k)
        {
            if (k.callback != 0u || !inB(k.cloth, 0x90u))
                return false;
            const uint32_t grid = g32(ram, k.cloth);
            if (!inB(grid, 0x2Cu))
                return false;
            int16_t type;
            std::memcpy(&type, ram + grid, 2);
            return type == 1;
        }
        bool plan(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, DynPlan &p)
        {
            if (pf10::active(pf10::kClothPlan) && typeOneBare(ram, k))
            {
                if (pf10::check())
                {
                    const Entry *c = entryFor(ram, k.cloth);
                    pf10::checked(pf10::kClothPlan, c == nullptr || (c->c.type == 1 && k.callback == 0u), "a type-1 cloth's early decline");
                }
                return declined(11u);
            }
            Entry *e = entryFor(ram, k.cloth);
            if (!e)
                return declined(10u);
            if (e->c.type == 1 && k.callback == 0u)
                return declined(11u);
            if (!views(ram, k.cloth, *e))
                return declined(12u);
            if (e->c.type == 1 && !gatherString(ram, runtime, k, *e, p))
                return ++g_declined[kString], declined(13u);
            const int need = e->c.maxBone + 1;
            const uint32_t owner = k.owner;
            if (!inB(owner, 0x1A0u))
                return declined(14u);
            const uint32_t bonesAt = g32(ram, owner + 0x15Cu), windAt = g32(ram, owner + 0x19Cu);
            if (!inQ(bonesAt, static_cast<uint64_t>(need) * 64u) || !inB(windAt, 0x88u) || ((windAt + 0x70u) & 0xFu) != 0u)
                return declined(15u);
            bool ok;
            switch (k.callback)
            {
            case 0u:
                p.in.kind = t2::ClothCb::kConstrain;
                p.item = kDynConstrain;
                ok = true;
                break;
            case y2::kStrands: ok = gatherStrands(ram, runtime, k, *e, p); break;
            case z2::kCbKeep: ok = gatherKeep(ram, k, *e, p); break;
            case z2::kCbThree: ok = gatherThree(ram, k, p); break;
            case z2::kCbHead: ok = gatherHead(ram, k, p); break;
            case z2::kCbPass: ok = gatherPass(ram, runtime, k, *e, p); break; // (last: it writes the dead frame)
            default: ok = false; break;
            }
            if (!ok)
                return declined(16u + (k.callback == y2::kStrands ? 1u : k.callback == z2::kCbKeep ? 2u : k.callback == z2::kCbThree ? 3u : k.callback == z2::kCbHead ? 4u : k.callback == z2::kCbPass ? 5u : 0u));
            t2::ClothDynIn &in = p.in;
            const float *hb = t2b::hostScaled(owner, bonesAt, need);
            in.bones = hb ? hb : gfp(ram, bonesAt);
            ++(hb ? g_bonesHost : g_bonesGuest);
            std::memcpy(in.wind.v, ram + windAt + 0x70u, 16);
            in.wind.strength = gf(ram, windAt + 0x84u);
            in.full = k.full;
            in.dt = k.dt;
            in.invDt = k.invDt;
            p.e = e;
            if (e->c.type == 1)
                p.item = kDynType1;
            return true;
        }
        // The native driver and (type 1) the string.
        void run(uint8_t *ram, DynPlan &p, uint32_t &r, bool &rUsed)
        {
            Entry &e = *p.e;
            t2::ClothState s;
            s.pos = e.pos.data();
            s.before = e.before.data();
            s.vel = e.pV.data();
            s.nrm = e.pN.data();
            t2::clothDynamics(e.c, s, p.in, r, rUsed);
            if (p.item == kDynType1)
            {
                ++g_calls[kString];
                t2::clothString(p.str, e.pos[0]);
            }
        }
        bool dynamics(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, uint32_t &r, bool &rUsed)
        {
            DynPlan p;
            {
                const pf10::probe::Scope probe(pf10::probe::kCloth, false, 1u);
                if (!plan(ram, runtime, k, p))
                    return false;
            }
            ++g_calls[p.item];
            const pf10::probe::Scope probe(pf10::probe::kCloth, false, 7u);
            run(ram, p, r, rUsed);
            return true;
        }
    } // namespace t2c
} // namespace dc2

// decomp_cloth.cpp's entry to the mesh; x1_charageo.cpp's counts for the node quaternions.
namespace t2cloth
{
    void nodesCounted(bool declined)
    {
        dc2::t2c::tick();
        ++(declined ? dc2::t2c::g_declined : dc2::t2c::g_calls)[dc2::t2c::kNodes];
    }
    bool mesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows)
    {
        return dc2::t2c::mesh(ram, ctx, o, grid, rows0, rows);
    }
    // Round T2c: ExecCharaGeometry's root quaternions (item 0) and gaze (item 1), T2d's CalcNodeInterp (item 2): counts.
    void stepCounted(int item, bool declined)
    {
        dc2::t2c::tick();
        const int i = item == 0 ? dc2::t2c::kRoot : (item == 1 ? dc2::t2c::kGaze : dc2::t2c::kInterp);
        ++(declined ? dc2::t2c::g_declined : dc2::t2c::g_calls)[i];
    }
}
