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
namespace geo_pointer // geo_pointer.cpp (round NB38)
{
    void pos(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    int posPlan(const PS2Runtime *rt, uint8_t *block, uint32_t out, uint32_t gp, uint32_t sp0, int64_t plan[6]);
    void posRun(uint8_t *block, const int64_t plan[6], uint32_t out, uint32_t gp, uint32_t sp0);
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
        // Round NB48: every read through Mem's counted names (m.u32 / s16 / u16 / u8 / f32, m.at for a whole record, m.p for a row
        // or matrix buffer the native cores work on in place). A record is read whole; when it would run past the end of main
        // RAM, word by word with each address masked, as the field reads were.
        struct Mem
        {
            uint8_t *rdram;
            template <class T>
            PS2_FORCE_INLINE T get(uint32_t a) const
            {
                T v;
                std::memcpy(&v, rdram + (a & PS2_RAM_MASK), sizeof v);
                return v;
            }
            PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return get<uint32_t>(a); }
            PS2_FORCE_INLINE int16_t s16(uint32_t a) const { return get<int16_t>(a); }
            PS2_FORCE_INLINE uint16_t u16(uint32_t a) const { return get<uint16_t>(a); }
            PS2_FORCE_INLINE uint8_t u8(uint32_t a) const { return rdram[a & PS2_RAM_MASK]; }
            PS2_FORCE_INLINE float f32(uint32_t a) const { return get<float>(a); }
            PS2_FORCE_INLINE float *p(uint32_t a) const { return reinterpret_cast<float *>(rdram + (a & PS2_RAM_MASK)); }
            template <class T>
            PS2_FORCE_INLINE T at(uint32_t a) const
            {
                static_assert(sizeof(T) % 4u == 0u, "records are whole words");
                if (__builtin_expect(a <= PS2_RAM_SIZE - sizeof(T), 1))
                    return get<T>(a);
                uint32_t w[sizeof(T) / 4u];
                for (uint32_t i = 0; i < sizeof(T) / 4u; ++i)
                    w[i] = get<uint32_t>(a + 4u * i);
                T v;
                std::memcpy(&v, w, sizeof v);
                return v;
            }
        };
        inline bool inB(uint32_t a, uint64_t n) { return a >= 0x1000u && static_cast<uint64_t>(a) + n <= PS2_RAM_SIZE; }
        inline bool inQ(uint32_t a, uint64_t n) { return (a & 0xFu) == 0u && inB(a, n); }
        inline uint32_t word(float f)
        {
            uint32_t v;
            std::memcpy(&v, &f, 4);
            return v;
        }

