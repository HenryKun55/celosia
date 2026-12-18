#!/usr/bin/env python3
"""nb41_texresolve_check.py (round NB41, docs/decomp_nb41.md): game/overrides/tex_resolve.cpp (texTransResolve 0x10a54f0: the
walk over the request lists), host C++, against the body it replaces: decomp_textrans.cpp at git 4a6223c1 (nb40). The records
with work are one stand-in on both sides (the old walk's decomp_hot46f::record / decomp_hot47h::clutRecord, the new walk's
tex_records::run: the records themselves are nb41_texrec_check.py's proof). The old file (its includes dropped) and the new one
compiled for the host into one driver (nb38_hot43a_check.py's build); each job alternates the host's default float mode and the
game thread's. --cases N: N cases.

The world (both sides the same bytes): the lists' array (*0x1215e44) and their count (0x1215e4c: 0..6, negative or 0 1 in 12),
each list 0..8 records chained through +0x1c (a list head 0 1 in 8); a record's type 0 (mostly), 1 or any word, its +0x10 /
+0x14 0 or not (each half the time), so records with and without work. The relocated jal words at 0x10a551c / 0x10a5524 /
0x10a8e00 name iosAllocPacketPtrPath1 / isysObjWaitSema / isysObjSignalSema or (1 in 10) another target.

Callees and the record stand-in: shared by both sides. A guest call records the target, ra, sp, a0 (iosAllocPacketPtrPath1's
argument; WaitSema / SignalSema read none: nb_abi) and a hash of the arena and the globals' page; a record records the record,
sp, s2's low 64 bits (D: the only register tex_records reads) and the hashes. Then, from a generator seeded by that record: v0
(iosAllocPacketPtrPath1: an arena block, its high word random 1 in 8); one time in four a write into the world (a record's type,
+0x10, +0x14 or +0x1c (0 or a record later in the lists' order: no cycle), a list head, the lists' count); the caller-saved
registers, f0-f19, VU0, HI / LO scrambled, and (a record only) s0 / s1 / s3-s7 / fp (the old records set them; the epilogue
reloads them).

Compared after the call: the call records in order; the arena, the globals' page, the low page, the stack window (entry sp -
0x600 .. + 0x400) but the function's frame (sp - 0xe0 .. sp: the prologue's saves, the record and list index; below the
caller's sp, dead on return); pc; r0, v0, s0-s7, k0 / k1, gp, sp, fp, ra; HI / LO; f0-f31, fcr31; VU0.

Not compared (dead, the reasons): at, v1, a0-a3, t0-t9 (the old walk sets a0-a2, v0, v1, t0-t2 around its loads; the records
read none of them (tex_records reads s2 only); isysObjSignalSema reads gp and sp; texTransResolve's callers read none of its
registers: tools/nb32kit/abi_q.py 10a54f0).

Not generated (written out as not proven): lists with a cycle (neither walk ends).

usage: nb41_texresolve_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402  (the build)

OLD_REV = '4a6223c1'  # nb40
F = 'tex_resolve.cpp'
NEWS = (F,)
NAMES = ('texTransResolve',)
TAG = 'texresolve'

MUTANTS = {  # (file, text, replacement)
    1: (F, '        return type == 1u || (type == 0u && (g.word(e + 0x10u) != 0u || g.word(e + 0x14u) != 0u));', '        return type == 1u || (type == 0u && g.word(e + 0x10u) != 0u);'),
    2: (F, '        return type == 1u || (type == 0u && (g.word(e + 0x10u) != 0u || g.word(e + 0x14u) != 0u));', '        return type <= 1u;'),
    3: (F, '        return type == 1u || (type == 0u && (g.word(e + 0x10u) != 0u || g.word(e + 0x14u) != 0u));', '        return type == 0u && (g.word(e + 0x10u) != 0u || g.word(e + 0x14u) != 0u);'),
    4: (F, '        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xE0u;', '        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xD0u;'),
    5: (F, '        t.set(4, 0x100u);', '        t.set(4, 0xF0u);'),
    6: (F, '        t.call(t.jal(kAllocSite), kAllocSite + 8u, sp);', '        t.call(t.jal(kAllocSite), kAllocSite + 4u, sp);'),
    7: (F, '        t.set64(18, t.get(2)); // D', '        t.set(18, t.get32(2)); // D'),
    8: (F, '        t.call(t.jal(kWaitSite), kWaitSite + 8u, sp);', '        t.call(t.jal(kAllocSite), kWaitSite + 8u, sp);'),
    9: (F, '        for (int32_t i = 0; i < static_cast<int32_t>(g.word(kListCount)); ++i)', '        for (uint32_t i = 0; i < g.word(kListCount); ++i)'),
    10: (F, '            for (uint32_t e = g.word(g.word(kLists) + (static_cast<uint32_t>(i) << 2)); e != 0u; e = g.word(e + 0x1Cu))', '            for (uint32_t e = g.word(g.word(kLists) + (static_cast<uint32_t>(i) << 2)); e != 0u; e = g.word(e + 0x18u))'),
    11: (F, '            for (uint32_t e = g.word(g.word(kLists) + (static_cast<uint32_t>(i) << 2)); e != 0u; e = g.word(e + 0x1Cu))', '            for (uint32_t e = g.word(g.word(kLists) + (static_cast<uint32_t>(i) << 3)); e != 0u; e = g.word(e + 0x1Cu))'),
    12: (F, '                    tex_records::run(t, sp, e);', '                    tex_records::run(t, sp0, e);'),
    13: (F, '        t.call(t.jal(kSignalSite), kSignalSite + 8u, sp);', '        t.call(t.jal(kSignalSite), kSignalSite + 8u, sp0);'),
    14: (F, '        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};', '        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 28, 31};'),
    15: (F, '        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};', '        static constexpr int kSaved[10] = {16, 17, 2, 19, 20, 21, 22, 23, 30, 31};'),
    16: (F, '        t.set(29, sp0);', '        t.set(29, sp);'),  # (set64 of the 32-bit sp0 was equivalent: the stack is below 2 GB)
    17: (F, '        c->pc = static_cast<uint32_t>(saved[9]);', '        c->pc = static_cast<uint32_t>(saved[9]) + 8u;'),
    18: (F, '    constexpr uint32_t kLists = 0x01215E44u, kListCount = 0x01215E4Cu;', '    constexpr uint32_t kLists = 0x01215E44u, kListCount = 0x01215E48u;'),
    19: (F, '        for (int i = 0; i < 10; ++i)\n            t.set64(kSaved[i], saved[i]);', '        for (int i = 0; i < 9; ++i)\n            t.set64(kSaved[i], saved[i]);'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
'''


def old_body():
    """decomp_textrans.cpp at nb40"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_textrans.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
