#!/usr/bin/env python3
"""nb50_farchara_check.py (round NB50 fork D): the far-character cut (Tuning::sacFarChara, "Distant characters at half rate")
moved with the deletion of decomp_charageo.cpp's old ExecCharaGeometry body into x1_charageo.cpp (x1geo::farchara, on X1's
Mem). Old: decomp_charageo::farchara at --old (its Ram, Stats with SOTC_SAC_STATS unset, limit() through the A9 sweep macros
with SOTC_SAC_FARCHARA_DIST unset: the release build's values). New: x1geo::farchara of the work tree. Both texts are cut
from their files and compiled into one host program (clang -O2, sse2neon), each over its own 32 MB RAM copy.

A case: a world (a camera context address, 0 / high for the declines; 1-80 character classes, so the 64-entry seen table
evicts; their positions near / far / NaN, sphere radii incl. NaN / inf / negative) and a run of 40-120 calls in frame order
(the frame advancing by 0 / 1 / 2 / 7, the pose buffers kept or changed, positions moved now and then). Each call's answer
and both seen tables after the run are compared.

usage: nb50_farchara_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
SSE2NEON = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/vita/_deps/sse2neon-src'

MUTANTS = {
    1: ('s.frame + 1u == frame', 's.frame + 2u == frame'),
    2: ('kLimit = 40.0f', 'kLimit = 41.0f'),
    3: ('kLimit + 2.0f * radius', 'kLimit + 1.0f * radius'),
    4: ('(frame ^ (cls >> 4))', '(frame ^ (cls >> 3))'),
    5: ('s.out0 == out0 && s.out1 == out1', 's.out0 == out0'),
    6: ('(oldest->frame != ~0ull && s.frame < oldest->frame)', '(s.frame < oldest->frame)'),
    7: ('dz * dz', 'dy * dz'),
    8: ('cam >= 0x01FFF000u', 'cam >= 0x01FFFF00u'),
    9: ('r.q(cls + kSphere)', 'r.q(cls + kSphere + 0x10u)'),
}


def block(text, start):
    i = text.index(start)
    j = text.index('{', i)
    d = 0
    for k in range(j, len(text)):
        if text[k] == '{':
            d += 1
        elif text[k] == '}':
            d -= 1
            if d == 0:
                return text[i:k + 1]
    raise SystemExit('unbalanced ' + start)


HARNESS = r'''
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <chrono>
#include "sse2neon.h"
#define PS2_RAM_SIZE 0x02000000u
#define PS2_RAM_MASK 0x01FFFFFFu
#define PS2_FORCE_INLINE inline __attribute__((always_inline))
namespace sotc_decomp { uint64_t g_gameFrame = 0; uint32_t g_cameraContextAddr = 0; }
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace a9sweep { inline bool on() { return true; } }
#define A9S_HOIST(T, gv, ...) T gv = static_cast<T>(__VA_ARGS__);
#define A9S_VAL(sw, gv, T, ...) ((sw) ? (gv) : static_cast<T>(__VA_ARGS__))
inline uint32_t fBits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
namespace oldside {
@OLDRAM@
@OLD@
}
namespace newside {
@NEWMEM@
@NEW@
}
static uint64_t g_rng;
static uint32_t rnd() { g_rng ^= g_rng << 13; g_rng ^= g_rng >> 7; g_rng ^= g_rng << 17; return (uint32_t)(g_rng >> 11); }
static float rf(float a, float b) { return a + (b - a) * (rnd() & 0xFFFFFF) / 16777216.0f; }
static uint8_t *A, *B;
static void put32(uint32_t a, uint32_t v) { std::memcpy(A + a, &v, 4); std::memcpy(B + a, &v, 4); }
static void putf(uint32_t a, float v) { uint32_t b; std::memcpy(&b, &v, 4); put32(a, b); }
static float odd(int k) { switch (k) { case 0: return NAN; case 1: return INFINITY; case 2: return -INFINITY; default: return -rf(0, 30); } }
int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]); g_rng = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoll(argv[2]) * 0x100000001B3ull; const int bench = atoi(argv[3]);
    A = (uint8_t *)calloc(PS2_RAM_SIZE + 64, 1); B = (uint8_t *)calloc(PS2_RAM_SIZE + 64, 1);
    long differ = 0, calls = 0, skips = 0; double tOld = 0, tNew = 0;
    for (int c = 0; c < cases; ++c)
    {
        for (auto &s : oldside::decomp_charageo::farchara::g_seen) s = {};
        for (auto &s : newside::x1geo::farchara::g_seen) s = {};
        sotc_decomp::g_gameFrame = rnd() % 1000000u;
        const uint32_t k = rnd() % 16u;
        sotc_decomp::g_cameraContextAddr = k == 0 ? 0u : k == 1 ? 0x01FFF000u + (rnd() % 0x1000u & ~0xFu) : 0x00400000u + ((rnd() % 0x100000u) & ~0xFu);
        const uint32_t cam = sotc_decomp::g_cameraContextAddr;
        if (cam && cam < 0x01FFF000u) { putf(cam + 0x140u, rf(-500, 500)); putf(cam + 0x144u, rf(-100, 100)); putf(cam + 0x148u, rf(-500, 500)); putf(cam + 0x14Cu, 1.0f); }
        const int nc = 1 + (int)(rnd() % (rnd() % 4u == 0u ? 80u : 12u));
        uint32_t cls[80], pos[80], o0[80], o1[80];
        for (int i = 0; i < nc; ++i)
        {
            cls[i] = 0x00800000u + (uint32_t)i * 0x2000u + (rnd() % 8u) * 0x10u;
            const uint32_t pk = rnd() % 32u;
            pos[i] = pk == 0 ? 0u : pk == 1 ? 0x01FFFFF0u : 0x00C00000u + (uint32_t)i * 0x100u;
            put32(cls[i] + 0x134u, pos[i]);
            const float base = cam ? 0.0f : 0.0f;
            const float rng = (rnd() & 1u) ? 60.0f : 2000.0f;
            if (pos[i] && pos[i] < 0x01FFFFF0u) { for (int a = 0; a < 3; ++a) putf(pos[i] + 4u * a, base + rf(-rng, rng)); if (rnd() % 64u == 0u) putf(pos[i], NAN); }
            putf(cls[i] + 0xE0Cu, rnd() % 16u == 0u ? odd((int)(rnd() % 4u)) : rf(0, 40));
            o0[i] = 0x01000000u + (rnd() % 4u) * 0x40u; o1[i] = 0x01100000u + (rnd() % 4u) * 0x40u;
        }
        const int n = 40 + (int)(rnd() % 81u);
        for (int t = 0; t < n; ++t)
        {
            const uint32_t step = rnd() % 16u;
            if (t % (nc > 0 ? nc : 1) == 0) sotc_decomp::g_gameFrame += step < 11 ? 1u : step < 13 ? 0u : step < 15 ? 2u : 7u;
            const int i = (int)(rnd() % (uint32_t)nc);
            if (rnd() % 32u == 0u) o0[i] ^= 0x40u;
            if (rnd() % 32u == 0u) o1[i] ^= 0x80u;
            if (rnd() % 24u == 0u && pos[i] && pos[i] < 0x01FFFFF0u) putf(pos[i], rf(-2000, 2000));
            const newside::x1geo::Mem nm{B};
            const oldside::decomp_charageo::Ram om{A};
            const bool a = oldside::decomp_charageo::farchara::skip(om, cls[i], o0[i], o1[i]);
            const bool b = newside::x1geo::farchara::skip(nm, cls[i], o0[i], o1[i]);
            ++calls; skips += a;
            if (a != b) { if (++differ <= 5) fprintf(stderr, "case %d call %d: old %d new %d\n", c, t, a, b); break; }
        }
        for (int s = 0; s < 64; ++s)
        {
            const auto &x = oldside::decomp_charageo::farchara::g_seen[s]; const auto &y = newside::x1geo::farchara::g_seen[s];
            if (x.cls != y.cls || x.out0 != y.out0 || x.out1 != y.out1 || x.frame != y.frame) { if (++differ <= 5) fprintf(stderr, "case %d: seen[%d] differs\n", c, s); break; }
        }
        if (bench && c < 2000 && nc > 0)
        {
            const uint64_t f0 = sotc_decomp::g_gameFrame;
            for (int side = 0; side < 2; ++side)
            {
                auto t0 = std::chrono::steady_clock::now(); volatile int sink = 0;
                for (int r = 0; r < bench; ++r)
                    for (int i = 0; i < nc; ++i)
                    {
                        sotc_decomp::g_gameFrame = f0 + (uint64_t)r;
                        if (side == 0) sink += oldside::decomp_charageo::farchara::skip(oldside::decomp_charageo::Ram{A}, cls[i], o0[i], o1[i]);
                        else sink += newside::x1geo::farchara::skip(newside::x1geo::Mem{B}, cls[i], o0[i], o1[i]);
                    }
                const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (bench * nc);
                (side == 0 ? tOld : tNew) += ns;
            }
            sotc_decomp::g_gameFrame = f0;
        }
    }
    printf("nb50_farchara_check: %d cases, %ld calls, %ld skipped (old)\n", cases, calls, skips);
    if (bench) printf("bench ns a call: old %.2f new %.2f\n", tOld / (cases < 2000 ? cases : 2000), tNew / (cases < 2000 ? cases : 2000));
    printf("nb50_farchara_check: %ld differ\n", differ);
    return differ ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=50)
    ap.add_argument('--old', default='8311adb3')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    a = ap.parse_args()
    old = subprocess.run(['git', 'show', a.old + ':game/overrides/decomp_charageo.cpp'], cwd=WT, capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, 'game/overrides/x1_charageo.cpp')).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, f
        new = new.replace(f, t)
    oldram = 'namespace decomp_charageo {\n' + block(old, '    struct Ram') + ';\n}'
    oldfar = 'namespace decomp_charageo {\n' + block(old, '    namespace farchara') + '\n}'
    newmem = 'namespace x1geo {\n' + block(new, '    struct Mem') + ';\n}'
    newfar = 'namespace x1geo {\n' + block(new, '    namespace farchara') + '\n}'
    src = HARNESS.replace('@OLDRAM@', oldram).replace('@OLD@', oldfar).replace('@NEWMEM@', newmem).replace('@NEW@', newfar)
    d = tempfile.mkdtemp(prefix='nb50far')
    with open(os.path.join(d, 'h.cpp'), 'w') as fh:
        fh.write(src)
    exe = os.path.join(d, 'h')
    r = subprocess.run(['clang++', '-std=c++20', '-O2', '-w', '-I' + SSE2NEON, os.path.join(d, 'h.cpp'), '-o', exe], capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr[-3000:])
    r = subprocess.run([exe, str(a.cases), str(a.seed), str(a.bench)], capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr)
    for f in os.listdir(d):
        os.unlink(os.path.join(d, f))
    os.rmdir(d)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
