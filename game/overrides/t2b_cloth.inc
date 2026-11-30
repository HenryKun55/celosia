// Round T2b (SOTC_T2B=0 the round's kill switch; SOTC_T2=0 turns it off too; docs/decomp_t2.md section 6): the PS2
// boundary of the native cloth / strand cores (t2_cloth.cpp). Included in dc2_chara.cpp (for D1's / DC2's old cores, the
// check's reference, and its Snap); called from Y2's getClothDynamics driver (y2_dynamics.inc) and the mesh
// (decomp_cloth.cpp). PS2 by construction: it reads the call's guest arguments, converts / validates the cloth once,
// resolves the row buffers to host pointers, gathers the per-call inputs (the rows' current / before buffers as the
// records name them, the wind, the bones' buffer), runs the native core, and writes what unconverted code still reads
// (the strand solver's anchor y: a global; a type-1 cloth's layout objects). Round T2d: the native driver no longer
// flips the row buffers, so the flip byte and the row records are not written at all.
//
// The cloth's points stay in the row buffers the game allocated (float4 rows): the cores work on them through the
// row pointers, so there is nothing to gather or publish for them. The pins' bone matrices come from the owner's host
// t2::Character (T2's layout output, `scaled`) when T2's last layout of it published them, else from its buffer.
//
// The check (SOTC_T2_CHECK=1): each T2b call runs the native core on the regions it writes, keeps its result, puts the
// regions back, runs the old core (D1's step / velocity, DC2's constraint, Z2's string keep, Y2's strand solver, round
// 82's mesh) on the same inputs, and measures the deviation float by float (max abs, max rel over |ref| >= 1e-3, the
// count above 1e-5 x max(1, |ref|)); integer words (the flip byte, the row records) and VU0's R must be equal. Then
// T2b's result is put back (the check run plays T2b's values, as a normal run does). [t2bdev] lines.
#include "t2_chara.h"

#include <cmath>
#include <vector>

