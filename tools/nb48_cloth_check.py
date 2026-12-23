#!/usr/bin/env python3
"""nb48_cloth_check.py (round NB48, fork C): the check of game/overrides/t2b_cloth.inc (T2b / T2c's cloth boundary) as round NB48
left it (the release-dead PF10 layers deleted, every guest read through t2c::Mem's counted names and the cloth's records) against
the text of OLD_REV (default nb48's 28d143b4), both in one host driver with the release configuration of the switches: pf10::active
true, pf10::check / probe off (what SOTC_RELEASE=1 compiles: ps2_diag::env is nullptr).

Both texts are the file as it is (its #include lines dropped, t2::t2bOn's definition taken out; namespaces dc2 / t2cloth renamed
per side). Their callees are recording stubs: t2::clothMesh / clothDynamics / clothString / clothHeadFrame, y2::strands (through
the hook), geo_pointer::posPlan / posRun (a planned answer; posRun writes a qword), t2b::hostScaled, pf10::probe::count (every key:
the decline reasons), the scheduler's thread id, sotc_decomp::relocated / guestFunction. Each side has its own 32 MB RAM holding the
same world; every op is made on both, then compared: the return, every stub call's record (pointers into RAM as offsets, host
buffers by their contents), the counters (calls / declined per item, made / validated / stale, the bone sources), VU0 vf7 / Q
after the mesh, and all 32 MB of both RAMs every 64th case.

A case: 1-6 cloths (grid, row records, row parameters, pin lists, limit records; types 0 / 1 / other, rows 1-6, cols 1-8, each
field bad in 1 of ~12: outside RAM, misaligned, counts out of range, a pin bone >= 1024, a limit outside RAM), their owners (bones,
wind, the callbacks' matrices / blocks), a mesh record, a type-1 cloth's string (the group links, objects, layout classes, the
class table, the group lock), the sine table; then 6-14 ops: dynamics (any callback, the six handled and an unknown one), the mesh,
the next game frame, a word of a cloth's records changed (between frames or inside one, the row records moved to the end of RAM
or past it), a random byte changed. The caches (256 entries, the index) live across cases, as in the game.

usage: nb48_cloth_check.py OUTDIR [--cases N] [--seed S] [--mutant K] [--bench] [--old REV]
  exit 1 on any difference (or, with --mutant, none).
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
OLD_REV = '28d143b4'

# mutants of the new text (each must differ)
MUTANTS = {
    1: ('if (n < 1 || n > 64 || !inQ(ents,', 'if (n < 1 || n > 63 || !inQ(ents,'),
    2: ('if ((m.u32(u.at) & u.mask) != u.value)', 'if (m.u32(u.at) != u.value)'),
    3: ('const bool ab = now == e.bufA[i] && was == e.bufB[i];', 'const bool ab = now == e.bufA[i];'),
    4: ('if (pin.bone >= 1024u)', 'if (pin.bone > 1024u)'),
    5: ('for (uint32_t j = 0; j < 4u; ++j)', 'for (uint32_t j = 0; j < 3u; ++j)'),
    6: ('ps.zBack = b.zBack;', 'ps.zBack = b.minX;'),
    7: ('if (lk.dead != 0u)', 'if (lk.bD != 0u)'),
    8: ('w[i] = get<uint32_t>(a + 4u * i);', 'w[i] = get<uint32_t>(a + 4u * i + 4u);'),
}

DRIVER_HEAD = r'''
#include <cstdint>
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include <cstddef>
#include <algorithm>
#define PS2_RAM_SIZE 0x2000000u
#define PS2_RAM_MASK 0x1FFFFFFu
#define PS2_FORCE_INLINE inline __attribute__((always_inline))
#include "t2_chara.h"

// ---- the recording ---------------------------------------------------------------------------------------------------------
static uint64_t g_h = 0;          // the side's hash of everything recorded
static uint8_t *g_base = nullptr; // the side's RAM
static uint64_t g_n = 0;
static bool g_quiet = false; // (the bench: nothing recorded)
static inline void mix(uint64_t v)
{
    if (g_quiet)
        return;
    g_h = (g_h ^ v) * 0x100000001B3ull + 0x9E3779B97F4A7C15ull;
    ++g_n;
}
static inline void mixb(const void *p, size_t n)
{
    if (g_quiet)
        return;
    const uint8_t *b = static_cast<const uint8_t *>(p);
    for (size_t i = 0; i < n; ++i)
        mix(b[i]);
}
static float g_hostBones[64 * 16];
static inline void mixp(const void *p, size_t n) // a pointer: an offset in RAM, else its contents
{
    const uint8_t *b = static_cast<const uint8_t *>(p);
    if (!p)
        mix(0xDEAD);
    else if (b >= g_base && b < g_base + PS2_RAM_SIZE)
        mix(0x1000000000ull + (b - g_base));
    else if (b >= reinterpret_cast<const uint8_t *>(g_hostBones) && b < reinterpret_cast<const uint8_t *>(g_hostBones + 64 * 16))
        mix(0x2000000000ull + (b - reinterpret_cast<const uint8_t *>(g_hostBones)));
    else
        mixb(p, n);
}

struct R5900Context
{
    float vu0_vf[32][4];
    float vu0_q;
};
static int g_tid = 3;
static int g_planAnswer = 1;
static bool g_geoIsPos = true, g_domain = true;
struct PS2Runtime
{
    typedef void (*RecompiledFunction)(uint8_t *, R5900Context *, PS2Runtime *);
    struct Sched
    {
        int currentThreadIdFast(const uint8_t *) const { return g_tid; }
    } s;
    Sched &eeScheduler() { return s; }
};
namespace sotc_decomp
{
    uint64_t g_gameFrame = 1;
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t);
    inline uint32_t relocated(const uint8_t *ram, uint32_t hi, uint32_t lo)
    {
        uint32_t h, l;
        std::memcpy(&h, ram + hi, 4);
        std::memcpy(&l, ram + lo, 4);
        return (h << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(l & 0xFFFFu)));
    }
}
namespace pf10
{
    enum Sw : int { kClothPlan, kMoved, kMovedRegs, kSwN };
    bool active(Sw) { return true; }
    bool check() { return false; }
    void checked(Sw, bool, const char * = nullptr) { std::abort(); }
    namespace probe
    {
        enum Table : uint32_t { kCloth = 6 };
        inline bool on() { return false; }
        inline void count(uint32_t t, bool p, uint32_t key) { mix(0xC0000 + t * 256 + key + (p ? 77 : 0)); }
        inline void add(uint32_t, bool, uint32_t, uint64_t) {}
        struct Scope
        {
            Scope(uint32_t, bool, uint32_t) {}
        };
    }
}
namespace t2
{
    uint64_t g_logEvery = 0;
    bool on() { return true; }
    bool t2bOn() { return true; }
    void clothMesh(const Cloth &c, const ClothRows &r, float *vertices, int rowStride);
    void clothHeadFrame(const float head[16], const float *sinTable, float frame[16]);
    void clothDynamics(const Cloth &c, ClothState &s, const ClothDynIn &in, uint32_t &rng, bool &rngUsed);
    void clothString(const ClothString &s, const float *row0);
}
namespace t2b
{
    static int g_hostScaled = 0;
    const float *hostScaled(uint32_t cls, uint32_t at, int bones)
    {
        mix(0xB0000 + cls);
        mix(at);
        mix(static_cast<uint64_t>(bones));
        return g_hostScaled ? g_hostBones : nullptr;
    }
}
namespace geo_pointer
{
    void pos(uint8_t *, R5900Context *, PS2Runtime *) {}
    int posPlan(const PS2Runtime *, uint8_t *block, uint32_t out, uint32_t gp, uint32_t sp0, int64_t plan[6])
    {
        mix(0x90000 + out);
        mix(gp);
        mix(sp0);
        mix(block == g_base);
        for (int i = 0; i < 6; ++i)
            plan[i] = (g_planAnswer & 2) ? -1 : (int64_t)(out + i);
        return g_planAnswer & 1;
    }
    void posRun(uint8_t *block, const int64_t plan[6], uint32_t out, uint32_t gp, uint32_t sp0)
    {
        mix(0x91000 + out);
        mixb(plan, 48);
        const float v[4] = {1.5f + (float)(gp & 7), -2.0f, (float)(sp0 & 0xFF), 1.0f};
        std::memcpy(block + out, v, 16);
    }
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        mix(0x92000 + a);
        return g_geoIsPos ? &geo_pointer::pos : nullptr;
    }
}
namespace y2
{
    constexpr uint32_t kStrands = 0x013B8DC8u;
    bool strandsDomain(PS2Runtime *) { return g_domain; }
    bool strands(uint8_t *rdram, uint32_t set, uint32_t owner, uint32_t params, uint32_t sp)
    {
        mix(0x93000);
        mix(rdram == g_base);
        mix(set);
        mix(owner);
        mix(params);
        mix(sp);
        return true;
    }
    namespace strand
    {
        constexpr uint32_t kCallbacks = 0x014669E0u;
        constexpr uint32_t kRelAHi = 0x013B9154u, kRelALo = 0x013B915Cu, kRelBHi = 0x013B9188u, kRelBLo = 0x013B9190u;
        struct Ram
        {
            uint8_t *base;
            template <class T>
            T get(uint32_t a) const
            {
                T v;
                std::memcpy(&v, base + a, sizeof(T));
                return v;
            }
            uint32_t linked(uint32_t hi, uint32_t lo) const
            {
                return (get<uint32_t>(hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(get<uint32_t>(lo) & 0xFFFFu)));
            }
        };
    }
}
namespace z2
{
    constexpr uint32_t kCbThree = 0x013978E8u, kCbHead = 0x013976B8u, kCbPass = 0x01397110u, kCbKeep = 0x013BA790u;
}

// ---- the cores (recording) --------------------------------------------------------------------------------------------------
static void mixCloth(const t2::Cloth &c)
{
    mix(c.rows);
    mix(c.cols);
    mix(c.type);
    mixb(&c.spread0, 7 * sizeof(float));
    mix(c.maxBone);
    if (c.row)
        mixb(c.row, sizeof(t2::ClothRowDef) * c.rows);
    int pins = 0;
    for (int i = 0; i < c.rows && c.row; ++i)
        pins = std::max(pins, std::max(c.row[i].end0 + c.row[i].endN, c.row[i].top0 + c.row[i].topN));
    if (c.pin)
        mixb(c.pin, sizeof(t2::ClothPin) * pins);
}
static void mixRows(float *const *p, int n)
{
    for (int i = 0; i < n; ++i)
        mixp(p ? p[i] : nullptr, 16);
}
namespace t2
{
    void clothMesh(const Cloth &c, const ClothRows &r, float *vertices, int rowStride)
    {
        mix(0xA1);
        mixCloth(c);
        mixRows(r.pos, c.rows);
        mixRows(r.before, c.rows);
        mixRows(r.vel, c.rows);
        mixRows(r.nrm, c.rows);
        mixp(vertices, 16);
        mix(rowStride);
    }
    void clothHeadFrame(const float head[16], const float *sinTable, float frame[16])
    {
        mix(0xA2);
        mixp(head, 64);
        mixb(sinTable, 16);
        mixb(sinTable + 0x1000, 16);
        mixb(sinTable + 0x4000, 4);
        for (int i = 0; i < 16; ++i)
            frame[i] = head[i] * 0.5f + (float)i;
    }
    void clothDynamics(const Cloth &c, ClothState &s, const ClothDynIn &in, uint32_t &rng, bool &rngUsed)
    {
        mix(0xA3);
        mixCloth(c);
        mixRows(s.pos, c.rows);
        mixRows(s.before, c.rows);
        mixRows(s.vel, c.rows);
        mixRows(s.nrm, c.rows);
        mixp(in.bones, 64);
        mixb(&in.wind, sizeof in.wind);
        mix(in.full);
        mixb(&in.dt, 8);
        mix(static_cast<int>(in.kind));
        if (in.three)
            mixb(in.three, sizeof *in.three);
        if (in.headFrame)
            mixb(in.headFrame, 64);
        if (in.pass)
        {
            mixb(in.pass, offsetof(ClothPass, attachXyz));
            mix(in.pass->attachXyz);
        }
        mix(in.strands != nullptr);
        if (in.strands)
            in.strands(in.strandsArg);
        mixp(in.keepToLocal, 64);
        mixp(in.keepToWorld, 64);
        rng = rng * 1664525u + 1013904223u;
        rngUsed = (rng & 1u) != 0u;
    }
    void clothString(const ClothString &s, const float *row0)
    {
        mix(0xA4);
        mix(s.n);
        for (int i = 0; i < s.n; ++i)
        {
            const StringLink &l = s.link[i];
            const float *const ps[] = {l.quat, l.pos, l.quatCopy, l.root, l.scale, l.b, l.a, l.bind, l.inv, l.scaled, l.out40, l.out80, l.vel};
            for (const float *p : ps)
                mixp(p, 16);
            mix(l.bones);
            mix(l.flags);
        }
        mix(s.firstScale);
        mixb(&s.rest, 4);
        mixb(s.up, 64);
        mixb(s.sinTable, 16);
        mixp(row0, 16);
    }
}
'''

DRIVER_TAIL = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------------
static uint64_t g_rng;
static inline uint32_t rnd() { g_rng ^= g_rng << 13; g_rng ^= g_rng >> 7; g_rng ^= g_rng << 17; return (uint32_t)(g_rng >> 11); }
static inline uint32_t rn(uint32_t n) { return rnd() % n; }
static inline bool one(uint32_t n) { return rn(n) == 0; }
static uint8_t *A, *B; // the two sides' RAMs
static void w32(uint32_t a, uint32_t v) { std::memcpy(A + a, &v, 4); std::memcpy(B + a, &v, 4); }
static void w16(uint32_t a, uint16_t v) { std::memcpy(A + a, &v, 2); std::memcpy(B + a, &v, 2); }
static void w8(uint32_t a, uint8_t v) { A[a] = v; B[a] = v; }
static void wf(uint32_t a, float v) { std::memcpy(A + a, &v, 4); std::memcpy(B + a, &v, 4); }
static float rf() { const uint32_t k = rn(10); if (k == 0) { uint32_t b = rnd(); float f; std::memcpy(&f, &b, 4); return f; } return (float)((int)rn(2000) - 1000) / 64.0f; }
static uint32_t g_heap; // the bump allocator of the world region
static uint32_t alloc(uint32_t n, uint32_t align = 16)
{
    g_heap = (g_heap + align - 1) & ~(align - 1);
    const uint32_t a = g_heap;
    g_heap += n;
    for (uint32_t i = 0; i < n; i += 4)
        w32(a + i, rnd());
    return a;
}
static uint32_t bad(uint32_t good) // an address that fails a check
{
    switch (rn(5))
    {
    case 0: return 0x800u;
    case 1: return 0x1FFFFF8u;
    case 2: return good | 4u;
    case 3: return 0x02000010u;
    default: return 0u;
    }
}
struct World
{
    uint32_t cloth[6], owner[6], word[6], cb[6];
    int n;
};
static World g_w;
static const uint32_t kCbs[] = {0u, y2::kStrands, z2::kCbKeep, z2::kCbThree, z2::kCbHead, z2::kCbPass, 0x01234560u};
static std::vector<uint32_t> g_touch; // words a mutation may change

static bool g_clean = false;
static inline bool bd(uint32_t n) { const bool r = one(n); return !g_clean && r; }
static void buildCloth(World &w, int ci)
{
    g_clean = rn(3) != 0;
    const int rows = bd(12) ? (bd(2) ? 0 : 300) : 1 + (int)rn(6);
    const int cols = bd(12) ? 0 : 1 + (int)rn(8);
    const int R = rows < 1 || rows > 8 ? 2 : rows, C = cols < 1 ? 2 : cols;
    const uint32_t cl = alloc(0x90);
    w.cloth[ci] = cl;
    const uint32_t grid = alloc(0x2C);
    const uint32_t recs = alloc(R * 0x18), params = alloc(R * 0x24);
    w32(cl, bd(14) ? bad(grid) : grid);
    w32(cl + 0xC, bd(14) ? bad(recs) : recs);
    w16(cl + 8, 0);
    w8(cl + 0x70, (uint8_t)rn(3));
    w8(cl + 0x71, (uint8_t)rn(10));
    const uint32_t typ = rn(8) < 5 ? 0u : (rn(4) ? 1u : rn(5));
    w32(grid, typ | (rnd() & 0xFFFF0000u));
    w32(grid + 4, (uint32_t)rows);
    w32(grid + 8, (uint32_t)cols);
    for (uint32_t o : {0xCu, 0x14u, 0x18u, 0x1Cu, 0x20u})
        wf(grid + o, rf());
    w32(grid + 0x28, bd(14) ? bad(params) : params);
    g_touch.push_back(cl);
    g_touch.push_back(cl + 0xC);
    g_touch.push_back(grid);
    g_touch.push_back(grid + 0xC);
    g_touch.push_back(grid + 0x10); // (not used: changing it keeps the conversion)
    for (int i = 0; i < R; ++i)
    {
        const uint32_t bytes = (uint32_t)C * 16u;
        const uint32_t a = alloc(bytes), b = alloc(bytes), v = alloc(bytes), nr = alloc(bytes);
        const uint32_t rec = recs + i * 0x18;
        w32(rec, bd(30) ? bad(a) : a);
        w32(rec + 4, bd(30) ? bad(b) : b);
        w32(rec + 8, bd(30) ? bad(v) : v);
        w32(rec + 0xC, bd(10) ? bad(nr) : nr);
        const uint32_t k = rn(10);
        w32(rec + 0x10, k < 5 ? a : (k < 9 ? b : rnd()));
        w32(rec + 0x14, k < 5 ? b : (k < 9 ? a : rnd()));
        g_touch.push_back(rec + 0x10);
        g_touch.push_back(rec + rn(4) * 4);
        const uint32_t pr = params + i * 0x24;
        const uint32_t lim = alloc(8);
        wf(lim, rf());
        wf(lim + 4, rf());
        w32(pr, bd(10) ? bad(lim) : lim);
        wf(pr + 4, rf());
        wf(pr + 8, rf());
        for (int l = 0; l < 2; ++l)
        {
            const int np = bd(20) ? (bd(2) ? 0 : 65) : (one(25) ? 64 : 1 + (int)rn(3));
            const int NP = np < 1 || np > 64 ? 1 : np;
            const uint32_t ents = alloc(NP * 0x20);
            for (int k2 = 0; k2 < NP; ++k2)
            {
                w32(ents + k2 * 0x20, bd(40) ? 1024u + rn(5) : rn(8));
                for (int j = 0; j < 4; ++j)
                    wf(ents + k2 * 0x20 + 0x10 + j * 4, rf());
                g_touch.push_back(ents + k2 * 0x20 + 0x10 + rn(4) * 4);
                g_touch.push_back(ents + k2 * 0x20 + 4); // (not used)
            }
            w32(pr + (l ? 0x14 : 0xC), (uint32_t)np);
            w32(pr + (l ? 0x18 : 0x10), bd(20) ? bad(ents) : ents);
        }
        g_touch.push_back(pr);
        g_touch.push_back(lim);
        g_touch.push_back(pr + 0x1C); // (not used)
    }
    // the owner
    const uint32_t ow = alloc(0x1A0);
    w.owner[ci] = ow;
    const uint32_t bones = alloc(8 * 64), wind = alloc(0x90), m1 = alloc(0x40), m2 = alloc(0x40);
    w32(ow + 0x15C, bd(15) ? bad(bones) : bones);
    w32(ow + 0x19C, bd(15) ? 0x10u : wind);
    w32(ow + 0x158, (bd(15) ? bad(m1) : m1) | (rn(3) ? 0u : rn(16)));
    w32(ow + 0x164, (bd(15) ? bad(m2) : m2) | rn(16));
    // the callback and its word
    const uint32_t cbk = kCbs[rn(7)];
    w.cb[ci] = cbk;
    uint32_t word = 0;
    if (cbk == y2::kStrands)
    {
        word = alloc(0x20);
        w16(word + 0x10, (uint16_t)(rn(3) - 1));
    }
    else if (cbk == z2::kCbThree)
        word = alloc(0x190);
    else if (cbk == z2::kCbPass)
        word = alloc(0x90);
    w.word[ci] = bd(15) ? bad(word) : word;
    // the mesh record
    const uint32_t mesh = alloc(0x40);
    w32(cl + 0x24, bd(10) ? bad(mesh) : mesh);
    w8(mesh + 8, bd(8) ? 0x22 : 0x23);
    const uint32_t mc = mesh + 0x20;
    const uint32_t sel = rn(3);
    w32(mc + 0x10, sel);
    const uint32_t stride = rn(3);
    w32(mc + 0xC, stride);
    const uint32_t span = (R - 1) * (stride * 0x40 + 0x10) + C * 0x40 + 0xD0;
    const uint32_t base = alloc(span + 0x10);
    w32(mc + 4 * sel, bd(10) ? bad(base) : base);
    // a type-1 cloth's string
    if (typ == 1)
    {
        uint16_t prev = 0;
        const int links = (int)rn(std::min(C, 5) + 1);
        for (int k = 0; k < links; ++k)
        {
            const uint16_t idx = (uint16_t)(1 + rn(400));
            const uint32_t link = 0x0021B900u + idx * 24u;
            const uint32_t obj = alloc(0x260);
            w32(link, bd(25) ? bad(obj) : obj);
            w8(link + 0xC, bd(8) ? 1 : 0);
            w16(link + 0xE, prev);
            prev = idx;
            w16(obj + 0xA, bd(8) ? 1 : 0);
            const uint32_t t = rn(10) ? (rn(2) ? 9u : 10u) : rn(30);
            w8(obj + 8, (uint8_t)t);
            const uint32_t cls = obj + (t == 9 ? 0x20 : 0x90);
            w8(cls + 0x1BC, (uint8_t)rnd());
            w16(cls + 0x1B4, (uint16_t)(bd(15) ? 300 : rn(4)));
            for (uint32_t o : {0x13Cu, 0x134u, 0x154u, 0x158u, 0x15Cu, 0x164u, 0x168u, 0x16Cu, 0x170u})
            {
                const uint32_t m = alloc(4 * 64);
                w32(cls + o, (bd(30) ? bad(m) : m) | rn(16));
            }
        }
        w16(cl + 8, prev);
        const uint32_t lims = alloc(8);
        w32(grid + 0x28, (typ == 1 && bd(2)) ? params : params);
        (void)lims;
    }
}
static void buildWorld()
{
    g_heap = 0x00400000u + rn(0x1000) * 16;
    g_w.n = 1 + (int)rn(6);
    g_touch.clear();
    for (int i = 0; i < g_w.n; ++i)
        buildCloth(g_w, i);
    // the class table: types 9 / 10 -> +0x20 / +0x90, others not
    for (int i = 0; i < 14; ++i)
        w32(0x01194070u + i * 4, one(6) ? rnd() : (i == 0 ? 0x010F1A58u : (i == 1 ? 0x010F1A98u : (rn(2) ? 0x010F1A58u : 0u))));
    w32(0x001E1310u, rn(3) == 0 ? 1u : 0u);
    w32(0x001E130Cu, rn(2) ? (uint32_t)g_tid : 9u);
    // the relocated vectors and the strands' callbacks / vectors
    const uint32_t up = 0x00300000u + rn(64) * 16, still = 0x00300800u + rn(64) * 16;
    w32(0x011377CCu, 0x3C000000u | (up >> 16)); w32(0x011377D4u, 0x24000000u | (up & 0xFFFF));
    w32(0x010EF2A8u, 0x3C000000u | (still >> 16)); w32(0x010EF2ACu, 0x24000000u | (still & 0xFFFF));
    w32(y2::strand::kCallbacks, one(4) ? rnd() : 0u);
    w32(y2::strand::kCallbacks + 8, one(4) ? rnd() : 0u);
    const uint32_t ra = one(10) ? 0x01FFFFF8u : 0x00310000u, rb = 0x00310100u;
    w32(y2::strand::kRelAHi, ra >> 16); w32(y2::strand::kRelALo, ra & 0xFFFF);
    w32(y2::strand::kRelBHi, rb >> 16); w32(y2::strand::kRelBLo, rb & 0xFFFF);
    if (one(4))
        for (uint32_t s : {1u, 0x1000u, 0x2A3Bu, 0x4000u, 0x77u})
            w32(0x00202EC0u + s * 4, rnd());
    g_planAnswer = (int)rn(4);
    g_geoIsPos = !one(8);
    g_domain = !one(8);
    t2b::g_hostScaled = (int)rn(2);
    g_tid = (int)rn(4);
}

template <class F>
static uint64_t side(uint8_t *ram, F f)
{
    g_base = ram;
    g_h = 0x12345;
    f();
    return g_h;
}

#define COUNTERS(NS) \
    static void counters_##NS() \
    { \
        using namespace NS::t2c; \
        for (int i = 0; i < kItems; ++i) { mix(g_calls[i]); mix(g_declined[i]); } \
        mix(g_made); mix(g_validated); mix(g_stale); mix(g_bonesHost); mix(g_bonesGuest); mix(g_sinStale); \
    }
COUNTERS(dc2_old)
COUNTERS(dc2_new)

static int g_diffs = 0;
static void cmp(uint64_t ha, uint64_t hb, uint32_t c, int op, const char *what)
{
    if (ha != hb && g_diffs++ < 10)
        std::printf("case %u op %d (%s): differs\n", c, op, what);
}

int main(int argc, char **argv)
{
    const uint32_t cases = argc > 1 ? (uint32_t)std::strtoul(argv[1], nullptr, 10) : 1000u;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 10) : 48u;
    const bool bench = argc > 3 && argv[3][0] == 'b';
    A = static_cast<uint8_t *>(std::aligned_alloc(64, PS2_RAM_SIZE));
    B = static_cast<uint8_t *>(std::aligned_alloc(64, PS2_RAM_SIZE));
    std::memset(A, 0, PS2_RAM_SIZE);
    std::memset(B, 0, PS2_RAM_SIZE);
    g_rng = seed * 0x9E3779B97F4A7C15ull + 1;
    for (uint32_t i = 0; i < 0x4001u; ++i)
        wf(0x00202EC0u + i * 4, std::sin(i * 1.5707963f / 16384.0f));
    PS2Runtime rt;
    R5900Context cA{}, cB{};
    if (bench)
    {
        // the hot path: a valid cached type-0 cloth without a callback (entryFor, keep, views, plan's reads), a frame each 40 calls
        uint32_t made = 0;
        double ns[2] = {0, 0};
        for (uint32_t rep = 0; rep < 2000 && made < 200; ++rep)
        {
            buildWorld();
            for (int ci = 0; ci < g_w.n; ++ci)
            {
                dc2_old::t2c::DynCall k{g_w.cloth[ci], g_w.owner[ci], 0u, 0u, 0x01F00000u, true, 0.016f, 60.0f};
                uint32_t r = 1;
                bool u = false;
                g_base = A;
                if (!dc2_old::t2c::dynamics(A, &rt, k, r, u))
                    continue;
                ++made;
                g_quiet = true;
                for (int pass = 0; pass < 3; ++pass)
                    for (int s0 = 0; s0 < 2; ++s0)
                    {
                        const int s = (pass + s0 + rep) & 1; // (the order alternates)
                        const auto t0 = std::chrono::steady_clock::now();
                        for (int it = 0; it < 4000; ++it)
                        {
                            if (it % 40 == 0)
                                ++sotc_decomp::g_gameFrame;
                            if (s == 0)
                            {
                                g_base = A;
                                dc2_old::t2c::dynamics(A, &rt, k, r, u);
                            }
                            else
                            {
                                g_base = B;
                                const dc2_new::t2c::DynCall kn{k.cloth, k.owner, 0u, 0u, k.cbSp, true, k.dt, k.invDt};
                                dc2_new::t2c::dynamics(B, &rt, kn, r, u);
                            }
                        }
                        const double d = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / 4000.0;
                        if (pass >= 1)
                            ns[s] += d / 2.0;
                    }
            }
        }
        std::printf("bench: %u cloths; ns a dynamics call (cores and the recording stubbed out): old %.1f new %.1f\n", made, ns[0] / made, ns[1] / made);
        return 0;
    }
    uint64_t ops = 0, took = 0, meshes = 0, fallbacks = 0, tookCb[7] = {};
    for (uint32_t c = 0; c < cases; ++c)
    {
        buildWorld();
        const int nops = 6 + (int)rn(9);
        for (int op = 0; op < nops; ++op)
        {
            const uint32_t kind = rn(10);
            const int ci = (int)rn(g_w.n);
            ++ops;
            if (kind < 5)
            {
                const uint32_t cbk = rn(4) ? g_w.cb[ci] : kCbs[rn(7)];
                const uint32_t sp = 0x01F00000u + rn(16) * 16 + (one(20) ? 4u : 0u);
                const float dt = rf(), inv = rf();
                const bool full = rn(2);
                bool ra = false, rb = false;
                uint32_t xa = c, xb = c;
                bool ua = false, ub = false;
                const uint64_t ha = side(A, [&] { ra = dc2_old::t2c::dynamics(A, &rt, dc2_old::t2c::DynCall{g_w.cloth[ci], g_w.owner[ci], cbk, g_w.word[ci], sp, full, dt, inv}, xa, ua); mix(ra); mix(xa); mix(ua); counters_dc2_old(); });
                const uint64_t hb = side(B, [&] { rb = dc2_new::t2c::dynamics(B, &rt, dc2_new::t2c::DynCall{g_w.cloth[ci], g_w.owner[ci], cbk, g_w.word[ci], sp, full, dt, inv}, xb, ub); mix(rb); mix(xb); mix(ub); counters_dc2_new(); });
                took += ra;
                for (int q = 0; q < 7; ++q)
                    if (kCbs[q] == cbk)
                        tookCb[q] += ra;
                cmp(ha, hb, c, op, "dynamics");
            }
            else if (kind < 7)
            {
                const int rows = one(6) ? (int)rn(8) : (int)(A[0] ? 0 : 0) + (int)[&] { uint32_t g; std::memcpy(&g, A + g_w.cloth[ci], 4); if (g >= 0x1000 && g < 0x1FFFF00) { int32_t r; std::memcpy(&r, A + g + 4, 4); return r; } return 2; }();
                const uint32_t grid = one(10) ? rnd() : [&] { uint32_t g; std::memcpy(&g, A + g_w.cloth[ci], 4); return g; }();
                bool ra = false, rb = false;
                const uint64_t ha = side(A, [&] { ra = t2cloth_old::mesh(A, &cA, g_w.cloth[ci], grid, 0, rows); mix(ra); if (ra) { mixb(&cA.vu0_vf[7], 16); mixb(&cA.vu0_q, 4); } counters_dc2_old(); });
                const uint64_t hb = side(B, [&] { rb = t2cloth_new::mesh(B, &cB, g_w.cloth[ci], grid, 0, rows); mix(rb); if (rb) { mixb(&cB.vu0_vf[7], 16); mixb(&cB.vu0_q, 4); } counters_dc2_new(); });
                meshes += ra;
                cmp(ha, hb, c, op, "mesh");
            }
            else if (kind == 7)
                ++sotc_decomp::g_gameFrame;
            else if (kind == 8 && !g_touch.empty())
            {
                const uint32_t a = g_touch[rn((uint32_t)g_touch.size())];
                const uint32_t k = rn(6);
                if (k == 0)
                {
                    // the row records moved near / past the end of RAM (views' reads, inside a frame)
                    const uint32_t to = rn(2) ? 0x01FFFFE8u + rn(6) * 4 : 0x02000000u + rn(64) * 4;
                    uint32_t was;
                    std::memcpy(&was, A + g_w.cloth[ci] + 0xC, 4);
                    w32(g_w.cloth[ci] + 0xC, to);
                    // the rows' current / before words at the new place (masked, as the reads are), from the old records
                    if (was >= 0x1000u && was < 0x01F00000u)
                        for (uint32_t i = 0; i < 8; ++i)
                        {
                            uint32_t a2, b2;
                            std::memcpy(&a2, A + was + i * 0x18, 4);
                            std::memcpy(&b2, A + was + i * 0x18 + 4, 4);
                            const bool sw = one(3);
                            w32((to + i * 0x18 + 0x10) & PS2_RAM_MASK, sw ? b2 : a2);
                            w32((to + i * 0x18 + 0x14) & PS2_RAM_MASK, sw ? a2 : b2);
                        }
                    ++fallbacks;
                }
                else
                    w32(a, k == 1 ? rnd() : (k == 2 ? 0u : (rnd() & 0xFFFF0000u) | (A[a] & 0xFFFFu)));
            }
            else
            {
                const uint32_t a = 0x00400000u + rn(g_heap - 0x00400000u + 1);
                w8(a, (uint8_t)rnd());
            }
        }
        if (c % 64 == 0 && std::memcmp(A, B, PS2_RAM_SIZE) != 0 && g_diffs++ < 10)
            std::printf("case %u: RAM differs\n", c);
    }
    std::printf("cases %u ops %llu dynamics taken %llu meshes %llu row-record moves %llu differ %d\n", cases, (unsigned long long)ops,
                (unsigned long long)took, (unsigned long long)meshes, (unsigned long long)fallbacks, g_diffs);
    std::printf("taken by callback (none, strands, keep, three, head, pass, unknown): %llu %llu %llu %llu %llu %llu %llu; type-1 strings %llu\n",
                (unsigned long long)tookCb[0], (unsigned long long)tookCb[1], (unsigned long long)tookCb[2], (unsigned long long)tookCb[3],
                (unsigned long long)tookCb[4], (unsigned long long)tookCb[5], (unsigned long long)tookCb[6], (unsigned long long)dc2_new::t2c::g_calls[dc2_new::t2c::kString]);
    return g_diffs ? 1 : 0;
}
'''


def side_text(text, tag):
    out = []
    for l in text.split('\n'):
        if l.startswith('#include') or l.startswith('#pragma'):
            continue
        out.append(l)
    t = '\n'.join(out)
    # take t2::t2bOn's definition out (the driver's)
    i = t.index('namespace t2\n{\n    namespace\n    {\n        signed char g_t2bOn')
    j = t.index('\n}\n', t.index('bool t2bOn()', i)) + 3
    t = t[:i] + t[j:]
    i = t.index('namespace t2\n{\n    extern uint64_t g_logEvery;\n}')
    t = t.replace('namespace t2\n{\n    extern uint64_t g_logEvery;\n}', '', 1)
    for ns in ('t2b', 'geo_pointer', 'decomp_group', 'char122::quat', 'pose82'):
        t = re.sub(r'namespace %s(?: //[^\n]*)?\n\{\n(?:    [^\n]*\n)*?\}\n' % re.escape(ns), '', t, count=1)
    t = t.replace('namespace dc2\n', 'namespace dc2_%s\n' % tag).replace('dc2::t2c::', 'dc2_%s::t2c::' % tag)
    t = t.replace('namespace t2cloth\n', 'namespace t2cloth_%s\n' % tag)
    return t


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('out')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=48)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--old', default=OLD_REV)
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)
    old = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/t2b_cloth.inc' % a.old], capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, 'game/overrides/t2b_cloth.inc')).read()
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert new.count(x) == 1, 'mutant %d: text found %d times' % (a.mutant, new.count(x))
        new = new.replace(x, y, 1)
    tmp = tempfile.mkdtemp(prefix='nb48cloth', dir=a.out)
    src = os.path.join(tmp, 'drv.cpp')
    with open(src, 'w') as f:
        f.write(DRIVER_HEAD + '\n' + side_text(old, 'old') + '\n' + side_text(new, 'new') + '\n' + DRIVER_TAIL)
    exe = os.path.join(tmp, 'drv')
    ovr = os.path.join(WT, 'game/overrides')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-fno-strict-aliasing', '-I', ovr, src, '-o', exe]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode:
        print(r.stderr[:6000])
        sys.exit(2)
    args = [exe, str(a.cases), str(a.seed)] + (['b'] if a.bench else [])
    r = subprocess.run(['nice', '-n', '20'] + args, capture_output=True, text=True)
    print(r.stdout, end='')
    print(r.stderr[:2000], end='')
    subprocess.run(['rm', '-rf', tmp])
    if a.mutant:
        sys.exit(0 if r.returncode == 1 else 1)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
