#!/usr/bin/env python3
"""nb42_kit.py (round NB42, docs/decomp_nb42.md): the shared harness of the NB42 checkers (the NB41 method, docs/decomp_nb36.md
section 2, under the light proof standard: 1 seed x 20 000+ cases a function, coverage reported, 5 random mutants).

A checker module sets: OLD_FILE (the old decomp_*.cpp at git OLD_REV), NEWS (the new files), TAG, MUTANTS ({k: (file, text,
replacement)}), DECOMP_EXTRA (appended to the sotc_decomp.h stand-in), EXTRA_HEADERS ({name: text}: headers the bodies include,
written into the include dir), OLD_EDIT (a function old text -> old text: drop what the new file defines too), WORLD (C++: the
world and the callees; see below), FNS (the function names) and TABLE (C++: `static const Body kOld[] = {...}, kNew[] = {...};`),
then calls nb42_kit.main(module).

The world (C++, before the bodies) defines:
  static void makeWorld(Rng &r, int fn);          // the case: g_ram[0] memory (inside g_regions), g_entry's registers, g_entryPc
  static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r);   // v0 / anything a callee returns
  static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r);                    // a write a callee may make (g_hazardOn)
  static const uint32_t kSkipGpr = 0u; static const uint32_t kSkipFpr = 0u;          // registers not compared (bit masks)
The kit gives the world: Rng, fbits / bitsf / oddBits / rf / sxd, put32 / get32 / put8 / alloc (an arena bump allocator from
kArena), g_regions (the compared memory: the arena, the stack window and what the world adds), g_entry (the entry registers),
randomRegs, g_log, g_hazardOn / g_quiet / g_bench, g_calls.

A guest call (sotc_decomp::callGuest) records: target, ra, sp, a0..a3 (64 bits), s0..s7, gp, fp (64 bits), f12..f15 and the
hashes of every region; then calleeResult, a hazard write one time in three (g_hazardOn), the caller-saved registers scrambled
(half the cases "quiet": none). Compared at the return: every GPR (128 bits) and FPR but the skip masks, vf0..vf31, ACC, fcr31, hi / lo, pc, the call records,
the regions (every 16th case all 32 MB).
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
import nb38_hot43a_check as H  # noqa: E402

OLD_REV = 'decdc987'  # nb41

HEAD = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include <utility>
#include <algorithm>
#include <unistd.h>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }
#include "sotc_decomp.h"
#include "d1_native.h"
#include "struct_copy.h"
#include "host_kit.h" // (the old bodies' includes are dropped: NB37+ old files use it)
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        calleeStub(rdram, ctx, target, ra, sp);
        ctx->pc = ra;
    }
}
struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint64_t sxd(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }

static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static uint8_t *g_ram[2];
static std::vector<std::pair<uint32_t, uint32_t>> g_regions;
static std::vector<uint64_t> *g_log;
static bool g_hazardOn, g_quiet, g_bench;
static uint32_t g_top, g_calls, g_entrySp, g_entryPc;
static int g_side;
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void put8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; }
static uint32_t get32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 4) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); h = (h ^ v) * 1099511628211ULL; }
    return h;
}
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
// the arena (random words, half zero), the stack window below sp (random), the entry registers (random; sp and ra plausible)
static void baseWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_regions.clear();
    g_top = kArena + 0x100u;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    g_regions.push_back({kArena, kArena + kArenaSize});
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    for (uint32_t a = g_entrySp - 0x600u; a < g_entrySp + 0x200u; a += 4) put32(ram, a, r.u32());
    g_regions.push_back({g_entrySp - 0x600u, g_entrySp + 0x200u});
    g_entry.r[29][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_entrySp : sxd(g_entrySp);
    const uint32_t ra = 0x01000000u + 4u * r.small(0x100000u);
    g_entry.r[31][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | ra : sxd(ra);
}
// a region the world adds (random words unless keep)
static void region(Rng &r, uint32_t lo, uint32_t hi, bool keep = false)
{
    if (!keep) for (uint32_t a = lo; a < hi; a += 4) put32(g_ram[0], a, r.chance(3) ? 0u : r.u32());
    g_regions.push_back({lo, hi});
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r);
static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r);
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
#ifndef NB_CALL_SKIP_GPR // (NB44: registers a world's callee provably does not read, left out of the call records)
#define NB_CALL_SKIP_GPR 0u
#endif
#ifndef NB_CALL_DEAD_FRAME // (NB44: the bytes [entry sp - n, entry sp) left out of the call records' hashes: a dead frame the callee does not read)
#define NB_CALL_DEAD_FRAME 0u
#endif
    for (int i : {4, 5, 6, 7, 16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) L.push_back((NB_CALL_SKIP_GPR >> i & 1u) ? 0u : GPR_U64(c, i));
    for (int i = 12; i < 16; ++i) L.push_back(fbits(c->f[i]));
    if (!g_bench)
        for (const auto &p : g_regions)
        {
            const uint32_t d = g_entrySp - NB_CALL_DEAD_FRAME;
            if (NB_CALL_DEAD_FRAME && p.first <= d && g_entrySp <= p.second) L.push_back(mix(hashMem(ram, p.first, d), hashMem(ram, g_entrySp, p.second)));
            else L.push_back(hashMem(ram, p.first, p.second));
        }
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    if (g_hazardOn && !g_bench && r.chance(3)) calleeHazard(ram, target, r);
    if (!g_quiet)
    {
        for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        {
            if (r.chance(3)) continue;
            uint64_t w[2] = {r.next(), r.next()};
            std::memcpy(&c->r[i], w, 16);
        }
        for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
        c->hi = r.next(); c->lo = r.next();
    }
    calleeResult(ram, c, target, r);
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
%(TABLE)s
static const char *kFnName[] = {%(NAMES)s};
static const int kFns = sizeof(kFnName) / sizeof(kFnName[0]);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = g_entryPc;
}
static PS2Runtime g_rt;
static void runSide(int side, Body f, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_calls = 0;
    f(g_ram[side], &c, &g_rt);
    log.push_back(0xE0DE0DE0ULL);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
#ifndef NB_LOW64_GPR // (NB43: registers compared in their low 64 bits only, a world that defines the mask)
#define NB_LOW64_GPR 0u
#endif
static bool cmpRegs(const R5900Context &a, const R5900Context &b, int cs)
{
    for (int i = 1; i < 32; ++i)
        if (!(kSkipGpr >> i & 1u) && std::memcmp(&a.r[i], &b.r[i], (NB_LOW64_GPR >> i & 1u) ? 8 : 16)) { std::printf("DIFF case %d: register %d old %016llx:%016llx new %016llx:%016llx\n", cs, i, (unsigned long long)((uint64_t*)&a.r[i])[1], (unsigned long long)((uint64_t*)&a.r[i])[0], (unsigned long long)((uint64_t*)&b.r[i])[1], (unsigned long long)((uint64_t*)&b.r[i])[0]); return false; }
    for (int i = 0; i < 32; ++i)
        if (!(kSkipFpr >> i & 1u) && fbits(a.f[i]) != fbits(b.f[i])) { std::printf("DIFF case %d: f%d\n", cs, i); return false; }
    if (a.pc != b.pc) { std::printf("DIFF case %d: pc old %08x new %08x\n", cs, a.pc, b.pc); return false; }
#ifndef NB_SCRATCH_HILO // (NB43: hi / lo the body's scratch)
    if (a.hi != b.hi || a.lo != b.lo) { std::printf("DIFF case %d: hi / lo\n", cs); return false; }
#endif
#ifndef NB_SCRATCH_VU // (NB43: a world that defines it: the VU0 registers, ACC and fcr31 are the body's scratch, not compared)
    for (int i = 0; i < 32; ++i)
        if (std::memcmp(&a.vu0_vf[i], &b.vu0_vf[i], 16)) { std::printf("DIFF case %d: vf%d\n", cs, i); return false; }
    if (std::memcmp(&a.vu0_acc, &b.vu0_acc, 16)) { std::printf("DIFF case %d: ACC\n", cs); return false; }
    if (a.fcr31 != b.fcr31) { std::printf("DIFF case %d: fcr31 old %08x new %08x\n", cs, a.fcr31, b.fcr31); return false; }
#endif
    return true;
}
static void copyWorld()
{
    for (const auto &p : g_regions) std::memcpy(g_ram[1] + p.first, g_ram[0] + p.first, p.second - p.first);
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true; g_quiet = true; g_hazardOn = false;
        std::vector<uint64_t> log;
        for (int fn = 0; fn < kFns; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            Rng r{0x5EEDULL + fn};
            makeWorld(r, fn);
            copyWorld();
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    const int n = iters / 4 + 1;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < n; ++i) { log.clear(); runSide(side, side ? kNew[fn] : kOld[fn], c, log); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
                }
            std::printf("BENCH %s old %.1f new %.1f ns (best of 7)\n", kFnName[fn], ns[0], ns[1]);
        }
        return 0;
    }
    std::vector<unsigned> per(kFns), perBad(kFns);
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < kFns; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_hazardOn = g_rng.chance(2);
            g_quiet = g_rng.chance(2);
            hazardN += g_hazardOn;
            baseWorld(g_rng);
            g_entryPc = 0;
            makeWorld(g_rng, fn);
            copyWorld();
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            runSide(0, kOld[fn], c[0], log[0]);
            calls += g_calls;
            runSide(1, kNew[fn], c[1], log[1]);
#ifdef NB_DEAD_STACK // (NB43: the stack below the entry sp is dead at the return: side 0's copied over side 1's before the compare)
            std::memcpy(g_ram[1] + g_entrySp - 0x600u, g_ram[0] + g_entrySp - 0x600u, 0x600u);
#endif
            ++done; ++per[fn];
            bool ok = true;
            if (log[0] != log[1])
            {
                ok = false;
                size_t i = 0;
                while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
                std::printf("DIFF case %d fn %s: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, kFnName[fn], i, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            if (ok) ok &= cmpRegs(c[0], c[1], cs);
            for (const auto &p : g_regions) ok &= cmpRegion(p.first, p.second, "region", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            if (!ok) { std::printf("  (fn %s)\n", kFnName[fn]); ++bad; ++perBad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) goto end; }
        }
end:
    for (int fn = 0; fn < kFns; ++fn) std::printf("FN %d %u %u\n", fn, per[fn], perBad[fn]);
    std::printf("RESULT %u %u %u %u 0 0 0\n", done, bad, calls, hazardN);
    return 0;
}
'''


def build(M, tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    RecompiledFunction guestFunctionAt(uint32_t a); // (a world that needs it defines it)'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    base = ('\nnamespace sotc_decomp\n{\n    enum { kHotList = 0, kD1Native = 1, kFastNative = 2, kLinks97 = 3 };\n'
            '    inline bool switchOn(int) { return true; } // the release\'s switches: on\n}\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + base + getattr(M, 'DECOMP_EXTRA', ''))
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H.d1_native())
    for h in ('host_kit.h', 'struct_copy.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    for h, text in getattr(M, 'EXTRA_HEADERS', {}).items():
        open(os.path.join(inc, h), 'w').write(text)
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in M.NEWS}
    if mutant:
        f, x, y = M.MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in M.NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    files = M.OLD_FILE if isinstance(M.OLD_FILE, tuple) else (M.OLD_FILE,)  # (several: concatenated in order)
    old = ''.join(subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (getattr(M, 'OLD_REV', OLD_REV), f)], capture_output=True, text=True,
                                 check=True).stdout for f in files)
    old = '\n'.join(l for l in old.split('\n') if not l.startswith('#include'))
    if hasattr(M, 'OLD_EDIT'):
        old = M.OLD_EDIT(old)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old)
    dsrc = os.path.join(tmp, 'drv.cpp')
    tail = TAIL.replace('%(TABLE)s', M.TABLE).replace('%(NAMES)s', ', '.join('"%s"' % n for n in M.FNS))
    open(dsrc, 'w').write(getattr(M, 'PRE', '') + HEAD + M.WORLD  # (NB44: PRE, macros the kit's HEAD reads: NB_CALL_SKIP_GPR / NB_CALL_DEAD_FRAME)
                           + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in M.NEWS) + tail)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main(M):
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=42)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(M, tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters), str(a.fn)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(M, tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in tuple(M.NEWS) + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], M.TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: branch sides never taken (%d):' % (f, len(zero)))
                for l in zero[:120]:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:120]:
                    print('  ' + l.rstrip())
    tot = [0] * 7
    per = [[0, 0] for _ in M.FNS]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('  (fn'):
                print(line)
            elif line.startswith('FN'):
                _, fn, n, b = line.split()
                per[int(fn)][0] += int(n)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i, nm in enumerate(M.FNS):
        print('  %-28s %6d cases, %d differ' % (nm, per[i][0], per[i][1]))
    print('%d guest calls, %d cases with callee hazard writes' % tuple(tot[2:4]))
    print('nb42_%s_check%s: %d cases, %d differ' % (M.TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)
