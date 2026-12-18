#!/usr/bin/env python3
"""nb42_base.py (round NB42, docs/decomp_nb42.md): the shared driver of the NB42 checkers (the light proof standard: one seed x
20 000 cases, coverage reported, 5 random mutants, a bench only for per-frame hot paths). nb41_reflection_check.py's driver
made generic: nb38_hot43a_check.py's build (the tree's ps2_runtime_macros.h, host_kit.h, sse2neon; -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math), each job alternating the host's default float mode and the game
thread's.

A checker gives (module attributes of a small spec object S):
  TAG, NEWS (new files), MUTANTS {k: (file, text, replacement)}, OLD_FILE (game/overrides path at OLD_REV), OLD_REV,
  EXTRA (more sotc_decomp stubs), WORLD (C++: kRegions[][2], makeWorld(Rng &), calleeStub(...), OLD_FN / NEW_FN macros,
  optional benchWorld() and BENCH_NAME), FNS (names of the functions the driver picks with g_fn, one entry: 'name').
The base's C++ (before WORLD): g_ram[2], g_entry (random registers), g_entrySp / g_winLo / g_winHi (a stack window), the
hazard / quiet / bench flags, record(...) (a callee's call record: target, ra, sp, a0..t6, f12..f15, the regions' hashes),
scramble(...) (the caller-saved registers after a call: v0 / v1, a0..t9 but s / gp / sp / fp, f0..f19, hi / lo).
Compared after each case: the call records, every GPR (128 bits), f0..f31, hi / lo, pc, the regions and the stack window but
the frame's save slots [entry sp - SAVE, entry sp) (SAVE from the WORLD, 0 if none); every 16th case all 32 MB.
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

EXTRA_BASE = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2, kMotion = 3, kHotList47 = 4, kSw5 = 5, kSw6 = 6, kSw7 = 7 };
    extern bool g_sw[8];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool motionOn() { return g_sw[kMotion]; }
    inline bool hotListOn() { return g_sw[kHotList]; }
}
#ifndef SOTC_DECOMP_FUNCTION
#define SOTC_DECOMP_FUNCTION(address, name, fn)
#endif
#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)
'''

BASE = r'''
// ---- the base (tools/nb42_base.py) ------------------------------------------------------------------------------------
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp;
static bool g_hazardOn, g_quiet, g_bench;
static int g_side, g_fn;
static uint32_t g_calls;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[8]; }
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = (h ^ v) * 1099511628211ULL; }
    return h;
}
static uint32_t jalWord(uint32_t target) { return 0x0C000000u | ((target >> 2) & 0x03FFFFFFu); }
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
// the stack window and the entry sp / ra (their upper halves garbage 1 in 8)
static void randomStack(Rng &r, uint32_t below, uint32_t above)
{
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_entrySp - below;
    g_winHi = g_entrySp + above;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(g_ram[0], a, r.u32());
    g_entry.r[29][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_entrySp : sxd(g_entrySp);
    const uint32_t ra = 0x01000000u + 4u * r.small(0x100000u);
    g_entry.r[31][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | ra : sxd(ra);
}
static void recordBase(std::vector<uint64_t> &L, uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 4; r <= 14; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); }
    for (int f = 12; f <= 15; ++f) L.push_back(fbits(c->f[f]));
}
static uint64_t seedOf(const std::vector<uint64_t> &L, size_t start)
{
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
// a callee's clobbers: v0 (given), v1, a0..t9 but s / gp / sp / fp (half the cases "quiet": v0 only), f0..f19, hi / lo
static void scramble(R5900Context *c, Rng &r, uint64_t v0, float f0)
{
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (g_quiet || r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    c->f[0] = f0;
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->hi = r.next(); c->lo = r.next();
}
'''

TAIL = r'''
#include <unistd.h>
#ifndef SAVE
#define SAVE 0u
#endif
#ifndef NFN
#define NFN 1
#endif
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = ENTRY_PC;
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
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool cmpRegs(const R5900Context &a, const R5900Context &b, int cs)
{
    for (int i = 0; i < 32; ++i)
        if (std::memcmp(&a.r[i], &b.r[i], 16)) { std::printf("DIFF case %d fn %d: register %d\n", cs, g_fn, i); return false; }
#ifndef FMASK
#define FMASK 0xFFFFFFFFu
#endif
    for (int i = 0; i < 32; ++i)
        if (((FMASK >> i) & 1u) && fbits(a.f[i]) != fbits(b.f[i])) { std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, g_fn, i, fbits(a.f[i]), fbits(b.f[i])); return false; }
    for (int i = 0; i < 32; ++i)
        if (std::memcmp(&a.vu0_vf[i], &b.vu0_vf[i], 16)) { std::printf("DIFF case %d fn %d: vf%d\n", cs, g_fn, i); return false; }
    if (a.pc != b.pc || a.hi != b.hi || a.lo != b.lo) { std::printf("DIFF case %d fn %d: pc / hi / lo\n", cs, g_fn); return false; }
#ifdef CMP_EXTRA
    if (!CMP_EXTRA(a, b)) { std::printf("DIFF case %d fn %d: extra state\n", cs, g_fn); return false; }
#endif
    return true;
}
static void syncSides()
{
    for (const auto &p : kRegions) std::memcpy(g_ram[1] + p[0], g_ram[0] + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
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
#ifdef BENCH_NAME
    if (iters > 0)
    {
        g_hazardOn = false; g_bench = true; g_quiet = true;
        std::vector<uint64_t> log;
        Rng r{0x5EEDULL};
        g_fn = 0;
        makeWorld(r);
        benchWorld();
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30};
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                R5900Context c;
                const int n = iters / 20 + 1;
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < n; ++i) { log.clear(); runSide(side, side ? (Body)NEW_FN(0) : (Body)OLD_FN(0), c, log); }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
            }
        std::printf("BENCH %s old %.1f new %.1f ns a call (best of 7)\n", BENCH_NAME, ns[0], ns[1]);
        return 0;
    }
#endif
    unsigned bad[NFN] = {0}, done[NFN] = {0}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        if (getenv("NB42_TRACE")) { std::fprintf(stderr, "case %d\n", cs); std::fflush(stderr); } // (debug)
        g_fn = only >= 0 ? only : (int)g_rng.small(NFN);
        g_hazardOn = g_rng.chance(2);
        g_quiet = g_rng.chance(2);
        for (int k = 0; k < 8; ++k) sotc_decomp::g_sw[k] = g_rng.chance(2);
        if (const char *e = getenv("NB42_SW")) for (int k = 0; k < 8; ++k) sotc_decomp::g_sw[k] = (std::atoi(e) >> k) & 1; // (debug: the switches fixed)
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        syncSides();
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        if (getenv("NB42_NEWFIRST")) runSide(1, (Body)NEW_FN(g_fn), c[1], log[1]); // (debug: the new side first)
        runSide(0, (Body)OLD_FN(g_fn), c[0], log[0]);
        calls += g_calls;
        if (!getenv("NB42_NEWFIRST")) runSide(1, (Body)NEW_FN(g_fn), c[1], log[1]);
        ++done[g_fn];
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d fn %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, g_fn, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        if (ok) ok &= cmpRegs(c[0], c[1], cs);
        for (const auto &p : kRegions) ok &= cmpRegion(p[0], p[1], "region", cs);
        ok &= cmpRegion(g_winLo, g_entrySp - SAVE, "frame", cs);
        ok &= cmpRegion(g_entrySp, g_winHi, "caller frame", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_entrySp - SAVE, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[g_fn] > 40) break; }
        else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    }
    for (int f = 0; f < NFN; ++f) std::printf("FN %d %u %u\n", f, done[f], bad[f]);
    unsigned tb = 0, td = 0;
    for (int f = 0; f < NFN; ++f) { tb += bad[f]; td += done[f]; }
    std::printf("RESULT %u %u %u %u\n", td, tb, calls, hazardN);
    return 0;
}
'''


def run(S):
    def old_body():
        t = subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (S.OLD_REV, S.OLD_FILE)], capture_output=True, text=True, check=True).stdout
        return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))
    H.NEWS = S.NEWS
    H.MUTANTS = S.MUTANTS
    H.DECOMP_EXTRA = EXTRA_BASE + getattr(S, 'EXTRA', '')
    H.old_body = getattr(S, 'old_body', old_body)
    H.WORLD = BASE + S.WORLD
    H.TAIL = getattr(S, 'TAIL', TAIL)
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
            exe, cmd, inc = H.build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = H.build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        if os.environ.get('NB42_EXE'):  # (debug: keep the driver)
            import shutil
            shutil.copy(exe, os.environ['NB42_EXE'])
            return
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in S.NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], S.TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * 4
    per = [[0, 0] for _ in S.FNS]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('FN'):
                _, fn, n, b = line.split()
                per[int(fn)][0] += int(n)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i, nm in enumerate(S.FNS):
        print('  %-36s %6d cases, %d differ' % (nm, per[i][0], per[i][1]))
    print('%d guest calls, %d cases with callee hazard writes' % tuple(tot[2:4]))
    print('nb42_%s_check%s: %d cases, %d differ' % (S.TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)
