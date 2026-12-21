#!/usr/bin/env python3
"""perf5_leaf_check.py (round PERF5, docs/perf5.md): perf5_leaf.h (a leaf of a model's tree left out before its blocks' lane tests)
against the lane tests themselves. Every output compared: for each query the list of lanes (block, lane, id) that segLeaf / leaf()
would try, in order: the old side runs every block's lane test (cw1_coll.cpp's NEON form with the host's NEON compares, and its
scalar form; the two must agree), the new side runs perf5leaf::segFar / fillFar on the leaf's box (perf5leaf::make on the blocks)
and, when the leaf is not left out, the same lane test. Flush-to-zero on (the Vita's NEON and the game thread's VFP), no fused
multiply-add (-ffp-contract=off; the Cortex-A9 has none in these forms).

A case: a leaf of 1-6 blocks (lanes without an id 1 in 6; a NaN / infinite / negative-radius lane 1 in 3 000 cases), its centres
around a point at a scale from 1e-2 to 1e4, then 48 segments and 48 fill spheres: through or near the leaf's box (just inside or
outside the margin), far and long (|w| up to 1e4: the lane test's rounding passes lanes up to ~sqrt(1e-6)|w| off the line), of no
length, random; segLeaf's terms made as segLeaf makes them (la, d, len = sqrtf, inv, dir, margin), sphere scales 0-3; fill radii
negative too.

usage: perf5_leaf_check.py [--cases N] [--seed S] [--mutant K]
"""
import argparse
import os
import subprocess
import sys
import tempfile

WT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
H = 'game/overrides/perf5_leaf.h'

MUTANTS = {
    1: ('+ std::sqrt(reach * reach + 1e-5f * W * W) + 1e-5f * A', '+ std::sqrt(reach * reach) + 1e-5f * A'),
    2: ('const float E = (reach + 1e-5f * W + std::sqrt', 'const float E = (1e-5f * W + std::sqrt'),
    3: ('if (std::fabs(d[2] * v[0] - d[0] * v[2]) > g[0] * av[2] + g[2] * av[0] + slack)', 'if (std::fabs(d[2] * v[0] - d[0] * v[2]) > g[0] * av[2] + slack)'),
    4: ('return std::isfinite(A) && d2 > reach * reach * 1.0001f;', 'return std::isfinite(A) && d2 > reach * reach * 0.5f;'),
    5: ('const float reach = (std::fabs(localRadius) + rmax', 'const float reach = (localRadius + rmax'),
    6: ('            for (int k = 0; k < 4; ++k)\n            {\n                if (b[i].id[k] == ~0u)', '            for (int k = 1; k < 4; ++k)\n            {\n                if (b[i].id[k] == ~0u)'),
    # (the 1.001 dropped from the segment's reach alone is not a fault the cases see: E's second reach term covers 0.1%)
    7: ('const float reach = (rmax * sphereScale * 1.001f + margin) * 1.0001f + 1e-6f;', 'const float reach = (rmax * sphereScale * 1.001f) * 1.0001f + 1e-6f;'),
    8: ('if (ad[0] > g[0] + av[0] || ad[1] > g[1] + av[1]', 'if (ad[0] > g[0] || ad[1] > g[1] + av[1]'),
    9: ('e[a] = static_cast<float>(h * (1.0 + 1e-6)) + 1e-30f;', 'e[a] = static_cast<float>(h * 0.9);'),
}

