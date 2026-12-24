#!/usr/bin/env python3
"""nb49_layout_check.py (round NB49, docs/nb49.md): game/overrides/layout_geometry.cpp (with layout_math.h) against its text at
71ddc39f (nb49 before fork E) plus that tree's pose82::layout (bone_pose.cpp, deleted by NB49) as the release runs them (pose82
and leaves on; their =0 paths are the deletion and are not compared). Harness: tools/nb42_kit.py; the world is NB43's
(tools/nb43_layout_check.py) with the real pose82::layout on the old side (no stand-in) and the D1 kill switch random.

fn 0 update (UpdateLayoutClassGeometry 0x10f26d0): the object (0x200 bytes, bone count 0..5, flags random, the scale vectors,
seven matrix arrays: 16-aligned, 1 in 8 one unaligned, 1 in 8 two the same, 1 in 8 one outside main RAM), the object far 1 in
12 (low, below 0x1000, 1 in 32), 1 in 32 a count 1025..1028 (a negative count is not run: the general body's 32-bit loops);
1 in 8 an array outside main RAM, 1 in 8 one below 0x1000; D1 off 1 in 4 (old: pose82::layout first,
new: core); t2b::layout (stand-in, takes it 1 in 5 with D1 on).
fn 1 getLayoutClass (GetLayoutClass 0x10f1a20): NB43's world, leaves on.

usage: nb49_layout_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402
import nb43_layout_check as N43  # noqa: E402

WT = K.WT
OLD_REV = '71ddc39f'
OLD_FILE = 'layout_geometry.cpp'
F = 'layout_geometry.cpp'
HM = 'layout_math.h'
NEWS = (HM, F)
TAG = 'layout49'
FNS = ('update', 'getLayoutClass')
TABLE = ('static const Body kOld[] = {layout_geometry_old::update, decomp_layoutclass_old::getLayoutClassSw};\n'
         'static const Body kNew[] = {layout_geometry::update, decomp_layoutclass::getLayoutClassSw};')

# the D1 kill switch under the world's control (the kit's switchOn answers true for every switch)
_d1 = H.d1_native
H.d1_native = lambda: _d1().replace('    inline bool on() { return sotc_decomp::switchOn(sotc_decomp::kD1Native); }',
                                    '    extern bool g_d1nb49;\n    inline bool on() { return g_d1nb49; }')

MUTANTS = {
    1: (F, '        if (o < 0x1000u || o >= 0x01FFFE00u)', '        if (o < 0x1000u)'),
    2: (F, '        if ((d1::on() && t2b::layout(block, o, sp1, v0)) || core(d1::Mem{block}, o, sp1, v0))',
        '        if ((t2b::layout(block, o, sp1, v0)) || core(d1::Mem{block}, o, sp1, v0))'),
    3: (F, '        if ((d1::on() && t2b::layout(block, o, sp1, v0)) || core(d1::Mem{block}, o, sp1, v0))',
        '        if ((d1::on() && t2b::layout(block, o, sp1, v0)) || (d1::on() && core(d1::Mem{block}, o, sp1, v0)))'),
    4: (F, '        if (count < 0 || count > 1024)\n            return false;', '        if (count < 0 || count > 1028)\n            return false;'),
    5: (F, '            v0 = count == 0 ? ~0ull : static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp1 + 0xE0u)));',
        '            v0 = count == 0 ? ~0ull : static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp1 + 0xD0u)));'),
    6: (F, '            (m80 && (!ok(out80) || !ok(local) || !ok(inv) || !apart(out80, local) || !apart(out80, inv))))',
        '            (m80 && (!ok(out80) || !ok(local) || !ok(inv) || !apart(out80, local))))'),
    7: (F, '        const uint32_t index = static_cast<uint32_t>(block[(a0 + 8u) & PS2_RAM_MASK]) - 9u;',
        '        const uint32_t index = static_cast<uint32_t>(block[(a0 + 9u) & PS2_RAM_MASK]) - 9u;'),
    8: (F, '        std::memcpy(&target, block + ((0x01194070u + index * 4u) & PS2_RAM_MASK), 4);',
        '        std::memcpy(&target, block + ((0x01194074u + index * 4u) & PS2_RAM_MASK), 4);'),
    9: (F, '            if (__builtin_expect(g_callsOk < 0, 0))\n                g_callsOk = callsOk(block) ? 1 : 0;\n            if (!g_callsOk)',
        '            if (false)'),
    10: (F, '        if (!(f & 0x02u))\n            return true;', '        if (!(f & 0x02u))\n            return false;'),
}


def _old_pose82_layout():
    # NB49 deleted pose82::layout from bone_pose.cpp: its text at OLD_REV (the helpers it uses, then the function)
    t = subprocess.run(['git', '-C', WT, 'show', OLD_REV + ':game/overrides/bone_pose.cpp'], capture_output=True, text=True, check=True).stdout
    i = t.find('    inline bool inRam(')
    helpers = t[i:t.find('\n', t.find('    inline float32x4_t ldq(', i)) + 1]
    j = t.find('    // a x b, the 4x4 column-major product')
    mul = t[j:t.find('    bool boneProducts(', j)]
    k = t.find('    // ---- UpdateLayoutClassGeometry (0x10f26d0) ----')
    e = t.find('    // ---- manager_sub_01137F78', k)
    return ('namespace pose82\n{\n    using host_kit::Block;\n' + helpers + mul + t[k:e] + '}\n')


def OLD_EDIT(t):
    t = ('#include "sotc_decomp.h"\n#include "d1_native.h"\n#include "pose82_math.h"\n#include "layout_math.h"\n#include "chara_types.h"\n'
         '#include "host_kit.h"\n#include <cstddef>\n#include <cstring>\n' + t)
    t = t.replace('namespace layout_geometry\n', 'namespace layout_geometry_old\n').replace('layout_geometry::', 'layout_geometry_old::')
    t = t.replace('namespace decomp_layoutclass\n', 'namespace decomp_layoutclass_old\n').replace('decomp_layoutclass::', 'decomp_layoutclass_old::')
    return t + '\n' + _old_pose82_layout()


DECOMP_EXTRA = N43.DECOMP_EXTRA
EXTRA_HEADERS = N43.EXTRA_HEADERS

WORLD = N43.WORLD.replace(
    '''namespace pose82
{
    bool layout(uint8_t *ram, R5900Context *c)
    {
        if (!g_p82) return false;
        SET_GPR_U64(c, 2, 0x82ull);
        put32(ram, GPR_U32(c, 4) + 0x1C4u, 0x82828282u); // a mark
        c->pc = GPR_U32(c, 31);
        return true;
    }
}
''', 'namespace d1 { bool g_d1nb49 = true; }\n').replace(
    '''    sotc_decomp::g_pose82 = !r.chance(8);
    sotc_decomp::g_leaves = !r.chance(8);''', '''    sotc_decomp::g_pose82 = true; // (the release: the =0 paths are deleted)
    sotc_decomp::g_leaves = true;
    d1::g_d1nb49 = !r.chance(4);''').replace(
    '''    if (r.chance(8)) a[r.small(7)] = a[r.small(7)];''', '''    if (r.chance(8)) a[r.small(7)] = a[r.small(7)];
    if (r.chance(32)) put32(ram, o + 0x1B4u, (get32(ram, o + 0x1B4u) & 0xFFFF0000u) | (1025u + r.small(4))); // > 1024: core declines
    if (r.chance(8)) a[r.small(7)] = 0x02000000u + 0x40u * r.small(64); // outside main RAM (the mirror: the general body's masks)
    if (r.chance(8)) a[r.small(7)] = r.small(16) * 0x10u; // low (below 0x1000)''').replace(
    '''    if (g_bench) { g_t2 = false; g_p82 = false; sotc_decomp::g_pose82 = true; }''',
    '''    if (r.chance(32)) g_entry.r[4][0] = r.small(0x1000u) & ~3u; // low (below 0x1000): core declines
    if (g_bench) { g_t2 = false; d1::g_d1nb49 = true; g_entry.r[4][0] = sxd(o); }''')
assert 'g_d1nb49 = !r.chance(4)' in WORLD and 'namespace d1 { bool g_d1nb49' in WORLD and 'low (below 0x1000)' in WORLD

if __name__ == '__main__':
    K.main(sys.modules[__name__])
