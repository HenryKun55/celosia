#!/usr/bin/env python3
"""nb42_pose_check.py (round NB42, docs/decomp_nb42.md): game/overrides/bone_pose.cpp (namespace pose82: motionMatrix,
boneProducts, layout, clothMesh) against decomp_pose82.cpp at git decdc987 (nb41; its namespace renamed old_pose82 here, the
switches on as the release has them: pose82, motion, a9cmp; SOTC_POSE82_LOG unset). Harness: tools/nb42_kit.py. Each
function runs behind a wrapper body: t9 = its bool result, pc = ra where the function itself does not return; clothMesh's
wrapper also copies VU0's Q into t8 (the kit does not compare Q; mutant 25 survived without it).

The worlds:
- motionMatrix: the quaternion stack's top (-2..0x41, 0..0x3f mostly), the root quaternion behind GetMotionMatrix's lui / lw
  pair, a skeleton of 1..40 bones as a random tree (child / sibling links; one time in 40 a link to a bone past the array,
  a cycle or a chain deeper than 96), the outputs (a1 0 one time in 10), the local rotations (random, odd floats one time in
  8), position and scale; one time in 12 a pointer unaligned or outside main RAM.
- boneProducts: count -1..24 (2 000 one time in 30), out / a / b apart or overlapping (one time in 6), floats random or odd.
- layout: the object (below 0x1000 or past 0x1fffe00 one time in 30), the class's bone count -1..12 (2 000 one time in 30),
  flags any byte, the six arrays apart, overlapping or unaligned now and then, the three scale vectors.
- clothMesh: 1..6 rows / columns (300 one time in 40), the rows' positions / normals, the mesh (type 0x23 or not), its
  vertex base / stride (unaligned one time in 20), positions with odd floats one time in 8 (NaN / inf / denormal normals).

usage: nb42_pose_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

WT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OLD_FILE = 'decomp_pose82.cpp'
F = 'bone_pose.cpp'
NEWS = (F,)
TAG = 'pose'
FNS = ('motionMatrix', 'boneProducts', 'layout', 'clothMesh')

WRAP = r'''
static void setT9(R5900Context *c, bool r) { SET_GPR_U64(c, 25, r ? 1u : 0u); }
#define WRAPS(NS) \
    static void NS##_mm(uint8_t *b, R5900Context *c, PS2Runtime *rt) { const bool r = NS::motionMatrix(b, c, rt); setT9(c, r); if (!r) c->pc = GPR_U32(c, 31); } \
    static void NS##_bp(uint8_t *b, R5900Context *c, PS2Runtime *) { setT9(c, NS::boneProducts(b, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_S32(c, 7))); c->pc = GPR_U32(c, 31); } \
    static void NS##_ly(uint8_t *b, R5900Context *c, PS2Runtime *) { const bool r = NS::layout(b, c); setT9(c, r); if (!r) c->pc = GPR_U32(c, 31); } \
    static void NS##_cm(uint8_t *b, R5900Context *c, PS2Runtime *) { setT9(c, NS::clothMesh(b, c, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_S32(c, 7))); SET_GPR_U64(c, 24, fbits(c->vu0_q)); c->pc = GPR_U32(c, 31); } /* (Q: t8, the kit does not compare it) */
WRAPS(old_pose82)
WRAPS(pose82)
'''
TABLE = WRAP + ('static const Body kOld[] = {old_pose82_mm, old_pose82_bp, old_pose82_ly, old_pose82_cm};\n'
                'static const Body kNew[] = {pose82_mm, pose82_bp, pose82_ly, pose82_cm};')

MUTANTS = {
    1: (F, 'if (cur >= kMaxBones || ++n > kMaxBones)', 'if (cur >= kMaxBones || ++n >= kMaxBones)'),
    2: (F, '                if (depth >= kMaxDepth)\n                    return false;\n                stack[depth++] = sibling;', '                if (depth > kMaxDepth - 2u)\n                    return false;\n                stack[depth++] = sibling;'),
    3: (F, 'const float32x4_t scale = vsetq_lane_f32(0.0f, ldq(g, scaleAt), 3);', 'const float32x4_t scale = ldq(g, scaleAt);'),
    4: (F, '            vst1q_f32(local + cur * 4u, loc);\n', ''),
    5: (F, '                stack[depth++] = Frame{p, pq, link[1]};\n                p = m;\n                pq = q;', '                stack[depth++] = Frame{p, pq, link[1]};\n                p = m;\n                pq = qn;'),
    6: (F, '        if (top < 0 || top >= 0x40)', '        if (top < 0 || top > 0x40)'),
    7: (F, '        stq(g, kQuatStack + (static_cast<uint32_t>(top) << 4), rq);\n', ''),
    8: (F, "        t.vf(4) = (__m128)vsetq_lane_f32(1.0f, ldq(g, pos), 3);", "        t.vf(4) = (__m128)ldq(g, pos);"),
    9: (F, '        if (g.word(g.word(skel + 8u) + offsetof(Bone, sibling)) == kNone)', '        if (g.word(g.word(skel + 8u) + offsetof(Bone, child)) == kNone)'),
    10: (F, '        if (count <= 0 || count > 1024 || !inRam(out, bytes)', '        if (count < 0 || count > 1024 || !inRam(out, bytes)'),
    11: (F, '        if (overlaps(out, a) || overlaps(out, b))', '        if (overlaps(out, a))'),
    12: (F, '        v = vmlaq_lane_f32(v, a[1], vget_low_f32(c), 1);', '        v = vmlaq_lane_f32(v, a[1], vget_high_f32(c), 1);'),
    13: (F, '        if (o < 0x1000u || o >= 0x01FFFE00u)', '        if (o < 0x1000u)'),
    14: (F, '        if (count < 0 || count > 1024)\n            return false;\n        const uint8_t f', '        if (count < 0 || count > 512)\n            return false;\n        const uint8_t f'),
    15: (F, 'const bool i10 = f & 0x10u, s04 = f & 0x04u, m40 = s04 && (f & 0x40u), m80 = s04 && (f & 0x80u);', 'const bool i10 = f & 0x10u, s04 = f & 0x04u, m40 = s04 && (f & 0x40u), m80 = (f & 0x80u);'),
    16: (F, '(m40 && (!ok(out40) || !ok(local) || !apart(out40, scaled) || !apart(out40, local)))', '(m40 && (!ok(out40) || !ok(local) || !apart(out40, local)))'),
    17: (F, '        r[2] = vcombine_f32(vget_low_f32(a.val[1]), vget_low_f32(b.val[1]));', '        r[2] = vcombine_f32(vget_low_f32(a.val[1]), vget_high_f32(b.val[1]));'),
    18: (F, '                    vst1q_f32(d + 8, vmulq_lane_f32(vld1q_f32(m + 8), vget_high_f32(s), 0));', '                    vst1q_f32(d + 8, vmulq_lane_f32(vld1q_f32(m + 8), vget_high_f32(s), 1));'),
    19: (F, 'const float32x4_t d = vsetq_lane_f32(1.0f, ldq(g, o + 0xB0u), 3);', 'const float32x4_t d = vsetq_lane_f32(1.0f, ldq(g, o + 0xA0u), 3);'),
    20: (F, 'v0 = count == 0 ? ~0ull : host_kit::sx(t.get32(29) - 0x170u + 0xE0u);', 'v0 = host_kit::sx(t.get32(29) - 0x170u + 0xE0u);'),
    21: (F, '        if (mesh >= 0x01FFFF00u || g.byte(mesh + 8u) != 0x23u)', '        if (mesh >= 0x01FFFF00u)'),
    22: (F, 'stride = g.word(m + 0xCu) * 0x40u + 0x10u;', 'stride = g.word(m + 0xCu) * 0x40u;'),
    23: (F, 'const float32x4_t a = r == 0 ? vsubq_f32(vld1q_f32(pos[1] + 4 * k), p)', 'const float32x4_t a = r == 0 ? vsubq_f32(p, vld1q_f32(pos[1] + 4 * k))'),
    24: (F, 'q = vbsl_f32(vcgt_f32(len2, vdup_n_f32(1e-30f)), q, vdup_n_f32(0.0f));', 'q = vbsl_f32(vcge_f32(len2, vdup_n_f32(0.0f)), q, vdup_n_f32(0.0f));'),
    25: (F, '        c->vu0_q = vget_lane_f32(rq, 0);\n', ''),
    26: (F, '                sq = withW(sq, len2);\n', ''),
    27: (F, 'vst1q_f32(v + 0x2C, vld1q_f32(pos[r] + 4 * k)); // +0xb0', 'vst1q_f32(v + 0x28, vld1q_f32(pos[r] + 4 * k)); // +0xb0'),
    28: (F, '            if (!inRam(row.positions, colBytes) || !inRam(row.normals, colBytes))', '            if (!inRam(row.positions, colBytes))'),
}

DECOMP_EXTRA = r'''
#include <arm_neon.h>
#include <cstddef>
namespace sotc_decomp
{
    enum { kPose82 = 10, kA9Cmp = 11 };
    inline bool motionOn() { return true; }
    inline uint64_t g_gameFrame = 0;
}
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace a9sweep { inline bool on() { return false; } }
#define A9S_HOIST(T, name, expr)
#define A9S_VAL(on, name, T, expr) (expr)
#include "sotc_pf141.h"
#include "a9cmp.h"
#include "pose82_math.h"
'''

EXTRA_HEADERS = {
    'sotc_pf141.h': '#pragma once\n#include <cstdint>\nnamespace pf141 { inline void note(const void *, uint32_t) {} }\n',
    'a9cmp.h': open(os.path.join(WT, 'game/overrides/a9cmp.h')).read(),
    'pose82_math.h': open(os.path.join(WT, 'game/overrides/pose82_math.h')).read(),
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static uint32_t fl(Rng &r, int odd) { return (odd && r.chance(odd)) ? oddBits(r) : fbits(rf(r, -2.0, 2.0)); }
static void fill(Rng &r, uint32_t a, uint32_t words, int odd) { for (uint32_t i = 0; i < words; ++i) put32(g_ram[0], a + 4u * i, fl(r, odd)); }
static uint32_t warp(Rng &r, uint32_t a, int n) // now and then unaligned or outside main RAM
{
    if (!r.chance(n)) return a;
    switch (r.small(4)) { case 0: return a + 4u; case 1: return a + 8u; case 2: return 0x01FFFFF0u; default: return 0x800u; }
}
static void luiPair(uint32_t hi, uint32_t lo, uint32_t target)
{
    put32(g_ram[0], hi, 0x3C020000u | ((target + 0x8000u) >> 16));
    put32(g_ram[0], lo, 0x8C420000u | (target & 0xFFFFu));
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x01000000u;
    auto setA = [&](int k, uint32_t v) { g_entry.r[k][0] = sxd(v); };
    if (fn == 0)
    {
        region(r, 0x001E0F60u, 0x001E0F70u);
        region(r, 0x00202AC0u, 0x00202AC0u + 0x420u);
        region(r, 0x010B1D60u, 0x010B1D80u);
        put32(ram, 0x001E0F60u, r.chance(10) ? (uint32_t)((int)r.small(68) - 2) : r.small(0x40));
        const uint32_t rq = alloc(r, 16u);
        fill(r, rq, 4, 8);
        luiPair(0x010B1D64u, 0x010B1D78u, rq);
        const uint32_t n = 1u + r.small(r.chance(3) ? 40u : 8u);
        const uint32_t bones = alloc(r, n * 0x40u);
        fill(r, bones, n * 16u, 8);
        // a random tree: each bone after the first hangs below an earlier one (its parent's child, or the last sibling's sibling)
        std::vector<uint32_t> child(n, 0xFFFFFFFFu), sib(n, 0xFFFFFFFFu), last(n, 0xFFFFFFFFu);
        const bool chain = r.chance(40);
        for (uint32_t i = 1; i < n; ++i)
        {
            const uint32_t p = chain ? i - 1u : r.small(i);
            if (child[p] == 0xFFFFFFFFu) child[p] = i; else sib[last[p]] = i;
            last[p] = i;
        }
        if (r.chance(4) && n > 2) std::swap(child[0], child[1]); // the root's order and shape vary
        for (uint32_t i = 0; i < n; ++i) { put32(ram, bones + i * 0x40u + 0x30u, child[i]); put32(ram, bones + i * 0x40u + 0x34u, sib[i]); }
        if (r.chance(10)) put32(ram, bones + 0x34u, r.chance(2) ? 0xFFFFFFFFu : 1u);
        if (r.chance(40)) put32(ram, bones + r.small(n) * 0x40u + 0x30u + 4u * r.small(2), r.chance(2) ? n + r.small(600) : r.small(n)); // past the array / a cycle
        const uint32_t skel = alloc(r, 0x10u);
        put32(ram, skel + 8u, warp(r, bones, 40));
        const uint32_t mats = alloc(r, n * 0x40u), quats = alloc(r, n * 0x10u), locals = alloc(r, n * 0x10u), pos = alloc(r, 16u), scale = alloc(r, 16u);
        fill(r, locals, n * 4u, 8);
        fill(r, pos, 4, 8);
        fill(r, scale, 4, 8);
        setA(4, warp(r, mats, 40));
        setA(5, r.chance(10) ? 0u : warp(r, quats, 40));
        setA(6, skel);
        setA(7, warp(r, locals, 40));
        setA(8, warp(r, pos, 40) + (r.chance(8) ? 4u : 0u));
        setA(9, warp(r, scale, 40) + (r.chance(8) ? 8u : 0u));
        if (r.chance(4)) g_entry.r[5][1] = r.u32(); // (the upper halves: only the low 64 bits are read)
    }
    else if (fn == 1)
    {
        const int count = r.chance(30) ? 2000 : (int)r.small(26) - 1;
        const uint32_t n = count > 0 && count <= 64 ? (uint32_t)count : 1u;
        const uint32_t a = alloc(r, n * 0x40u), b = alloc(r, n * 0x40u);
        uint32_t out = alloc(r, n * 0x40u);
        fill(r, a, n * 16u, 8);
        fill(r, b, n * 16u, 8);
        if (r.chance(6)) out = (r.chance(2) ? a : b) + 0x40u * r.small(n + 1u) - (r.chance(2) ? 0x40u * r.small(n + 1u) : 0u);
        setA(4, warp(r, out, 30));
        setA(5, warp(r, a, 30));
        setA(6, warp(r, b, 30));
        setA(7, (uint32_t)count);
    }
    else if (fn == 2)
    {
        const uint32_t o = alloc(r, 0x200u);
        const int count = r.chance(30) ? 2000 : (int)r.small(14) - 1;
        const uint32_t n = count > 0 && count <= 64 ? (uint32_t)count : 1u;
        put32(ram, o + 0x1B4u, (get32(ram, o + 0x1B4u) & 0xFFFF0000u) | ((uint32_t)count & 0xFFFFu));
        put8(ram, o + 0x1BCu, r.chance(3) ? (uint8_t)(0x02u | 0x04u | (r.small(2) ? 0x10u : 0u) | (r.small(2) ? 0x40u : 0u) | (r.small(2) ? 0x80u : 0u)) : (uint8_t)r.u32());
        fill(r, o + 0x90u, 12, 8);
        uint32_t arr[6];
        for (int k = 0; k < 6; ++k) { arr[k] = alloc(r, n * 0x40u); fill(r, arr[k], n * 16u, 8); }
        if (r.chance(6)) { const int x = r.small(6), y = r.small(6); arr[x] = arr[y] + 0x40u * r.small(n); }
        static const uint32_t kOff[6] = {0x158u, 0x15Cu, 0x164u, 0x168u, 0x16Cu, 0x170u};
        for (int k = 0; k < 6; ++k) put32(ram, o + kOff[k], warp(r, arr[k], 25));
        uint32_t obj = o;
        if (r.chance(30)) obj = r.chance(2) ? r.small(0x1000u) & ~0xFu : 0x01FFFE00u + 0x10u * r.small(0x20u);
        setA(4, obj);
    }
    else
    {
        const int32_t rows = r.chance(40) ? 300 : 1 + (int32_t)r.small(6);
        const uint32_t cols = r.chance(40) ? 300u : 1u + r.small(6);
        const uint32_t nr = rows <= 8 ? (uint32_t)rows : 2u, nc = cols <= 8 ? cols : 2u;
        const uint32_t o = alloc(r, 0x30u), grid = alloc(r, 0x30u), mesh = alloc(r, 0x40u);
        put32(ram, grid + 8u, cols);
        const uint32_t rows0 = alloc(r, nr * 0x18u + 0x20u);
        const int odd = r.chance(8) ? 3 : 0;
        for (uint32_t i = 0; i < nr; ++i)
        {
            const uint32_t p = alloc(r, nc * 16u), q = alloc(r, nc * 16u);
            fill(r, p, nc * 4u, odd);
            put32(ram, rows0 + i * 0x18u + 0x10u, warp(r, p, 60));
            put32(ram, rows0 + i * 0x18u + 0xCu, warp(r, q, 60));
        }
        put32(ram, o + 0x24u, r.chance(40) ? 0x01FFFF40u : mesh);
        put8(ram, mesh + 8u, r.chance(10) ? (uint8_t)r.u32() : 0x23u);
        const uint32_t idx = r.small(4), cnt = nc + r.small(3);
        put32(ram, mesh + 0x30u, idx);
        put32(ram, mesh + 0x2Cu, r.chance(20) ? cnt * 0x40u / 0x40u + 0u : cnt);
        const uint32_t stride = cnt * 0x40u + 0x10u;
        uint32_t base = alloc(r, (nr - 1u) * stride + nc * 0x40u + 0xD0u);
        if (r.chance(20)) base += 8u;
        put32(ram, mesh + 0x20u + 4u * idx, base);
        setA(4, o);
        setA(5, grid);
        setA(6, rows0 + (r.chance(30) ? 4u : 0u));
        setA(7, (uint32_t)rows);
    }
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''


def OLD_EDIT(old):
    old = old.replace('namespace pose82\n{', 'namespace old_pose82\n{\n    using namespace pose82;', 1)
    old = re.sub(r'#if defined\(__vita__\)\n#include <psp2/kernel/processmgr.h>\n#endif\n', '', old)
    return old


if __name__ == '__main__':
    K.main(sys.modules[__name__])