#include "host_kit.h"
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x20000u, kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x01215000u, 0x01216000u}, {0x010A5000u, 0x010A9000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top, g_sp, g_lists;
static bool g_quiet, g_bench;
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
namespace sotc_decomp { bool g_sw[4]; }
static uint32_t g_recs[64];
static int g_nRecs, g_nLists;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567;
    for (uint32_t a = lo; a + 8 <= hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize) std::abort();
    return a;
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(64);
    for (uint32_t a = kArena; a < kArena + 0x2000u; a += 4) put32(ram, a, r.u32());
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.u32());
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_sp - 0x600u; g_winHi = g_sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_sp : sxd(g_sp);
    g_entry.r[31][0] = r.next();
    // the lists
    g_nLists = (int)r.small(7);
    g_lists = alloc(r, 4u * 8u);
    g_nRecs = 0;
    for (int l = 0; l < 8; ++l)
    {
        uint32_t head = 0u, last = 0u;
        const int n = r.chance(8) ? 0 : (int)r.small(9);
        for (int k = 0; k < n && g_nRecs < 64; ++k)
        {
            const uint32_t e = alloc(r, 0x20u);
            for (uint32_t a = e; a < e + 0x20u; a += 4) put32(ram, a, r.u32());
            const uint32_t kind = r.small(8);
            put32(ram, e, kind < 5 ? 0u : kind < 7 ? 1u : r.u32());
            put32(ram, e + 0x10u, r.chance(2) ? 0u : r.u32() | 1u);
            put32(ram, e + 0x14u, r.chance(2) ? 0u : r.u32() | 1u);
            put32(ram, e + 0x1Cu, 0u);
            if (last) put32(ram, last + 0x1Cu, e); else head = e;
            last = e;
            g_recs[g_nRecs++] = e;
        }
        put32(ram, g_lists + 4u * l, head);
    }
    put32(ram, 0x01215E44u, g_lists);
    put32(ram, 0x01215E4Cu, r.chance(12) ? (r.chance(2) ? 0u : (uint32_t)-(int32_t)(1 + r.small(5))) : (uint32_t)g_nLists);
    struct S { uint32_t site, target; };
    static const S sites[] = {{0x010A551Cu, 0x001BFC08u}, {0x010A5524u, 0x001C7A18u}, {0x010A8E00u, 0x001C7A90u}};
    for (const S &s : sites) putCode(s.site, 0x0C000000u | ((r.chance(10) ? 0x00200000u + 4u * r.small(0x1000u) : s.target) >> 2));
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees and the record stand-in ------------------------------------------------------------------------------
static std::vector<uint64_t> *g_log;
static uint64_t logIt(uint8_t *ram, std::initializer_list<uint64_t> words)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    for (uint64_t w : words) L.push_back(w);
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    for (auto &p : kPages) L.push_back(hashMem(ram, p[0], p[1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(R5900Context *c, Rng &r, bool saved)
{
    if (g_quiet) return;
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    if (saved)
        for (int i : {16, 17, 19, 20, 21, 22, 23, 30})
            if (!r.chance(3)) { uint64_t w[2] = {r.next(), r.next()}; std::memcpy(&c->r[i], w, 16); }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.u32());
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_vf[i], w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!r.chance(4) || !g_nRecs) return;
    const int i = (int)r.small(g_nRecs);
    const uint32_t e = g_recs[i];
    switch (r.small(6))
    {
    case 0: put32(ram, e, r.small(3)); break;
    case 1: put32(ram, e + 0x10u, r.chance(2) ? 0u : 1u); break;
    case 2: put32(ram, e + 0x14u, r.chance(2) ? 0u : 1u); break;
    case 3: put32(ram, e + 0x1Cu, i + 1 < g_nRecs && r.chance(2) ? g_recs[i + 1 + r.small(g_nRecs - i - 1)] : 0u); break;
    case 4: put32(ram, g_lists + 4u * r.small(8), r.chance(3) ? 0u : g_recs[r.small(g_nRecs)]); break;
    default: put32(ram, 0x01215E4Cu, r.small(8)); break;
    }
}
struct Runaway {};
static uint32_t g_benchPkt;
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, g_benchPkt); return; }
    if (g_log->size() > 6000) throw Runaway{};
    uint64_t a0; std::memcpy(&a0, &c->r[4], 8);
    Rng r{logIt(ram, {0xCA11000000000000ULL | target, ra, sp, ra == 0x010A5524u ? a0 : 0u}) | 1};
    uint64_t v0 = r.next();
    if (ra == 0x010A5524u) { const uint32_t p = kArena + kArenaSize - 0x400u + 16u * r.small(32); v0 = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | p : sxd(p); }
    hazard(ram, r);
    scramble(c, r, false);
    SET_GPR_U64(c, 2, v0);
}
static void recordStub(uint8_t *ram, R5900Context *c, uint32_t sp, uint32_t e)
{
    if (g_bench) return;
    if (g_log->size() > 6000) throw Runaway{};
    uint64_t s2; std::memcpy(&s2, &c->r[18], 8);
    Rng r{logIt(ram, {0x5EC0000000000000ULL, e, sp, s2}) | 1};
    hazard(ram, r);
    scramble(c, r, true);
}
namespace decomp_hot46f
{
    bool record(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t sp, uint32_t e) { recordStub(rdram, ctx, sp, e); return true; }
}
namespace decomp_hot47h
{
    bool clutRecord(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
}
namespace tex_records
{
    void run(const host_kit::Thread &t, uint32_t sp, uint32_t e) { recordStub(t.block, t.c, sp, e); }
}
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { return &aliasFn; }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010A54F0u;
}
static PS2Runtime g_rt;
static unsigned g_runaway;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
// the include of the old file put a reference to its walk in the translation unit
static const Body oldB = decomp_textrans::resolve, newB = tex_resolve::resolve;

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        // a world with six lists of eight records (built here, outside the timed loop, for both sides; instant callees and
        // records: the walk's own cost)
        Rng r{0x5EEDULL};
        makeWorld(r);
        for (int l = 0; l < 6; ++l)
        {
            uint32_t head = 0u, last = 0u;
            for (int k = 0; k < 8; ++k)
            {
                const uint32_t e = alloc(r, 0x20u);
                put32(g_ram[0], e, k % 3 == 0 ? 0u : 2u);
                put32(g_ram[0], e + 0x10u, k == 3 ? 1u : 0u);
                put32(g_ram[0], e + 0x14u, 0u);
                put32(g_ram[0], e + 0x1Cu, 0u);
                if (last) put32(g_ram[0], last + 0x1Cu, e); else head = e;
                last = e;
            }
            put32(g_ram[0], g_lists + 4u * l, head);
        }
        put32(g_ram[0], 0x01215E4Cu, 6u);
        g_benchPkt = alloc(r, 0x100u);
        static const uint32_t st[][2] = {{0x010A551Cu, 0x001BFC08u}, {0x010A5524u, 0x001C7A18u}, {0x010A8E00u, 0x001C7A90u}};
        for (auto &p : st) putCode(p[0], 0x0C000000u | (p[1] >> 2));
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30};
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                R5900Context c;
                setup(c);
                const R5900Context c0 = c;
                Body f = side ? newB : oldB;
                uint8_t *ram = g_ram[side];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    c.r[29] = c0.r[29]; c.r[31] = c0.r[31];
                    f(ram, &c, &g_rt);
                }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
            }
        std::printf("BENCH the walk (6 lists x 8 records, 16 with work) old %.1f new %.1f ns a call (instant callees and records; best of 7)\n", ns[0], ns[1]);
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, records = 0, emptyRuns = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        for (int side = 0; side < 2; ++side)
        {
            setup(c[side]);
            g_log = &log[side];
            try { (side ? newB : oldB)(g_ram[side], &c[side], &g_rt); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
        }
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        unsigned recs = 0;
        for (size_t i = 0; i < log[0].size(); ++i) { calls += (log[0][i] >> 48) == 0xCA11; recs += log[0][i] == 0x5EC0000000000000ULL; }
        records += recs;
        emptyRuns += recs == 0;
        for (int s = 0; s < 2; ++s) std::memset(g_ram[s] + g_sp - 0xE0u, 0, 0xE0u); // the function's frame
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r : {0, 2, 16, 17, 18, 19, 20, 21, 22, 23, 26, 27, 28, 29, 30, 31})
        {
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d\n", cs, f); }
        if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d: fcr31\n", cs); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d: VU0\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc %08x %08x\n", cs, c[0].pc, c[1].pc); }
        if (!ok) { ++bad; if (bad > 40) break; }
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u\n", done, bad, calls, records, emptyRuns);
    return 0;
}
'''

EXTRA = '%d guest calls; records with work done: %d; runs with no record with work: %d'


def main():
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL)):
        setattr(H, k, v)
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=41)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = H.build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = H.build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * 5
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (NAMES[0], tot[0], tot[1]))
    print(EXTRA % tuple(tot[2:5]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
