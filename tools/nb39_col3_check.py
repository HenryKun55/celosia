#!/usr/bin/env python3
"""nb39_col3_check.py (round NB39, docs/decomp_nb39.md): game/overrides/coll_water.cpp (manager_sub_01117EA0, the water under a
segment's end, and manager_sub_01117340, the water surface a segment crosses) against the bodies it replaces: decomp_collision.cpp
at git 70097c30 (nb38) through the slots' dispatchers as the release runs them (waterProbeSw -> round D2's waterProbeD1 /
waterProbeD2Core, waterSurfaceSw -> round D3's waterSurfaceD3 / d3WaterSurfaceCore, d1native on; their fall-backs to round
40's waterProbe / waterSurface bodies with S2's pre-tests: s2_water.h at that revision, included as the old file did). The
old pieces are cut out of that file by their own text (old_body()); the build, the driver's head and main are
nb39_col1_check.py's (the same compiler flags, both float modes). The new side includes the tree's s2_water.h and s6_coll.h.

The world (both sides the same bytes): objects of every kind 0..31 (their layout class at +0x20 / +0x90, or none: the class's
words read from the low 8 KB), the class's matrix (+0x164: identity-like with a translation, a random one, now and then not
16-aligned or with special floats) and water record (+0x184 -> +0x20: count -2..40, the 0x20-byte triangles: heights and xz
vertices around the probe's ends, so that the ends fall inside triangles, between heights, on edges; one value in eight
special: huge, tiny, NaN, infinite, denormal), the segment's ends (aligned or not, w 1 or any), the code words the bodies read
(the jal at the call site: GetLayoutClass, or another target 1 in 16; the work / crossing blocks' lui / addiu pairs, the
blocks in the arena), a triangle filter (t1: 0, or a guest function 1 in 4) with its user word.

The switches as the release meets them: d1native / S2 / S6 on; the guest worker's lane 1 in 6 (S2 and S6 off there). S6's
host index (s6_coll.cpp: made and vouched for by a host worker) is a stand-in both sides share, fixed per case: no index (1 in
4), else an index whose point / box candidate lists are random ascending subsets of 0..count+2 (the hits' triangles listed 3
in 4) or "none usable" (1 in 6), and lastBetween the true last index with p1y < h < p0y by the FPU's compares (1 in 5: -1 or
any index). s6coll::noteProbe / timed (statistics) are not compared (the old adapters noted a slow probe twice).

Callees: the triangle filter (a guest call) and the original code (sotc_decomp::recompiled, the slow case) are stand-ins both
sides share: they record what a callee can read (the target, ra, sp; a0-a3 / t0-t3, s0-s8, gp at 128 bits; f0, fcr31; a hash
of the arena), then from a generator seeded by that record: one time in three a write into a triangle, the work block or the
record's count, v0 0 or any word (the filter's answer), the caller-saved GPRs and f0 scrambled (one case in two "quiet": v0
and f0 only).

Compared after the call: the call records in order; every byte of the world (the arena, the stack window, the low 8 KB) and,
every 16th case, all 32 MB; every register (GPRs at 128 bits, hi / lo, f0-f31, fcr31, VU0, ACC, Q, status, pc); whether the
collision caches' epoch moved.

Not generated (written out as not proven): objects, classes, records, triangles, matrices, ends or blocks outside main RAM
(the old adapters sent those to round 40's bodies with G's slow paths; the new code reads the 32 MB block); a count over
0x100000 (D2's core sent it to the old body: a mesh past the end of main RAM); vf0 other than (0, 0, 0, 1) (VU0's constant
register: the plain loop reads it from the context as the old body did, the S2 path uses the constant as D3 did).

Branches of the new code not walked (impossible): probePass<true>'s `count > 0` false side (the round-40 pass runs only after
probePass<false> found a slow triangle, which needs count > 0; the count is read from the same word, nothing written between).

usage: nb39_col3_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb39_col1_check as C  # noqa: E402  (the build, the driver's head, main)

NAMES = ('waterProbe (0x1117ea0)', 'waterSurface (0x1117340)')
F = 'coll_water.cpp'

MUTANTS = {
    1: (F, "        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};",
        "        static constexpr uint8_t kOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x90u, 0u, 0u, 0x90u};"),
    2: (F, '        if (t.jal(kProbeSite) != kLayoutClass)\n            return original(t, kProbe);\n        const Block g{block};\n        moved(rt);',
        '        if (t.jal(kProbeSite) != kLayoutClass)\n            return original(t, kProbe);\n        const Block g{block};'),
    3: (F, '        const uint32_t mat = g.word(cls + 0x164u) & ~0xFu, rec = g.word(g.word(cls + 0x184u) + 0x20u);',
        '        const uint32_t mat = g.word(cls + 0x164u), rec = g.word(g.word(cls + 0x184u) + 0x20u);'),
    4: (F, '        const V p0 = pXf(g, mat, ps2VuNormalize(g.q(t.get32(5))), true), p1 = pXf(g, mat, ps2VuNormalize(g.q(t.get32(6))), true);',
        '        const V p0 = pXf(g, mat, ps2VuNormalize(g.q(t.get32(5))), false), p1 = pXf(g, mat, ps2VuNormalize(g.q(t.get32(6))), true);'),
    5: (F, '            if (u < kLow)\n                return false;\n            f0 = v;', '            if (u <= kLow)\n                return false;\n            f0 = v;'),
    6: (F, '            f0 = sub(add(u, v), 1.0f);\n            if (kHigh < f0)\n                return false;\n            const float h',
        '            f0 = sub(add(u, v), 1.0f);\n            if (kLow < f0)\n                return false;\n            const float h'),
    7: (F, '            if (p1y < h)\n                return true;\n            f0 = p0y;\n            return p0y < h;',
        '            if (p1y < h)\n                return true;\n            f0 = p0y;\n            return p0y <= h;'),
    8: (F, '                    if (static_cast<int32_t>(i) + 1 >= count)\n                        break;\n                    const uint32_t at = t0 + 0x20u * i;',
        '                    if (static_cast<int32_t>(i) >= count)\n                        break;\n                    const uint32_t at = t0 + 0x20u * i;'),
    9: (F, '                    if (s2water::outside(block, at, p1x, p1z))\n                        continue;', '                    if (s2water::outside(block, at, p1z, p1x))\n                        continue;'),
    10: (F, '                if (!done)\n                {\n                    ++visited;\n                    slow = tri(t0 + 0x20u * static_cast<uint32_t>(count - 1), f0);',
         '                if (!slow)\n                {\n                    ++visited;\n                    slow = tri(t0 + 0x20u * static_cast<uint32_t>(count - 2), f0);'),
    11: (F, '        if (count > 0 && s2water::on(rt))\n        {\n            const s6coll::Index *ix', '        if (count >= 0 && s2water::on(rt))\n        {\n            const s6coll::Index *ix'),
    12: (F, '        c->fcr31 = fcr31;\n        if (slow)\n            return original(t, kProbe);', '        if (slow)\n            return original(t, kProbe);\n        c->fcr31 = fcr31;'),
    13: (F, '        t.setF(0, f0);\n        t.set64(2, 0u);\n        c->pc = t.get32(31);', '        t.setF(0, f0);\n        t.set(2, 1u);\n        c->pc = t.get32(31);'),
    14: (F, '            g.flt(work + 0x28u, sub(g.flt(at + 0x1Cu), vz));\n            g.flt(work + 0x30u, h);\n            f0 = h;\n            if (!(p1y < h))',
         '            g.flt(work + 0x28u, sub(g.flt(at + 0x18u), vz));\n            g.flt(work + 0x30u, h);\n            f0 = h;\n            if (!(p1y < h))'),
    15: (F, '            const V w = psub(unitW(), k); // vsubx.w vf8, vf0, vf7 (lane w)\n            const V q = padd(pmul(p1, k), pmul(p0, bc<3>(w)));',
         '            const V w = psub(unitW(), k); // vsubx.w vf8, vf0, vf7 (lane w)\n            const V q = padd(pmul(p0, k), pmul(p1, bc<3>(w)));'),
    16: (F, '            g.flt(cross + 8u, sub(lane<2>(q), vz));', '            g.flt(cross + 4u, sub(lane<2>(q), vz));'),
    17: (F, '            if (u < kLow || v < kLow)\n                return false;\n            f0 = sub(add(u, v), 1.0f);\n            return !(kHigh < f0);',
         '            if (u < kLow)\n                return false;\n            f0 = sub(add(u, v), 1.0f);\n            return !(kHigh < f0);'),
    18: (F, '        if (!ix || (lastB >= 0 && !s6coll::boxCands(*ix, bx0, bx1, bz0, bz1, cands)))',
         '        if (!ix || (lastB > 0 && !s6coll::boxCands(*ix, bx0, bx1, bz0, bz1, cands)))'),
    19: (F, '            if (!(p1y < h && h < p0y) || (i != lastB && s2water::outsideBox(block, at, bx0, bx1, bz0, bz1)))',
         '            if (!(p1y < h && h < p0y) || s2water::outsideBox(block, at, bx0, bx1, bz0, bz1))'),
    20: (F, '            if (k + 1 >= count || k > lastB)\n                break;', '            if (k + 1 >= count || k >= lastB)\n                break;'),
    21: (F, '        if (!slow && !lastSeen && lastB >= 0 && lastB + 1 < count)\n            slow = visit(lastB);', '        if (!slow && lastB >= 0 && lastB + 1 < count)\n            slow = visit(lastB);'),
    22: (F, '        const float bx0 = p0x < p1x ? p0x : p1x, bx1 = p0x > p1x ? p0x : p1x, bz0 = p0z < p1z ? p0z : p1z, bz1 = p0z > p1z ? p0z : p1z;',
         '        const float bx0 = p0x < p1x ? p0x : p1x, bx1 = p0x > p1x ? p0x : p1x, bz0 = p0z < p1z ? p0z : p1z, bz1 = p0z > p1z ? p0x : p1z;'),
    23: (F, '        if (filter == 0u && count > 0 && s2water::on(rt))', '        if (count > 0 && s2water::on(rt))'),
    24: (F, '            if (slow)\n                return original(t, kSurface);\n        }\n        else', '            if (slow)\n                return original(t, kProbe);\n        }\n        else'),
    25: (F, '            if (filter != 0u && lt(p1y, p0y))\n                return original(t, kSurface);', '            if (filter != 0u && lt(p0y, p1y))\n                return original(t, kSurface);'),
    26: (F, '                    t.call(filter, kFilterRet, sp - 0x110u);', '                    t.call(filter, kFilterRet, sp - 0x100u);'),
    27: (F, '                    f0 = t.f(0);\n                    if (t.get(2) == 0u)\n                        continue;', '                    if (t.get(2) == 0u)\n                        continue;'),
    28: (F, '                    t.set(6, user);\n', ''),
    29: (F, '                const V k = ps2VuNormalize(splat(ps2FpuDivide(c->fcr31, fsub(h, p0y), fsub(p1y, p0y))));',
         '                const V k = splat(ps2FpuDivide(c->fcr31, fsub(h, p0y), fsub(p1y, p0y)));'),
    30: (F, '                const V w = csub(vf0, k); // vsubx.w vf8, vf0, vf7 (lane w)', '                const V w = csub(unitW(), k); // vsubx.w vf8, vf0, vf7 (lane w)'),
    31: (F, '                g.flt(cross, fsub(lx(q), vx));', '                g.flt(cross, fsub(lx(q), vz));'),
    32: (F, '                if (lt(u, kLow) || lt(v, kLow))\n                    continue;', '                if (lt(u, kLow))\n                    continue;'),
    33: (F, '                f0 = fsub(fadd(u, v), 1.0f);\n                if (lt(kHigh, f0))\n                    continue;', '                f0 = fsub(fadd(u, v), 1.0f);\n                if (le(kHigh, f0))\n                    continue;'),
    34: (F, '        t.setF(0, f0);\n        t.set(31, ra);\n        t.set(29, sp);', '        t.setF(0, f0);\n        t.set(31, ra);'),
    35: (F, '        const uint32_t work = t.linked(0x011173ACu, 0x011173B4u), cross = t.linked(0x011173A0u, 0x011173A4u);',
         '        const uint32_t work = t.linked(0x011173ACu, 0x011173B4u), cross = t.linked(0x011173A0u, 0x011173B4u);'),
    36: (F, '    inline V cOpm(V a, V b) { return cmul(yzx(a), zxy(b)); }', '    inline V cOpm(V a, V b) { return cmul(zxy(a), yzx(b)); }'),
    37: (F, '        acc = cadd(acc, cmul(one, bc<1>(m)));', '        acc = cadd(acc, bc<1>(m));'),
    38: (F, '        V r = cmul(ps2VuNormalize(g.q(mt)), bc<0>(c));', '        V r = cmul(g.q(mt), bc<0>(c));'),
    39: (F, '        return psub(pmul(a1, b2), pmul(b1, a2));', '        return psub(pmul(a2, b1), pmul(b2, a1));'),
    40: (F, '        if (!ps2FpuSignsDiffer(a, b))\n            ps2FpuAlignOperands(a, b);\n        return a - b;', '        return a - b;'),
    41: (F, '            const s6coll::Index *ix = s6coll::active(rt) ? s6coll::find(block, t0, count) : nullptr;',
         '            const s6coll::Index *ix = s6coll::find(block, t0, count);'),
    42: (F, '                const uint32_t vx = 0;', '                const uint32_t vx = 0;'),  # (replaced below)
}
MUTANTS[42] = (F, '        if (ps2FpuSignsDiffer(a, b))\n            ps2FpuAlignOperands(a, b);\n        return a + b;', '        return a + b;')

# the probe's mutants on its two-pass form
MUTANTS[2] = (F, '        const Block g{block};\n        moved(rt);\n        const uint32_t obj = t.get32(7)',
              '        const Block g{block};\n        const uint32_t obj = t.get32(7)')
MUTANTS[3] = (F, '        const uint32_t mat = g.word(cls + 0x164u), rec = g.word(g.word(cls + 0x184u) + 0x20u);\n        const V p0 = kOld',
              '        const uint32_t mat = g.word(cls + 0x160u), rec = g.word(g.word(cls + 0x184u) + 0x20u);\n        const V p0 = kOld')
MUTANTS[4] = (F, '        const V p0 = kOld ? cXf(g, mat, g.q(t.get32(5))) : pXf(g, mat, ps2VuNormalize(g.q(t.get32(5))), true);',
              '        const V p0 = kOld ? cXf(g, mat, g.q(t.get32(5))) : pXf(g, mat, ps2VuNormalize(g.q(t.get32(5))), false);')
MUTANTS[5] = (F, '            if (less(u, kLow))\n                return false;\n            f0 = v;',
              '            if (less(u, kHigh))\n                return false;\n            f0 = v;')
MUTANTS[6] = (F, '            if (less(kHigh, f0))\n                return false;\n            const float h',
              '            if (less(kLow, f0))\n                return false;\n            const float h')
MUTANTS[7] = (F, '            f0 = p0y;\n            return less(p0y, h);',
              '            f0 = p0y;\n            return less(h, p0y);')
MUTANTS[8] = (F, '                if (static_cast<int32_t>(i) + 1 >= count)\n                    break;\n                const uint32_t at = t0 + 0x20u * i;\n                if (s2water::outside(t.block',
              '                if (static_cast<int32_t>(i) + 2 >= count)\n                    break;\n                const uint32_t at = t0 + 0x20u * i;\n                if (s2water::outside(t.block')  # (NB39: i >= count was equivalent: the last triangle run twice, the same answer)
MUTANTS[9] = (F, '                if (s2water::outside(t.block, at, p1x, p1z))',
              '                if (s2water::outside(t.block, at, p1z, p1x))')
MUTANTS[10] = (F, '                slow = tri(t0 + 0x20u * static_cast<uint32_t>(count - 1));\n            }\n            s6coll::noteProbe(0',
              '                slow = tri(t0 + 0x20u * static_cast<uint32_t>(count - 2));\n            }\n            s6coll::noteProbe(0')
MUTANTS[11] = (F, '        if (count > 0 && s2water::on(t.rt))',
              '        if (count >= 0 && s2water::on(t.rt))')
MUTANTS[12] = (F, '                c->fcr31 = fcr31;\n                return original(t, kProbe);',
              '                return original(t, kProbe);')
MUTANTS[13] = (F, '        t.setF(0, f0);\n        t.set64(2, 0u);\n        c->pc = t.get32(31);',
              '        t.setF(0, f0);\n        t.set64(2, 1u);\n        c->pc = t.get32(31);')
MUTANTS[41] = (F, '            const s6coll::Index *ix = s6coll::active(t.rt) ? s6coll::find(t.block, t0, count) : nullptr;',
              '            const s6coll::Index *ix = s6coll::find(t.block, t0, count);')
MUTANTS[43] = (F, '            f0 = t.f(0);\n            fcr31 = c->fcr31;\n',
              '            f0 = t.f(0);\n')
MUTANTS[44] = (F, '            if (probePass<true>(t, g, cls, f0, fcr31))',
              '            if (probePass<false>(t, g, cls, f0, fcr31))')
MUTANTS[45] = (F, '            return kOld ? ps2VuNormalize(v) : v;',
              '            return v;')
MUTANTS[46] = (F, '            f0 = kOld ? fsub(fadd(u, v), 1.0f) : sub(add(u, v), 1.0f);',
              '            f0 = kOld ? fsub(fadd(u, v), 1.0f) : fsub(fadd(u, v), 1.0f);')

# (NB39: the first 18 / 20 / 21 were equivalent: the S6 index only chooses which triangles S2's loop may skip, so switching
# between the index path and S2's loop, breaking at lastB, or visiting the last-between triangle twice gives the same answer)
MUTANTS[18] = (F, '        const int32_t lastB = ix ? s6coll::lastBetween(*ix, p1y, p0y) : -1;', '        const int32_t lastB = ix ? s6coll::lastBetween(*ix, p0y, p1y) : -1;')
MUTANTS[20] = (F, '            if (k + 1 >= count || k > lastB)\n                break;', '            if (k + 2 >= count || k > lastB)\n                break;')
MUTANTS[21] = (F, '        if (!slow && !lastSeen && lastB >= 0 && lastB + 1 < count)\n            slow = visit(lastB);', '        if (!slow && !lastSeen && lastB >= 0 && lastB + 1 < count)\n            slow = visit(lastB - 1);')

# (NB39: the first 29 / 30 / 33 / 36 / 37 / 45 were equivalent: a normalise of an FPU quotient / of FPU differences, vf0
# that the world keeps (0, 0, 0, 1), f0 == kHigh never drawn, both outer-product operands swapped (n negated: u, v the
# same), a x 1.0 of a clamped product, x / z swapped in every edge of the round-40 pass (a reflection: u, v the same))
MUTANTS[29] = (F, '                const V k = ps2VuNormalize(splat(ps2FpuDivide(c->fcr31, fsub(h, p0y), fsub(p1y, p0y))));', '                const V k = ps2VuNormalize(splat(ps2FpuDivide(c->fcr31, fsub(p0y, h), fsub(p1y, p0y))));')
MUTANTS[30] = (F, '                const V w = csub(vf0, k); // vsubx.w vf8, vf0, vf7 (lane w)', '                const V w = csub(k, vf0); // vsubx.w vf8, vf0, vf7 (lane w)')
MUTANTS[33] = (F, '                f0 = fsub(fadd(u, v), 1.0f);\n                if (lt(kHigh, f0))\n                    continue;', '                f0 = fsub(fadd(u, v), 1.0f);\n                if (lt(f0, kHigh))\n                    continue;')
MUTANTS[36] = (F, '    inline V cOpm(V a, V b) { return cmul(yzx(a), zxy(b)); }', '    inline V cOpm(V a, V b) { return cmul(yzx(a), yzx(b)); }')
MUTANTS[37] = (F, '        acc = cadd(acc, cmul(one, bc<1>(m)));', '        acc = cadd(acc, cmul(one, bc<0>(m)));')
MUTANTS[45] = (F, '            return kOld ? ps2VuNormalize(v) : v;', '            return kOld ? ps2VuNormalize(_mm_setr_ps(x, 0.0f, x, 0.0f)) : v;')

SOTC_DECOMP = C.SOTC_DECOMP.replace(
    '    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2, kWalk67 = 3 };\n    extern bool g_sw[4];',
    '    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2, kWalk67 = 3, kS2Coll = 4, kS6Coll = 5 };\n    extern bool g_sw[8];\n'
    '    inline uint64_t g_gameFrame = 0;\n    inline bool collProbeOn() { return true; }').replace(
    '    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }',
    '    PS2Runtime::RecompiledFunction recompiled(uint32_t address);').replace(
    '    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }',
    '    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }\n' + r'''
    namespace vu
    {
        inline __m128 clamp(__m128 v) { return ps2VuNormalize(v); }
        inline __m128 mulN(__m128 a, __m128 b) { return ps2VuResult(_mm_mul_ps(a, b)); }
        inline __m128 addN(__m128 a, __m128 b) { return ps2VuResult(_mm_add_ps(a, b)); }
        inline __m128 subN(__m128 a, __m128 b) { return ps2VuResult(_mm_sub_ps(a, b)); }
        template <int L>
        inline __m128 lane(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
        struct Rows
        {
            __m128 r[4];
        };
        inline Rows clampRows(const __m128 *rows) { return {{clamp(rows[0]), clamp(rows[1]), clamp(rows[2]), clamp(rows[3])}}; }
        inline __m128 apply(const Rows &a, __m128 v, __m128 *acc = nullptr)
        {
            const __m128 c = clamp(v);
            __m128 t = mulN(a.r[0], lane<0>(c));
            t = addN(t, mulN(a.r[1], lane<1>(c)));
            t = addN(t, mulN(a.r[2], lane<2>(c)));
            if (acc)
                *acc = t;
            return addN(t, mulN(a.r[3], lane<3>(c)));
        }
    }
''')

EXTRA_FILES = {
    'runtime/ps2_diag.h': '#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n',
    'a9sweep.h': '#pragma once\n#define A9S_HOIST(T, N, E)\n#define A9S_VAL(ON, N, T, E) (E)\nnamespace a9sweep { inline bool on() { return false; } }\n',
    's6_coll.h': open(os.path.join(C.WT, 'game/overrides/s6_coll.h')).read(),
    's2_water.h': open(os.path.join(C.WT, 'game/overrides/s2_water.h')).read(),
}


def git_show(path):
    return subprocess.run(['git', '-C', C.WT, 'show', '%s:%s' % (C.OLD_REV, path)], capture_output=True, text=True, check=True).stdout


def fn(t, sig):
    """a 4-space-indented function of the old file from its signature line to its closing brace"""
    assert t.count(sig) == 1, sig
    i = t.index(sig)
    i = t.rindex('\n', 0, i) + 1
    j = t.index('\n    }\n', i) + len('\n    }\n')
    return t[i:j]


def line(t, sig):
    assert t.count(sig) == 1, sig
    i = t.index(sig)
    i = t.rindex('\n', 0, i) + 1
    return t[i:t.index('\n', i) + 1]


def old_body():
    t = git_show('game/overrides/decomp_collision.cpp')
    s2 = git_show('game/overrides/s2_water.h')
    a = C.cut(t, '    uint64_t g_guestRuns = 0, g_guestRunsW = 0;\n', '    // GetLayoutClass (0x10f1a20) as host code (round NB11)')
    head = ['    namespace vu = sotc_decomp::vu;\n    bool g_statsOn = false;\n    constexpr uint32_t kGetLayoutClass = 0x010F1A20u;\n', a,
            fn(t, '    inline uint32_t layoutClassOf(uint32_t object, uint32_t kind)'),
            fn(t, '    inline bool layoutClass(const G g, uint32_t object, uint32_t &out)'),
            fn(t, '    void call(const G g, uint32_t target, uint32_t ra, uint32_t sp, std::initializer_list<uint32_t> args)'),
            fn(t, '    inline float bitsFloat(uint32_t b)'),
            fn(t, '    inline uint32_t floatBits(float f)')]
    water = C.cut(t, '#include "s2_water.h" // round S2: the water probes\' triangle pre-tests\n', '    // ---- round 40: GetCollisionDBPlane (0x11257a0) ---')
    water = water.replace('#include "s2_water.h" // round S2: the water probes\' triangle pre-tests\n', s2)
    d1w = C.cut(t, "    // ---- manager_sub_01117340 (the water surface): round D3's core (below)", '}\n\n\n// ---- Round D2 (SOTC_D1NATIVE')
    d2 = (C.cut(t, '    D1_COUNTER(c_d2WaterProbe, "collision.waterProbe");\n', '    // FlushModifiedManager\'s list (+0 the count, +8 the flags base,')
          + C.cut(t, '    // ---- manager_sub_01117EA0, the water surface under a segment (waterProbeBody\'s default S2 / S6 path)', '}\n\n// ---- Round D3 (SOTC_D1NATIVE'))
    d3h = (line(t, '    PS2_FORCE_INLINE __m128 d3Q(const d1::Mem &m, uint32_t a)') + line(t, '    PS2_FORCE_INLINE uint8_t d3U8(const d1::Mem &m, uint32_t a)')
           + line(t, '    PS2_FORCE_INLINE void d3Set32(const d1::Mem &m, uint32_t a, uint32_t v)')
           + fn(t, '    inline bool d3LayoutClass(const d1::Mem &m, uint32_t object, uint32_t &out)')
           + fn(t, '    PS2_FORCE_INLINE __m128 d3Xf(const d1::Mem &m, uint32_t mt, __m128 v)'))
    d3w = C.cut(t, '    D1_COUNTER(c_d3Water, "collision.waterSurfaceD3");\n', '}\n\n// ---- Round D3: FlushCollisionWork (0x10f1d60)')
    return ('#define COLL_STAT(name) do { } while (0)\n#include <initializer_list>\n#include "a9sweep.h"\n#include "runtime/ps2_diag.h"\n'
            'namespace decomp_collision\n{\n    using sotc_decomp::returnTo;\n' + ''.join(head) + water + d1w + '}\n'
            'namespace decomp_collision\n{\n' + d2 + '}\n'
            'namespace decomp_collision\n{\n' + d3h + d3w + '}\n')


WORLD = r'''
#include <csignal>
#include <unistd.h>
#include <algorithm>
#include "lines67.h"
#include "coll115.h"
#include "s6_coll.h"
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kStackLo = 0x00700000u, kStackHi = 0x00702000u;
static const uint32_t kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static int g_side;
static bool g_quiet, g_bench, g_slotOurs;
static std::vector<uint32_t> g_hazard; // words a callee may change
namespace ps2_worker { bool g_shell; }
namespace sotc_decomp { bool g_sw[8]; }
namespace sotc_decomp
{
    void finishGuestCall(uint8_t *, R5900Context *ctx, PS2Runtime *, uint32_t ra, uint32_t sp) { std::abort(); }
    void workerCall(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { std::abort(); }
}
// ---- S6's host index: a stand-in both sides share, fixed per case ---------------------------------------------------------
static bool g_s6On, g_haveIx, g_pointFail, g_boxFail;
static int g_lastMode; // 0: the true last-between, 1: -1, 2: g_lastAny
static int32_t g_lastAny;
static std::vector<uint16_t> g_pointC, g_boxC;
static uint32_t g_ixT0;
static int32_t g_ixCount;
namespace s6coll
{
    static Index g_ix;
    bool active(const PS2Runtime *rt) { return g_s6On && !ps2_worker::isShell(rt); }
    bool logOn() { return false; }
    const Index *find(const uint8_t *, uint32_t t0, int32_t count)
    {
        g_ixT0 = t0;
        g_ixCount = count;
        return g_haveIx ? &g_ix : nullptr;
    }
    void frameEnd(uint8_t *) {}
    bool pointCands(const Index &, float, float, std::vector<uint16_t> &out)
    {
        if (g_pointFail) return false;
        out = g_pointC;
        return true;
    }
    bool boxCands(Index &, float, float, float, float, std::vector<uint16_t> &out)
    {
        if (g_boxFail) return false;
        out.insert(out.end(), g_boxC.begin(), g_boxC.end());
        return true;
    }
    int32_t lastBetween(const Index &, float p1y, float p0y)
    {
        if (g_lastMode == 1) return -1;
        if (g_lastMode == 2) return g_lastAny;
        for (int32_t i = g_ixCount - 1; i >= 0; --i)
        {
            float h;
            std::memcpy(&h, g_ram[g_side] + ((g_ixT0 + 0x20u * (uint32_t)i + 4u) & PS2_RAM_MASK), 4);
            if (FPU_C_OLT_S(p1y, h) && FPU_C_OLT_S(h, p0y)) return i;
        }
        return -1;
    }
    void noteProbe(int, bool, uint32_t) {}
    void timed(int, int, uint64_t) {}
    std::vector<uint16_t> &scratch() { static std::vector<uint16_t> v; return v; }
}
static uint32_t alloc(Rng &r, uint32_t &top, uint32_t size, uint32_t align = 16u)
{
    top = (top + align - 1u) & ~(align - 1u);
    top += 16u * r.small(3);
    const uint32_t a = top;
    top += size;
    if (top > kArena + kArenaSize - 0x1000u) top = kArena + 0x100u;
    return a;
}
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 4); }
static void putf(uint32_t a, float f) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &f, 4); }
static void putBoth(uint32_t a, uint32_t v) { for (int s = 0; s < 2; ++s) std::memcpy(g_ram[s] + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t hashRange(int s, uint32_t lo, uint32_t hi)
{
    uint32_t h = 2166136261u;
    for (uint32_t a = lo; a < hi; a += 4) { uint32_t v; std::memcpy(&v, g_ram[s] + a, 4); h = (h ^ v) * 16777619u; }
    return h;
}
static std::vector<uint64_t> *g_log;
static void logReg(R5900Context *ctx, int r) { uint64_t a[2]; std::memcpy(a, &ctx->r[r], 16); g_log->push_back(a[0]); g_log->push_back(a[1]); }
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    g_log->push_back(0xCA11000000000000ull | target);
    g_log->push_back(((uint64_t)ra << 32) | sp);
    for (int r : {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) logReg(ctx, r);
    uint32_t f0; std::memcpy(&f0, &ctx->f[0], 4);
    g_log->push_back(((uint64_t)f0 << 32) | ctx->fcr31);
    g_log->push_back(hashRange(g_side, kArena, kArena + kArenaSize));
    uint64_t h = 1469598103934665603ull;
    for (size_t i = g_log->size() > 40 ? g_log->size() - 40 : 0; i < g_log->size(); ++i) h = (h ^ (*g_log)[i]) * 1099511628211ull;
    Rng q{h | 1};
    if (!g_hazard.empty() && q.chance(3))
    {
        const uint32_t a = g_hazard[q.small((uint32_t)g_hazard.size())];
        const uint32_t v = q.chance(2) ? fbits((float)((int)q.small(40) - 20)) : q.u32();
        std::memcpy(rdram + a, &v, 4);
        g_log->push_back(0x4A2A000000000000ull | a);
    }
    if (!g_quiet)
    {
        for (int r : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        {
            uint64_t v[2] = {q.next(), q.next()};
            std::memcpy(&ctx->r[r], v, 16);
        }
        ctx->hi = q.next();
        ctx->lo = q.next();
    }
    SET_GPR_U64(ctx, 2, q.chance(3) ? 0u : q.next());
    if (q.chance(2)) ctx->f[0] = bitsf(q.u32());
}
// the original code (sotc_decomp::recompiled's function): the address, then a callee as above
static uint32_t g_recAt;
static void recStub(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
{
    const uint32_t ra = GPR_U32(ctx, 31), sp = GPR_U32(ctx, 29);
    if (!g_bench) g_log->push_back(0x5EC0000000000000ull | g_recAt);
    calleeStub(rdram, ctx, g_recAt, ra, sp);
    ctx->pc = ra;
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction recompiled(uint32_t address)
    {
        g_recAt = address;
        return &recStub;
    }
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const Body kOld[NFN] = {decomp_collision::waterProbeSw, decomp_collision::waterSurfaceSw};
static const Body kNew[NFN] = {coll_water::probe, coll_water::surface};

static void randCtx(Rng &r, R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 1; i < 32; ++i) { uint64_t v[2] = {r.next(), r.next()}; if (r.chance(2)) v[0] = sxd((uint32_t)v[0]); std::memcpy(&c.r[i], v, 16); }
    for (int i = 0; i < 32; ++i) { c.f[i] = bitsf(r.u32()); c.vu0_vf[i] = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32())); }
    c.vu0_vf[0] = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f); // (VU0's constant register)
    c.hi = r.next(); c.lo = r.next(); c.fcr31 = r.u32() & 0x0183FFFFu; c.vu0_q = bitsf(r.u32()); c.vu0_status = (uint16_t)r.u32();
    c.vu0_acc = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32()));
    c.pc = 0x01000000u + 4u * r.small(0x100000u);
}
static void setReg(R5900Context &c, int r, uint32_t v) { SET_GPR_U32(&c, r, v); }
static uint32_t special(Rng &r)
{
    static const uint32_t kSpecial[] = {0x60000000u, 0x7F7FFFFFu, 0x7F800000u, 0x7FC00000u, 0x1F000000u, 0x00400000u, 0x80000001u, 0x5F800000u, 0x00000000u, 0x4E6E6B28u};
    return kSpecial[r.small(10)] ^ (r.chance(2) ? 0x80000000u : 0u);
}
static float jit(Rng &r, float x, float s) { return x + (float)((r.unif() * 2.0 - 1.0) * s); }
// one case of function fn: world in g_ram[0] (the arena, the low 8 KB), the code words in both, a0.. in c
static void makeCase(Rng &r, int fn, R5900Context &c)
{
    g_hazard.clear();
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(a, r.chance(2) ? 0u : r.u32());
    uint32_t top = kArena + 0x100u;
    randCtx(r, c);
    const uint32_t sp = kStackHi - 0x200u - 16u * r.small(16);
    setReg(c, 29, sp);
    setReg(c, 31, 0x01000000u + 4u * r.small(0x100000u));
    ps2_worker::g_shell = !g_bench && r.chance(6);
    // the code words: the call site's jal, the blocks' lui / addiu
    const uint32_t site = fn == 0 ? 0x01117EE8u : 0x01117394u;
    putBoth(site, 0x0C000000u | ((r.chance(16) && !g_bench ? 0x010F1A40u : 0x010F1A20u) >> 2));
    const uint32_t work = alloc(r, top, 0x40u), cross = alloc(r, top, 0x10u);
    for (uint32_t o = 0; o < 0x40u; o += 4u) put32(work + o, r.u32());
    for (uint32_t o = 0; o < 0x10u; o += 4u) put32(cross + o, r.u32());
    auto lui = [&](uint32_t hi, uint32_t lo, uint32_t v) { putBoth(hi, 0x3C000000u | ((v + 0x8000u) >> 16)); putBoth(lo, 0x24000000u | (v & 0xFFFFu)); };
    lui(0x011173ACu, 0x011173B4u, work);
    lui(0x011173A0u, 0x011173A4u, cross);
    // the object and its class
    const uint32_t obj = alloc(r, top, 0x300u);
    for (uint32_t o = 0; o < 0x300u; o += 4u) put32(obj + o, r.u32());
    uint32_t kind = 9u + r.small(14);
    if (r.chance(10)) kind = r.small(32);
    if (g_bench) kind = 9u;
    g_ram[0][obj + 8u] = (uint8_t)kind;
    // the ends (object space ~ world: identity-like matrix)
    const float ex = jit(r, 0.0f, 20.0f), ez = jit(r, 0.0f, 20.0f), wy = jit(r, 0.0f, 5.0f);
    float y0 = wy + (float)r.unif() * 6.0f, y1 = wy - (float)r.unif() * 6.0f;
    if (r.chance(5)) std::swap(y0, y1);
    const float x0 = r.chance(2) ? ex : jit(r, ex, 4.0f), z0 = r.chance(2) ? ez : jit(r, ez, 4.0f);
    const uint32_t a1 = alloc(r, top, 0x20u), a2 = alloc(r, top, 0x20u);
    const float w = r.chance(8) ? bitsf(r.u32()) : 1.0f;
    putf(a1, x0); putf(a1 + 4u, y0); putf(a1 + 8u, z0); putf(a1 + 12u, w);
    putf(a2, ex); putf(a2 + 4u, y1); putf(a2 + 8u, ez); putf(a2 + 12u, r.chance(8) ? bitsf(r.u32()) : 1.0f);
    if (r.chance(16)) put32(a1 + 4u * r.small(4), special(r));
    if (r.chance(16)) put32(a2 + 4u * r.small(4), special(r));
    // the matrices (one a class: a wrong class is seen)
    uint32_t mats[3];
    for (uint32_t &m : mats)
    {
        m = alloc(r, top, 0x50u);
        const int mk = g_bench ? 0 : (int)r.small(8);
        for (int i = 0; i < 4; ++i)
            for (int j = 0; j < 4; ++j)
            {
                float v = i == j ? 1.0f : 0.0f;
                if (i == 3 && j < 3 && mk >= 3) v = jit(r, 0.0f, 0.5f);
                if (mk == 7) v = jit(r, v, 1.0f);
                putf(m + 16u * i + 4u * j, v);
            }
        if (mk == 6) // (specials in the rows: denormals, huge, NaN, infinite; the y column and row 3 most)
            for (uint32_t k = 0, n = 1u + r.small(4); k < n; ++k)
                put32(m + (r.chance(2) ? 4u + 16u * r.small(4) : 0x30u + 4u * r.small(4)), r.chance(2) ? (r.small(0x7FFFFFu) | (r.chance(2) ? 0x80000000u : 0u)) : special(r));
    }
    // the water record and its triangles
    int32_t count = g_bench ? 32 : (int32_t)r.small(24) + 1;
    if (!g_bench && r.chance(5)) count = (int32_t)r.small(41);
    if (!g_bench && r.chance(16)) count = -(int32_t)(1 + r.small(2));
    const uint32_t n = count > 0 ? (uint32_t)count : 0u;
    const uint32_t tris = alloc(r, top, n * 0x20u + 0x20u);
    const float hBase = jit(r, wy, 2.0f);
    const bool micro = !g_bench && r.chance(6);
    // (1 in 12: a special in row 0's y and a first end with x in (0, 1): the clamped and unclamped rows give different p0y,
    // seen through f0 when the last triangle holds the second end)
    const bool rowCase = !g_bench && r.chance(12);
    if (rowCase)
    {
        static const uint32_t kRow[] = {0x7F800000u, 0x7FC00000u, 0x7F7FFFFFu, 0xFF800000u};
        for (uint32_t m : mats) put32(m + 4u, kRow[r.small(4)]);
        putf(a1, (float)(0.05 + 0.9 * r.unif()));
    }
    std::vector<uint16_t> hits;
    for (uint32_t i = 0; i < n; ++i)
    {
        const uint32_t t = tris + 0x20u * i;
        put32(t, r.u32());
        float h = r.chance(3) ? hBase : jit(r, wy, 6.0f);
        putf(t + 4u, h);
        // a triangle around the end now and then (the probe's hit), else somewhere near
        const bool around = r.chance(g_bench ? 64 : 4) || (rowCase && i + 1 == n);
        float s = 1.0f + (float)r.unif() * 8.0f;
        if (micro && around) s = (float)(1e-19 * (1.0 + 4.0 * r.unif())); // (tiny edges: products near the denormal range)
        const float cx = around ? ex : jit(r, ex, 30.0f), cz = around ? ez : jit(r, ez, 30.0f);
        float v[6] = {cx - s, cz - s, cx + s * 1.5f, cz - s * 0.5f, cx, cz + s * 1.7f};
        if (r.chance(8)) { v[2] = v[0]; v[3] = v[1]; } // (degenerate)
        if (r.chance(10)) { v[4] = jit(r, v[0], 1e-3f); v[5] = jit(r, v[1], 1e-3f); } // (thin)
        for (int k = 0; k < 6; ++k) putf(t + 8u + 4u * k, v[k]);
        if (!g_bench && r.chance(12)) put32(t + 4u * (1u + r.small(7)), special(r));
        if (around) hits.push_back((uint16_t)i);
        if (r.chance(4)) g_hazard.push_back(t + 4u * (1u + r.small(7)));
    }
    const uint32_t record = alloc(r, top, 0x40u), holder = alloc(r, top, 0x30u);
    for (uint32_t o = 0; o < 0x40u; o += 4u) put32(record + o, r.u32());
    put32(record + 0x38u, (uint32_t)count);
    put32(record + 0x3Cu, tris);
    put32(holder + 0x20u, record);
    g_hazard.push_back(work + 4u * r.small(16));
    if (r.chance(4)) g_hazard.push_back(record + 0x38u);
    for (uint32_t off : {0x20u, 0x90u, 0u})
    {
        const uint32_t cls = off ? obj + off : 0u;
        put32(cls + 0x164u, mats[off == 0x20u ? 0 : off ? 1 : 2] + (r.chance(10) && !g_bench ? 4u * (1u + r.small(3)) : 0u));
        put32(cls + 0x184u, holder);
    }
    // S6's stand-in
    g_s6On = g_bench || !r.chance(4);
    g_haveIx = g_bench || !r.chance(4);
    g_pointFail = !g_bench && r.chance(6);
    g_boxFail = !g_bench && r.chance(6);
    g_lastMode = g_bench ? 0 : (r.chance(5) ? 1 + (int)r.small(2) : 0);
    g_lastAny = (int32_t)r.small(n + 3u) - 1;
    for (auto *v : {&g_pointC, &g_boxC})
    {
        v->clear();
        for (uint32_t i = 0; i < n + 3u; ++i)
        {
            const bool hit = std::find(hits.begin(), hits.end(), (uint16_t)i) != hits.end();
            if (g_bench ? hit || i + 1 == n : (hit ? !r.chance(4) : r.chance(3)))
                v->push_back((uint16_t)i);
        }
    }
    setReg(c, 5, a1 + (r.chance(8) && !g_bench ? 4u * r.small(4) : 0u));
    setReg(c, 6, a2 + (r.chance(8) && !g_bench ? 4u * r.small(4) : 0u));
    setReg(c, 7, obj);
    if (fn == 1)
    {
        setReg(c, 4, alloc(r, top, 0x40u));
        setReg(c, 8, r.chance(2) ? 0u : 1u);
        setReg(c, 9, g_bench || !r.chance(4) ? 0u : 0x01000000u + 4u * r.small(0x10000u));
        setReg(c, 11, r.u32());
    }
}

static bool cmpCtx(int cs, int fn, R5900Context *c)
{
    bool ok = true;
    for (int r = 0; r < 32; ++r)
        if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
        {
            ok = false;
            uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
            std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
        }
    if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
    for (int f = 0; f < 32; ++f)
        if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
    for (int v = 0; v < 32; ++v)
        if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
    if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
    if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31 old %08x new %08x\n", cs, fn, c[0].fcr31, c[1].fcr31); }
    if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
    if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, c[0].pc, c[1].pc); }
    return ok;
}

static void bench(int iters)
{
    g_bench = true;
    struct B { int fn; bool ix; const char *name; };
    const B bs[] = {{0, true, "waterProbe 32 tris, S6 index"}, {0, false, "waterProbe 32 tris, S2 loop"},
                    {1, true, "waterSurface 32 tris, S6 index"}, {1, false, "waterSurface 32 tris, S2 loop"}};
    for (const B &b : bs)
    {
        Rng r{0x5EEDULL + (uint64_t)b.fn * 77};
        R5900Context c0;
        makeCase(r, b.fn, c0);
        g_haveIx = b.ix;
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30};
        R5900Context c = c0;
        for (int rep = 0; rep < 16; ++rep)
            for (int s = 0; s < 2; ++s)
            {
                g_side = s;
                const Body f = s ? kNew[b.fn] : kOld[b.fn];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    c.f[0] = c0.f[0];
                    c.r[29] = c0.r[29];
                    c.r[31] = c0.r[31];
                    f(g_ram[0], &c, nullptr);
                }
                const double d = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                if (d < ns[s]) ns[s] = d;
            }
        std::printf("  %-52s old %7.1f ns  new %7.1f ns\n", b.name, ns[0], ns[1]);
    }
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
    for (bool &b : sotc_decomp::g_sw) b = true; // the release: d1native, S2, S6 on
    std::vector<uint64_t> logs[2];
    if (iters > 0)
    {
        g_log = &logs[0];
        bench(iters);
        return 0;
    }
    unsigned done[NFN] = {}, bad[NFN] = {}, calls = 0, slow = 0, worker = 0, filtered = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        const int fn = only >= 0 ? only : cs % NFN;
        R5900Context c[2];
        makeCase(g_rng, fn, c[0]);
        c[1] = c[0];
        g_quiet = g_rng.chance(2);
        const bool full = (cs % 16) == 0;
        if (full) std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        else
        {
            std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
            std::memcpy(g_ram[1] + kStackLo, g_ram[0] + kStackLo, kStackHi - kStackLo);
            std::memcpy(g_ram[1], g_ram[0], kLowHi);
        }
        bool moved[2];
        for (int s = 0; s < 2; ++s)
        {
            g_side = s;
            logs[s].clear();
            g_log = &logs[s];
            const uint64_t e0 = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW;
            (s ? kNew[fn] : kOld[fn])(g_ram[s], &c[s], nullptr);
            moved[s] = decomp_collision::g_guestRuns + decomp_collision::g_guestRunsW != e0;
        }
        ++done[fn];
        worker += ps2_worker::g_shell;
        filtered += fn == 1 && GPR_U32(&c[0], 9) != 0u;
        bool ok = cmpCtx(cs, fn, c);
        if (logs[0] != logs[1])
        {
            ok = false;
            std::printf("DIFF case %d fn %d: call records (%zu / %zu words)\n", cs, fn, logs[0].size(), logs[1].size());
            for (size_t i = 0; i < logs[0].size() && i < logs[1].size(); ++i)
                if (logs[0][i] != logs[1][i]) { std::printf("  word %zu old %016llx new %016llx\n", i, (unsigned long long)logs[0][i], (unsigned long long)logs[1][i]); break; }
        }
        for (uint64_t w : logs[0]) { calls += (w >> 48) == 0xCA11; slow += (w >> 48) == 0x5EC0; }
        if (moved[0] != moved[1]) { ok = false; std::printf("DIFF case %d fn %d: epoch moved old %d new %d\n", cs, fn, moved[0], moved[1]); }
        const bool memOk = full ? std::memcmp(g_ram[0], g_ram[1], PS2_RAM_SIZE) == 0
                                : std::memcmp(g_ram[0] + kArena, g_ram[1] + kArena, kArenaSize) == 0 &&
                                      std::memcmp(g_ram[0] + kStackLo, g_ram[1] + kStackLo, kStackHi - kStackLo) == 0 && std::memcmp(g_ram[0], g_ram[1], kLowHi) == 0;
        if (!memOk)
        {
            ok = false;
            for (uint32_t a = 0; a < PS2_RAM_SIZE; ++a)
                if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d fn %d: memory at %08x old %02x new %02x\n", cs, fn, a, g_ram[0][a], g_ram[1][a]); break; }
        }
        if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) break; }
    }
    std::printf("RESULT");
    for (int f = 0; f < NFN; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u %u\n", calls, slow, worker, filtered);
    return 0;
}
'''

C.TAG = 'col3'
C.NAMES = NAMES
C.NF = len(NAMES)
C.NEWS = (F,)
C.MUTANTS = MUTANTS
C.SOTC_DECOMP = SOTC_DECOMP
C.EXTRA_FILES = EXTRA_FILES
C.OTHER_STUBS = dict(C.OTHER_STUBS)
C.OTHER_STUBS['coll115.h'] = '#pragma once\n#include <cstdint>\nnamespace coll115 { inline uint64_t nowUs() { return 0; } }\n'
C.old_body = old_body
C.WORLD = WORLD
C.TAIL = TAIL
C.EXTRA = "%d guest calls (filters, the original code), %d of them the original code (the slow case), %d cases on the worker lane, %d surface cases with a filter"

if __name__ == '__main__':
    C.main()