DRIVER = r'''
#include <arm_neon.h>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include "perf5_leaf.h"
struct Block { float cx[4], cy[4], cz[4], r[4], nx[4], ny[4], nz[4], d[4]; uint32_t id[4]; };
struct V3 { float x, y, z; };
static V3 operator-(V3 a, V3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
static V3 operator*(V3 a, float s) { return {a.x * s, a.y * s, a.z * s}; }
static float dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct Rng { uint64_t s; uint64_t u64() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return s; } uint32_t small(uint32_t n) { return (uint32_t)(u64() >> 20) % n; }
  bool chance(uint32_t n) { return small(n) == 0; } double u() { return (double)(u64() >> 11) / 9007199254740992.0; } double sym() { return 2.0 * u() - 1.0; } };
typedef std::vector<uint32_t> Tried;
// segLeaf's NEON lane test (cw1_coll.cpp; nfcmp::ltQ is vclt.f32: the host's vcltq_f32), then the uniform plane test, lane order
static void segLanesNeon(const Block *b, int blocks, V3 la, V3 lb, V3 dir, float len, float margin, float sphereScale, bool uniform, Tried &out)
{
    const float32x4_t ax = vdupq_n_f32(la.x), ay = vdupq_n_f32(la.y), az = vdupq_n_f32(la.z);
    const float32x4_t dx = vdupq_n_f32(dir.x), dy = vdupq_n_f32(dir.y), dz = vdupq_n_f32(dir.z);
    const float32x4_t scale4 = vdupq_n_f32(sphereScale), grow = vdupq_n_f32(1.001f), margin4 = vdupq_n_f32(margin), len4 = vdupq_n_f32(len);
    static const uint32_t kBits[4] = {1u, 2u, 4u, 8u};
    const uint32x4_t bits4 = vld1q_u32(kBits);
    for (int i = 0; i < blocks; ++i, ++b)
    {
        const float32x4_t wx = vsubq_f32(vld1q_f32(b->cx), ax), wy = vsubq_f32(vld1q_f32(b->cy), ay), wz = vsubq_f32(vld1q_f32(b->cz), az);
        const float32x4_t reach = vaddq_f32(vmulq_f32(vmulq_f32(vld1q_f32(b->r), scale4), grow), margin4);
        const float32x4_t t = vaddq_f32(vaddq_f32(vmulq_f32(wx, dx), vmulq_f32(wy, dy)), vmulq_f32(wz, dz));
        const float32x4_t ww = vaddq_f32(vaddq_f32(vmulq_f32(wx, wx), vmulq_f32(wy, wy)), vmulq_f32(wz, wz));
        const uint32x4_t in = vandq_u32(vandq_u32(vcltq_f32(vnegq_f32(reach), t), vcltq_f32(t, vaddq_f32(len4, reach))), vcltq_f32(vsubq_f32(ww, vmulq_f32(t, t)), vmulq_f32(reach, reach)));
        const uint32x4_t m = vandq_u32(vbicq_u32(in, vceqq_u32(vld1q_u32(b->id), vdupq_n_u32(~0u))), bits4);
        const uint32x2_t m2 = vorr_u32(vget_low_u32(m), vget_high_u32(m));
        uint32_t lanes = vget_lane_u32(vpadd_u32(m2, m2), 0);
        for (; lanes != 0u; lanes &= lanes - 1u)
        {
            const int k = __builtin_ctz(lanes);
            if (uniform)
            {
                const V3 n{b->nx[k], b->ny[k], b->nz[k]};
                if (dot(n, la) + b->d[k] < -margin || dot(n, lb) + b->d[k] > margin)
                    continue;
            }
            out.push_back((uint32_t)i << 8 | (uint32_t)k); out.push_back(b->id[k]);
        }
    }
}
// segLeaf's scalar lane test (SOTC_PF3_LEAFSIMD=0)
static void segLanesScalar(const Block *b, int blocks, V3 la, V3 lb, V3 dir, float len, float margin, float sphereScale, bool uniform, Tried &out)
{
    for (int i = 0; i < blocks; ++i, ++b)
        for (int k = 0; k < 4; ++k)
        {
            if (b->id[k] == ~0u)
                continue;
            const V3 c{b->cx[k], b->cy[k], b->cz[k]}, wc = c - la;
            const float reach = b->r[k] * sphereScale * 1.001f + margin, t = dot(wc, dir);
            if (!(-reach < t && t < len + reach && dot(wc, wc) - t * t < reach * reach))
                continue;
            if (uniform)
            {
                const V3 n{b->nx[k], b->ny[k], b->nz[k]};
                if (dot(n, la) + b->d[k] < -margin || dot(n, lb) + b->d[k] > margin)
                    continue;
            }
            out.push_back((uint32_t)i << 8 | (uint32_t)k); out.push_back(b->id[k]);
        }
}
// leaf()'s NEON lane test (the fill; nfcmp::leQ is vcge.f32 with the operands swapped: the host's vcleq_f32)
static void fillLanes(const Block *b, int blocks, V3 local, float localRadius, float sphereScale, bool uniform, Tried &out)
{
    for (int i = 0; i < blocks; ++i, ++b)
    {
        const float32x4_t dx = vsubq_f32(vld1q_f32(b->cx), vdupq_n_f32(local.x)), dy = vsubq_f32(vld1q_f32(b->cy), vdupq_n_f32(local.y)),
                          dz = vsubq_f32(vld1q_f32(b->cz), vdupq_n_f32(local.z));
        const float32x4_t reach = vaddq_f32(vdupq_n_f32(localRadius), vmulq_n_f32(vld1q_f32(b->r), sphereScale)); // (vmlaq_n_f32 on the A9: not fused)
        float32x4_t d2 = vmulq_f32(dx, dx);
        d2 = vaddq_f32(d2, vmulq_f32(dy, dy));
        d2 = vaddq_f32(d2, vmulq_f32(dz, dz));
        uint32x4_t in4 = vcleq_f32(d2, vmulq_f32(reach, reach));
        if (uniform)
        {
            float32x4_t d = vaddq_f32(vld1q_f32(b->d), vmulq_n_f32(vld1q_f32(b->nx), local.x));
            d = vaddq_f32(d, vmulq_n_f32(vld1q_f32(b->ny), local.y));
            d = vaddq_f32(d, vmulq_n_f32(vld1q_f32(b->nz), local.z));
            in4 = vandq_u32(in4, vcleq_f32(vabsq_f32(d), vdupq_n_f32(localRadius)));
        }
        static const uint32_t bits[4] = {1u, 2u, 4u, 8u};
        const uint32x4_t m = vandq_u32(in4, vld1q_u32(bits));
        const uint32x2_t p = vorr_u32(vget_low_u32(m), vget_high_u32(m));
        uint32_t hit = vget_lane_u32(p, 0) | vget_lane_u32(p, 1);
        for (int k = 0; hit != 0u; ++k, hit >>= 1)
            if ((hit & 1u) != 0u && b->id[k] != ~0u)
            {
                out.push_back((uint32_t)i << 8 | (uint32_t)k); out.push_back(b->id[k]);
            }
    }
}
#include <chrono>
static double g_benchOld = 0.0, g_benchNew = 0.0;
static long g_benchQ = 0;
template <class F> static double timed(F f) { const auto t0 = std::chrono::steady_clock::now(); f(); return std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count(); }
int main(int argc, char **argv)
{
    const bool bench = argc > 3 && atoi(argv[3]) != 0;
    uint64_t fpcr; __asm__ volatile("mrs %0, fpcr" : "=r"(fpcr)); fpcr |= 1ull << 24; __asm__ volatile("msr fpcr, %0" :: "r"(fpcr)); // flush-to-zero
    const int cases = atoi(argv[1]);
    Rng r{0x9E3779B97F4A7C15ull ^ (uint64_t)atoll(argv[2]) * 0x2545F4914F6CDD1Dull};
    long differ = 0, neonScalar = 0, queries = 0, segLeft = 0, fillLeft = 0, lanes = 0, nearMiss = 0, bound0 = 0, bound2 = 0;
    std::vector<Block> blocks;
    for (int c = 0; c < cases; ++c)
    {
        const int nb = 1 + (int)r.small(6);
        blocks.assign(nb, Block{});
        const double S = std::pow(10.0, -2.0 + 6.0 * r.u()); // the leaf's scale
        const double base[3] = {r.sym() * S * 20.0, r.sym() * S * 20.0, r.sym() * S * 20.0};
        const double spread[3] = {S * (0.05 + r.u()), S * (0.05 + r.u()), S * (0.05 + r.u())};
        bool bad = r.chance(3000), allEmpty = r.chance(200);
        for (int i = 0; i < nb; ++i)
            for (int k = 0; k < 4; ++k)
            {
                Block &b = blocks[i];
                const bool empty = allEmpty || r.chance(6);
                b.id[k] = empty ? ~0u : (uint32_t)r.small(60000);
                b.cx[k] = empty ? 1e18f : (float)(base[0] + spread[0] * r.sym());
                b.cy[k] = empty ? 1e18f : (float)(base[1] + spread[1] * r.sym());
                b.cz[k] = empty ? 1e18f : (float)(base[2] + spread[2] * r.sym());
                b.r[k] = empty ? 0.0f : r.chance(8) ? 0.0f : (float)(S * 0.3 * r.u());
                double nx = r.sym(), ny = r.sym(), nz = r.sym(), nl = std::sqrt(nx * nx + ny * ny + nz * nz) + 1e-9;
                b.nx[k] = (float)(nx / nl), b.ny[k] = (float)(ny / nl), b.nz[k] = (float)(nz / nl);
                b.d[k] = -(b.nx[k] * b.cx[k] + b.ny[k] * b.cy[k] + b.nz[k] * b.cz[k]) + (float)(S * 0.2 * r.sym());
            }
        if (bad)
        {
            Block &b = blocks[r.small(nb)];
            const int k = (int)r.small(4);
            b.id[k] = 7u;
            switch (r.small(3)) { case 0: b.cx[k] = NAN; break; case 1: b.cy[k] = INFINITY; break; default: b.r[k] = -1.0f; }
        }
        float lo[3], hi[3], rmax;
        const uint8_t bound = perf5leaf::make(blocks.data(), nb, lo, hi, rmax);
        bound0 += bound == 0; bound2 += bound == 2;
        for (int q = 0; q < 96; ++q)
        {
            ++queries;
            const bool seg = q < 48;
            // a point near the leaf: a lane's centre, the box's corner / face, pushed off by about a radius or a reach
            const Block &bb = blocks[r.small(nb)];
            const int kk = (int)r.small(4);
            double P[3] = {bb.cx[kk], bb.cy[kk], bb.cz[kk]};
            if (bb.id[kk] == ~0u || !std::isfinite(P[0] + P[1] + P[2]) || r.chance(3))
                for (int a = 0; a < 3; ++a)
                    P[a] = base[a] + spread[a] * (r.chance(2) ? (r.chance(2) ? 1.0 : -1.0) : r.sym());
            const double off = S * std::pow(10.0, -4.0 + 4.0 * r.u());
            double o[3] = {r.sym(), r.sym(), r.sym()};
            for (int a = 0; a < 3; ++a)
                P[a] += o[a] * off * (r.chance(4) ? 10.0 : 1.0);
            const float sphereScale = r.chance(30) ? 0.0f : (float)(0.2 + 2.8 * r.u());
            const bool uniform = r.chance(2);
            Tried oldA, oldB, nw;
            if (seg)
            {
                double u[3] = {r.sym(), r.sym(), r.sym()}, ul = std::sqrt(u[0] * u[0] + u[1] * u[1] + u[2] * u[2]) + 1e-12;
                for (double &x : u) x /= ul;
                const int mode = (int)r.small(5);
                double s0 = 0.0, s1 = 0.0;
                if (mode == 0) { s0 = S * 3.0 * r.u(); s1 = S * 3.0 * r.u(); }                     // through P
                else if (mode == 1) { const double L = std::pow(10.0, 1.0 + 3.0 * r.u()) * S; s0 = L * r.u(); s1 = L * r.u(); } // far and long
                else if (mode == 2) { s0 = 0.0; s1 = 0.0; }                                         // no length
                else if (mode == 3) { s0 = -S * 2.0 * r.u() - S * 0.01; s1 = S * 4.0 * r.u(); }    // starts past P
                else { for (int a = 0; a < 3; ++a) P[a] = base[a] + S * 40.0 * r.sym(); s0 = S * 30.0 * r.u(); s1 = S * 30.0 * r.u(); }
                const V3 la{(float)(P[0] - u[0] * s0), (float)(P[1] - u[1] * s0), (float)(P[2] - u[2] * s0)};
                const V3 lb{(float)(P[0] + u[0] * s1), (float)(P[1] + u[1] * s1), (float)(P[2] + u[2] * s1)};
                // segLeaf's terms
                const V3 d = lb - la;
                const float len2 = dot(d, d);
                const float len = std::sqrt(len2);
                const float inv = len > 0.0f ? 1.0f / len : 0.0f;
                const V3 dir = d * inv;
                const float margin = 1e-3f + len * 1e-4f;
                segLanesNeon(blocks.data(), nb, la, lb, dir, len, margin, sphereScale, uniform, oldA);
                segLanesScalar(blocks.data(), nb, la, lb, dir, len, margin, sphereScale, uniform, oldB);
                if (bench)
                {
                    Tried x, y;
                    x.reserve(64), y.reserve(64);
                    const float a3[3] = {la.x, la.y, la.z}, d3[3] = {dir.x, dir.y, dir.z};
                    g_benchOld += timed([&] { for (int z = 0; z < 200; ++z) { x.clear(); segLanesNeon(blocks.data(), nb, la, lb, dir, len, margin, sphereScale, uniform, x); } });
                    g_benchNew += timed([&] { for (int z = 0; z < 200; ++z) { y.clear(); if (!perf5leaf::segFar(bound, lo, hi, rmax, a3, d3, len, margin, sphereScale)) segLanesNeon(blocks.data(), nb, la, lb, dir, len, margin, sphereScale, uniform, y); } });
                    g_benchQ += 200;
                }
                const float a3[3] = {la.x, la.y, la.z}, d3[3] = {dir.x, dir.y, dir.z};
                if (perf5leaf::segFar(bound, lo, hi, rmax, a3, d3, len, margin, sphereScale))
                    ++segLeft;
                else
                    segLanesNeon(blocks.data(), nb, la, lb, dir, len, margin, sphereScale, uniform, nw);
            }
            else
            {
                const V3 local{(float)P[0], (float)P[1], (float)P[2]};
                const float localRadius = (float)(S * std::pow(10.0, -3.0 + 3.0 * r.u()) * (r.chance(10) ? -1.0 : 1.0));
                fillLanes(blocks.data(), nb, local, localRadius, sphereScale, uniform, oldA);
                oldB = oldA;
                const float l3[3] = {local.x, local.y, local.z};
                if (perf5leaf::fillFar(bound, lo, hi, rmax, l3, localRadius, sphereScale))
                    ++fillLeft;
                else
                    fillLanes(blocks.data(), nb, local, localRadius, sphereScale, uniform, nw);
            }
            lanes += (long)oldA.size() / 2;
            if (oldA != oldB && ++neonScalar <= 5)
                std::printf("NEON / SCALAR case %d query %d: %zu vs %zu lanes\n", c, q, oldA.size() / 2, oldB.size() / 2);
            if (oldA != nw)
            {
                if (++differ <= 10)
                    std::printf("DIFF case %d query %d (%s, bound %d, S %g): old %zu lanes, new %zu\n", c, q, seg ? "segment" : "fill", bound, S, oldA.size() / 2, nw.size() / 2);
            }
        }
    }
    std::printf("RESULT %d cases, %ld queries: %ld differ, %ld NEON/scalar differ; left out: %ld segments, %ld fills; %ld lanes tried by the old side; bound 0 in %ld cases, 2 in %ld\n",
                cases, queries, differ, neonScalar, segLeft, fillLeft, lanes, bound0, bound2);
    if (bench)
        std::printf("BENCH segment queries: old %.1f ns, new %.1f ns a query (%ld timed)\n", g_benchOld / g_benchQ, g_benchNew / g_benchQ, g_benchQ);
    return differ != 0 || neonScalar != 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=5)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true', help='also time the lane tests with and without the box (host, ns a segment query)')
    a = ap.parse_args()
    h = open(os.path.join(WT, H)).read()
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert h.count(x) == 1, 'mutant %d: text not found once' % a.mutant
        h = h.replace(x, y, 1)
    with tempfile.TemporaryDirectory() as tmp:
        open(os.path.join(tmp, 'perf5_leaf.h'), 'w').write(h)
        open(os.path.join(tmp, 'drv.cpp'), 'w').write(DRIVER)
        exe = os.path.join(tmp, 'drv')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-ffp-contract=off', '-w', '-I', tmp, os.path.join(tmp, 'drv.cpp'), '-o', exe])
        p = subprocess.run([exe, str(a.cases), str(a.seed), '1' if a.bench else '0'], capture_output=True, text=True)
        print(p.stdout.strip())
        print('perf5_leaf_check%s: %s' % (' (mutant %d)' % a.mutant if a.mutant else '', 'differ' if p.returncode else '0 differ'))
        sys.exit(p.returncode)


if __name__ == '__main__':
    main()
