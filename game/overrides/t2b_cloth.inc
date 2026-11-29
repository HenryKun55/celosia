// Round T2b (SOTC_T2B=0 the round's kill switch; SOTC_T2=0 turns it off too; docs/decomp_t2.md section 6): the PS2
// boundary of the native cloth / strand cores (t2_cloth.cpp). Included in dc2_chara.cpp (for D1's / DC2's old cores, the
// check's reference, and its Snap); called from Y2's getClothDynamics driver (y2_dynamics.inc) and the mesh
// (decomp_cloth.cpp). PS2 by construction: it reads the call's guest arguments, converts / validates the cloth once,
// resolves the row buffers to host pointers, gathers the per-call inputs (the flip byte, the wind, the bones' buffer),
// runs the native core, and writes what unconverted code still reads (the flip byte and the row records' position /
// before words: the mesh, the guest callbacks, the type-1 path, the old driver when T2b declines; the strand solver's
// anchor y: a global).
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
            kItems
        };
        const char *const kItemName[kItems] = {"step", "velocity", "constrain", "keep", "strands", "mesh", "nodes",
                                               "dyn-constrain", "dyn-strands", "dyn-keep", "dyn-three", "dyn-head", "dyn-pass", "dyn-type1", "root", "gaze"};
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
        // The flip byte's views (pos / before) without flipping.
        inline void views(const uint8_t *ram, uint32_t cloth, Entry &e)
        {
            const bool b = ram[(cloth + 0x80u) & PS2_RAM_MASK] != 0u;
            for (int i = 0; i < e.c.rows; ++i)
            {
                e.pos[i] = b ? e.pB[i] : e.pA[i];
                e.before[i] = b ? e.pA[i] : e.pB[i];
            }
        }
        inline t2::ClothRows rowsOf(Entry &e) { return t2::ClothRows{e.pos.data(), e.before.data(), e.pV.data(), e.pN.data()}; }

        // ---- the flip and the step (getClothDynamics' first two segments) ----------------------------------------
        // False: declined (nothing written; the old segments run). r: VU0's R in and out.
        bool flipStep(uint8_t *ram, uint32_t cloth, uint32_t owner, bool full, float dt, uint32_t &r, bool &rUsed)
        {
            if (!t2::t2bOn())
                return false;
            Entry *e = entryFor(ram, cloth);
            if (!e)
                return ++g_declined[kStep], false;
            const int need = e->c.maxBone + 1;
            const uint32_t bonesAt = g32(ram, owner + 0x15Cu), windAt = g32(ram, owner + 0x19Cu);
            if (!inB(owner, 0x1A0u) || !inQ(bonesAt, static_cast<uint64_t>(need) * 64u) || !inB(windAt, 0x88u) || ((windAt + 0x70u) & 0xFu) != 0u)
                return ++g_declined[kStep], false;
            ++g_calls[kStep];
            const float *hb = t2b::hostScaled(owner, bonesAt, need);
            const float *bones = hb ? hb : gfp(ram, bonesAt);
            ++(hb ? g_bonesHost : g_bonesGuest);
            t2::ClothWind w;
            std::memcpy(w.v, ram + windAt + 0x70u, 16);
            w.strength = gf(ram, windAt + 0x84u);
            const bool chk = t2::g_check;
            const uint32_t r0 = r;
            if (__builtin_expect(chk, 0))
            {
                if (hb && std::memcmp(hb, ram + bonesAt, static_cast<size_t>(need) * 64u) != 0)
                    ++g_bonesStale;
                Snap &sn = g_csnap;
                sn.clear();
                sn.add(cloth + 0x80u, 1u);
                sn.add(g32(ram, cloth + 0xCu), static_cast<uint32_t>(e->c.rows) * 0x18u);
                const uint32_t bytes = static_cast<uint32_t>(e->c.cols) * 16u;
                for (int i = 0; i < e->c.rows; ++i)
                {
                    sn.add(e->bufA[i], bytes);
                    sn.add(e->bufB[i], bytes);
                    sn.add(e->vel[i], bytes);
                }
                sn.save(ram);
                // mine
                const size_t exact = sn.regions.size() >= 2 ? 2u : sn.regions.size();
                uint8_t &par = ram[(cloth + 0x80u) & PS2_RAM_MASK];
                par = static_cast<uint8_t>((par + 1u) & 1u);
                const uint32_t recs = g32(ram, cloth + 0xCu);
                for (int i = 0; i < e->c.rows; ++i)
                {
                    const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u;
                    std::memcpy(gp(ram, rec + 0x10u), par ? &e->bufB[i] : &e->bufA[i], 4);
                    std::memcpy(gp(ram, rec + 0x14u), par ? &e->bufA[i] : &e->bufB[i], 4);
                }
                views(ram, cloth, *e);
                uint32_t rm = r0;
                bool used = false;
                t2::clothStep(e->c, rowsOf(*e), bones, w, full, dt, rm, used);
                sn.keepMine(ram);
                sn.restore(ram);
                // the old segments (D1's flip and step cores)
                const d1::Mem m{ram};
                d1b::StepRegs s{};
                s.f12 = dt;
                s.r = r0;
                d1b::clothFlipD1Core(m, cloth);
                d1b::clothStepD1Core<false>(m, cloth, owner, full, s);
                compare(ram, sn, exact, g_dev[kStep]);
                if ((s.rTouched ? s.r : r0) != rm || s.rTouched != used)
                    ++g_rBad;
                putMine(ram, sn);
                r = rm;
                rUsed = used;
                return true;
            }
            // the flip: the byte and the records' position / before words (read by the mesh, the callbacks, the old paths)
            uint8_t &par = ram[(cloth + 0x80u) & PS2_RAM_MASK];
            par = static_cast<uint8_t>((par + 1u) & 1u);
            const uint32_t recs = g32(ram, cloth + 0xCu);
            for (int i = 0; i < e->c.rows; ++i)
            {
                const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u;
                std::memcpy(gp(ram, rec + 0x10u), par ? &e->bufB[i] : &e->bufA[i], 4);
                std::memcpy(gp(ram, rec + 0x14u), par ? &e->bufA[i] : &e->bufB[i], 4);
                e->pos[i] = par ? e->pB[i] : e->pA[i];
                e->before[i] = par ? e->pA[i] : e->pB[i];
            }
            t2::clothStep(e->c, rowsOf(*e), bones, w, full, dt, r, rUsed);
            return true;
        }

        // A cloth this frame's flipStep converted and validated (the later segments need no new validation).
        inline Entry *entryNow(const uint8_t *ram, uint32_t cloth)
        {
            if (!t2::t2bOn())
                return nullptr;
            Entry *e = entryFor(ram, cloth);
            if (e)
                views(ram, cloth, *e);
            return e;
        }

        // ---- the velocities (type 0) -------------------------------------------------------------------------------
        bool velocity(uint8_t *ram, uint32_t cloth, float invDt)
        {
            Entry *e = entryNow(ram, cloth);
            if (!e || e->c.type == 1)
                return e ? (++g_declined[kVelocity], false) : false;
            ++g_calls[kVelocity];
            if (__builtin_expect(t2::g_check, 0))
            {
                Snap &sn = g_csnap;
                sn.clear();
                const uint32_t bytes = static_cast<uint32_t>(e->c.cols) * 16u;
                for (int i = 0; i < e->c.rows; ++i)
                    sn.add(e->vel[i], bytes);
                sn.save(ram);
                t2::clothVelocity(e->c, rowsOf(*e), invDt);
                sn.keepMine(ram);
                sn.restore(ram);
                __m128 vf5, vf6;
                d1b::velocityD1Core(d1::Mem{ram}, cloth, e->c.rows, e->c.cols, vdupq_n_f32(invDt), vf5, vf6);
                compare(ram, sn, 0, g_dev[kVelocity]);
                putMine(ram, sn);
                return true;
            }
            t2::clothVelocity(e->c, rowsOf(*e), invDt);
            return true;
        }

        // ---- the constraint (callback 0, type 0) -------------------------------------------------------------------
        bool constrain(uint8_t *ram, uint32_t cloth)
        {
            Entry *e = entryNow(ram, cloth);
            if (!e || e->c.type == 1)
                return e ? (++g_declined[kConstrain], false) : false;
            ++g_calls[kConstrain];
            if (__builtin_expect(t2::g_check, 0))
            {
                Snap &sn = g_csnap;
                sn.clear();
                const uint32_t bytes = static_cast<uint32_t>(e->c.cols) * 16u;
                for (int i = 0; i < e->c.rows; ++i)
                    sn.add(g32(ram, g32(ram, cloth + 0xCu) + static_cast<uint32_t>(i) * 0x18u + 0x10u), bytes);
                sn.save(ram);
                t2::clothConstrain(e->c, rowsOf(*e));
                sn.keepMine(ram);
                sn.restore(ram);
                clothConstrain(Ram{ram}, cloth);
                compare(ram, sn, 0, g_dev[kConstrain]);
                putMine(ram, sn);
                return true;
            }
            t2::clothConstrain(e->c, rowsOf(*e));
            return true;
        }

        // ---- gamecore_sub_013BA790 (a string point's length keep) --------------------------------------------------
        bool keep(uint8_t *ram, uint32_t cloth, uint32_t cls)
        {
            Entry *e = entryNow(ram, cloth);
            if (!e)
                return false;
            const uint32_t toLocal = g32(ram, cls + 0x164u) & ~0xFu, toWorld = g32(ram, cls + 0x158u) & ~0xFu;
            if (!inB(cls, 0x168u) || !inQ(toLocal, 0x40u) || !inQ(toWorld, 0x40u) || e->c.cols < 2)
                return ++g_declined[kKeep], false;
            ++g_calls[kKeep];
            float *anchor = e->pos[0], *point = e->pos[0] + 4;
            if (__builtin_expect(t2::g_check, 0))
            {
                Snap &sn = g_csnap;
                sn.clear();
                const uint32_t pa = g32(ram, g32(ram, cloth + 0xCu) + 0x10u);
                sn.add((pa + 0x10u) & ~0xFu, 16u);
                sn.save(ram);
                t2::stringKeep(point, anchor, e->c.length, e->c.maxInv, gfp(ram, toLocal), gfp(ram, toWorld));
                sn.keepMine(ram);
                sn.restore(ram);
                const bool ran = z2::stringKeep(ram, cloth, cls);
                if (ran)
                    compare(ram, sn, 0, g_dev[kKeep]);
                putMine(ram, sn);
                return true;
            }
            t2::stringKeep(point, anchor, e->c.length, e->c.maxInv, gfp(ram, toLocal), gfp(ram, toWorld));
            return true;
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
        bool strands(uint8_t *ram, PS2Runtime *runtime, uint32_t cloth, uint32_t owner, uint32_t params)
        {
            Entry *e = entryNow(ram, cloth);
            if (!e)
                return false;
            if (!e->strandsOk || !inB(params, 0x16u) || !inB(owner, 0x160u) || !y2::strandsDomain(ram, runtime))
                return ++g_declined[kStrands], false;
            const uint32_t bone0 = g32(ram, owner + 0x158u), bone10 = bone0 + 0x280u;
            if (!inQ(bone0, 0x2C0u))
                return ++g_declined[kStrands], false;
            int16_t scale;
            std::memcpy(&scale, ram + params + 0x10u, 2);
            const uint32_t cbA = g32(ram, 0x014669E0u), cbB = g32(ram, 0x014669E8u);
            if ((cbA != 0u && scale > 0) || (cbB != 0u && scale < 0)) // the demos' per-point callbacks: the old body
                return ++g_declined[kStrands], false;
            const uint32_t relA = sotc_decomp::relocated(ram, 0x013B9154u, 0x013B915Cu), relB = sotc_decomp::relocated(ram, 0x013B9188u, 0x013B9190u);
            if (!inB(relA, 16u) || !inB(relB, 16u))
                return ++g_declined[kStrands], false;
            ++g_calls[kStrands];
            t2::StrandIn in;
            in.bone10 = gfp(ram, bone10);
            in.bone0 = gfp(ram, bone0);
            std::memcpy(in.anchor, ram + kAnchor, 16);
            std::memcpy(in.relA, ram + (relA & ~0xFu), 16);
            std::memcpy(in.relB, ram + (relB & ~0xFu), 16);
            std::memcpy(in.axisZ, ram + 0x001E0FC0u, 16);
            std::memcpy(in.axisY, ram + 0x001E0FB0u, 16);
            in.len0 = gf(ram, params);
            in.len1 = gf(ram, params + 4u);
            in.y0 = gf(ram, params + 8u);
            in.y1 = gf(ram, params + 0xCu);
            in.scale = scale;
            std::memcpy(&in.angle0, ram + params + 0x12u, 2);
            std::memcpy(&in.angle1, ram + params + 0x14u, 2);
            in.sinTable = sinTable(ram);
            if (__builtin_expect(t2::g_check, 0))
            {
                Snap &sn = g_csnap;
                sn.clear();
                sn.add(kAnchor, 16u); // exact: the anchor's y is written as a value, not computed
                const uint32_t bytes = static_cast<uint32_t>(e->c.cols) * 16u;
                for (int i = 0; i < e->c.rows; ++i)
                    sn.add(g32(ram, g32(ram, cloth + 0xCu) + static_cast<uint32_t>(i) * 0x18u + 0x10u), bytes);
                sn.save(ram);
                const float y = t2::strands(e->c, e->pos.data(), in);
                std::memcpy(ram + kAnchor + 4u, &y, 4);
                sn.keepMine(ram);
                sn.restore(ram);
                if (y2::strands(ram, runtime, cloth, owner, params))
                    compare(ram, sn, 1, g_dev[kStrands]);
                putMine(ram, sn);
                return true;
            }
            const float y = t2::strands(e->c, e->pos.data(), in);
            std::memcpy(ram + kAnchor + 4u, &y, 4); // the global the solver writes
            return true;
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
        // One gather (the cloth's conversion as T2b's, validated once a frame; the flip byte; the pins' bones; the wind;
        // the callback's inputs), the native driver, one publish (the flip byte and the row records' position / before
        // words: the mesh's recompiled tail, a type-1 cloth's path and the old driver read them; the strand solver's
        // anchor y). Declined (nothing written): a callback not in ClothCb (or none for a type-1 cloth), inputs outside
        // RAM. A type-1 cloth (type1 true): the caller then walks its string of layout objects (z2d::type1, no rows).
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
        };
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

        bool plan(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, DynPlan &p)
        {
            Entry *e = entryFor(ram, k.cloth);
            if (!e || (e->c.type == 1 && k.callback == 0u))
                return false;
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
        // The native driver, then the publish.
        void run(uint8_t *ram, const DynCall &k, DynPlan &p, uint32_t &r, bool &rUsed)
        {
            Entry &e = *p.e;
            uint8_t &par = ram[(k.cloth + 0x80u) & PS2_RAM_MASK];
            t2::ClothState s;
            s.parity = par != 0u ? 1u : 0u;
            s.bufA = e.pA.data();
            s.bufB = e.pB.data();
            s.vel = e.pV.data();
            s.nrm = e.pN.data();
            s.pos = e.pos.data();
            s.before = e.before.data();
            t2::clothDynamics(e.c, s, p.in, r, rUsed);
            par = s.parity;
            const uint32_t recs = g32(ram, k.cloth + 0xCu);
            for (int i = 0; i < e.c.rows; ++i)
            {
                const uint32_t rec = recs + static_cast<uint32_t>(i) * 0x18u;
                std::memcpy(gp(ram, rec + 0x10u), s.parity ? &e.bufB[i] : &e.bufA[i], 4);
                std::memcpy(gp(ram, rec + 0x14u), s.parity ? &e.bufA[i] : &e.bufB[i], 4);
            }
            if (p.in.kind == t2::ClothCb::kStrands)
                std::memcpy(ram + kAnchor + 4u, &p.strandY, 4);
        }
        bool dynamics(uint8_t *ram, PS2Runtime *runtime, const DynCall &k, uint32_t &r, bool &rUsed, bool &type1)
        {
            DynPlan p;
            if (!plan(ram, runtime, k, p))
                return false;
            type1 = p.item == kDynType1;
            ++g_calls[p.item];
            run(ram, k, p, r, rUsed);
            return true;
        }
        // The check (SOTC_T2_CHECK=1): the native driver on the cloth's regions, kept; the regions put back; the old
        // driver (Y2's, with T2b off for the call: D1's step / velocity, the callbacks' old cores or guest calls) from
        // the same context; compared (the flip byte and the records exact, the strands' anchor exact, the rest as floats;
        // VU0's R); the native result put back. false: declined (nothing written).
        bool dynamicsCheck(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime, const DynCall &k, bool &type1)
        {
            DynPlan p;
            if (!plan(ram, runtime, k, p))
                return false;
            type1 = p.item == kDynType1;
            ++g_calls[p.item];
            Entry &e = *p.e;
            Snap &sn = g_csnap;
            sn.clear();
            sn.add(k.cloth + 0x80u, 1u);
            sn.add(g32(ram, k.cloth + 0xCu), static_cast<uint32_t>(e.c.rows) * 0x18u);
            size_t exact = 2;
            if (p.in.kind == t2::ClothCb::kStrands)
            {
                sn.add(kAnchor, 16u);
                exact = 3;
            }
            const uint32_t bytes = static_cast<uint32_t>(e.c.cols) * 16u;
            for (int i = 0; i < e.c.rows; ++i)
            {
                sn.add(e.bufA[i], bytes);
                sn.add(e.bufB[i], bytes);
                sn.add(e.vel[i], bytes);
            }
            sn.save(ram);
            const uint32_t r0 = rOf(ctx);
            uint32_t rm = r0;
            bool used = false;
            run(ram, k, p, rm, used);
            sn.keepMine(ram);
            sn.restore(ram);
            // the old driver (the context as at the entry: R r0)
            const signed char t2bWas = t2::g_t2bOn;
            t2::g_t2bOn = 0;
            entryDynamicsY2(ram, ctx, runtime);
            t2::g_t2bOn = t2bWas;
            const uint64_t above0 = g_dev[p.item].above;
            {
                Dev &d = g_dev[p.item];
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
                    }
                    else
                        devAdd((ri - exact) % 3u == 2u ? g_devVel[p.item] : d, mine, now, x.second);
                }
            }
            static int shown[kItems] = {};
            if (g_dev[p.item].above != above0 && shown[p.item] < 6)
            {
                // the first float above the tolerance: its region (A / B / velocity of row n), its offset, both values
                ++shown[p.item];
                size_t o = 0;
                bool done = false;
                for (size_t ri = 0; ri < sn.regions.size() && !done; ++ri)
                {
                    const auto &x = sn.regions[ri];
                    if (ri >= exact && (ri - exact) % 3u != 2u)
                        for (uint32_t i = 0; i + 4 <= x.second && !done; i += 4)
                        {
                            float a, b;
                            std::memcpy(&a, sn.mine.data() + o + i, 4);
                            std::memcpy(&b, ram + x.first + i, 4);
                            const double ab = std::fabs(static_cast<double>(a) - b), rb = std::fabs(static_cast<double>(b));
                            if (ab > 1e-5 * (rb > 1.0 ? rb : 1.0))
                            {
                                const size_t k3 = (ri - exact) % 3u;
                                std::fprintf(stderr, "[t2cdiff] frame %llu %s cloth %08x row %u %s point %u lane %u: mine %.7g ref %.7g (cols %d rows %d)\n",
                                             (unsigned long long)sotc_decomp::g_gameFrame, kItemName[p.item], (unsigned)k.cloth, (unsigned)((ri - exact) / 3u),
                                             k3 == 0 ? "bufA" : (k3 == 1 ? "bufB" : "vel"), i / 16u, (i / 4u) & 3u, a, b, e.c.cols, e.c.rows);
                                done = true;
                            }
                        }
                    o += x.second;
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
        const int i = item == 0 ? dc2::t2c::kRoot : dc2::t2c::kGaze;
        ++(declined ? dc2::t2c::g_declined : dc2::t2c::g_calls)[i];
    }
    void stepDev(int item, const float *mine, const float *ref, int quats)
    {
        dc2::t2c::Dev &d = dc2::t2c::g_dev[item == 0 ? dc2::t2c::kRoot : dc2::t2c::kGaze];
        ++d.checks;
        dc2::t2c::devAdd(d, reinterpret_cast<const uint8_t *>(mine), reinterpret_cast<const uint8_t *>(ref), static_cast<size_t>(quats) * 16u);
    }
}