namespace t2
{
    extern bool g_check;
    extern uint64_t g_logEvery;
}
namespace t2b
{
    const float *hostScaled(uint32_t cls, uint32_t at, int bones);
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
    namespace
    {
        signed char g_t2cOn = -1;
    }
    bool t2cOn()
    {
        if (__builtin_expect(g_t2cOn < 0, 0))
        {
            const char *e = std::getenv("SOTC_T2C");
            g_t2cOn = (t2bOn() && !(e && e[0] == '0')) ? 1 : 0;
            std::fprintf(stderr, "[t2c] on %d\n", g_t2cOn);
        }
        return g_t2cOn != 0;
    }
    namespace
    {
        signed char g_t2dOn = -1;
    }
    bool t2dOn()
    {
        if (__builtin_expect(g_t2dOn < 0, 0))
        {
            const char *e = std::getenv("SOTC_T2D");
            g_t2dOn = (t2cOn() && !(e && e[0] == '0')) ? 1 : 0;
            std::fprintf(stderr, "[t2d] on %d\n", g_t2dOn);
        }
        return g_t2dOn != 0;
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
        struct Dev
        {
            uint64_t checks = 0, floats = 0, differ = 0, above = 0, exactBad = 0, nan = 0;
            double maxAbs = 0.0, maxRel = 0.0;
        };
        Dev g_dev[kItems];
        Dev g_devVel[kItems]; // round T2c's driver items: the velocity rows apart (x 1 / dt of the positions' deviation)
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
            if (t2::g_check)
                for (int i = 0; i < kItems; ++i)
                {
                    const Dev &d = g_dev[i];
                    std::fprintf(stderr,
                                 "[t2bdev] frame %llu %s: checks %llu floats %llu differ %llu max abs %.3g max rel %.3g above %llu nan %llu exact-bad %llu "
                                 "(R bad %llu, bones stale %llu, sin stale %llu)\n",
                                 (unsigned long long)fr, kItemName[i], (unsigned long long)d.checks, (unsigned long long)d.floats,
                                 (unsigned long long)d.differ, d.maxAbs, d.maxRel, (unsigned long long)d.above, (unsigned long long)d.nan,
                                 (unsigned long long)d.exactBad, (unsigned long long)g_rBad, (unsigned long long)g_bonesStale,
                                 (unsigned long long)g_sinStale);
                    const Dev &v = g_devVel[i];
                    if (v.floats)
                        std::fprintf(stderr, "[t2cdev] frame %llu %s velocities: floats %llu differ %llu max abs %.3g max rel %.3g above %llu nan %llu\n",
                                     (unsigned long long)fr, kItemName[i], (unsigned long long)v.floats, (unsigned long long)v.differ, v.maxAbs, v.maxRel,
                                     (unsigned long long)v.above, (unsigned long long)v.nan);
                }
            g_lastLog = fr;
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
        // n floats, mine against the old path's (ref): the deviation.
        void devAdd(Dev &d, const uint8_t *mine, const uint8_t *ref, size_t bytes)
        {
            for (size_t i = 0; i + 4 <= bytes; i += 4)
            {
                float a, b;
                std::memcpy(&a, mine + i, 4);
                std::memcpy(&b, ref + i, 4);
                ++d.floats;
                if (std::memcmp(&a, &b, 4) == 0)
                    continue;
                ++d.differ;
                if (std::isnan(a) || std::isnan(b))
                {
                    ++d.nan;
                    ++d.above;
                    continue;
                }
                const double ab = std::fabs(static_cast<double>(a) - b), rb = std::fabs(static_cast<double>(b));
                if (ab > d.maxAbs)
                    d.maxAbs = ab;
                if (rb >= 1e-3 && ab / rb > d.maxRel)
                    d.maxRel = ab / rb;
                if (ab > 1e-5 * (rb > 1.0 ? rb : 1.0))
                    ++d.above;
            }
        }
        // Mine (sn.mine) against the old run (in RAM now): the first `exact` regions byte for byte, the rest as floats.
        __attribute__((noinline)) void compare(const uint8_t *ram, const Snap &sn, size_t exact, Dev &d)
        {
            ++d.checks;
            size_t o = 0;
            for (size_t ri = 0; ri < sn.regions.size(); ++ri)
            {
                const auto &x = sn.regions[ri];
                const uint8_t *now = ram + x.first, *mine = sn.mine.data() + o;
                o += x.second;
                if (ri < exact)
                {
                    if (std::memcmp(now, mine, x.second) != 0)
                        ++d.exactBad;
                    continue;
                }
                devAdd(d, mine, now, x.second);
            }
        }
        void putMine(uint8_t *ram, const Snap &sn)
        {
            size_t o = 0;
            for (const auto &x : sn.regions)
            {
                std::memcpy(ram + x.first, sn.mine.data() + o, x.second);
                o += x.second;
            }
        }
        Snap g_csnap;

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
            e.ranges.clear();
            e.bytes.clear();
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
                e.bufA[i] = g32(ram, rec);
                e.bufB[i] = g32(ram, rec + 4u);
                e.vel[i] = g32(ram, rec + 8u);
                e.nrm[i] = g32(ram, rec + 0xCu);
                if (!inQ(e.bufA[i], bytes) || !inQ(e.bufB[i], bytes) || !inQ(e.vel[i], bytes))
                    return false;
                if (!inQ(e.nrm[i], bytes))
                    e.meshOk = false;
                const uint32_t pr = params + static_cast<uint32_t>(i) * 0x24u;
                t2::ClothRowDef d{};
                for (int l = 0; l < 2; ++l) // 0: the end (+0xC), 1: the top (+0x14)
                {
                    const uint32_t list = pr + (l == 0 ? 0xCu : 0x14u);
                    const int32_t n = static_cast<int32_t>(g32(ram, list));
                    const uint32_t ents = g32(ram, list + 4u);
                    if (n < 1 || n > 64 || !inQ(ents, static_cast<uint64_t>(n) * 0x20u))
                        return false;
                    e.read(ram, ents, static_cast<uint32_t>(n) * 0x20u);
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
        Entry *entryFor(const uint8_t *ram, uint32_t cloth)
        {
            const uint64_t fr = tick();
            int slot = 0;
            uint64_t best = ~0ull;
            for (int i = 0; i < kEntries; ++i)
            {
                Entry *e = g_entry[i];
                if (e && e->cloth == cloth)
                {
                    e->used = ++g_useTick;
                    if (e->checked != fr)
                    {
                        e->checked = fr;
                        ++g_validated;
                        if (!e->same(ram))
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
                const uint64_t u = (!e || e->cloth == 0u) ? 0u : e->used;
                if (u < best)
                    best = u, slot = i;
            }
            Entry *e = g_entry[slot];
            if (!e)
                e = g_entry[slot] = new Entry();
            e->cloth = cloth;
            if (!convert(ram, cloth, *e))
            {
                e->cloth = 0;
                return nullptr;
            }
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
        constexpr uint32_t kSinTable = 0x00202EC0u, kSinCount = 0x4001u, kAnchor = 0x014669F0u;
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
                if (t2::g_check)
                    same = same && std::memcmp(g_sin, ram + kSinTable, kSinCount * 4u) == 0;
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
            if (__builtin_expect(t2::g_check, 0))
            {
                Snap &sn = g_csnap;
                sn.clear();
                const uint32_t bytes = static_cast<uint32_t>(e->c.cols) * 16u;
                for (int i = 0; i < rows; ++i)
                    sn.add(e->nrm[i], bytes);
                for (int i = 0; i < rows; ++i)
                    sn.add(base + static_cast<uint32_t>(i) * stride + 0xB0u, static_cast<uint32_t>(e->c.cols) * 0x40u);
                sn.save(ram);
                t2::clothMesh(e->c, rowsOf(*e), verts, rowStride);
                sn.keepMine(ram);
                sn.restore(ram);
                const __m128 vf7 = ctx->vu0_vf[7];
                const float q = ctx->vu0_q;
                if (pose82::clothMesh(ram, ctx, o, grid, rows0, rows))
                    compare(ram, sn, 0, g_dev[kMesh]);
                ctx->vu0_vf[7] = vf7;
                ctx->vu0_q = q;
                putMine(ram, sn);
            }
            else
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
        // type-1 cloth), inputs outside RAM, a string the native walk does not cover; SOTC_T2D=0: every cloth.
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
            float strandY = 0.0f;
            t2::ClothString str; // type 1
        };
        constexpr int kMaxLinks = 64;
        t2::StringLink g_links[kMaxLinks];
        uint32_t g_linkObj[kMaxLinks]; // the objects (the check's regions)
        t2::ClothShapes g_shapes;
        t2::ClothPass g_pass;
        t2::StrandIn g_strand;
        float g_headFrame[16];
        constexpr uint32_t kGeoPosFn = 0x01131D80u;

        // The callbacks' inputs, one gather each (false: declined, nothing written).
        bool gatherStrands(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, const Entry &e, DynPlan &p)
        {
            const uint32_t params = k.word, owner = k.owner;
            if (!e.strandsOk || !inB(params, 0x16u) || !y2::strandsDomain(ram, runtime))
                return false;
            const uint32_t bone0 = g32(ram, owner + 0x158u), bone10 = bone0 + 0x280u;
            if (!inQ(bone0, 0x2C0u))
                return false;
            int16_t scale;
            std::memcpy(&scale, ram + params + 0x10u, 2);
            const uint32_t cbA = g32(ram, 0x014669E0u), cbB = g32(ram, 0x014669E8u);
            if ((cbA != 0u && scale > 0) || (cbB != 0u && scale < 0)) // the demos' per-point callbacks: the old body
                return false;
            const uint32_t relA = sotc_decomp::relocated(ram, 0x013B9154u, 0x013B915Cu), relB = sotc_decomp::relocated(ram, 0x013B9188u, 0x013B9190u);
            if (!inB(relA, 16u) || !inB(relB, 16u))
                return false;
            t2::StrandIn &s = g_strand;
            s.bone10 = gfp(ram, bone10);
            s.bone0 = gfp(ram, bone0);
            std::memcpy(s.anchor, ram + kAnchor, 16);
            std::memcpy(s.relA, ram + (relA & ~0xFu), 16);
            std::memcpy(s.relB, ram + (relB & ~0xFu), 16);
            std::memcpy(s.axisZ, ram + 0x001E0FC0u, 16);
            std::memcpy(s.axisY, ram + 0x001E0FB0u, 16);
            s.len0 = gf(ram, params);
            s.len1 = gf(ram, params + 4u);
            s.y0 = gf(ram, params + 8u);
            s.y1 = gf(ram, params + 0xCu);
            s.scale = scale;
            std::memcpy(&s.angle0, ram + params + 0x12u, 2);
            std::memcpy(&s.angle1, ram + params + 0x14u, 2);
            s.sinTable = sinTable(ram);
            p.in.kind = t2::ClothCb::kStrands;
            p.in.strand = &s;
            p.in.strandY = &p.strandY;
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

        bool plan(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, DynPlan &p)
        {
            Entry *e = entryFor(ram, k.cloth);
            if (!e || (e->c.type == 1 && k.callback == 0u) || !views(ram, k.cloth, *e))
                return false;
            if (e->c.type == 1 && !gatherString(ram, runtime, k, *e, p))
                return ++g_declined[kString], false;
            const int need = e->c.maxBone + 1;
            const uint32_t owner = k.owner;
            if (!inB(owner, 0x1A0u))
                return false;
            const uint32_t bonesAt = g32(ram, owner + 0x15Cu), windAt = g32(ram, owner + 0x19Cu);
            if (!inQ(bonesAt, static_cast<uint64_t>(need) * 64u) || !inB(windAt, 0x88u) || ((windAt + 0x70u) & 0xFu) != 0u)
                return false;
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
                return false;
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
        // The native driver and (type 1) the string; the strand solver's anchor y.
        void run(uint8_t *ram, DynPlan &p, uint32_t &r, bool &rUsed)
        {
            Entry &e = *p.e;
            t2::ClothState s;
            s.pos = e.pos.data();
            s.before = e.before.data();
            s.vel = e.pV.data();
            s.nrm = e.pN.data();
            t2::clothDynamics(e.c, s, p.in, r, rUsed);
            if (p.in.kind == t2::ClothCb::kStrands)
                std::memcpy(ram + kAnchor + 4u, &p.strandY, 4);
            if (p.item == kDynType1)
            {
                ++g_calls[kString];
                t2::clothString(p.str, e.pos[0]);
            }
        }
        bool dynamics(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, uint32_t &r, bool &rUsed)
        {
            DynPlan p;
            if (!plan(ram, runtime, k, p))
                return false;
            ++g_calls[p.item];
            run(ram, p, r, rUsed);
            return true;
        }
        // The check (SOTC_T2_CHECK=1): the native driver (and string) on the cloth's regions, kept; the regions put back;
        // the old driver (Y2's, with T2b off for the call: D1's flip / step / velocity, the callbacks' old cores or guest
        // calls, Z2's string walk) from the same context; compared: the rows by role (mine's current buffer against the
        // old driver's current one: it flipped, mine did not; the same for the step before; the velocities), the strands'
        // anchor exactly, the string's objects as floats (`string`); VU0's R. The native result put back (the flip byte
        // and the records too: unchanged). false: declined (nothing written).
        bool dynamicsCheck(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime, const DynCall &k)
        {
            DynPlan p;
            if (!plan(ram, runtime, k, p))
                return false;
            ++g_calls[p.item];
            Entry &e = *p.e;
            Snap &sn = g_csnap;
            sn.clear();
            const uint32_t recs = g32(ram, k.cloth + 0xCu);
            sn.add(k.cloth + 0x80u, 1u);
            sn.add(recs, static_cast<uint32_t>(e.c.rows) * 0x18u);
            if (p.in.kind == t2::ClothCb::kStrands)
                sn.add(kAnchor, 16u);
            const size_t rows0 = sn.regions.size();
            const uint32_t bytes = static_cast<uint32_t>(e.c.cols) * 16u;
            std::vector<uint32_t> cur(e.c.rows);
            for (int i = 0; i < e.c.rows; ++i)
            {
                const bool ab = e.pos[i] == e.pA[i];
                cur[i] = ab ? e.bufA[i] : e.bufB[i];
                sn.add(cur[i], bytes);
                sn.add(ab ? e.bufB[i] : e.bufA[i], bytes);
                sn.add(e.vel[i], bytes);
            }
            const size_t objs0 = sn.regions.size();
            if (p.item == kDynType1)
                for (int j = 0; j < p.str.n; ++j)
                {
                    const t2::StringLink &l = g_links[j];
                    const uint32_t cls = g_linkObj[j], mats = static_cast<uint32_t>(l.bones) * 64u;
                    auto at = [&](const float *f) { return static_cast<uint32_t>(reinterpret_cast<const uint8_t *>(f) - ram); };
                    sn.add(at(l.quat), 16u);
                    sn.add(at(l.pos), 16u);
                    sn.add(cls + 0x90u, 16u);
                    sn.add(cls + 0x30u, 16u);
                    if (l.flags & 0x01u)
                        sn.add(at(l.quatCopy), 16u);
                    if ((l.flags & 0x02u) && mats)
                    {
                        sn.add(at(l.root), mats);
                        if (l.flags & 0x10u)
                            sn.add(at(l.inv), mats);
                        if (l.flags & 0x04u)
                        {
                            sn.add(at(l.scaled), mats);
                            if (l.flags & 0x40u)
                                sn.add(at(l.out40), mats);
                            if (l.flags & 0x80u)
                                sn.add(at(l.out80), mats);
                        }
                    }
                }
            sn.save(ram);
            const uint32_t r0 = rOf(ctx);
            uint32_t rm = r0;
            bool used = false;
            run(ram, p, rm, used);
            sn.keepMine(ram);
            sn.restore(ram);
            // the old driver (the context as at the entry: R r0)
            const signed char t2bWas = t2::g_t2bOn;
            t2::g_t2bOn = 0;
            entryDynamicsY2(ram, ctx, runtime);
            t2::g_t2bOn = t2bWas;
            const uint64_t above0 = g_dev[p.item].above;
            Dev &d = g_dev[p.item];
            ++d.checks;
            size_t o = 0;
            const uint8_t *firstMine = nullptr, *firstRef = nullptr;
            int firstRow = -1;
            for (size_t ri = 0; ri < sn.regions.size(); ++ri)
            {
                const auto &x = sn.regions[ri];
                const uint8_t *mine = sn.mine.data() + o;
                o += x.second;
                if (ri < 2u)
                    continue; // the flip byte and the records: mine leaves them, the old driver flips them
                if (ri < rows0)
                {
                    if (std::memcmp(ram + x.first, mine, x.second) != 0)
                        ++d.exactBad;
                    continue;
                }
                if (ri >= objs0)
                {
                    devAdd(g_dev[kString], mine, ram + x.first, x.second);
                    continue;
                }
                // row r: its current (role 0), the step before (1), the velocities (2); the old driver's by its records now
                const size_t role = (ri - rows0) % 3u, r = (ri - rows0) / 3u;
                const uint32_t refCur = g32(ram, recs + static_cast<uint32_t>(r) * 0x18u + 0x10u);
                const uint32_t ref = role == 2u ? x.first : (role == 0u ? refCur : (refCur == e.bufA[r] ? e.bufB[r] : e.bufA[r]));
                const uint64_t a0 = d.above;
                devAdd(role == 2u ? g_devVel[p.item] : d, mine, ram + ref, x.second);
                if (role == 0u && d.above != a0 && !firstMine)
                    firstMine = mine, firstRef = ram + ref, firstRow = static_cast<int>(r);
            }
            static int shown[kItems] = {};
            if (g_dev[p.item].above != above0 && firstMine && shown[p.item] < 6)
            {
                ++shown[p.item];
                for (uint32_t i = 0; i + 4 <= bytes; i += 4)
                {
                    float a, b;
                    std::memcpy(&a, firstMine + i, 4);
                    std::memcpy(&b, firstRef + i, 4);
                    const double ab = std::fabs(static_cast<double>(a) - b), rb = std::fabs(static_cast<double>(b));
                    if (ab > 1e-5 * (rb > 1.0 ? rb : 1.0))
                    {
                        std::fprintf(stderr, "[t2cdiff] frame %llu %s cloth %08x row %d point %u lane %u: mine %.7g ref %.7g (cols %d rows %d)\n",
                                     (unsigned long long)sotc_decomp::g_gameFrame, kItemName[p.item], (unsigned)k.cloth, firstRow, i / 16u, (i / 4u) & 3u, a, b,
                                     e.c.cols, e.c.rows);
                        break;
                    }
                }
            }
            if (rOf(ctx) != (used ? rm : r0))
                ++g_rBad;
            if (used)
                setR(ctx, rm);
            putMine(ram, sn);
            return true;
        }
    } // namespace t2c
} // namespace dc2

// decomp_cloth.cpp's entry to the mesh; x1_charageo.cpp's counts and deviation for the node quaternions.
namespace t2cloth
{
    void nodesCounted(bool declined)
    {
        dc2::t2c::tick();
        ++(declined ? dc2::t2c::g_declined : dc2::t2c::g_calls)[dc2::t2c::kNodes];
    }
    void nodesDev(const float *mine, const float *ref, int n)
    {
        dc2::t2c::Dev &d = dc2::t2c::g_dev[dc2::t2c::kNodes];
        ++d.checks;
        dc2::t2c::devAdd(d, reinterpret_cast<const uint8_t *>(mine), reinterpret_cast<const uint8_t *>(ref), static_cast<size_t>(n) * 16u);
    }
    bool mesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows)
    {
        return dc2::t2c::mesh(ram, ctx, o, grid, rows0, rows);
    }
    // Round T2c: ExecCharaGeometry's root quaternions (item 0) and gaze (item 1): counts and deviation.
    void stepCounted(int item, bool declined)
    {
        dc2::t2c::tick();
        const int i = item == 0 ? dc2::t2c::kRoot : (item == 1 ? dc2::t2c::kGaze : dc2::t2c::kInterp);
        ++(declined ? dc2::t2c::g_declined : dc2::t2c::g_calls)[i];
    }
    void stepDev(int item, const float *mine, const float *ref, int quats)
    {
        dc2::t2c::Dev &d = dc2::t2c::g_dev[item == 0 ? dc2::t2c::kRoot : (item == 1 ? dc2::t2c::kGaze : dc2::t2c::kInterp)];
        ++d.checks;
        dc2::t2c::devAdd(d, reinterpret_cast<const uint8_t *>(mine), reinterpret_cast<const uint8_t *>(ref), static_cast<size_t>(quats) * 16u);
    }
    // Round T2d: CalcNodeInterp's integer results (v0, the +0x340 word, the +0x533 byte) compared (item 2).
    void stepExact(int item, bool same)
    {
        if (!same)
            ++dc2::t2c::g_dev[item == 0 ? dc2::t2c::kRoot : (item == 1 ? dc2::t2c::kGaze : dc2::t2c::kInterp)].exactBad;
    }
}
