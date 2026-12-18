#!/usr/bin/env python3
"""perf3_cmp_check.py (round PERF3, docs/perf3.md): the NEON float compares (game/overrides/neon_fcmp.h) in place of
vcgtq_f32 / vcgeq_f32 / vcltq_f32 / vcleq_f32, which GCC (arm-vita-eabi 15, no -funsafe-math-optimizations) turns into
four scalar vcmpe.f32 + vmrs each.

Old (git BASE: the intrinsics) against new (the tree: nfcmp::gtQ / geQ / ltQ / leQ) for every kernel that changed:
  segLeaf's block loop, leaf (the fill walk's blocks), sphereMask (with segSkinFar), fillFarMask, reachable, crossed
  (cw1_coll.cpp), t3's boxOut (t3_display.cpp) and layout_clip's boxOut (layout_clip.cpp).
The kernels' text is taken from each side's file and compiled side by side for the host (arm64, -O2). nfcmp's Vita branch is
the one compiled: its inline asm (vcgt.f32 / vcge.f32 %q0, %q1, %q2) is turned into the arm64 instruction of the same
compare with the operands in the same order (fcmgt / fcmge %0.4s, %1.4s, %2.4s), so the asm's mnemonic and operand order are
what is checked. The program runs with flush-to-zero and round-to-nearest (FPCR.FZ = 1, RMode 0): as the Vita's NEON, and as
its game thread's scalar compares (the old side's GCC code), which read a denormal as zero.
Data: around the segment / sphere / box, with ~1/8 of the cases full of odd values (NaN, +-Inf, +-0, denormals, huge).
Compared: the ids each kernel calls (in order) / the masks / the booleans, for every case.
Also: the helpers alone on random bit patterns against the C compares (one lane at a time).

usage: perf3_cmp_check.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
BASE = 'perf2'
CW = 'game/overrides/cw1_coll.cpp'
T3 = 'game/overrides/t3_display.cpp'
LC = 'game/overrides/layout_clip.cpp'
HDR = 'game/overrides/neon_fcmp.h'

MUTANTS = {  # K: (file, text in the new file, wrong text)
    1: (HDR, '"vcgt.f32 %q0, %q1, %q2"', '"vcgt.f32 %q0, %q2, %q1"'),     # gt's operands swapped
    2: (HDR, '"vcge.f32 %q0, %q1, %q2"', '"vcgt.f32 %q0, %q1, %q2"'),     # ge made gt
    3: (HDR, 'uint32x4_t ltQ(float32x4_t a, float32x4_t b) { return gtQ(b, a); }', 'uint32x4_t ltQ(float32x4_t a, float32x4_t b) { return gtQ(a, b); }'),
    4: (HDR, 'uint32x4_t leQ(float32x4_t a, float32x4_t b) { return geQ(b, a); }', 'uint32x4_t leQ(float32x4_t a, float32x4_t b) { return gtQ(b, a); }'),
    5: (CW, 'nfcmp::ltQ(t, vaddq_f32(len4, reach))', 'nfcmp::leQ(t, vaddq_f32(len4, reach))'),
    6: (CW, 'nfcmp::gtQ(pp4, hi)', 'nfcmp::geQ(pp4, hi)'),
    7: (T3, 'all(nfcmp::ltQ(cA[c], nwA), nfcmp::ltQ(cB[c], nwB))', 'all(nfcmp::ltQ(cA[c], nwA), nfcmp::ltQ(nwB, cB[c]))'),
    8: (LC, 'all(nfcmp::gtQ(cA[c], wA), nfcmp::gtQ(cB[c], wB))', 'all(nfcmp::gtQ(cA[c], wA), nfcmp::geQ(cB[c], wB))'),
    9: (CW, 'nfcmp::geQ(da, vdupq_n_f32(-1e-3f))', 'nfcmp::gtQ(da, vdupq_n_f32(-1e-3f))'),
    10: (CW, 'nfcmp::leQ(vabsq_f32(d), vdupq_n_f32(n.localRadius))', 'nfcmp::ltQ(vabsq_f32(d), vdupq_n_f32(n.localRadius))'),
}


def between(text, start, end, what, keep_start=False):
    i = text.find(start)
    assert i >= 0 and text.find(start, i + 1) < 0, '%s: start not found once' % what
    j = text.find(end, i + len(start))
    assert j >= 0, '%s: end not found' % what
    return text[i if keep_start else i + len(start):j]


def host_header(text):
    # the Vita branch, with its asm as the arm64 instruction of the same compare and operand order
    text = text.replace('#if defined(__arm__)', '#if 1')
    def asm(m):
        return '"fcm%s %%0.4s, %%%s.4s, %%%s.4s"' % (m.group(1), m.group(2), m.group(3))
    text, n = re.subn(r'"vc(gt|ge)\.f32 %q0, %q(\d), %q(\d)"', asm, text)
    assert n >= 1, 'no asm compare in neon_fcmp.h'
    return text.replace('#pragma once', '')


def kernels(cw, t3, lc, tag):
    k = {}
    seg = between(cw, '        void segLeaf(SegRun &r, const SegTree &w, uint32_t index, SegLocal *cache)\n', '#endif\n            for (; blocks > 0; --blocks, ++b)\n', tag + ' segLeaf')
    k['SEG'] = between(seg, '            if (leafSimd())\n            {\n', '                return;\n            }\n', tag + ' segLeaf NEON')
    k['LEAF'] = between(cw, '    void leaf(Near &n, const Block *b, int blocks)\n', '    void walk(Near &n, const coll::Tree &tree', tag + ' leaf')
    k['SKINFAR'] = between(cw, '        inline bool segSkinFar(', '        // (Round PF14: on any four arrays', tag + ' segSkinFar', True)
    k['SPHERE'] = between(cw, '        inline uint32_t sphereMask(', '        inline uint32_t segSkinMask', tag + ' sphereMask', True)
    k['FARMASK'] = between(cw, '    inline uint32_t fillFarMask(', '    // Round PF14 (SOTC_PF14_FILLKNOWN)' if '    // Round PF14 (SOTC_PF14_FILLKNOWN)' in cw else '\n    }\n', tag + ' fillFarMask', True)
    if not k['FARMASK'].rstrip().endswith('}'):
        k['FARMASK'] += '\n    }\n'
    k['REACH'] = between(cw, '    uint32_t reachable(const Contacts *c, int first, V3 end, float radius)\n    {\n#if defined(__ARM_NEON)\n', '#else', tag + ' reachable')
    k['CROSS'] = between(cw, '    inline uint32_t crossed(const Contacts *c, int first, V3 a, V3 b)\n    {\n#if defined(__ARM_NEON)\n', '#else', tag + ' crossed')
    k['T3BOX'] = between(t3, '        inline bool boxOut(const Vec4 PM[4], const Vec4 &lo, const Vec4 &hi)\n        {\n#if defined(__ARM_NEON)\n', '#else', tag + ' t3 boxOut')
    k['LCBOX'] = between(lc, '    inline bool boxOut(const Vec PM[4], const Vec &lo, const Vec &hi)\n    {\n#if defined(__ARM_NEON)\n', '#else', tag + ' layout_clip boxOut')
    return k


PRE = r'''
#include <arm_neon.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <vector>
#include <chrono>
#include <algorithm>
@HDR@
struct V3 { float x, y, z; };
static inline V3 operator-(V3 a, V3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
static inline float dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Block { float cx[4], cy[4], cz[4], r[4], nx[4], ny[4], nz[4], d[4]; uint32_t id[4]; };
struct SegRun { V3 a, b, d; float len; bool point; };
struct SegTree { float sphereScale; bool uniform; };
struct Near { V3 local; float localRadius, sphereScale; bool uniform; };
struct Contacts { std::vector<float> nx, ny, nz, d; };
namespace coll { struct Vec4 { float x, y, z, w; }; }
struct Vec4 { float x, y, z, w; };
typedef Vec4 Vec;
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
@SKINFAR@
    __attribute__((noinline))
@SPHERE@
    __attribute__((noinline))
@FARMASK@
    __attribute__((noinline)) uint32_t reachable(const Contacts *c, int first, V3 end, float radius)
    {
@REACH@
    }
    __attribute__((noinline)) uint32_t crossed(const Contacts *c, int first, V3 a, V3 b)
    {
@CROSS@
    }
    __attribute__((noinline)) bool t3box(const Vec4 PM[4], const Vec4 &lo, const Vec4 &hi)
    {
@T3BOX@
    }
    __attribute__((noinline)) bool lcbox(const Vec PM[4], const Vec &lo, const Vec &hi)
    {
@LCBOX@
    }
}
'''

MAIN = r'''
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27; return g_x * 0x2545F4914F6CDD1DULL; }
static float uf(float lo, float hi) { return lo + (hi - lo) * (float)(nx() >> 40) / (float)(1ull << 24); }
static bool g_odds = false;
static float bitsf(uint32_t u) { float f; std::memcpy(&f, &u, 4); return f; }
static float odd(float v)
{
    if (!g_odds)
        return v;
    switch (nx() % 40u)
    {
    case 0: return NAN;
    case 1: return -NAN;
    case 2: return INFINITY;
    case 3: return -INFINITY;
    case 4: return 0.0f;
    case 5: return -0.0f;
    case 6: return bitsf((uint32_t)(nx() & 0x007FFFFFu) | 1u);           // a denormal
    case 7: return bitsf(((uint32_t)(nx() & 0x007FFFFFu) | 1u) | 0x80000000u);
    case 8: return 3e38f;
    case 9: return 1.2e-38f;                                               // near the smallest normal
    default: return v;
    }
}
static void setFz()
{
    uint64_t fpcr;
    __asm__ volatile("mrs %0, fpcr" : "=r"(fpcr));
    fpcr |= (1ull << 24);  // FZ
    fpcr &= ~(3ull << 22); // round to nearest
    __asm__ volatile("msr fpcr, %0" : : "r"(fpcr));
}
struct Case
{
    std::vector<Block> b; V3 la, lb, dir; float len, margin; SegTree w; Near n; SegRun r;
    std::vector<float> cx, cy, cz, cr; std::vector<coll::Vec4> s4; float scale, radius; V3 c3;
    Contacts ct; V3 ea, eb; float er;
    Vec4 PM[4], lo, hi;
};
static void make(Case &c, unsigned blocks, float nearShare)
{
    c.la = {uf(-50, 50), uf(-50, 50), uf(-50, 50)};
    c.lb = nx() % 16u == 0u ? c.la : V3{c.la.x + uf(-30, 30), c.la.y + uf(-30, 30), c.la.z + uf(-30, 30)};
    c.la = {odd(c.la.x), odd(c.la.y), c.la.z};
    const V3 d = c.lb - c.la;
    c.len = std::sqrt(dot(d, d));
    const float inv = c.len > 0.0f ? 1.0f / c.len : 0.0f;
    c.dir = {odd(d.x * inv), d.y * inv, d.z * inv};
    c.margin = odd(1e-3f + c.len * 1e-4f);
    c.w.sphereScale = odd(uf(0.25f, 4.0f));
    c.w.uniform = nx() % 2u;
    c.n.local = {c.la.x + uf(-5, 5), c.la.y + uf(-5, 5), odd(c.la.z + uf(-5, 5))};
    c.n.localRadius = odd(uf(0.0f, 8.0f));
    c.n.sphereScale = c.w.sphereScale;
    c.n.uniform = nx() % 2u;
    c.r.a = c.la, c.r.b = c.lb, c.r.d = d, c.r.len = c.len, c.r.point = !(c.len > 0.0f);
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
            b.cx[k] = odd(p.x), b.cy[k] = odd(p.y), b.cz[k] = odd(p.z);
            b.r[k] = odd(uf(0.0f, 6.0f));
            V3 n = {uf(-1, 1), uf(-1, 1), uf(-1, 1)};
            const float nl = std::sqrt(dot(n, n)) + 1e-6f;
            n = {n.x / nl, n.y / nl, n.z / nl};
            b.nx[k] = odd(n.x), b.ny[k] = n.y, b.nz[k] = n.z;
            b.d[k] = odd(-dot(n, p) + uf(-3, 3));
            b.id[k] = nx() % 5u == 0u ? ~0u : (uint32_t)(nx() & 0xFFFFu);
        }
    const unsigned ns = 4u * blocks;
    c.cx.resize(ns), c.cy.resize(ns), c.cz.resize(ns), c.cr.resize(ns), c.s4.resize(ns);
    for (unsigned i = 0; i < ns; ++i)
    {
        c.cx[i] = c.b[i / 4].cx[i % 4], c.cy[i] = c.b[i / 4].cy[i % 4], c.cz[i] = c.b[i / 4].cz[i % 4], c.cr[i] = c.b[i / 4].r[i % 4];
        c.s4[i] = {odd(uf(-20, 20)), odd(uf(-20, 20)), uf(-20, 20), odd(uf(0.0f, 30.0f))};
    }
    c.scale = odd(uf(0.5f, 2.0f)), c.radius = odd(uf(0.0f, 10.0f)), c.c3 = {uf(-20, 20), odd(uf(-20, 20)), uf(-20, 20)};
    c.ct.nx.resize(ns), c.ct.ny.resize(ns), c.ct.nz.resize(ns), c.ct.d.resize(ns);
    for (unsigned i = 0; i < ns; ++i)
        c.ct.nx[i] = c.b[i / 4].nx[i % 4], c.ct.ny[i] = c.b[i / 4].ny[i % 4], c.ct.nz[i] = c.b[i / 4].nz[i % 4], c.ct.d[i] = c.b[i / 4].d[i % 4];
    c.ea = c.la, c.eb = c.lb, c.er = odd(uf(0.0f, 5.0f));
    if (nx() % 6u == 0u)
    {
        // the planes' limits met exactly: a at the origin with d = -1e-3, b at the origin with d = 1e-3 or radius + 1e-3
        c.ea = {0.0f, 0.0f, 0.0f};
        if (nx() % 2u) c.eb = {0.0f, 0.0f, 0.0f};
        for (unsigned i = 0; i < ns; ++i)
            if (nx() % 2u)
                c.ct.d[i] = nx() % 3u == 0u ? -1e-3f : nx() % 2u ? 1e-3f : c.er + 1e-3f;
    }
    for (int i = 0; i < 4; ++i)
        c.PM[i] = {odd(uf(-2, 2)), uf(-2, 2), odd(uf(-2, 2)), i == 3 ? odd(uf(-50, 50)) : odd(uf(-1, 1))};
    bool hiX0 = false;
    if (nx() % 3u == 0u)
    {
        // a clip coordinate equal to |w| or -|w| at every corner: column c of PM is column 3 (or its negation)
        const int col = (int)(nx() % 3u);
        const float sg = nx() % 2u ? 1.0f : -1.0f;
        for (int i = 0; i < 4; ++i)
            (&c.PM[i].x)[col] = sg * c.PM[i].w;
        if (nx() % 2u)
        {
            // and the corners at x = hi.x = 0 on the limit, those at x = lo.x < 0 past it: row x's column c moved by k < 0
            (&c.PM[0].x)[col] += sg * uf(-1.0f, -0.01f);
            hiX0 = true;
        }
    }
    const float bx = uf(-30, 30), by = uf(-30, 30), bz = uf(-30, 30), e = uf(0.0f, 20.0f);
    c.lo = {odd(bx - e), by - e, odd(bz - e), 1.0f};
    c.hi = {bx + e, odd(by + e), bz + e, 1.0f};
    if (hiX0)
        c.hi.x = 0.0f, c.lo.x = -uf(0.5f, 30.0f);
}
template <class F> static uint64_t mix(uint64_t h, F v) { return (h ^ (uint64_t)v) * 1099511628211ull; }
static std::vector<uint64_t> runSide(Case &c, bool nw)
{
    std::vector<uint64_t> out;
    const int nb = (int)c.b.size(), ns = 4 * nb;
    g_rec.clear();
    if (nw) new_::segLeafK(c.r, c.w, c.b.data(), nb, c.la, c.lb, c.dir, c.len, c.margin); else old_::segLeafK(c.r, c.w, c.b.data(), nb, c.la, c.lb, c.dir, c.len, c.margin);
    uint64_t h = 1469598103934665603ull;
    for (uint32_t id : g_rec) h = mix(h, id);
    out.push_back(h), out.push_back(g_rec.size());
    g_rec.clear();
    if (nw) new_::leaf(c.n, c.b.data(), nb); else old_::leaf(c.n, c.b.data(), nb);
    h = 1469598103934665603ull;
    for (uint32_t id : g_rec) h = mix(h, id);
    out.push_back(h), out.push_back(g_rec.size());
    const int end = std::min(ns, 32);
    out.push_back(nw ? new_::sphereMask(c.r, c.cx.data(), c.cy.data(), c.cz.data(), c.cr.data(), 0, end)
                     : old_::sphereMask(c.r, c.cx.data(), c.cy.data(), c.cz.data(), c.cr.data(), 0, end));
    out.push_back(nw ? new_::fillFarMask(c.s4.data(), 0, end, c.scale, c.radius, c.c3) : old_::fillFarMask(c.s4.data(), 0, end, c.scale, c.radius, c.c3));
    for (int f = 0; f + 4 <= ns; f += 4)
    {
        out.push_back(nw ? new_::reachable(&c.ct, f, c.eb, c.er) : old_::reachable(&c.ct, f, c.eb, c.er));
        out.push_back(nw ? new_::crossed(&c.ct, f, c.ea, c.eb) : old_::crossed(&c.ct, f, c.ea, c.eb));
    }
    out.push_back(nw ? new_::t3box(c.PM, c.lo, c.hi) : old_::t3box(c.PM, c.lo, c.hi));
    out.push_back(nw ? new_::lcbox(c.PM, c.lo, c.hi) : old_::lcbox(c.PM, c.lo, c.hi));
    return out;
}
static uint32_t rbits()
{
    switch (nx() % 8u)
    {
    case 0: return (uint32_t)(nx() & 0x807FFFFFu);           // zero / denormal, either sign
    case 1: return 0x7F800000u | (uint32_t)(nx() & 0x807FFFFFu); // inf / NaN
    default: return (uint32_t)nx();
    }
}
int main(int argc, char **argv)
{
    setFz();
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    g_x = 0x9E3779B97F4A7C15ull ^ (uint64_t)std::atoll(argv[2]);
    if (argc > 3)
    {
        g_record = false;
        std::vector<Case> cs(256);
        for (Case &c : cs) make(c, 16, 0.03f);
        double best[2] = {1e30, 1e30};
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned i = 0; i < cases; ++i)
                    for (Case &c : cs)
                        runSide(c, side);
                const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / ((double)cases * cs.size());
                if (t < best[side]) best[side] = t;
            }
        std::printf("bench (host arm64: the same instruction both sides; the Vita's gain is the scalar compares removed) old %.1f ns, new %.1f ns a case\n", best[0], best[1]);
        return 0;
    }
    unsigned bad = 0, hb = 0, oddCases = 0;
    unsigned long long calls = 0;
    // the helpers alone, lane by lane against the C compares (flush-to-zero: a denormal compares as a zero)
    for (unsigned i = 0; i < cases * 4u; ++i)
    {
        float a[4], b[4];
        for (int k = 0; k < 4; ++k) a[k] = bitsf(rbits()), b[k] = nx() % 4u ? bitsf(rbits()) : a[k];
        const float32x4_t va = vld1q_f32(a), vb = vld1q_f32(b);
        uint32_t g[4], e[4], l[4], q[4];
        vst1q_u32(g, nfcmp::gtQ(va, vb)), vst1q_u32(e, nfcmp::geQ(va, vb)), vst1q_u32(l, nfcmp::ltQ(va, vb)), vst1q_u32(q, nfcmp::leQ(va, vb));
        for (int k = 0; k < 4; ++k)
        {
            volatile float x = a[k], y = b[k];
            if (g[k] != (x > y ? ~0u : 0u) || e[k] != (x >= y ? ~0u : 0u) || l[k] != (x < y ? ~0u : 0u) || q[k] != (x <= y ? ~0u : 0u))
                if (++hb <= 4)
                    std::printf("HELPER DIFF %08x %08x: gt %x ge %x lt %x le %x\n", ((uint32_t *)a)[k], ((uint32_t *)b)[k], g[k], e[k], l[k], q[k]);
        }
    }
    for (unsigned i = 0; i < cases; ++i)
    {
        Case c;
        g_odds = nx() % 8u == 0u;
        oddCases += g_odds;
        make(c, 1u + (unsigned)(nx() % 12u), uf(0.0f, 1.0f));
        const std::vector<uint64_t> a = runSide(c, false), b = runSide(c, true);
        calls += a[1] + a[3];
        if (a != b && ++bad <= 6)
        {
            std::printf("DIFF case %u:", i);
            for (size_t k = 0; k < a.size() && k < b.size(); ++k)
                if (a[k] != b[k]) std::printf(" [%zu] %llx / %llx", k, (unsigned long long)a[k], (unsigned long long)b[k]);
            std::printf("\n");
        }
    }
    std::printf("perf3_cmp_check: %u cases (%u with odd values; %llu segTry / tryTriangle calls compared) + %u helper lanes x 4 compares: %u differ (helpers %u)\n",
                cases, oddCases, calls, cases * 16u, bad + hb, hb);
    return bad + hb ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=3)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    a = ap.parse_args()
    files = [CW, T3, LC, HDR]
    new = {f: open(os.path.join(WT, f)).read() for f in files}
    old = {f: subprocess.check_output(['git', '-C', WT, 'show', '%s:%s' % (BASE, f)]).decode() for f in files[:3]}
    if a.mutant:
        f, x, y = MUTANTS[a.mutant]
        assert new[f].count(x) == 1, 'mutant %d: text not found once' % a.mutant
        new[f] = new[f].replace(x, y, 1)
    src = PRE.replace('@HDR@', host_header(new[HDR]))
    for ns, t in (('old_', old), ('new_', new)):
        k = kernels(t[CW], t[T3], t[LC], ns)
        v = VERSION.replace('@NS@', ns)
        for key, text in k.items():
            v = v.replace('@%s@' % key, text)
        src += v
    src += MAIN
    with tempfile.TemporaryDirectory() as tmp:
        c = os.path.join(tmp, 'k.cpp')
        open(c, 'w').write(src)
        exe = os.path.join(tmp, 'k')
        r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', c, '-o', exe], capture_output=True, text=True)
        if r.returncode:
            sys.exit('host build failed:\n' + r.stderr[:4000])
        r = subprocess.run(['nice', '-n', '20', exe, str(200 if a.bench else a.cases), str(a.seed)] + (['bench'] if a.bench else []))
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
