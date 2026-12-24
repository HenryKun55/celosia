#!/usr/bin/env python3
"""perf2_cw_check.py (round PERF2): the check of the cw1 leaf kernels changed in round PERF2 (game/overrides/cw1_coll.cpp):
  - segLeaf's NEON block loop (the segment against a leaf's blocks of four surface spheres, then the plane test, segTry on each
    lane left, in lane order): PERF2 makes the lanes that pass and are not empty four bits with one NEON -> core move, so a block
    with none costs no store and no lane loop;
  - leaf()'s (the fill walk's) block loop: tried with one NEON -> core move (vpadd) instead of two, 1.00-1.07x on the host bench,
    dropped; still compared (old against new: the same text now).
Both kernels' text is taken from the tree's file (new) and from git (old, BASE below), compiled side by side for the host (arm64
NEON, -O2) with the same small mocks (segTry / tryTriangle record the surface ids called, in order), run on the same random
blocks and segments / spheres, and compared: the sequence of ids called (and its length) for every case.
Data: blocks of four lanes around the segment (about a third of the lanes near it), empty lanes (id ~0), radii 0..6, the sphere
scale 0.25..4, uniform or not, planes through the centres with noise, sometimes NaN / Inf / huge coordinates, zero-length segments.

usage: perf2_cw_check.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
  --mutant K: a deliberately wrong copy of the new kernels; expects differences.
  --bench: ns per block of the old and the new kernels (64 blocks a call, ~10% of the blocks with a lane that passes).
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
BASE = 'fba9ad8d'
SRC = 'game/overrides/cw1_coll.cpp'

MUTANTS = {  # K: (text in the new file, wrong text)
    1: ('vandq_u32(vbicq_u32(in, vceqq_u32(vld1q_u32(b->id)', 'vandq_u32(vandq_u32(in, vceqq_u32(vld1q_u32(b->id)'),  # empty lanes kept
    2: ('const int k = __builtin_ctz(lanes);', 'const int k = 31 - __builtin_clz(lanes);'),                              # lanes in reverse
    3: ('kBits[4] = {1u, 2u, 4u, 8u};', 'kBits[4] = {1u, 2u, 4u, 4u};'),                                                 # lane 3 as lane 2
    4: ('uint32_t lanes = vget_lane_u32(vpadd_u32(m2, m2), 0);', 'uint32_t lanes = vget_lane_u32(m2, 0);'),             # lanes 1, 3 lost
    5: ('for (; lanes != 0u; lanes &= lanes - 1u)', 'for (; lanes != 0u; lanes &= lanes - 1u, lanes &= lanes - 1u)'),  # every other lane
    6: ('                        const int k = __builtin_ctz(lanes);\n                        if (w.uniform)',
        '                        const int k = __builtin_ctz(lanes);\n                        if (!w.uniform)'),          # the plane test inverted
}


def between(text, start, end, what):
    i = text.find(start)
    assert i >= 0 and text.find(start, i + 1) < 0, '%s: start not found once' % what
    j = text.find(end, i + len(start))
    assert j >= 0, '%s: end not found' % what
    return text[i + len(start):j]


def kernels(text, tag):
    seg = between(text, '        void segLeaf(SegRun &r, const SegTree &w, uint32_t index, SegLocal *cache)\n', '#endif\n            for (; blocks > 0; --blocks, ++b)\n', tag + ' segLeaf')
    seg = between(seg, '            if (leafSimd())\n            {\n', '                return;\n            }\n', tag + ' segLeaf NEON')
    leaf = between(text, '    void leaf(Near &n, const Block *b, int blocks)\n', '    void walk(Near &n, const coll::Tree &tree', tag + ' leaf')
    return seg, leaf


PRE = r'''
#include <arm_neon.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <vector>
#include <chrono>
#include "neon_fcmp.h" // (PERF3: segLeaf's compares through nfcmp; the host branch is the intrinsics)
struct V3 { float x, y, z; };
static inline V3 operator-(V3 a, V3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
static inline float dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Block { float cx[4], cy[4], cz[4], r[4], nx[4], ny[4], nz[4], d[4]; uint32_t id[4]; };
struct SegRun { int dummy; };
struct SegTree { float sphereScale; bool uniform; };
struct Near { V3 local; float localRadius, sphereScale; bool uniform; };
static std::vector<uint32_t> g_rec;
static unsigned g_sink;
static bool g_record = true;
__attribute__((noinline)) static void recordId(uint32_t id) { if (g_record) g_rec.push_back(id); else g_sink += id; }
struct Stats { uint64_t blocks, tested; };
namespace pf14 { namespace probe { enum { kFillBlocks }; inline void count(int, uint64_t = 1) {} } }
'''

VERSION = r'''
namespace @NS@
{
    Stats g_stats;
    inline void segTry(SegRun &, uint32_t, uint32_t id, bool) { recordId(id); }
    inline void tryTriangle(Near &, uint32_t id, bool) { recordId(id); }
    __attribute__((noinline)) void segLeafK(SegRun &r, const SegTree &w, const Block *b, int blocks, V3 la, V3 lb, V3 dir, float len, float margin)
    {
@SEG@
                return;
    }
    __attribute__((noinline)) void leaf(Near &n, const Block *b, int blocks)
@LEAF@
}
'''

MAIN = r'''
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27; return g_x * 0x2545F4914F6CDD1DULL; }
static float uf(float lo, float hi) { return lo + (hi - lo) * (float)(nx() >> 40) / (float)(1ull << 24); }
static float odd(float v)
{
    switch (nx() % 96u)
    {
    case 0: return NAN;
    case 1: return INFINITY;
    case 2: return -INFINITY;
    case 3: return 3e38f;
    case 4: return 0.0f;
    default: return v;
    }
}
struct Case { std::vector<Block> b; V3 la, lb, dir; float len, margin; SegTree w; Near n; };
static void make(Case &c, unsigned blocks, float nearShare, bool odds)
{
    c.la = {uf(-50, 50), uf(-50, 50), uf(-50, 50)};
    c.lb = nx() % 16u == 0u ? c.la : V3{c.la.x + uf(-30, 30), c.la.y + uf(-30, 30), c.la.z + uf(-30, 30)};
    const V3 d = c.lb - c.la;
    c.len = std::sqrt(dot(d, d));
    const float inv = c.len > 0.0f ? 1.0f / c.len : 0.0f;
    c.dir = {d.x * inv, d.y * inv, d.z * inv};
    c.margin = 1e-3f + c.len * 1e-4f;
    c.w.sphereScale = uf(0.25f, 4.0f);
    c.w.uniform = nx() % 2u;
    c.n.local = {c.la.x + uf(-5, 5), c.la.y + uf(-5, 5), c.la.z + uf(-5, 5)};
    c.n.localRadius = uf(0.0f, 8.0f);
    c.n.sphereScale = c.w.sphereScale;
    c.n.uniform = nx() % 2u;
    c.b.resize(blocks);
    for (Block &b : c.b)
        for (int k = 0; k < 4; ++k)
        {
            const float s = uf(-0.2f, 1.2f);
            V3 p = {c.la.x + d.x * s, c.la.y + d.y * s, c.la.z + d.z * s};
            const bool nearOne = uf(0, 1) < nearShare;
            const float spread = nearOne ? 4.0f : 60.0f;
            if (nx() % 2u) p = c.n.local;
            p = {p.x + uf(-spread, spread), p.y + uf(-spread, spread), p.z + uf(-spread, spread)};
            b.cx[k] = p.x, b.cy[k] = p.y, b.cz[k] = p.z;
            b.r[k] = uf(0.0f, 6.0f);
            V3 n = {uf(-1, 1), uf(-1, 1), uf(-1, 1)};
            const float nl = std::sqrt(dot(n, n)) + 1e-6f;
            n = {n.x / nl, n.y / nl, n.z / nl};
            b.nx[k] = n.x, b.ny[k] = n.y, b.nz[k] = n.z;
            b.d[k] = -dot(n, p) + uf(-3, 3);
            b.id[k] = nx() % 5u == 0u ? ~0u : (uint32_t)(nx() & 0xFFFFu);
            if (odds)
            {
                b.cx[k] = odd(b.cx[k]), b.cy[k] = odd(b.cy[k]), b.cz[k] = odd(b.cz[k]), b.r[k] = odd(b.r[k]);
                b.nx[k] = odd(b.nx[k]), b.d[k] = odd(b.d[k]);
            }
        }
}
static void runOld(Case &c, int which) { SegRun r{}; if (which == 0) old_::segLeafK(r, c.w, c.b.data(), (int)c.b.size(), c.la, c.lb, c.dir, c.len, c.margin); else old_::leaf(c.n, c.b.data(), (int)c.b.size()); }
static void runNew(Case &c, int which) { SegRun r{}; if (which == 0) new_::segLeafK(r, c.w, c.b.data(), (int)c.b.size(), c.la, c.lb, c.dir, c.len, c.margin); else new_::leaf(c.n, c.b.data(), (int)c.b.size()); }
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    g_x = 0x9E3779B97F4A7C15ull ^ (uint64_t)std::atoll(argv[2]);
    if (argc > 3)
    {
        g_record = false;
        const char *names[2] = {"segLeaf (NEON blocks)", "leaf (fill blocks)"};
        std::vector<Case> cs(256);
        for (Case &c : cs) make(c, 64, 0.03f, false);
        for (int which = 0; which < 2; ++which)
        {
            double best[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    const auto t0 = std::chrono::steady_clock::now();
                    for (unsigned i = 0; i < cases; ++i)
                        for (Case &c : cs)
                            side ? runNew(c, which) : runOld(c, which);
                    const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / ((double)cases * cs.size() * 64.0);
                    if (t < best[side]) best[side] = t;
                }
            std::printf("bench %-22s old %.3f ns/block, new %.3f ns/block: %.2fx\n", names[which], best[0], best[1], best[0] / best[1]);
        }
        return 0;
    }
    unsigned bad = 0, calls[2] = {0, 0}, empty[2] = {0, 0};
    for (unsigned i = 0; i < cases; ++i)
    {
        Case c;
        make(c, 1u + (unsigned)(nx() % 12u), uf(0.0f, 1.0f), nx() % 8u == 0u);
        for (int which = 0; which < 2; ++which)
        {
            g_rec.clear();
            runOld(c, which);
            const std::vector<uint32_t> a = g_rec;
            g_rec.clear();
            runNew(c, which);
            calls[which] += (unsigned)a.size();
            empty[which] += a.empty();
            if (a != g_rec && ++bad <= 6)
                std::printf("DIFF case %u %s: old %zu calls, new %zu\n", i, which ? "leaf" : "segLeaf", a.size(), g_rec.size());
        }
    }
    std::printf("cw1 leaf kernels: %u cases x 2 kernels, %u differ; calls compared segLeaf %u (cases with none %u), leaf %u (none %u)\n",
                cases, bad, calls[0], empty[0], calls[1], empty[1]);
    std::printf("perf2_cw_check: %u differ\n", bad);
    return bad ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=2)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200)
    a = ap.parse_args()
    old = subprocess.check_output(['git', '-C', WT, 'show', '%s:%s' % (BASE, SRC)]).decode()
    new = open(os.path.join(WT, SRC)).read()
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert new.count(x) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(x, y, 1)
    src = PRE
    for ns, text in (('old_', old), ('new_', new)):
        seg, leaf = kernels(text, ns)
        src += VERSION.replace('@NS@', ns).replace('@SEG@', seg).replace('@LEAF@', leaf)
    src += MAIN
    with tempfile.TemporaryDirectory() as tmp:
        c = os.path.join(tmp, 'k.cpp')
        open(c, 'w').write(src)
        exe = os.path.join(tmp, 'k')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-I', os.path.join(WT, 'game/overrides'), c, '-o', exe])
        r = subprocess.run(['nice', '-n', '20', exe, str(a.iters if a.bench else a.cases), str(a.seed)] + (['bench'] if a.bench else []))
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
