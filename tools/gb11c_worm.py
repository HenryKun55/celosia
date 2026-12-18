"""gb11c_worm.py (round GB11): tools/gb11_check.py's `wormHead` / `wormNext`: nico_calcWormGenealogicalNodeDownHead (0x14643e8) and
nico_calcWormGenealogicalNodeDownNext (0x1464618) against gb11w::downHead / downNext (game/overrides/gb11_worm.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

WORK = 0x00600000  # the node works (a0, 0x100 apart: +4 the matrices, +8 the joint table, +0x14 the joint)
JNT = 0x00610000   # the joint table (+0x30 rows, 0x40 a joint) and the matrices (0x10 a row, from +0x400)
AI = 0x00700000    # the character's AI work (s: the nodes from +0x10, the points +0xa10, directions +0xa20, +0xc20, +0x129a)
CNT = 0x01467400   # the node count (0x1467408) and 0x146740c

SETUP = r'''
static uint32_t pq()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x80000000u : 0u;
    case 2: return (uint32_t)nx();
    default: return fbits(((float)(int32_t)small(33) - 16.0f) * 0.125f);
    }
}
static void quads(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4u) w32(a + i, pq()); }
static uint32_t cnt() { return small(10) == 0 ? (uint32_t)nx() : small(7); }
// GetSCRCharaAIWorkPtr: the work 0x41b3 below the AI area (any low bits), now and then a node further or anything
static uint64_t ai()
{
    switch (small(10))
    {
    case 0: return nx();
    case 1: return sx64(0x%(AI)xu - 0x41B3u + 0x10u * small(4) + small(16));
    default: return sx64(0x%(AI)xu - 0x41B3u + small(16));
    }
}
// a callee that changes the count now and then (the native must read it again after each call)
static uint64_t bump() { if (small(4) == 0) w32(0x01467408u, cnt()); return nx(); }
// GetMotionMatrix / GetQuaternionByAxisDirZY: the joint and the matrices' place now and then changed, the matrices written
static uint64_t joint(R5900Context *ctx)
{
    if (small(4) == 0) w32(GPR_U32(ctx, 16) + 0x14u, small(8));
    if (small(6) == 0) w32(GPR_U32(ctx, 16) + 4u, 0x%(JNT)xu + 0x400u + 0x10u * small(8));
    if (small(3) == 0) quads(0x%(JNT)xu + 0x400u, 0x100u);
    return bump();
}
''' % dict(AI=AI, JNT=JNT)

EXTRA = r'''
    w32(0x01464648u, 0x0C43029Cu);
    w32(0x01464478u, 0x0C43029Cu);
    w32(0x01464554u, 0x0C06F0C2u);
    w32(0x01464570u, 0x0C42C758u);
    quads(0x%(JNT)xu, 0x800u);
    quads(0x%(AI)xu, 0x1400u);
    for (uint32_t i = 0; i < 2u; ++i)
    {
        const uint32_t b = 0x%(WORK)xu + 0x100u * i;
        w32(b + 4u, small(8) ? 0x%(JNT)xu + 0x400u + 0x10u * small(8) : (uint32_t)nx());
        w32(b + 8u, small(8) ? 0x%(JNT)xu + 0x40u * small(4) : (uint32_t)nx());
        w32(b + 0x14u, small(10) ? small(8) : (uint32_t)nx());
    }
    w32(0x01467408u, cnt());
    {
        const uint32_t k = small(4), f = r32(0x%(AI)xu + 0x1298u) & ~0x00FF0000u;
        w32(0x%(AI)xu + 0x1298u, f | ((k == 0 ? 1u + small(255) : 0u) << 16));
    }
    setArg(c, 4, arg32(0x%(WORK)xu + 0x100u * small(2)));
''' % dict(JNT=JNT, AI=AI, WORK=WORK)

RESULTS = {0x13CFAE8: 'ai()', 0x10C0A70: 'nx()', 0x1463C40: 'bump()', 0x1462B30: 'bump()', 0x14635E0: 'bump()', 0x1462F18: 'bump()',
           0x1BC308: 'joint(ctx)', 0x10B1D60: 'joint(ctx)'}
REGIONS = [(WORK, 0x200), (JNT, 0x800), (AI, 0x1400), (CNT, 0x10)]


def mk(fr):
    s = C.spec(RESULTS, {}, REGIONS, EXTRA, frame=fr, kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


HEAD_MUT = {
    1: ('m.put64(sp + 0x38u, GPR_U64(ctx, 19));', ''),
    2: ('const uint64_t s1 = x(GPR_U32(ctx, 2) + 0x41B3u) & ~0xFull;', 'const uint64_t s1 = x(GPR_U32(ctx, 2) + 0x41B3u) & ~0x7ull;'),
    3: ('m.put8(s + 0x129Bu, 1u);', 'm.put8(s + 0x129Au, 1u);'),
    4: ('        m.put32(kCount, 0u);\n        {', '        {'),
    5: ('__m128 v6 = _mm_shuffle_ps(v4, v4, _MM_SHUFFLE(0, 3, 2, 1));', '__m128 v6 = _mm_shuffle_ps(v4, v4, _MM_SHUFFLE(3, 0, 2, 1));'),
    6: ('v6 = sel(v6, PS2_VSUB_K(1, 1, v6, bc<3>(v7)), mZ());', 'v6 = sel(v6, PS2_VADD_K(1, 1, v6, bc<3>(v7)), mZ());'),
    7: ('v6 = sel(v6, PS2_VSUB_K(1, 1, v6, bc<2>(v5)), mY());', 'v6 = sel(v6, PS2_VSUB_K(1, 1, v6, bc<1>(v5)), mY());'),
    8: ('v6 = sel(v6, PS2_VADD_K(1, 1, v7, bc<2>(v7)), mX());', 'v6 = sel(v6, PS2_VADD_K(1, 1, v7, bc<1>(v7)), mX());'),
    9: ('v6 = sel(v6, PS2_VMUL_K(1, 1, v6, bc<3>(v5)), mXyz());', 'v6 = sel(v6, PS2_VMUL_K(1, 1, v6, bc<0>(v5)), mXyz());'),
    10: ('v6 = sel(v6, PS2_VADD_K(1, 1, v6, bc<3>(vf0)), mY());', ''),
    11: ('        if (flag != 0u)\n        {\n            set(4, s0);', '        if (flag == 1u)\n        {\n            set(4, s0);'),
    12: ('            set(10, 1u);\n            set(9, GPR_U64(ctx, 2));', '            set(10, 1u);'),
    13: ('ctx->r[2] = m.qi(node + 0x10u);', 'ctx->r[2] = m.qi(node + 0x20u);'),
    14: ('m.putqi((n << 4) + s + 0xC20u, ctx->r[2]);', 'm.putqi((n << 4) + s + 0xC10u, ctx->r[2]);'),
    15: ('const uint32_t t3 = (m.u32(w + 0x14u) << 6) + m.u32(w + 8u);', 'const uint32_t t3 = (m.u32(w + 0x14u) << 5) + m.u32(w + 8u);'),
    16: ('m.putqi(node + 0x10u, ctx->r[3]);', 'm.putqi(node + 0x20u, ctx->r[3]);'),
    17: ('v5 = sel(v5, PS2_VSUB(v5, v6), mXyz());', 'v5 = sel(v5, PS2_VSUB(v6, v5), mXyz());'),
    18: ('acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<1>(v7))), mW());', ''),
    19: ('v5 = sel(v5, PS2_VMUL(v5, _mm_set1_ps(q)), mXyz());', 'v5 = PS2_VMUL(v5, _mm_set1_ps(q));'),
    20: ('                set(6, x(sp));\n', ''),
    21: ('            set(8, x(m.u32(w + 0xB4u)));', '            set(8, x(m.u32(w + 0xB8u)));'),
    22: ('                ctx->r[3] = m.qi(j + mt);', '                ctx->r[3] = m.qi(j + mt + 0x10u);'),
    23: ('m.put32(0x0146740Cu, 0u);', ''),
    24: ('const uint32_t n = m.u32(kCount) + 1u;\n            set(2, x(n));', 'const uint32_t n = m.u32(kCount) + 2u;\n            set(2, x(n));'),
    25: ('        set(18, m.u64(f + 0x30u));', '        set(18, m.u64(f + 0x38u));'),
}

NEXT_MUT = {
    1: ('m.put64(sp + 0x10u, GPR_U64(ctx, 18));', ''),
    2: ('const uint64_t v0 = x(GPR_U32(ctx, 2) + 0x41B3u), s2 = v0 & ~0xFull;', 'const uint64_t v0 = x(GPR_U32(ctx, 2) + 0x41B3u), s2 = v0 & ~0x1Full;'),
    3: ('        set(9, GPR_U64(ctx, 2));\n        set(6, s0);', '        set(9, GPR_U64(ctx, 2));\n        set(6, s1);'),
    4: ('set(11, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int8_t>(flag))));', 'set(11, flag);'),
    5: ('const uint32_t rec = s + n * 0x50u + 0x70u;', 'const uint32_t rec = s + n * 0x50u + 0x60u;'),
    6: ('call(0x014635E0u, 0x01464790u);', 'call(0x014635E0u, 0x01464794u);'),
    7: ('            set(4, x(rec));\n', ''),
    8: ('const uint32_t a3 = m.u32(w + 8u) + j + 0x30u;', 'const uint32_t a3 = m.u32(w + 8u) + j + 0x20u;'),
    9: ('ctx->f[12] = m.f(t1 + 0x40u);', 'ctx->f[12] = m.f(t1 + 0x44u);'),
    10: ('set(6, x(t1 - 0x40u));', 'set(6, x(t1 - 0x30u));'),
    11: ('set(8, x(s + (k << 4) + 0xA10u));', 'set(8, x(s + (k << 4) + 0xA20u));'),
    12: ('const uint32_t a0 = (m.u32(w + 0x14u) << 4) + m.u32(w + 4u);', 'const uint32_t a0 = (m.u32(w + 0x14u) << 6) + m.u32(w + 4u);'),
    13: ('v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<2>(v13)), mX());', ''),
    14: ('v13 = sel(v13, PS2_VSUB_K(1, 1, v13, bc<0>(v13)), mW());', ''),
    15: ('const __m128 v14 = sel(ctx->vu0_vf[14], PS2_VMUL(v12, bc<3>(v11)), mXyz());', 'const __m128 v14 = sel(ctx->vu0_vf[14], PS2_VMUL(v12, bc<2>(v11)), mXyz());'),
    16: ('const __m128 acc = sel(ctx->vu0_acc, PS2_VMUL(yzx(v12), zxy(v11)), mXyz());', 'const __m128 acc = sel(ctx->vu0_acc, PS2_VMUL(zxy(v12), yzx(v11)), mXyz());'),
    17: ('PS2_VSUB_K(1, 1, acc, PS2_VMUL(yzx(v11), zxy(v12)))', 'PS2_VADD_K(1, 1, acc, PS2_VMUL(yzx(v11), zxy(v12)))'),
    18: ('v13 = sel(v13, PS2_VADD_K(1, 1, v13, v16), mXyz());', ''),
    19: ('m.putq(d + 0xA20u, v13);', 'm.putq(d + 0xA10u, v13);'),
    20: ('const uint32_t d = (m.u32(kCount) << 4) + s + 0xA20u;', 'const uint32_t d = (m.u32(kCount) << 4) + s + 0xA30u;'),
    21: ('v15 = sel(v15, PS2_VADD_K(1, 1, v15, bc<3>(v15)), mX());', ''),
    22: ('            const uint32_t k = m.u32(kCount) + 1u;\n            set(3, x(k));\n            m.put32(kCount, k);',
         '            const uint32_t k = m.u32(kCount) + 1u;\n            set(3, x(k));'),
    23: ('        set(17, m.u64(f + 8u));', '        set(17, m.u64(f + 0x10u));'),
    24: ('const uint32_t t1 = s + k * 0x50u;', 'const uint32_t t1 = s + k * 0x40u;'),
    # (25 was `set(2, x(j))` removed: equivalent, v0 is dead at 0x1462b30 (no argument, the callee writes it); replaced)
    25: ('            const uint32_t k = m.u32(kCount) + 1u;\n            set(3, x(k));', '            const uint32_t k = m.u32(kCount) + 1u;\n            set(3, x(k + 1u));'),
}

FUNCS = {
    'wormHead': dict(gen='nico_calcWormGenealogicalNodeDownHead_0x14643e8', native='gb11w::downHead', entry=0x14643e8, frame=0x50,
                     data=[], spec=mk([(0x50, 0x20)]), never={}, core='gb11_worm.h', mutants=HEAD_MUT),
    'wormNext': dict(gen='nico_calcWormGenealogicalNodeDownNext_0x1464618', native='gb11w::downNext', entry=0x1464618, frame=0x20,
                     data=[], spec=mk([]), never={}, core='gb11_worm.h', mutants=NEXT_MUT),
}
