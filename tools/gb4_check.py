#!/usr/bin/env python3
"""gb4_check.py (round GB4, docs/decomp_gb4.md): the checks of game/overrides/gb4_coll.h (the collision tree walk, the 0112* family)
against the generated bodies they replace (build/agent-scratch/x1/runner/<name>_0x<addr>.cpp). tools/gb2_check.py's driver, stubs,
comparison and options (its docstring), made stricter for VU0 code: every guest call's record also holds the VU0 registers (vf1-vf31,
ACC), the full 128 bits of the GPRs the callee reads and fcr31 (its condition bit aside: scratch), and the end state compares the
VU0 registers (vf0-vf31, ACC, Q, the status) and fcr31 the same way (the game reads VU0 lanes these functions leave: gb4_coll.h).

usage: gb4_check.py FN|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402  (its spec() helper)
import gb2_check as G  # noqa: E402

G.CORE = 'gb4_coll.h'

# ---------------------------------------------------------------------------------------------- the stricter records and end state
_OLD_REC = '    for (int r = 1; r < 26; ++r) if (gm >> r & 1u) { const uint64_t v = GPR_U64(ctx, r); put(&v, 8); }\n'
_NEW_REC = ('    for (int r = 1; r < 26; ++r) if (gm >> r & 1u) put(&ctx->r[r], 16);\n'
            '    for (int i = 1; i < 32; ++i) put(&ctx->vu0_vf[i], 16);\n'
            '    put(&ctx->vu0_acc, 16);\n'
            '    { const uint32_t f = ctx->fcr31 & ~0x800000u; put(&f, 4); }\n')
_OLD_END = '    if (std::memcmp(&a.f[20], &b.f[20], 48)) { *what = "f20-f31"; return false; }\n'
_NEW_END = (_OLD_END +
            '    if (std::memcmp(a.vu0_vf, b.vu0_vf, sizeof(a.vu0_vf))) { *what = "a VU0 register"; return false; }\n'
            '    if (std::memcmp(&a.vu0_acc, &b.vu0_acc, 16)) { *what = "VU0 ACC"; return false; }\n'
            '    if (std::memcmp(&a.vu0_q, &b.vu0_q, 4) || a.vu0_status != b.vu0_status) { *what = "VU0 Q / status"; return false; }\n'
            '    if ((a.fcr31 ^ b.fcr31) & ~0x800000u) { *what = "fcr31"; return false; }\n')
assert G.DRIVER.count(_OLD_REC) == 1 and G.DRIVER.count(_OLD_END) == 1
G.DRIVER = G.DRIVER.replace(_OLD_REC, _NEW_REC).replace(_OLD_END, _NEW_END)

FUNCS = {}
A1 = 0x00500000  # points (16 bytes each, read at any 4-byte offset)
A2 = 0x00510000  # the nodes / the leaves and the index list
A3 = 0x00520000  # the query, its two matrices, the tree header
A4 = 0x00530000  # the result
A5 = 0x00540000  # the spheres IndepSurfBoundary answers

# a float word the comparisons split on: small integers and halves (equal values are common), now and then anything
PICK = r'''
static uint32_t pickf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    default: return fbits((float)(int32_t)small(9) - 4.0f);
    }
}
static uint32_t ptA1() { return 0x%xu + 16u * small(32u) + (small(4) == 0 ? 4u * small(4u) : 0u); }
''' % A1

# ------------------------------------------------------------------------------------------------------------------- the walk
WALK_SETUP = PICK + r'''
static uint64_t callRes() { return small(2) ? 0u : (small(3) ? 1u : (small(2) ? nx() : nx() << 32)); }
// the first child's walk may change the points (the second part reads them again): now and then all of them new
static uint64_t callResMoved()
{
    if (small(3) == 0) { for (uint32_t i = 0; i < 0x200u; i += 4) w32(0x%xu + i, pickf()); ++g_paths[2]; }
    return callRes();
}
''' % A1
WALK_EXTRA = r'''
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(0x%(A1)xu + i, pickf());
    // the tree header: +8 the nodes
    w32(0x%(A3)xu + 8u, 0x%(A2)xu);
    w32(0x%(A3)xu + 0x14u, small(4) ? 0x3F800000u : (small(2) ? 0x3F000000u : pickf()));
    // 64 nodes
    for (uint32_t n = 0; n < 64u; ++n)
    {
        const uint32_t a = 0x%(A2)xu + n * @NS@u;
@NODE@
    }
''' % dict(A1=A1, A2=A2, A3=A3)
WIDE_NODE = r'''        w32(a, small(8) ? small(3u) : (small(2) ? small(8u) : (uint32_t)nx()));
        w32(a + 4u, pickf());
        for (uint32_t k = 8u; k < 16u; k += 4u)
            w32(a + k, small(2) ? small(64u) : (small(4) ? (0x80000000u | small(8u)) : (uint32_t)nx()));'''
NARROW_NODE = r'''        w32(a, pickf());
        uint32_t wd = (small(8) ? small(3u) : 3u) | (small(64u) << 2) | (small(2) << 16) | (small(64u) << 17) | (small(2) << 31);
        if (small(8) == 0) wd ^= (uint32_t)nx();
        w32(a + 4u, wd);'''


def walk_spec(narrow):
    self_, leaf = (0x112B890, 0x112B250) if narrow else (0x112ACD0, 0x112A690)
    extra = WALK_EXTRA.replace('@NS@', '8' if narrow else '16').replace('@NODE@', NARROW_NODE if narrow else WIDE_NODE)
    s = C.spec({self_: 'callResMoved()', leaf: 'callResMoved()'},
               {4: 'nx()', 5: 'small(8) == 0 ? (nx() << 32) | ptA1() : sx64(ptA1())', 6: 'small(8) == 0 ? (nx() << 32) | ptA1() : sx64(ptA1())',
                7: 'arg32(0x%xu)' % A3, 8: 'arg32(0x%xu + %du * small(64u))' % (A2, 8 if narrow else 16), 9: 'arg32(0x%xu)' % A3},
               [(A1, 0x200), (A2, 0x400), (A3, 0x20)], extra, frame=[(0xC0, 0x80)], kframe=0xC0)
    return s.replace('static const int kResultsG[]', WALK_SETUP + 'static const int kResultsG[]', 1)


# Part 1's ways that cannot happen: FPU_C_OLE_S compares ps2FpuCompareKey values (a function of the float) as integers, a total
# preorder. Down (fb <= fa): s <= fb gives s <= fa, so "a beyond the split, b not" (!(s <= fa) with s <= fb) never holds; up
# (!(fb <= fa), so fa < fb): fb <= s gives fa <= s. The same floats are compared (read once). Part 2 reads the node and the points
# again after the first child's call, so its ways are all reachable (the stub moves the points: callResMoved).
def never_walk(d1_nB_after_nA, d1_clipA, u1_nB_after_nA, u1_clipA):
    why = 'impossible: part 1 compares the same floats with a transitive key (s <= fb <= fa or fa < fb <= s)'
    return {(d1_nB_after_nA, 'not taken'): why, (d1_clipA, 'taken'): why, (u1_nB_after_nA, 'not taken'): why, (u1_clipA, 'taken'): why}


def fn(key, gen, native, entry, sp, never=None, mutants=None):
    FUNCS[key] = dict(gen=gen, native=native, entry=entry, frame=0x100, data=[], spec=sp, never=never or {}, mutants=mutants or {})


WALK_MUT = {
    1: ('const bool down = FPU_C_OLE_S(fb, fa);', 'const bool down = FPU_C_OLE_S(fa, fb);'),
    2: ('                            cross<false>(g, s, fb, FPU_SUB_S(fa, fb), pa, pb, at);', '                            cross<false>(g, s, fb, FPU_SUB_S(fa, fb), pb, pa, at);'),
    3: ('            const uint32_t w2 = K::word(g, node);', '            const uint32_t w2 = w;'),
    4: ('                    r = go(K::kSelf, K::kRa2a, e0, sxa(at), e2, e3, e9, inner(c));', '                    r = go(K::kSelf, K::kRa2, e0, sxa(at), e2, e3, e9, inner(c));'),
    5: ('        ctx->vu0_vf[6] = v6;\n', ''),
    6: ('        const __m128 v7 = _mm_castsi128_ps(Ps2GprVecWithLow(ctx->r[t0], sxa(bits(t))));', '        const __m128 v7 = _mm_castsi128_ps(_mm_set_epi64x(0, (int64_t)sxa(bits(t))));'),
}
fn('walk', 'manager_sub_0112ACD0_0x112acd0', 'gb4c::walk<false>', 0x112acd0, walk_spec(False),
   never=never_walk('112ad68', '112ad90', '112afb4', '112afe0'),
   mutants={**WALK_MUT, 7: ('                return {true, static_cast<uint32_t>(static_cast<int32_t>(c << 1) >> 1)};', '                return {true, c & 0x7FFFFFFFu};')})
fn('walkNarrow', 'manager_sub_0112B890_0x112b890', 'gb4c::walk<true>', 0x112b890, walk_spec(True),
   never=never_walk('112b92c', '112b950', '112bb94', '112bbc0'),
   mutants={**WALK_MUT, 7: ('                const bool leaf = b ? static_cast<int32_t>(w) < 0 : ((w >> 16) & 1u) != 0u;', '                const bool leaf = b ? static_cast<int32_t>(w) < 0 : ((w >> 15) & 1u) != 0u;')})

# ------------------------------------------------------------------------------------------------------------------- the leaf
LEAF_SETUP = PICK + r'''
static uint64_t callRes() { return small(2) ? 0u : (small(3) ? 1u : (small(2) ? nx() : nx() << 32)); }
static void matrix(uint32_t m)
{
    const bool id = small(2);
    for (uint32_t r = 0; r < 4u; ++r)
        for (uint32_t c = 0; c < 4u; ++c)
            w32(m + 16u * r + 4u * c, id ? (r == c ? 0x3F800000u : (r == 3u && c < 3u && small(2) ? pickf() : 0u)) : (small(3) ? fbits((float)(int32_t)small(3) - 1.0f) : pickf()));
}
'''
LEAF_EXTRA = r'''
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(0x%(A1)xu + i, pickf());
    // spheres: a center near the segment, a radius 0 ... 6
    for (uint32_t i = 0; i < 0x200u; i += 16)
    {
        for (uint32_t k = 0; k < 12u; k += 4) w32(0x%(A5)xu + i + k, pickf());
        w32(0x%(A5)xu + i + 12u, small(6) ? fbits((float)small(7)) : pickf());
    }
    // the query at A3: +0 id, +4 the object, +8 the reach, +0xc / +0x10 the matrices (A3 +0x40 / +0x80), +0x14, +0x18 the mode,
    // +0x1c / +0x20 the filters, +0x24 their argument; the tree header at A3 +0x100 (+0 the index list, +4 the leaves)
    w32(0x%(A3)xu, (uint32_t)nx());
    w32(0x%(A3)xu + 4u, (uint32_t)nx());
    w32(0x%(A3)xu + 8u, small(6) ? fbits((float)small(9)) : pickf());
    w32(0x%(A3)xu + 0xCu, small(8) ? 0x%(A3)xu + 0x40u : 0x%(A3)xu + 0x80u);
    w32(0x%(A3)xu + 0x10u, small(8) ? 0x%(A3)xu + 0x80u : 0x%(A3)xu + 0x40u);
    w32(0x%(A3)xu + 0x18u, small(8) ? (uint32_t)((int32_t)small(5) - 1) : (uint32_t)nx());
    w32(0x%(A3)xu + 0x1Cu, small(3) ? 0u : 0x01300000u);
    w32(0x%(A3)xu + 0x20u, small(3) ? 0u : 0x01300100u);
    w32(0x%(A3)xu + 0x24u, (uint32_t)nx());
    matrix(0x%(A3)xu + 0x40u);
    matrix(0x%(A3)xu + 0x80u);
    w32(0x%(A3)xu + 0x100u, 0x%(A2)xu + 0x200u);
    w32(0x%(A3)xu + 0x104u, 0x%(A2)xu);
@LEAVES@
''' % dict(A1=A1, A3=A3, A2=A2, A5=A5)
WIDE_LEAVES = r'''    for (uint32_t i = 0; i < 8u; ++i)
    {
        w32(0x%(A2)xu + 8u * i, small(12) ? small(5u) : (small(2) ? (0x80000000u | (uint32_t)nx()) : 0xFFFFFFFFu));
        w32(0x%(A2)xu + 8u * i + 4u, small(16u));
    }
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(0x%(A2)xu + 0x200u + i, small(4) ? small(64u) : (uint32_t)nx());''' % dict(A2=A2)
NARROW_LEAVES = r'''    for (uint32_t i = 0; i < 8u; ++i)
    {
        w16(0x%(A2)xu + 4u * i, small(12) ? small(5u) : small(8u));
        w16(0x%(A2)xu + 4u * i + 2u, small(16u));
    }
    for (uint32_t i = 0; i < 0x100u; i += 2) w16(0x%(A2)xu + 0x200u + i, small(4) ? small(64u) : (uint16_t)nx());''' % dict(A2=A2)


def leaf_spec(narrow):
    extra = LEAF_EXTRA.replace('@LEAVES@', NARROW_LEAVES if narrow else WIDE_LEAVES)
    s = C.spec({0x1119248: 'sx64(0x%xu + 16u * small(32u) + (small(6) == 0 ? 4u * small(4u) : 0u))' % A5,
                0x1300000: 'callRes()', 0x1300100: 'callRes()', 0x111B9F0: 'callRes()'},
               {4: 'small(8) == 0 ? (nx() << 32) | (0x%xu + 0x10u * small(4u)) : sx64(0x%xu + 0x10u * small(4u))' % (A4, A4),
                5: 'sx64(ptA1())', 6: 'sx64(ptA1())', 7: 'arg32(0x%xu + 0x100u)' % A3,
                8: 'arg32(small(16) ? small(8u) : (uint32_t)nx() & 7u)', 9: 'arg32(0x%xu)' % A3},
               [(A1, 0x200), (A2, 0x300), (A3, 0x110), (A4, 0x100), (A5, 0x200)], extra, frame=[(0xD0, 0x80)], kframe=0xD0)
    return s.replace('static const int kResultsG[]', LEAF_SETUP + 'static const int kResultsG[]', 1)


LEAF_MUT = {
    1: ('&& FPU_C_OLT_S(FPU_NEG_S(r), z) &&', '&& FPU_C_OLT_S(FPU_NEG_S(r), y) &&'),
    2: ('                g.put32(tmp + 4u, K::index(g, list) | 0x80000000u);', '                g.put32(tmp + 4u, K::index(g, list));'),
    3: ('                if (kind == 1 && got == 0u)', '                if (kind == 1 && got == 1u)'),
    4: ('                g.putq(sp + 0x10u, at);\n', ''),
    5: ('        ctx->vu0_vf[14] = r0;\n', ''),
    6: ('                if (kind != 1) // (mode 1', '                if (kind != 2) // (mode 1'),
    7: ('                const float reach = lf(g, q + 8u), r = lf(g, sph + 0xCu);', '                const float reach = lf(g, q + 8u), r = lf(g, (sph & ~15u) + 0xCu);'),
}
fn('leaf', 'manager_sub_0112A690_0x112a690', 'gb4c::leaf<false>', 0x112a690, leaf_spec(False), mutants=LEAF_MUT)
fn('leafNarrow', 'manager_sub_0112B250_0x112b250', 'gb4c::leaf<true>', 0x112b250, leaf_spec(True),
   never={(a, 'taken'): "impossible: the u16 count (lhu, v1) was tested nonzero at the loop's head (beqz v1) and v1 is unchanged up to this second beqz (the Wide body's blez there tests a negative count)" for a in ('112b328', '112b500', '112b6f4')},
   mutants={**LEAF_MUT, 8: ('for (int32_t n = count; n > 0; --n, list += K::kStride)', 'for (int32_t n = count; n > 0; --n, list += 4u)')})

# ------------------------------------------------------------------------------------------------------------- the cube volume
CUBE_EXTRA = r"""
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(0x%(A1)xu + i, pickf());
    for (uint32_t i = 0; i < 0x40u; i += 4) w32(0x%(A3)xu + i, small(2) ? fbits((float)(int32_t)small(3) - 1.0f) : pickf());
    for (uint32_t i = 0; i < 0x10u; i += 4) w32(0x%(A4)xu + i, small(6) ? fbits((float)small(5)) : pickf());
