#!/usr/bin/env python3
"""nb45_movedpoint_check.py (round NB45, docs/nb45.md): game/overrides/decomp_hot44a.cpp (manager_sub_01118B88, movedPoint)
against itself at 3cdcc936 (the old layers: the recompiled-shaped body, D1, D3's adapter and core, PF10's direct call).

Two entries: the slot (movedPointSw) and PF10's direct call (movedPointDirect, its k / made / result in k0 / k1 after the
call). The world: a surface id, its object (the type byte picks GetLayoutClass's table case: +0x20, +0x90, the object
itself / none, or an unknown target), the class's matrices, skin block, deformer (parts, index tables, vertex records,
influence lists), the nodes' caches (flags, cached positions, EntryModifiedManager's list), a vertex pool. The switches
(d1native, hotList44, fastNative, camColl) and the slots (GetLayoutClass, the vertex fetcher, EntryModifiedManager, the
function's own) each off 1 time in ~10; arguments outside the plain block now and then. decomp_skinfinder::cornersD3Core
is a stand-in both sides call (it declines 1 time in 4 when the world allows; else three vertex pointers, VU0 state by
its flags), the guest fetcher writes three pointers at a0.

Loosened (NB43 / NB44 macros): NB_DEAD_STACK (the stack below the entry sp is dead at the return) and NB_CALL_DEAD_FRAME
0xC0 (the function's frame left out of the call records' hashes): the new body writes no frame scratch (the old guest
body saved s0-s7 / fp / ra and its locals there). Everything else compared: every GPR at 128 bits, FPRs, VU0, ACC,
fcr31, hi / lo, pc, the call records, the regions, all 32 MB every 16th case. Odd float bit patterns only with d1native
on (the old d1-off body is PS2_V* on the context, the new guest way d1:: ops, the same bits for finite operands only:
seed 46 found one vf6 difference on an exponent-255 input with d1native off; D1 / D2's bodies already ran d1:: ops in
the release's fallback).

usage: nb45_movedpoint_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402

WT = K.WT
OLD_REV = '3cdcc936'
OLD_FILE = 'decomp_hot44a.cpp'
F = 'decomp_hot44a.cpp'
NEWS = (F,)
TAG = 'movedpoint45'
FNS = ('slot', 'direct')
PRE = '#define NB_DEAD_STACK 1\n#define NB_CALL_DEAD_FRAME 0xC0u\n'


def OLD_EDIT(t):
    return t.replace('namespace decomp_hot44a\n', 'namespace decomp_hot44a_old\n')


TABLE = r'''
static void directOld(uint8_t *rd, R5900Context *c, PS2Runtime *rt)
{
    uint32_t k = 0x5A5Au; bool made = false;
    const bool ok = decomp_hot44a_old::movedPointDirect(rd, c, rt, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_U32(c, 7), GPR_U32(c, 29), GPR_U32(c, 31) ^ 0x40u, k, made);
    SET_GPR_U64(c, 26, (uint64_t)k | (uint64_t)made << 32 | (uint64_t)ok << 33);
}
static void directNew(uint8_t *rd, R5900Context *c, PS2Runtime *rt)
{
    uint32_t k = 0x5A5Au; bool made = false;
    const bool ok = decomp_hot44a::movedPointDirect(rd, c, rt, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_U32(c, 7), GPR_U32(c, 29), GPR_U32(c, 31) ^ 0x40u, k, made);
    SET_GPR_U64(c, 26, (uint64_t)k | (uint64_t)made << 32 | (uint64_t)ok << 33);
}
static const Body kOld[] = {decomp_hot44a_old::movedPointSw, directOld};
static const Body kNew[] = {decomp_hot44a::movedPointSw, directNew};
'''

DECOMP_EXTRA = r'''
namespace ps2_worker { inline bool isShell(const PS2Runtime *) { return false; } }
extern bool g_swHot, g_swFast, g_swCam, g_d1On;
PS2Runtime::RecompiledFunction worldSlot(uint32_t target);
namespace sotc_decomp
{
    inline bool hotList44On() { return g_swHot; }
    inline bool fastNativeOn() { return g_swFast; }
    inline bool camCollOn() { return g_swCam; }
    inline PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t target) { return worldSlot(target); }
}
'''

EXTRA_HEADERS = {
    'd1_native.h': H.d1_native().replace('inline bool on() { return sotc_decomp::switchOn(sotc_decomp::kD1Native); }', 'inline bool on() { return g_d1On; }'),
}

WORLD = r'''
bool g_swHot, g_swFast, g_swCam, g_d1On;
static bool g_slotOff[4], g_cornerFail;
static uint32_t g_cls, g_np, g_vpool[6];
static std::vector<uint32_t> g_floats; // float words a hazard may change
namespace decomp_skinfinder
{
    void cornersSw(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    int cornersD3Core(const d1::Mem m, const uint32_t args[8], uint32_t spCall, const uint64_t saved[10], __m128 vu[11])
    {
        uint64_t h = 0x1234567ULL;
        for (int i = 0; i < 8; ++i) h = mix(h, args[i]);
        h = mix(h, spCall);
        for (int i = 0; i < 10; ++i) h = mix(h, saved[i]);
        h = mix(h, m.u32(args[2])); h = mix(h, m.u32(args[7]));
        for (int i = 8; i < 11; ++i) { uint32_t w[4]; std::memcpy(w, &vu[i], 16); for (int k = 0; k < 4; ++k) h = mix(h, w[k]); } // (0-7: not inputs)
        Rng r{h | 1};
        if (g_cornerFail && r.chance(4)) return -1;
        for (int k = 0; k < 3; ++k) m.set<uint32_t>(args[0] + 4u * k, g_vpool[r.small(6)]);
        const int flags = (int)r.small(4);
        auto rv = [&]() { return _mm_setr_ps(rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3)); };
        if (flags & 1) for (int i = 0; i < 7; ++i) vu[i] = rv();
        if (flags & 2) for (int i = 8; i < 11; ++i) vu[i] = rv();
        return flags;
    }
}
namespace decomp_layoutclass { void getLayoutClassSw(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }
namespace coll_plane { void modifiedEntry(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }
namespace decomp_hot44a_old { void movedPointSw(uint8_t *, R5900Context *, PS2Runtime *); }
namespace decomp_hot44a { void movedPointSw(uint8_t *, R5900Context *, PS2Runtime *); }
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
PS2Runtime::RecompiledFunction worldSlot(uint32_t a)
{
    if (a == 0x010F1A20u) return g_slotOff[0] ? &otherFn : &decomp_layoutclass::getLayoutClassSw;
    if (a == 0x01116108u) return g_slotOff[1] ? &otherFn : &decomp_skinfinder::cornersSw;
    if (a == 0x011478B8u) return g_slotOff[2] ? &otherFn : &coll_plane::modifiedEntry;
    if (a == 0x01118B88u) return g_slotOff[3] ? &otherFn : (g_side ? &decomp_hot44a::movedPointSw : &decomp_hot44a_old::movedPointSw);
    return &otherFn;
}
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
// odd bit patterns (zero, denormal, huge, exponent 255) 1 in 64, only with d1native on: the old d1-off body is PS2_V* on the context, the new guest way d1:: ops (D1 / D2 already ran those in the release), which give the same bits for finite operands only (d1_native.h; the routes hold no exponent-255 pattern: round N3)
static uint32_t ef(Rng &r) { return g_d1On && r.chance(64) ? oddBits(r) : fbits(rf(r, -4, 4)); }
static uint32_t floats(uint8_t *ram, Rng &r, uint32_t n)
{
    const uint32_t a = alloc(r, n);
    for (uint32_t k = 0; k < n; k += 4) { put32(ram, a + k, ef(r)); g_floats.push_back(a + k); }
    return a;
}
static uint32_t words(Rng &r, uint32_t n) { return alloc(r, n); } // (the arena's random words)
// a class at c: NP parts, NN nodes, V vertices a node, NR vertex records, NL influence lists, VI vertex indices
static void fillClass(uint8_t *ram, Rng &r, uint32_t c, bool rel)
{
    const uint32_t NP = 1 + r.small(4), NN = 1 + r.small(4), NM = NP > NN ? NP : NN, V = 4 + r.small(8), NR = 1 + r.small(4), NL = 1 + r.small(4);
    put32(ram, c + 0x16Cu, floats(ram, r, 64u * NM) + (rel ? 0u : 4u * r.small(2)));
    put32(ram, c + 0x170u, floats(ram, r, 64u * NM));
    put32(ram, c + 0x15Cu, floats(ram, r, 64u * NM)); // the nodes' matrices
    const uint32_t owner = words(r, 0x30u), caches = alloc(r, 96u * NN);
    put32(ram, c + 0x174u, owner);
    put32(ram, owner + 0x24u, caches);
    for (uint32_t n = 0; n < NN; ++n)
    {
        const uint32_t e = caches + 96u * n, flags = alloc(r, V);
        for (uint32_t v = 0; v < V; ++v) put8(ram, flags + v, rel ? 1u : (uint8_t)(r.chance(3) ? 0u : 1u + r.small(3)));
        put32(ram, e + 0u, r.small(6));
        put32(ram, e + 8u, flags);
        const uint32_t sz = r.small(5);
        put32(ram, e + 0xCu, sz == 3 ? 4u : sz == 4 ? (r.chance(2) ? 3u : 0xFFFFFFFFu) : sz);
        put32(ram, e + 0x10u, r.chance(16) ? 0x01FFFFF0u : words(r, 0x40u));
        put32(ram, e + 0x14u, r.chance(24) ? 0x01FFFFF0u : floats(ram, r, 16u * V));
    }
    const uint32_t p = words(r, 0x30u), d = words(r, 0x20u);
    put32(ram, c + 0x184u, p);
    put32(ram, p + 0x20u, d);
    const uint32_t parts = alloc(r, 144u * NM);
    put32(ram, d + 8u, parts);
    for (uint32_t i = 0; i < NM; ++i)
    {
        put32(ram, parts + 144u * i + 4u, floats(ram, r, 16u * V));
        const uint32_t idx = alloc(r, 4u * 8u);
        for (uint32_t k = 0; k < 8; ++k) put32(ram, idx + 4u * k, r.small(NR));
        put32(ram, parts + 144u * i + 0x54u, idx);
    }
    const uint32_t lists = alloc(r, 4u * NL);
    put32(ram, d + 0x14u, lists);
    for (uint32_t i = 0; i < NL; ++i)
    {
        const uint32_t n = r.small(4), l = alloc(r, 4u + 8u * n);
        put32(ram, l, n);
        for (uint32_t k = 0; k < n; ++k) { put32(ram, l + 4u + 8u * k, r.small(NN)); put32(ram, l + 8u + 8u * k, r.small(V)); }
        put32(ram, lists + 4u * i, l);
    }
    const uint32_t recs = alloc(r, 64u * NR);
    put32(ram, d + 0x18u, recs);
    for (uint32_t i = 0; i < NR; ++i)
        for (uint32_t k = 0; k < 3; ++k)
        {
            put32(ram, recs + 64u * i + 8u * k, rel || r.chance(2) ? 0xFFFFFFFFu : r.small(NP));
            put32(ram, recs + 64u * i + 8u * k + 4u, r.small(NL));
        }
    g_cls = c;
    g_np = NP;
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_floats.clear();
    const bool rel = g_bench;
    g_entryPc = 0x01118B88u;
    g_d1On = rel || !r.chance(10);
    g_swHot = rel || !r.chance(12);
    g_swFast = rel || !r.chance(12);
    g_swCam = rel || !r.chance(8);
    for (int i = 0; i < 4; ++i) g_slotOff[i] = !rel && r.chance(12);
    g_cornerFail = !rel && r.chance(3);
    region(r, 0x01194070u, 0x011940A8u);
    region(r, 0x00000000u, 0x00000200u);
    for (uint32_t a = 0; a < 0x200u; a += 4) put32(ram, a, 0u);
    const uint32_t obj = words(r, 0x230u);
    const uint32_t kind = rel ? 0u : r.small(6);
    static const uint32_t kTargets[3] = {0x010F1A58u, 0x010F1A98u, 0x010F1AA0u};
    const uint32_t index = r.small(14);
    put8(ram, obj + 8u, (uint8_t)(kind == 4 ? (r.chance(2) ? 3u + r.small(6) : 23u + r.small(200)) : 9u + index));
    for (uint32_t i = 0; i < 14; ++i) put32(ram, 0x01194070u + 4u * i, kTargets[r.small(3)]);
    uint32_t c;
    if (kind == 4) c = 0u; // not in the table: the class 0 (low memory)
    else if (kind == 5) { put32(ram, 0x01194070u + 4u * index, 0x010F1A20u + 8u * r.small(4)); c = obj + 0x20u; } // an unknown target: the guest call's class
    else
    {
        const uint32_t t = kTargets[kind % 3];
        put32(ram, 0x01194070u + 4u * index, t);
        c = t == 0x010F1A58u ? obj + 0x20u : t == 0x010F1A98u ? obj + 0x90u : 0u;
    }
    fillClass(ram, r, c, rel);
    const uint32_t NP = g_np;
    for (int i = 0; i < 6; ++i) g_vpool[i] = floats(ram, r, 16u) + (r.chance(4) ? 4u * r.small(4) : 0u);
    const uint32_t id = words(r, 8u);
    put32(ram, id, obj);
    put32(ram, id + 4u, ((!rel && r.chance(4)) ? 0x80000000u : 0u) | r.small(NP) << 24 | r.small(8));
    uint32_t out = alloc(r, 16u) + (r.chance(4) ? 4u * r.small(4) : 0u);
    uint32_t point = floats(ram, r, 16u) + (r.chance(4) ? 4u * r.small(4) : 0u);
    if (!rel && r.chance(30)) { region(r, 0x01FFFF00u, 0x02000000u); out = 0x01FFFFF8u; }
    if (!rel && r.chance(40)) { point = 0x02000000u | point; }
    g_entry.r[4][0] = sxd(out);
    g_entry.r[5][0] = !rel && r.chance(40) ? 0x02000000ull | id : sxd(id);
    g_entry.r[6][0] = sxd(point);
    g_entry.r[7][0] = r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32();
    for (int i = 29; i < 32; ++i) if (r.chance(2)) g_entry.vf[i] = _mm_setr_ps(rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3));
    g_entry.vf[0] = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f); // (VU0's vf0 is fixed)
    for (int i : {5, 6, 7, 8, 10, 14, 15, 16, 17}) if (r.chance(2)) g_entry.vf[i] = _mm_setr_ps(rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3));
    (void)fn;
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    if (target == 0x010F1A20u) { SET_GPR_U64(c, 2, (r.next() & ~0xFFFFFFFFull) | g_cls); return; }
    if (target == 0x01116108u)
    {
        const uint32_t a0 = GPR_U32(c, 4);
        for (int k = 0; k < 3; ++k) put32(ram, a0 + 4u * k, g_vpool[r.small(6)]);
        if (r.chance(2)) c->vu0_vf[10] = _mm_setr_ps(rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3));
        if (r.chance(2)) c->vu0_acc = _mm_setr_ps(rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3), rf(r, -3, 3));
    }
    SET_GPR_U64(c, 2, r.next());
}
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r)
{
    if (!g_floats.empty()) put32(ram, g_floats[r.small((uint32_t)g_floats.size())], fbits(rf(r, -4, 4)));
}
'''

MUTANTS = {
    1: (F, '        r.f1 = best;\n        float d =', '        float d ='),
    2: (F, '            u.k = 2u;', '            u.k = 1u;'),
    3: (F, '                    cls = object + 0x90u;', '                    cls = object + 0x80u;'),
    4: (F, 'PS2_FORCE_INLINE __m128 add3(__m128 a, __m128 b) { return d1::vsel(a, d1::vadd(in(a), in(b)), d1::mask(1, 1, 1, 0)); }',
        'PS2_FORCE_INLINE __m128 add3(__m128 a, __m128 b) { return d1::vsel(a, d1::vadd(in(a), in(b)), d1::mask(1, 1, 1, 1)); }'),
    5: (F, '        u.saved[9] = kRaVertices;', '        u.saved[9] = kRaClass;'),
    6: (F, '                const uint32_t cached = m.u32(cache + 0x14u) + (inf.vertex << 4);', '                const uint32_t cached = m.u32(cache + 0x14u) + (inf.vertex << 3);'),
    7: (F, '        made = res < 0 || u.modified || u.cornerFlags != 0;', '        made = res < 0 || u.cornerFlags != 0;'),
    8: (F, '                        if (!u.modOk)', '                        if (u.modOk && !u.modOk)'),
    9: (F, '        SET_GPR_S32(ctx, 3, static_cast<int32_t>(u.v1));', ''),
    10: (F, '        uint32_t u32(uint32_t a) const { return plain(a, 4u) ? m.u32(a) : READ32(a); }', '        uint32_t u32(uint32_t a) const { return m.u32(a); }'),  # (equivalent here: the stand-in's slow path masks as m does)
    11: (F, '        if (u.cornerFlags & 2)', '        if (u.cornerFlags & 1)'),
}

if __name__ == '__main__':
    K.main(sys.modules[__name__])
