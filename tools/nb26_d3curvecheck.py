#!/usr/bin/env python3
"""nb26_d3curvecheck.py (round NB26, docs/decomp_nb26.md): round D3's curve decode (decomp_curve's d2c::curveCore, the
decomp_hot46h / decomp_gaze bodies' call) before and after round NB26.

Before (nb25, 38d53108): curve_core's Eval<CurveFile>::body<true>, the fast path inline and CurveFile's own exact body (17 KB).
After: Eval<CurveFile>::fast inline, every other key on motion_core::LocalFile's exact body (the motion loops' instance), the
registers CurveFile carries copied back. Both compiled for the host into one driver (the old curve_core.h renamed curve_old),
the tree's ps2_runtime_macros.h, the game thread's float mode (-ffp-contract=off -frounding-math), the module's jump table
(0x1193230) read from SOTC.elf.

Compared for every case: all of guest RAM (the out qword, the rest untouched), the CurveRegs the callers read: v0, fcr31, a2's
128 bits, the three flags, f0 when setF0, vf7 when vu7, vf1 / Q / the status when vu1. The cases: formats 0-15 and large 64-bit
ones, channels with finite / NaN / Inf / denormal words, out over the channel or the key, random fcr31 / status / a2.
In the contract (decomp_curve's d3CurveTakes holds: what decomp_hot46h / decomp_gaze test before every call) every case must
be equal; outside it (formats 1 / 10 / 11 / 14, non-finite packed channels: no caller makes one) the differences are counted
and printed for information (formats 2 / 13 and unknown table words call the guest: not run).

usage: nb26_d3curvecheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any in-contract difference; --mutant K: a wrong
copy of the new code, expects differences). Run it under build/agent-scratch/shared/memcap.sh.
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
sys.path.insert(0, TOOLS)
BASE = '38d53108'

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]

MUTANTS = {
    1: ('            r.v0 = L.gr[curve_core::v0];\n', ''),                                    # v0 not copied back
    2: ('                if (e.fast(format, index))\n', '                if (false && e.fast(format, index))\n'),  # no fast path
    3: ('            L.stv = r.status;', '            L.stv = 0;'),                          # the status not carried in
    4: ('            L.fc = r.fcr31;\n', ''),                                                 # fcr31 not carried in
    5: ('                    R.s(v0, 0u);\n                    return true;\n                }\n            }\n            return false;',
        '                    return true;\n                }\n            }\n            return false;'),  # curve_core fast: v0 left
}

DRIVER = r'''
#include "ps2_runtime_macros.h"
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
unsigned g_mcov[64];
namespace curve_core { void callGuest(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }
                       void jumpUnknown(uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); } unsigned g_cov[64]; }
namespace curve_old { void callGuest(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }
                      void jumpUnknown(uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); } unsigned g_cov[64]; }
namespace motion_core { void callGuest(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); } }
void stubCall(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) { std::abort(); }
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
namespace d1
{
    struct Mem
    {
        uint8_t *base;
        template <class T> T *at(uint32_t g) const { return reinterpret_cast<T *>(base + (g & PS2_RAM_MASK)); }
        template <class T> T get(uint32_t g) const { T v; std::memcpy(&v, base + (g & PS2_RAM_MASK), sizeof(T)); return v; }
        uint32_t u32(uint32_t g) const { return get<uint32_t>(g); }
    };
}
#include "curve_old.h"
#include "motion_core.h"
namespace oldc
{
    namespace curve_core = ::curve_old;
    constexpr uint32_t kTable = 0x01193230u;
@OLDREGS@
@OLDCORE@
}
namespace newc
{
    constexpr uint32_t kTable = 0x01193230u;
@NEWREGS@
@NEWCORE@
@TAKES@
}
static const uint32_t kTab[15] = {@TABLE@};
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27; return g_x * 0x2545F4914F6CDD1DULL; }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static uint32_t fword()
{
    const uint32_t s = small(2) << 31;
    switch (small(14))
    {
    case 0: return s;
    case 1: return s | (1u + small((1u << 23) - 1u));
    case 2: return s | 0x7F800000u;
    case 3: return s | 0x7F800000u | (1u + small((1u << 23) - 1u));
    case 4: return s | 0x7F7FFFFFu;
    case 5: return (uint32_t)nx();
    default: return fbits((float)((double)(int32_t)nx() / 2147483648.0 * 4.0));
    }
}
static uint8_t *g_ram[2];
static void w32(uint32_t a, uint32_t v) { for (int k = 0; k < 2; ++k) std::memcpy(g_ram[k] + (a & PS2_RAM_MASK), &v, 4); }
static bool fin8(const uint8_t *p) { for (int i = 0; i < 8; ++i) { uint32_t w; std::memcpy(&w, p + 4 * i, 4); if ((w & 0x7F800000u) == 0x7F800000u) return false; } return true; }
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)atoi(argv[1]);
    g_x = 0x9E3779B97F4A7C15ULL ^ (uint64_t)atoll(argv[2]);
    for (int k = 0; k < 2; ++k) g_ram[k] = (uint8_t *)std::calloc(PS2_RAM_SIZE, 1);
    for (int i = 0; i < 15; ++i) w32(0x01193230u + 4u * i, kTab[i]);
    unsigned in = 0, inBad = 0, outRun = 0, outBad = 0, fmtSeen[17] = {}, fastSeen = 0, flags[3] = {};
    for (unsigned c = 0; c < cases; ++c)
    {
        // a small world: the channel, its key table / s16 records and the out qword near each other (overlaps likely)
        const uint32_t base = 0x00100000u + (small(64) << 12);
        for (uint32_t a = base; a < base + 0x400u; a += 4) w32(a, (uint32_t)nx());
        uint64_t fmt;
        const uint32_t k = small(20);
        fmt = k < 16 ? k : (k < 18 ? (15u + small(1000)) : nx());
        const uint32_t chan = base + (small(0x80) << 2);
        for (int i = 0; i < 8; ++i) w32(chan + 4u * i, small(3) ? fbits((float)((double)(int32_t)nx() / 2147483648.0 * 2.0)) : fword());
        const uint32_t index = small(4) ? small(16) : (uint32_t)nx();
        const uint32_t keys = small(8) ? base + 0x200u + (small(0x40) << 2) : (uint32_t)nx();
        w32(chan + 0x20u, keys);
        w32(chan + 0x18u, small(8) ? base + 0x100u + small(0x40) * 2u : (uint32_t)nx());
        uint32_t out;
        switch (small(5))
        {
        case 0: out = chan + (small(9) << 2); break;      // over the channel
        case 1: out = keys + (index << 2) - (small(4) << 2); break; // over the key
        default: out = base + 0x300u + (small(0x10) << 4);
        }
        if (small(16) == 0) out = (uint32_t)nx();
        out &= ~0xFu; // (lqc2 / sqc2 addresses)
        const d1::Mem m0{g_ram[0]}, m1{g_ram[1]};
        const bool takes = newc::d2c::d3CurveTakes(m1, out, fmt, chan, index);
        const uint32_t target = fmt < 15u ? kTab[fmt] : 0x010AC700u;
        const bool guestCall = target == 0x010ACF58u || target == 0x010ACFA0u ||
                               !(target == 0x010AD028u || target == 0x010AC700u || target == 0x010AC710u || target == 0x010AC978u || target == 0x010ACAB0u ||
                                 target == 0x010ACBE8u || target == 0x010ACD20u || target == 0x010AC8A8u || target == 0x010AC798u || target == 0x010AC800u || target == 0x010ACE58u);
        const bool outRam = out < PS2_RAM_SIZE && out + 16u <= PS2_RAM_SIZE && chan + 0x24u <= PS2_RAM_SIZE;
        if (guestCall || !outRam)
            continue;
        ++fmtSeen[fmt < 16 ? fmt : 16];
        oldc::d2c::CurveRegs ro;
        newc::d2c::CurveRegs rn;
        std::memset(&ro, 0, sizeof(ro));
        std::memset(&rn, 0, sizeof(rn));
        ro.fcr31 = rn.fcr31 = (uint32_t)nx();
        ro.status = rn.status = (uint16_t)nx();
        const __m128i a2 = _mm_set_epi64x((int64_t)nx(), (int64_t)nx());
        ro.a2q = rn.a2q = _mm_castsi128_ps(a2);
        ro.setF0 = ro.vu1 = ro.vu7 = rn.setF0 = rn.vu1 = rn.vu7 = false;
        oldc::d2c::curveCore(m0, out, fmt, chan, index, ro);
        newc::d2c::curveCore(m1, out, fmt, chan, index, rn);
        bool same = std::memcmp(g_ram[0], g_ram[1], PS2_RAM_SIZE) == 0 && ro.v0 == rn.v0 && ro.fcr31 == rn.fcr31 &&
                    std::memcmp(&ro.a2q, &rn.a2q, 16) == 0 && ro.setF0 == rn.setF0 && ro.vu1 == rn.vu1 && ro.vu7 == rn.vu7;
        if (same && ro.setF0) same = std::memcmp(&ro.f0, &rn.f0, 4) == 0;
        if (same && ro.vu7) same = std::memcmp(&ro.vf7, &rn.vf7, 16) == 0;
        if (same && ro.vu1) same = std::memcmp(&ro.vf1, &rn.vf1, 16) == 0 && std::memcmp(&ro.q, &rn.q, 4) == 0 && ro.status == rn.status;
        flags[0] += ro.setF0; flags[1] += ro.vu1; flags[2] += ro.vu7;
        const bool fastKey = (target == 0x010AC978u || target == 0x010ACAB0u || target == 0x010ACBE8u || target == 0x010ACD20u || target == 0x010AC8A8u) && fmt < 15u && fin8(g_ram[0] + chan);
        if (takes)
        {
            ++in;
            fastSeen += fastKey;
            if (!same)
            {
                if (inBad < 8) printf("DIFF case %u fmt %llu chan %08x out %08x index %u v0 %llx/%llx flags %d%d%d/%d%d%d\n", c, (unsigned long long)fmt, chan, out, index,
                                      (unsigned long long)ro.v0, (unsigned long long)rn.v0, ro.setF0, ro.vu1, ro.vu7, rn.setF0, rn.vu1, rn.vu7);
                ++inBad;
            }
        }
        else
        {
            ++outRun;
            outBad += !same;
        }
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); // (both worlds equal again)
    }
    printf("RESULT in %u inBad %u fast %u out %u outBad %u flags %u %u %u\n", in, inBad, fastSeen, outRun, outBad, flags[0], flags[1], flags[2]);
    printf("FMTS");
    for (int i = 0; i < 17; ++i) printf(" %u", fmtSeen[i]);
    printf("\n");
    return 0;
}
'''


def section(src, start, end):
    i = src.index(start)
    j = src.index(end, i)
    return src[i:j]


def build(tmp, mutant):
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    git = lambda path: subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (BASE, path)], capture_output=True, text=True, check=True).stdout
    old = git('game/overrides/curve_core.h').replace('namespace curve_core', 'namespace curve_old').replace('curve_core::', 'curve_old::')
    open(os.path.join(inc, 'curve_old.h'), 'w').write(old.replace('#pragma once', ''))
    newcurve = open(os.path.join(WT, 'game/overrides/curve_core.h')).read()
    newcpp = open(os.path.join(WT, 'game/overrides/decomp_curve.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        if mutant == 5:
            assert newcurve.count(x) == 1, 'mutant %d: text found %d times' % (mutant, newcurve.count(x))
            newcurve = newcurve.replace(x, y, 1)
        else:
            assert newcpp.count(x) == 1, 'mutant %d: text found %d times' % (mutant, newcpp.count(x))
            newcpp = newcpp.replace(x, y, 1)
    open(os.path.join(inc, 'curve_core.h'), 'w').write(newcurve)
    open(os.path.join(inc, 'motion_core.h'), 'w').write(open(os.path.join(WT, 'game/overrides/motion_core.h')).read())
    oldcpp = git('game/overrides/decomp_curve.cpp')
    regs = '        struct CurveRegs'
    oregs = 'namespace d2c {\n' + section(oldcpp, regs, '        bool curveCore(') + '}\n'
    ocore = 'namespace d2c {\n' + section(oldcpp, '        bool curveCore(', '        PS2_FORCE_INLINE bool d2Overlaps') + '}\n'
    nregs = 'namespace d2c {\n' + section(newcpp, regs, '        // Round NB26: the fast path') + '}\n'
    ncore = 'namespace d2c {\n' + section(newcpp, '        bool curveCore(', '        PS2_FORCE_INLINE bool d2Overlaps') + '}\n'
    takes = 'namespace d2c {\n' + section(newcpp, '        PS2_FORCE_INLINE bool d2Overlaps', '    } // namespace d2c') + \
        section(newcpp, '        bool d3CurveTakes(', '        bool d3CurveReadsMiss(') + '}\n'
    tab = [elf.read32(0x1193230 + 4 * i) for i in range(15)]
    drv = DRIVER.replace('@OLDREGS@', oregs).replace('@OLDCORE@', ocore).replace('@NEWREGS@', nregs).replace('@NEWCORE@', ncore)
    drv = drv.replace('@TAKES@', takes).replace('@TABLE@', ', '.join('0x%08xu' % x for x in tab))
    src = os.path.join(tmp, 'drv.cpp')
    open(src, 'w').write(drv)
    exe = os.path.join(tmp, 'drv')
    sse = os.path.join(MAIN, 'build/vita/_deps/sse2neon-src')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-ffp-contract=off', '-frounding-math', '-DUSE_SSE2NEON', '-DMOTION_HOST_TEST',
           '-DCURVE_HOST_TEST', '-I', inc, '-I', sse, src, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=40000)
    ap.add_argument('--seed', type=int, default=26)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    assert a.cases <= 400000, 'cap: cases <= 400000'
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd = build(tmp, a.mutant)
        print('host build: %s' % cmd)
        out = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)], capture_output=True, text=True).stdout
    print(out.rstrip())
    r = [l for l in out.splitlines() if l.startswith('RESULT')][0].split()
    inn, bad, fast = int(r[2]), int(r[4]), int(r[6])
    print('nb26_d3curvecheck%s: %d cases in the contract (%d fast keys), %d differ; %s outside it (information), %s differ there'
          % (' (mutant %d)' % a.mutant if a.mutant else '', inn, fast, bad, r[8], r[10]))
    sys.exit(1 if bad or (inn - fast) == 0 or fast == 0 else 0)


if __name__ == '__main__':
    main()