        // ---- the cloth's records -----------------------------------------------------------------------------------------
        struct ClothRec // the cloth's first words
        {
            uint32_t grid, w4, w8, recs; // +0 the grid, +0xC the row records
        };
        struct GridRec // 0x2C bytes
        {
            int16_t type;
            uint16_t h2;
            int32_t rows, cols;
            float spread0;
            uint32_t w10;
            float gravity, damping, spread, windScale;
            uint32_t w24, params; // +0x28 the row parameters
        };
        struct RowRec // 0x18 bytes: the rows' buffers (A / B, velocity, normals), then the current / before ones
        {
            uint32_t bufA, bufB, vel, nrm, now, was;
        };
        struct RowParam // 0x24 bytes
        {
            uint32_t limit; // the limit record (rows but the last)
            float length, maxInv;
            int32_t endN; // +0xC the end's pins: count, entries
            uint32_t endAt;
            int32_t topN; // +0x14 the top's pins
            uint32_t topAt;
            uint32_t w1c, w20;
        };
        struct PinRec // 0x20 bytes
        {
            uint32_t bone, w4, w8, wc;
            float offset[4];
        };
        struct LimitRec
        {
            float length, maxInv;
        };
        static_assert(sizeof(GridRec) == 0x2Cu && sizeof(RowRec) == 0x18u && sizeof(RowParam) == 0x24u && sizeof(PinRec) == 0x20u, "records");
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
            // Round PF10: the words the conversion's values and tests come from (a mask for a half word). The conversion is the
            // same while these words are.
            struct Used
            {
                uint32_t at, mask, value;
            };
            std::vector<Used> usedWords;
            void use(uint32_t at, uint32_t value, uint32_t mask = ~0u) { usedWords.push_back({at, mask, value & mask}); }
            bool same(const Mem m) const
            {
                for (const Used &u : usedWords)
                    if ((m.u32(u.at) & u.mask) != u.value)
                        return false;
                return true;
            }
        };
        uint64_t g_useTick = 0;

        bool convert(const Mem m, uint32_t cloth, Entry &e)
        {
            pf10::probe::count(pf10::probe::kCloth, false, 3u);
            e.usedWords.clear();
            e.rows.clear();
            e.pins.clear();
            if (!inB(cloth, 0x90u))
                return false;
            const ClothRec cr = m.at<ClothRec>(cloth);
            const uint32_t grid = cr.grid, recs = cr.recs;
            if (!inB(grid, 0x2Cu))
                return false;
            const GridRec g = m.at<GridRec>(grid);
            const int32_t rows = g.rows, cols = g.cols;
            if (rows < 1 || rows > 256 || cols < 1 || cols > 256)
                return false;
            const uint32_t params = g.params;
            if (!inB(params, static_cast<uint64_t>(rows) * 0x24u) || !inB(recs, static_cast<uint64_t>(rows) * 0x18u))
                return false;
            const RowParam p0 = m.at<RowParam>(params);
            e.use(cloth, grid);
            e.use(cloth + 0xCu, recs);
            e.use(grid, static_cast<uint16_t>(g.type), 0xFFFFu); // the type (a half word)
            e.use(grid + 4u, static_cast<uint32_t>(rows));
            e.use(grid + 8u, static_cast<uint32_t>(cols));
            e.use(grid + 0xCu, word(g.spread0));
            e.use(grid + 0x14u, word(g.gravity));
            e.use(grid + 0x18u, word(g.damping));
            e.use(grid + 0x1Cu, word(g.spread));
            e.use(grid + 0x20u, word(g.windScale));
            e.use(grid + 0x28u, params);
            e.use(params + 4u, word(p0.length)); // row 0's length and 1 / max
            e.use(params + 8u, word(p0.maxInv));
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
                const RowRec r = m.at<RowRec>(rec);
                e.use(rec, r.bufA);
                e.use(rec + 4u, r.bufB);
                e.use(rec + 8u, r.vel);
                e.use(rec + 0xCu, r.nrm);
                e.bufA[i] = r.bufA;
                e.bufB[i] = r.bufB;
                e.vel[i] = r.vel;
                e.nrm[i] = r.nrm;
                if (!inQ(r.bufA, bytes) || !inQ(r.bufB, bytes) || !inQ(r.vel, bytes))
                    return false;
                if (!inQ(r.nrm, bytes))
                    e.meshOk = false;
                const uint32_t pr = params + static_cast<uint32_t>(i) * 0x24u;
                const RowParam rp = m.at<RowParam>(pr);
                e.use(pr + 0xCu, static_cast<uint32_t>(rp.endN)); // the two pin lists (count, entries)
                e.use(pr + 0x10u, rp.endAt);
                e.use(pr + 0x14u, static_cast<uint32_t>(rp.topN));
                e.use(pr + 0x18u, rp.topAt);
                if (i + 1 < rows)
                    e.use(pr, rp.limit); // the limit record
                t2::ClothRowDef d{};
                for (int l = 0; l < 2; ++l) // 0: the end (+0xC), 1: the top (+0x14)
                {
                    const int32_t n = l == 0 ? rp.endN : rp.topN;
                    const uint32_t ents = l == 0 ? rp.endAt : rp.topAt;
                    if (n < 1 || n > 64 || !inQ(ents, static_cast<uint64_t>(n) * 0x20u))
                        return false;
                    const uint16_t first = static_cast<uint16_t>(e.pins.size());
                    for (int32_t k = 0; k < n; ++k)
                    {
                        const uint32_t en = ents + static_cast<uint32_t>(k) * 0x20u;
                        const PinRec pin = m.at<PinRec>(en);
                        e.use(en, pin.bone); // the bone, the offset
                        for (uint32_t j = 0; j < 4u; ++j)
                            e.use(en + 0x10u + 4u * j, word(pin.offset[j]));
                    }
                    for (int32_t k = 0; k < n; ++k)
                    {
                        const PinRec pin = m.at<PinRec>(ents + static_cast<uint32_t>(k) * 0x20u);
                        if (pin.bone >= 1024u)
                            return false;
                        t2::ClothPin p{};
                        p.bone = static_cast<int32_t>(pin.bone);
                        std::memcpy(p.offset, pin.offset, 16);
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
                    if (inB(rp.limit, 8u))
                    {
                        const LimitRec lim = m.at<LimitRec>(rp.limit);
                        e.use(rp.limit, word(lim.length));
                        e.use(rp.limit + 4u, word(lim.maxInv));
                        d.limLength = lim.length;
                        d.limMaxInv = lim.maxInv;
                    }
                    else
                        e.strandsOk = false;
                }
                e.rows.push_back(d);
            }
            t2::Cloth &c = e.c;
            c.rows = rows;
            c.cols = cols;
            c.type = g.type;
            c.spread0 = g.spread0;
            c.gravity = g.gravity;
            c.damping = g.damping;
            c.spread = g.spread;
            c.windScale = g.windScale;
            c.length = p0.length;
            c.maxInv = p0.maxInv;
            c.row = e.rows.data();
            c.pin = e.pins.data();
            e.pA.resize(rows);
            e.pB.resize(rows);
            e.pV.resize(rows);
            e.pN.resize(rows);
            e.pos.resize(rows);
            e.before.resize(rows);
            for (int32_t i = 0; i < rows; ++i)
            {
                e.pA[i] = m.p(e.bufA[i]);
                e.pB[i] = m.p(e.bufB[i]);
                e.pV[i] = m.p(e.vel[i]);
                e.pN[i] = e.meshOk ? m.p(e.nrm[i]) : nullptr;
            }
            return true;
        }
        // A kept cloth, validated once a game frame: converted again when a word its conversion came from changed.
        Entry *keep(const Mem m, uint32_t cloth, Entry *e, uint64_t fr)
        {
            e->used = ++g_useTick;
            if (e->checked != fr)
            {
                e->checked = fr;
                ++g_validated;
                pf10::probe::count(pf10::probe::kCloth, false, 4u);
                if (!e->same(m))
                {
                    pf10::probe::count(pf10::probe::kCloth, false, 6u);
                    ++g_stale;
                    if (!convert(m, cloth, *e))
                    {
                        e->cloth = 0;
                        return nullptr;
                    }
                    ++g_made;
                }
            }
            return e;
        }
        // Round PF10: the cache holds kEntries cloths, found by the cloth's address (g_index); a new one takes the least
        // recently used slot. The cache decides only which conversions are made again, and a conversion of the same words is
        // the same: the same entries come out.
        constexpr int kEntries = 256;
        Entry *g_entry[kEntries] = {};
        struct Index
        {
            uint32_t cloth[2 * kEntries];
            int16_t slot[2 * kEntries];
            static uint32_t h(uint32_t c) { return (c * 0x9E3779B1u) >> 23; } // 9 bits
            int find(uint32_t c) const
            {
                for (uint32_t i = h(c), n = 0; n < 2u * kEntries; ++n, i = (i + 1u) & (2u * kEntries - 1u))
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
                for (uint32_t i = h(c), n = 0; n < 2u * kEntries; ++n, i = (i + 1u) & (2u * kEntries - 1u))
                    if (cloth[i] == c || cloth[i] == 0u || cloth[i] == ~0u)
                    {
                        cloth[i] = c;
                        slot[i] = static_cast<int16_t>(s);
                        return;
                    }
            }
            void drop(uint32_t c, int s)
            {
                for (uint32_t i = h(c), n = 0; n < 2u * kEntries; ++n, i = (i + 1u) & (2u * kEntries - 1u))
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
        Entry *entryFor(const Mem m, uint32_t cloth)
        {
            const uint64_t fr = tick();
            if (!g_index)
                g_index = new Index{};
            const int s = g_index->find(cloth);
            if (s >= 0 && g_entry[s] && g_entry[s]->cloth == cloth)
            {
                Entry *e = keep(m, cloth, g_entry[s], fr);
                if (!e)
                    g_index->drop(cloth, s);
                return e;
            }
            int slot = 0;
            uint64_t best = ~0ull;
            for (int i = 0; i < kEntries; ++i)
            {
                const Entry *e = g_entry[i];
                const uint64_t u = (!e || e->cloth == 0u) ? 0u : e->used;
                if (u < best)
                    best = u, slot = i;
            }
            Entry *&at = g_entry[slot];
            if (!at)
                at = new Entry();
            Entry *e = at;
            if (e->cloth != 0u)
                g_index->drop(e->cloth, slot);
            e->cloth = cloth;
            if (!convert(m, cloth, *e))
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
        inline bool views(const Mem m, uint32_t cloth, Entry &e)
        {
            const uint32_t recs = m.u32(cloth + 0xCu);
            for (int i = 0; i < e.c.rows; ++i)
            {
                const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u, now = m.u32(rec + 0x10u), was = m.u32(rec + 0x14u); // (RowRec's now / was)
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
        inline Entry *entryNow(const Mem m, uint32_t cloth)
        {
            if (!t2::t2bOn())
                return nullptr;
            Entry *e = entryFor(m, cloth);
            return e && views(m, cloth, *e) ? e : nullptr;
        }

        // ---- gamecore_sub_013B8DC8 (the strand solver: Wander's mantle) ---------------------------------------------
        float *g_sin = nullptr; // the quarter wave, converted once (0x4001 floats from 0x202ec0)
        uint64_t g_sinChecked = ~0ull;
        constexpr uint32_t kSinTable = 0x00202EC0u, kSinCount = 0x4001u;
        const float *sinTable(const Mem m)
        {
            const uint64_t fr = sotc_decomp::g_gameFrame;
            if (!g_sin)
            {
                g_sin = new float[kSinCount];
                std::memcpy(g_sin, m.p(kSinTable), kSinCount * 4u);
                g_sinChecked = fr;
            }
            else if (g_sinChecked != fr)
            {
                // boot-ELF data: four samples a frame (the whole table in the check)
                g_sinChecked = fr;
                static const uint32_t kAt[4] = {1u, 0x1000u, 0x2A3Bu, 0x4000u};
                bool same = true;
                for (uint32_t i : kAt)
                    same = same && std::memcmp(g_sin + i, m.p(kSinTable + i * 4u), 4) == 0;
                if (!same)
                {
                    ++g_sinStale;
                    std::memcpy(g_sin, m.p(kSinTable), kSinCount * 4u);
                }
            }
            return g_sin;
        }
        // ---- manager_sub_01137F78's two loops (the mesh) -----------------------------------------------------------
        bool mesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows)
        {
            const Mem m{ram};
            Entry *e = entryNow(m, o);
            if (!e)
                return false;
            const uint32_t meshAt = m.u32(o + 0x24u);
            if (!e->meshOk || e->c.rows != rows || !inB(meshAt, 0x40u) || m.u8(meshAt + 8u) != 0x23u || m.u32(o) != grid)
                return ++g_declined[kMesh], false;
            const uint32_t mc = meshAt + 0x20u;
            const uint32_t base = m.u32(mc + 4u * m.u32(mc + 0x10u)), stride = m.u32(mc + 0xCu) * 0x40u + 0x10u;
            const uint32_t span = static_cast<uint32_t>(rows - 1) * stride + static_cast<uint32_t>(e->c.cols) * 0x40u + 0xD0u;
            if (!inQ(base, span) || (stride & 0xFu) != 0u || stride > 0x10000u)
                return ++g_declined[kMesh], false;
            ++g_calls[kMesh];
            float *verts = m.p(base + 0xB0u);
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
        bool gatherStrands(const Mem m, PS2Runtime *runtime, const DynCall &k, const Entry &e, DynPlan &p)
        {
            const uint32_t params = k.word, owner = k.owner;
            if (!e.strandsOk || !inB(params, 0x16u) || !y2::strandsDomain(runtime))
                return false;
            const uint32_t bone0 = m.u32(owner + 0x158u);
            if (!inQ(bone0, 0x2C0u))
                return false;
            const int16_t scale = m.s16(params + 0x10u);
            const uint32_t cbA = m.u32(y2::strand::kCallbacks), cbB = m.u32(y2::strand::kCallbacks + 8u);
            if ((cbA != 0u && scale > 0) || (cbB != 0u && scale < 0)) // the demos' per-point callbacks: the old driver
                return false;
            const y2::strand::Ram r{m.rdram};
            const uint32_t relA = r.linked(y2::strand::kRelAHi, y2::strand::kRelALo), relB = r.linked(y2::strand::kRelBHi, y2::strand::kRelBLo);
            if (!inB(relA, 16u) || !inB(relB, 16u))
                return false;
            g_strandsCall = StrandsCall{m.rdram, k.cloth, owner, params, k.cbSp};
            p.in.kind = t2::ClothCb::kStrands;
            p.in.strands = &strandsHook;
            p.in.strandsArg = &g_strandsCall;
            p.item = kDynStrands;
            return true;
        }
        bool gatherKeep(const Mem m, const DynCall &k, const Entry &e, DynPlan &p)
        {
            const uint32_t toLocal = m.u32(k.owner + 0x164u) & ~0xFu, toWorld = m.u32(k.owner + 0x158u) & ~0xFu;
            if (!inQ(toLocal, 0x40u) || !inQ(toWorld, 0x40u) || e.c.cols < 2)
                return false;
            p.in.kind = t2::ClothCb::kKeep;
            p.in.keepToLocal = m.p(toLocal);
            p.in.keepToWorld = m.p(toWorld);
            p.item = kDynKeep;
            return true;
        }
        bool gatherThree(const Mem m, const DynCall &k, DynPlan &p)
        {
            if (!inB(k.word, sizeof(t2::ClothShapes)))
                return false;
            g_shapes = m.at<t2::ClothShapes>(k.word);
            p.in.kind = t2::ClothCb::kThree;
            p.in.three = &g_shapes;
            p.item = kDynThree;
            return true;
        }
        bool gatherHead(const Mem m, const DynCall &k, DynPlan &p)
        {
            const uint32_t head = m.u32(k.owner + 0x158u) & ~0xFu;
            if (!inQ(head, 0x40u))
                return false;
            t2::clothHeadFrame(m.p(head), sinTable(m), g_headFrame);
            p.in.kind = t2::ClothCb::kHead;
            p.in.headFrame = g_headFrame;
            p.item = kDynHead;
            return true;
        }
        // The strip is the cloth (its +0x30 geometry pointer, its +0x71 held count); the block the word. The attachment
        // (GetGeometryPointerPosition: not moved by the cloth) by geo_pointer.cpp's host plan into the old pass's dead frame: the only
        // write before the decision is final (nothing reads that frame).
        struct PassBlock // the pass callback's block (0x8C bytes)
        {
            float toWorld[16], toLocal[16];
            float minX, zBack;
            int32_t scale;
        };
        bool gatherPass(const Mem m, PS2Runtime *runtime, const DynCall &k, const Entry &e, DynPlan &p)
        {
            const uint32_t blk = k.word, cbSp = k.cbSp;
            const int held = m.u8(k.cloth + 0x71u);
            const int n = e.c.cols;
            if (n < 2 || held > n - 2 || !inQ(blk, 0x8Cu) || (cbSp & 0xFu) != 0u || cbSp < 0x1000u || cbSp > PS2_RAM_SIZE ||
                sotc_decomp::guestFunction(runtime, kGeoPosFn) != &geo_pointer::pos)
                return false;
            const uint32_t passSp = cbSp - 0xB0u, out = passSp + 0x40u, geo = k.cloth + 0x30u;
            int64_t pl[6];
            if (geo_pointer::posPlan(runtime, m.rdram, out, geo, passSp, pl) != 1)
                return false;
            geo_pointer::posRun(m.rdram, pl, out, geo, passSp);
            t2::ClothPass &ps = g_pass;
            const PassBlock b = m.at<PassBlock>(blk);
            std::memcpy(ps.toWorld, b.toWorld, 64);
            std::memcpy(ps.toLocal, b.toLocal, 64);
            ps.minX = b.minX;
            ps.zBack = b.zBack;
            ps.scale = b.scale;
            ps.held = held;
            std::memcpy(ps.attach, m.p(out), 16);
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
        struct LinkRec // a group link (24 bytes apart; the walk reads the first 16)
        {
            uint32_t obj, w4, w8;
            uint8_t dead, bD;
            uint16_t next;
        };
        constexpr uint32_t kClassTable = 0x01194070u, kLinks = 0x0021B900u, kLockOwner = 0x001E130Cu, kLockDepth = 0x001E1310u;
        int8_t g_classOff[14]; // by the object's type - 9: the class at +0x20 / +0x90; -1 none / another function
        uint32_t g_classTable[14];
        uint64_t g_classChecked = ~0ull;
        bool classTable(const Mem m)
        {
            const uint64_t fr = sotc_decomp::g_gameFrame;
            if (g_classChecked == fr)
                return true;
            if (g_classChecked == ~0ull || std::memcmp(g_classTable, m.p(kClassTable), sizeof g_classTable) != 0)
            {
                std::memcpy(g_classTable, m.p(kClassTable), sizeof g_classTable);
                for (int i = 0; i < 14; ++i)
                    g_classOff[i] = g_classTable[i] == 0x010F1A58u ? 0x20 : (g_classTable[i] == 0x010F1A98u ? 0x90 : -1);
            }
            g_classChecked = fr;
            return true;
        }
        bool lockFree(const Mem m, PS2Runtime *runtime)
        {
            const uint32_t depth = m.u32(kLockDepth);
            if (depth == 0u)
                return true;
            const int tid = runtime->eeScheduler().currentThreadIdFast(m.rdram);
            return tid >= 0 && m.u32(kLockOwner) == static_cast<uint32_t>(tid);
        }
        bool gatherString(const Mem m, PS2Runtime *runtime, const DynCall &k, const Entry &e, DynPlan &p)
        {
            if (!classTable(m) || !lockFree(m, runtime))
                return false;
            const uint32_t limits = m.u32(m.u32(k.cloth) + 0x28u);
            const uint32_t up = sotc_decomp::relocated(m.rdram, 0x011377CCu, 0x011377D4u) & ~0xFu, still = sotc_decomp::relocated(m.rdram, 0x010EF2A8u, 0x010EF2ACu) & ~0xFu;
            if (!inB(limits, 8u) || !inB(up, 16u) || !inB(still, 16u))
                return false;
            int n = 0;
            uint16_t index = m.u16(k.cloth + 8u);
            for (int steps = 0; index != 0u; ++steps)
            {
                const uint32_t link = kLinks + static_cast<uint32_t>(index) * 24u;
                if (steps > 4096 || !inB(link, 0x10u))
                    return false;
                const LinkRec lk = m.at<LinkRec>(link);
                index = lk.next;
                const uint32_t obj = lk.obj;
                if (lk.dead != 0u)
                    continue;
                if (!inB(obj, 0x10u))
                    return false;
                if (m.u16(obj + 0xAu) & 1u)
                    continue;
                const uint32_t type = static_cast<uint32_t>(m.u8(obj + 8u)) - 9u;
                if (n >= kMaxLinks || n + 1 >= e.c.cols || type >= 14u || g_classOff[type] < 0)
                    return false;
                const uint32_t cls = obj + static_cast<uint32_t>(g_classOff[type]);
                if (!inQ(cls, 0x1C0u))
                    return false;
                const uint8_t flags = m.u8(cls + 0x1BCu);
                const int16_t bones = m.s16(cls + 0x1B4u);
                const uint32_t quat = m.u32(cls + 0x13Cu) & ~0xFu, pos = m.u32(cls + 0x134u) & ~0xFu, copy = m.u32(cls + 0x154u) & ~0xFu;
                const uint32_t root = m.u32(cls + 0x158u) & ~0xFu, scaled = m.u32(cls + 0x15Cu) & ~0xFu, inv = m.u32(cls + 0x164u) & ~0xFu;
                const uint32_t bind = m.u32(cls + 0x168u) & ~0xFu, out40 = m.u32(cls + 0x16Cu) & ~0xFu, out80 = m.u32(cls + 0x170u) & ~0xFu;
                const uint64_t mats = static_cast<uint64_t>(bones < 1 ? 1 : bones) * 64u;
                const bool f2 = flags & 0x02u, f4 = f2 && (flags & 0x04u);
                if (bones < 0 || bones > 256 || !inB(quat, 16u) || !inB(pos, 16u) || ((flags & 0x01u) && !inB(copy, 16u)) || (f2 && !inB(root, mats)) ||
                    (f2 && (flags & 0x10u) && !inB(inv, mats)) || (f4 && !inB(scaled, mats)) || (f4 && (flags & 0x40u) && (!inB(out40, mats) || !inB(bind, mats))) ||
                    (f4 && (flags & 0x80u) && (!inB(out80, mats) || !inB(bind, mats) || !inB(inv, mats))))
                    return false;
                t2::StringLink &l = g_links[n];
                l.quat = m.p(quat);
                l.pos = m.p(pos);
                l.quatCopy = m.p(copy);
                l.root = m.p(root);
                l.scale = m.p(cls + 0x90u);
                l.a = m.p(cls + 0xA0u);
                l.b = m.p(cls + 0xB0u);
                l.bind = m.p(bind);
                l.inv = m.p(inv);
                l.scaled = m.p(scaled);
                l.out40 = m.p(out40);
                l.out80 = m.p(out80);
                l.vel = m.p(cls + 0x30u);
                l.bones = bones;
                l.flags = flags;
                g_linkObj[n++] = cls;
            }
            t2::ClothString &s = p.str;
            s.n = n;
            s.link = g_links;
            s.firstScale = static_cast<int8_t>(m.u8(k.cloth + 0x70u)) != 0;
            s.rest = m.f32(limits + 4u);
            std::memcpy(s.up, m.p(up), 16);
            std::memcpy(s.axisZ, m.p(0x001E0FC0u), 16);
            std::memcpy(s.axisY, m.p(0x001E0FB0u), 16);
            std::memcpy(s.still, m.p(still), 16);
            s.sinTable = sinTable(m);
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
        inline bool typeOneBare(const Mem m, const DynCall &k)
        {
            if (k.callback != 0u || !inB(k.cloth, 0x90u))
                return false;
            const uint32_t grid = m.u32(k.cloth);
            if (!inB(grid, 0x2Cu))
                return false;
            return m.s16(grid) == 1;
        }
        bool plan(const Mem m, PS2Runtime *runtime, const DynCall &k, DynPlan &p)
        {
            if (typeOneBare(m, k))
                return declined(11u);
            Entry *e = entryFor(m, k.cloth);
            if (!e)
                return declined(10u);
            if (e->c.type == 1 && k.callback == 0u)
                return declined(11u);
            if (!views(m, k.cloth, *e))
                return declined(12u);
            if (e->c.type == 1 && !gatherString(m, runtime, k, *e, p))
                return ++g_declined[kString], declined(13u);
            const int need = e->c.maxBone + 1;
            const uint32_t owner = k.owner;
            if (!inB(owner, 0x1A0u))
                return declined(14u);
            const uint32_t bonesAt = m.u32(owner + 0x15Cu), windAt = m.u32(owner + 0x19Cu);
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
            case y2::kStrands: ok = gatherStrands(m, runtime, k, *e, p); break;
            case z2::kCbKeep: ok = gatherKeep(m, k, *e, p); break;
            case z2::kCbThree: ok = gatherThree(m, k, p); break;
            case z2::kCbHead: ok = gatherHead(m, k, p); break;
            case z2::kCbPass: ok = gatherPass(m, runtime, k, *e, p); break; // (last: it writes the dead frame)
            default: ok = false; break;
            }
            if (!ok)
                return declined(16u + (k.callback == y2::kStrands ? 1u : k.callback == z2::kCbKeep ? 2u : k.callback == z2::kCbThree ? 3u : k.callback == z2::kCbHead ? 4u : k.callback == z2::kCbPass ? 5u : 0u));
            t2::ClothDynIn &in = p.in;
            const float *hb = t2b::hostScaled(owner, bonesAt, need);
            in.bones = hb ? hb : m.p(bonesAt);
            ++(hb ? g_bonesHost : g_bonesGuest);
            std::memcpy(in.wind.v, m.p(windAt + 0x70u), 16);
            in.wind.strength = m.f32(windAt + 0x84u);
            in.full = k.full;
            in.dt = k.dt;
            in.invDt = k.invDt;
            p.e = e;
            if (e->c.type == 1)
                p.item = kDynType1;
            return true;
        }
        // The native driver and (type 1) the string.
        void run(DynPlan &p, uint32_t &r, bool &rUsed)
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
                if (!plan(Mem{ram}, runtime, k, p))
                    return false;
            }
            ++g_calls[p.item];
            const pf10::probe::Scope probe(pf10::probe::kCloth, false, 7u);
            run(p, r, rUsed);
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
