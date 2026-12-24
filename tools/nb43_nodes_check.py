#!/usr/bin/env python3
"""nb43_nodes_check.py (round NB43, docs/decomp_nb43.md): game/overrides/motion_nodes.cpp (the motion accessors, a node's rest
pose, the option nodes' sub geometries, baseCall / optionNodesCall) against dc1_motion.cpp at d13a2e4a (nb42). Both sides
fall back to motion_access.cpp (the same file, compiled once). Harness: tools/nb42_kit.py.

The world: tools/nb42_motion_check.py's (the motion tables, handles, resources, the anime slots, the skeleton and quaternions),
for every function, plus round DC1's link sites: all twelve empty-table pairs and the three plain / blend pairs agreeing 3 times
in 4 (one off 1 in 40), else as the motion world left them (they rarely agree: the older natives run); the base qword's pair;
the sub geometries' jal (wrong 1 in 15). A new game frame every case (both sides decode the links again). Functions 8 / 9:
baseCall (pos / quaternion; its bool in v0), 10: optionNodesCall (a0 the character, a1 the sp).

usage: nb43_nodes_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_REV = 'd13a2e4a'  # nb42
OLD_FILE = 'dc1_motion.cpp'
F = 'motion_nodes.cpp'
NEWS = ('motion_access.cpp', F)
TAG = 'nodes'
FNS = ('blendLast', 'physicalId', 'version', 'nbOptionNodes', 'optionNodeId', 'subGeometries', 'basePos', 'baseQuat', 'baseCallPos',
       'baseCallQuat', 'optionNodesCall')


def OLD_EDIT(t):
    return '#include "chara_types.h"\n' + t.replace('dc1mot', 'old_dc1mot')


def _wrap(ns):
    return ('static void %(n)s_bcp(uint8_t *b, R5900Context *c, PS2Runtime *rt) { SET_GPR_U64(c, 2, %(n)s::baseCall(b, c, rt, true, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_U64(c, 7), 0u, 0u)); c->pc = 0x1234u; }\n'
            'static void %(n)s_bcq(uint8_t *b, R5900Context *c, PS2Runtime *rt) { SET_GPR_U64(c, 2, %(n)s::baseCall(b, c, rt, false, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), GPR_U64(c, 7), 0u, 0u)); c->pc = 0x1234u; }\n'
            'static void %(n)s_onc(uint8_t *b, R5900Context *c, PS2Runtime *rt) { %(n)s::optionNodesCall(b, c, rt, GPR_U32(c, 4), GPR_U32(c, 5)); }\n') % {'n': ns}


def _row(ns, sw):
    return ('{%(x)s::entryBlendLast, %(x)s::entryPhysicalId, %(x)s::entryVersion, %(x)s::entryNbOptionNodes, %(x)s::entryOptionNodeId, %(x)s::%(sg)s, '
            '%(x)s::%(bp)s, %(x)s::%(bq)s, %(x)s_bcp, %(x)s_bcq, %(x)s_onc}') % {
        'x': ns, 'sg': 'entrySubGeometriesSw' if sw else 'entrySubGeometries', 'bp': 'entryBasePosSw' if sw else 'entryBasePos',
        'bq': 'entryBaseQuatSw' if sw else 'entryBaseQuat'}


TABLE = _wrap('old_dc1mot') + _wrap('dc1mot') + 'static const Body kOld[] = ' + _row('old_dc1mot', True) + ';\nstatic const Body kNew[] = ' + _row('dc1mot', False) + ';'

MUTANTS = {
    1: (F, 'return t != 0u && t != g.word(k.empty) ? t : 0u;', 'return t != 0u ? t : 0u;'),
    2: (F, '            ok = ok && pairAt(s[0], s[1]) == b;', '            ok = ok && true;'),
    3: (F, '            r = sel<8>(r, sub(r, bc<0>(r)));', '            r = sel<8>(r, add(r, bc<0>(r)));'),
    4: (F, '            t.set(7, slot + offsetof(AnimeSlot, sub));', '            t.set(7, slot);'),
    5: (F, 'return apply4<1, 1>(R.r0, R.r1, R.r2, unitW(), p);', 'return apply4<1, 1>(R.r0, R.r2, R.r1, unitW(), p);'),
}

DECOMP_EXTRA = r"""
namespace sotc_decomp
{
    extern bool g_motionOn;
    inline bool motionOn() { return g_motionOn; }
    enum { kDc1Mot = 4 };
    inline uint64_t g_gameFrame = 0;
    inline int lane(const PS2Runtime *) { return 0; }
}
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
"""

EXTRA_HEADERS = {
    'motion_core.h': '#pragma once\nnamespace motion_core { void optionNodes(uint8_t *, R5900Context *, PS2Runtime *); }\n',
    'optnode_exact.h': '#pragma once\nnamespace optnode_exact { void physicalNodeId(uint8_t *, R5900Context *, PS2Runtime *); }\n',
    'chara_types.h': open(os.path.join(K.WT, 'game/overrides/chara_types.h')).read(),
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kMot = 0x010B0000u;
namespace sotc_decomp { bool g_motionOn; }
namespace motion_core { void optionNodes(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }
namespace optnode_exact
{
    void physicalNodeId(uint8_t *ram, R5900Context *c, PS2Runtime *)
    {
        g_log->push_back(0x0E7AC7ULL);
        for (int i : {4, 5, 6, 29, 31}) g_log->push_back(GPR_U64(c, i));
        g_log->push_back(hashMem(ram, kArena, kArena + kArenaSize));
        SET_GPR_U64(c, 2, mix(GPR_U64(c, 4), GPR_U64(c, 6)));
        c->pc = GPR_U32(c, 31);
    }
}
static void pairAt(Rng &r, uint32_t hi, uint32_t lo, uint32_t x)
{
    put32(g_ram[0], hi, (r.u32() & 0xFFFF0000u) | (((x + 0x8000u) >> 16) & 0xFFFFu));
    put32(g_ram[0], lo, (r.u32() & 0xFFFF0000u) | (x & 0xFFFFu));
}
static uint32_t g_empty[2], g_desc[3], g_tab[3], g_cells, g_elem[3][8], g_handles[24], g_nHandles, g_chara;
static const uint32_t kElem = 0x60u;
// a handle word at h to element idx of table k (through cell k; cell 3 holds 0, cell 4 a random table pointer)
static void handleTo(Rng &r, uint32_t h, int k, uint32_t idx)
{
    if (r.chance(15)) { put32(g_ram[0], h, 0u); return; }
    const uint32_t cell = g_cells + 4u * (r.chance(20) ? 3u : (uint32_t)k);
    put32(g_ram[0], h, (idx << 18) | ((h - cell) & 0x3FFFFu));
}
static void sites(Rng &r, const uint32_t (&s)[10])
{
    // emptyA, plain, emptyB, emptyC, blend
    for (int i = 0; i < 5; ++i)
    {
        uint32_t x;
        if (i == 1) x = g_desc[0];
        else if (i == 4) x = g_desc[1];
        else x = g_empty[r.chance(6)];
        if (r.chance(12)) x = r.chance(2) ? r.u32() : g_desc[2];
        pairAt(r, s[2 * i], s[2 * i + 1], x);
    }
}
static void motionWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kMot; a < kMot + 0x18000u; a += 4) put32(ram, a, r.u32());
    g_regions.push_back({kMot, kMot + 0x18000u});
    // the empties' globals, the descriptors (element size +0xc), the tables (+8 the descriptor, +0x10 the base)
    for (int i = 0; i < 2; ++i) g_empty[i] = alloc(r, 0x10u);
    for (int i = 0; i < 3; ++i) { g_desc[i] = alloc(r, 0x10u); put32(ram, g_desc[i] + 0xCu, kElem); }
    g_cells = alloc(r, 0x20u);
    for (int i = 0; i < 3; ++i)
    {
        g_tab[i] = alloc(r, 0x20u);
        put32(ram, g_tab[i] + 8u, g_desc[i]);
        const uint32_t base = alloc(r, kElem * 8u);
        for (uint32_t a = base; a < base + kElem * 8u; a += 4) put32(ram, a, 0u);
        put32(ram, g_tab[i] + 0x10u, base);
        for (int e = 0; e < 8; ++e) g_elem[i][e] = base + kElem * e;
        put32(ram, g_cells + 4u * i, g_tab[i]);
    }
    put32(ram, g_cells + 12u, 0u);
    put32(ram, g_cells + 16u, g_tab[r.small(3)]);
    for (int i = 0; i < 2; ++i) put32(ram, g_empty[i], r.chance(8) ? g_tab[r.small(3)] : r.u32());
    // the plain elements' resources: at 256 KB boundaries (their low 18 bits 0: not a handle), headers, ids
    for (int e = 0; e < 8; ++e)
    {
        const uint32_t res = 0x00900000u + 0x40000u * (e & 3);
        if (e < 4)
        {
            for (uint32_t a = res; a < res + 0x100u; a += 4) put32(ram, a, 0u);
            g_regions.push_back({res, res + 0x100u});
            const uint32_t hdr = res + 0x40u, ids = res + 0x80u;
            put32(ram, res + 0x20u, hdr);
            const uint32_t v = r.small(11);
            put32(ram, hdr, (r.u32() & 0xFFFF0000u) | (uint16_t)(int16_t)((int)v - 2));
            put32(ram, hdr + 0x18u, r.chance(10) ? 0xFFFFFFFFu : r.small(7));
            put32(ram, hdr + 0x28u, ids);
            for (int k = 0; k < 8; ++k) put8(ram, ids + k, r.chance(4) ? (uint8_t)r.u32() : (uint8_t)r.small(8));
        }
        put32(ram, g_elem[0][e] + 0xCu, r.chance(8) ? 0u : res);
        put32(ram, g_elem[0][e], r.u32() & ~0x3FFFFu);
    }
    // the blend elements: a chain of 0..3 handles at +0xc..; every element's +0x50: a handle to a plain / other element
    for (int e = 0; e < 8; ++e)
    {
        const uint32_t E = g_elem[1][e];
        handleTo(r, E, (int)r.small(3) == 1 ? 0 : (int)r.small(3), r.small(8));
        const uint32_t n = r.small(4);
        for (uint32_t k = 1; k <= n; ++k) handleTo(r, E + 0xCu * k, r.chance(2) ? 1 : 0, r.small(8));
        if (n > 0 && get32(ram, E + 0xCu * n) == 0u) put32(ram, E + 0xCu * n, 0u);
    }
    // the blend chains reach only blend elements (+0xc handles) whose final +0x50 leads to a plain / other table
    for (int i = 0; i < 3; ++i)
        for (int e = 0; e < 8; ++e) handleTo(r, g_elem[i][e] + 0x50u, r.chance(5) ? 2 : 0, r.small(8));
    // the blend elements' first word: a handle to a blend element; keep the chains acyclic: blend element e refers to
    // blend elements only through +0x50s (none) and +0xc chains, which blendLast walks but never follows back
    g_nHandles = 0;
    const uint32_t harr = alloc(r, 4u * 16u);
    for (int i = 0; i < 16; ++i) { handleTo(r, harr + 4u * i, (int)r.small(3), r.small(8)); g_handles[g_nHandles++] = harr + 4u * i; }
    for (int i = 0; i < 8; ++i) g_handles[g_nHandles++] = g_elem[(int)r.small(3)][r.small(8)] + 0x50u;
}
// round DC1's link sites (every empty / plain / blend pair agreeing, 3 in 4; else as motionWorld left them), the base pair,
// the sub geometries' jal (wrong 1 in 15)
static void dc1Links(Rng &r)
{
    static const uint16_t kE[][2] = {{0x2908u, 0x290Cu}, {0x2940u, 0x2948u}, {0x29ECu, 0x29F0u}, {0x3850u, 0x3854u}, {0x3898u, 0x389Cu}, {0x3960u, 0x3964u},
                                     {0x39E8u, 0x39ECu}, {0x3A30u, 0x3A34u}, {0x3AB0u, 0x3AB4u}, {0x3700u, 0x3704u}, {0x3748u, 0x374Cu}, {0x37C8u, 0x37CCu}};
    static const uint16_t kP[][2] = {{0x381Cu, 0x3868u}, {0x39BCu, 0x3A00u}, {0x36D4u, 0x3718u}};
    static const uint16_t kB[][2] = {{0x3974u, 0x397Cu}, {0x3AC4u, 0x3ACCu}, {0x37DCu, 0x37E4u}};
    put32(g_ram[0], kMot + 0x167F8u, r.chance(15) ? r.u32() : 0x0C000000u | ((kMot + 0x13650u) >> 2));
    pairAt(r, kMot + 0x6E80u, kMot + 0x6E88u, alloc(r, 0x10u));
    if (r.chance(4)) return;
    const uint32_t e = g_empty[r.chance(6)];
    for (const auto &s : kE) pairAt(r, kMot + s[0], kMot + s[1], r.chance(40) ? g_empty[1] : e);
    for (const auto &s : kP) pairAt(r, kMot + s[0], kMot + s[1], r.chance(40) ? g_desc[2] : g_desc[0]);
    for (const auto &s : kB) pairAt(r, kMot + s[0], kMot + s[1], r.chance(40) ? g_desc[2] : g_desc[1]);
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    sotc_decomp::g_motionOn = !r.chance(10);
    ++sotc_decomp::g_gameFrame;
    g_chara = 0;
    static const uint32_t kBlendSites[6] = {kMot + 0x2908u, kMot + 0x290Cu, kMot + 0x2940u, kMot + 0x2948u, kMot + 0x29ECu, kMot + 0x29F0u};
    static const uint32_t kPhys[10] = {kMot + 0x3850u, kMot + 0x3854u, kMot + 0x381Cu, kMot + 0x3868u, kMot + 0x3898u, kMot + 0x389Cu, kMot + 0x3960u, kMot + 0x3964u, kMot + 0x3974u, kMot + 0x397Cu};
    static const uint32_t kVer[10] = {kMot + 0x39E8u, kMot + 0x39ECu, kMot + 0x39BCu, kMot + 0x3A00u, kMot + 0x3A30u, kMot + 0x3A34u, kMot + 0x3AB0u, kMot + 0x3AB4u, kMot + 0x3AC4u, kMot + 0x3ACCu};
    static const uint32_t kNb[10] = {kMot + 0x3700u, kMot + 0x3704u, kMot + 0x36D4u, kMot + 0x3718u, kMot + 0x3748u, kMot + 0x374Cu, kMot + 0x37C8u, kMot + 0x37CCu, kMot + 0x37DCu, kMot + 0x37E4u};
    {
        motionWorld(r);
        for (int i = 0; i < 3; ++i) pairAt(r, kBlendSites[2 * i], kBlendSites[2 * i + 1], r.chance(10) ? r.u32() : g_empty[r.chance(6)]);
        sites(r, kPhys);
        sites(r, kVer);
        sites(r, kNb);
        // the recover points' jals and messages
        for (uint32_t s : {kMot + 0x38E8u, kMot + 0x3A78u, kMot + 0x3790u})
            put32(ram, s, 0x0C000000u | (0x0010F000u + r.small(0x100u)));
        dc1Links(r);
    }
    const uint32_t h = g_handles[r.small(g_nHandles ? g_nHandles : 1)];
    switch (fn)
    {
    case 0: g_entryPc = 0x010B28E0u; g_entry.r[4][0] = sxd(h); break;
    case 1:
        g_entryPc = 0x010B3810u; g_entry.r[4][0] = sxd(h);
        g_entry.r[5][0] = r.chance(4) ? r.next() : r.small(8);
        break;
    case 2: g_entryPc = 0x010B39B0u; g_entry.r[4][0] = sxd(h); break;
    case 3: g_entryPc = 0x010B36C8u; g_entry.r[4][0] = sxd(h); break;
    case 4:
    {
        g_entryPc = 0x010C6710u;
        const uint32_t list = alloc(r, 0x10u);
        put32(ram, list, r.chance(3) ? 0u : r.chance(4) ? (uint32_t)-(int32_t)r.small(3) : r.small(4));
        g_entry.r[4][0] = sxd(list);
        g_entry.r[5][0] = sxd(h);
        g_entry.r[6][0] = r.chance(5) ? r.next() : r.chance(6) ? (uint64_t)-(int64_t)r.small(3) : r.small(8);
        break;
    }
    case 10:
        g_entryPc = 0x010BFC60u;
        g_entry.r[4][0] = r.next();
        g_entry.r[5][0] = sxd(g_entrySp - 0x40u * r.small(4));
        break;
    case 5:
    {
        g_entryPc = 0x010C6798u;
        g_chara = alloc(r, 0x400u);
        const uint32_t sl = alloc(r, 0x80u * 6u);
        put32(ram, g_chara + 0x3FCu, r.chance(6) ? (uint32_t)-(int32_t)r.small(2) : r.small(6));
        put32(ram, g_chara + 0x30Cu, sl);
        for (int s = 0; s < 6; ++s) put32(ram, sl + 0x80u * s + 0x44u, r.chance(3) ? 0xFFFFFFFEu : r.u32());
        g_entry.r[6][0] = sxd(g_chara);
        break;
    }
    default:
    {
        g_entryPc = (fn & 1) == 0 ? 0x010B6E80u : 0x010B6F60u;
        const uint32_t out = alloc(r, 0x20u), skel = alloc(r, 0x10u), nodes = alloc(r, 0x40u * 8u), quats = alloc(r, 0x10u * 8u);
        const uint32_t konst = alloc(r, 0x10u);
        for (uint32_t a = kMot + 0x6E00u; a < kMot + 0x6F00u; a += 4) put32(ram, a, r.u32());
        g_regions.push_back({kMot + 0x6E00u, kMot + 0x6F00u});
        pairAt(r, kMot + 0x6E80u, kMot + 0x6E88u, konst);
        for (int k = 0; k < 4; ++k) put32(ram, konst + 4u * k, fbits(rf(r, -2, 2)));
        put32(ram, skel + 8u, nodes);
        for (int n = 0; n < 8; ++n)
        {
            for (int k = 0; k < 4; ++k) put32(ram, nodes + 0x40u * n + 0x10u + 4u * k, r.chance(30) ? oddBits(r) : fbits(rf(r, -50, 50)));
            put32(ram, nodes + 0x40u * n + 0x38u, n == 0 || r.chance(4) ? 0xFFFFFFFFu : r.small(n));
            float q[4], l = 0;
            for (int k = 0; k < 4; ++k) { q[k] = rf(r, -1, 1); l += q[k] * q[k]; }
            for (int k = 0; k < 4; ++k) put32(ram, quats + 0x10u * n + 4u * k, r.chance(40) ? oddBits(r) : fbits(q[k] / std::sqrt(l > 0 ? l : 1)));
        }
        for (int k = 0; k < 4; ++k) put32(ram, out + 4u * k, r.u32());
        g_entry.r[4][0] = sxd(out); g_entry.r[5][0] = sxd(skel); g_entry.r[6][0] = sxd(quats);
        g_entry.r[7][0] = r.chance(5) ? ~0ull : r.small(8);
        g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
        break;
    }
    }
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r) { SET_GPR_U64(c, 2, r.next()); }
static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r)
{
    if (target == 0x010C3650u && g_chara) put32(ram, g_chara + 0x3FCu, r.small(6));
}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