""" % dict(A1=A1, A3=A3, A4=A4)
# iosAbsVector (0x1be898) answers as it does (|x|, |y|, |z| in place at a0 = a1 = the frame), now and then anything
CUBE_SETUP = PICK + r"""
static uint64_t absVec(R5900Context *ctx)
{
    const uint32_t p = (uint32_t)GPR_U64(ctx, 4);
    for (uint32_t k = 0; k < 12u; k += 4) w32(p + k, small(16) ? r32(p + k) & 0x7FFFFFFFu : pickf());
    return nx();
}
"""
s4 = C.spec({0x1BE898: 'absVec(ctx)'}, {4: 'arg32(0x%xu)' % A3, 5: 'arg32(ptA1())', 6: 'arg32(0x%xu)' % A4},
            [(A1, 0x100), (A3, 0x40), (A4, 0x10)], CUBE_EXTRA, frame=[(0x20, 0x10)], kframe=0x20)
s4 = s4.replace('static const int kResultsG[]', CUBE_SETUP + 'static const int kResultsG[]', 1)
fn('cubeVolume', 'CheckCubeVolumeWithInverseMatrix_0x1136240', 'gb4c::cubeVolume', 0x1136240, s4,
   mutants={1: ('FPU_C_OLE_S(lf(g, sp + 4u), lf(g, half + 4u))', 'FPU_C_OLE_S(lf(g, sp + 4u), lf(g, half + 8u))'),
            2: ('FPU_C_OLE_S(lf(g, sp + 8u), lf(g, half + 8u))', 'FPU_C_OLE_S(lf(g, half + 8u), lf(g, sp + 8u))'),
            3: ('        g.set64(a1, sxa(sp));\n        g.call(0x001BE898u', '        g.set64(a1, sxa(sp + 4u));\n        g.call(0x001BE898u'),
            4: ('        ctx->vu0_vf[17] = r3;\n', '')})

G.FUNCS = FUNCS

if __name__ == '__main__':
    G.main()
