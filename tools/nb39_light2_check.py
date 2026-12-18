#!/usr/bin/env python3
"""nb39_light2_check.py (round NB39, docs/decomp_nb39.md): game/overrides/light_blend.cpp (manager_sub_010F8360 the blend,
manager_sub_010F5F60 the light matrices), host C++, against the bodies they replace: decomp_light.cpp at git 70097c30 (nb38)
as the release runs them, through the slots' dispatchers with d1native on (blendLightsSw -> round D3's d3BlendCore,
lightMatricesSw -> round D1's lightMatricesCore / normalLightCore; their guards' fall-backs to round 49's bodies).

The old text is cut out of the file verbatim (its first namespace up to ExecGlobalLightMan, the light matrices' round 49
section, the D1 section up to objectLight, the D3 section up to objectLight): nothing else of it is reachable from the two
dispatchers. The driver is nb39_light1_check.py's (one host build, -O1 -fno-strict-aliasing -ffp-contract=off
-frounding-math, sse2neon; the two jobs: the host's default float mode and the game thread's). No guest calls (the code's
jal words at 0x10f8394 (memset), 0x10f6078 / 0x10f6140 (iosMakeLightColorMatrix), 0x10f6128 (iosMakeNormalLightMatrix) are
set as the ELF has them: the D guards read them).

The world: main RAM and the scratchpad per side; the work area in the arena or the scratchpad (half each), the light records
in the arena, the geometry's light block there (one case in eight in the scratchpad: Space's other side); all 16-byte aligned; floats from the usual generator (1 in 40 odd patterns).
  fn 0 blend: the work area's 0x5c4 bytes random (the ambient record +0xf0, the output record +0x240); a1 -2 .. 32 lights
       (mostly 1 .. 4) in the list (+0x540), each a 0x148-byte record: weights 0 / 0..1 / 1 / above 1 / negative, flags
       with 4 half the time, the parts' rgb (0 at times, so a sum can be 0: the divide by zero), unit or random directions
       (both signs of the dot product).
  fn 1 matrices: the three work lights (+0x534) at the work area's +0x450 or anywhere in the arena, kinds with 4 or not,
       the flags record (the work area itself, as the light pass
       passes it, or another) +0x18 zero half the time; directions random, unit, or 0 (RSQRT of 0), y above / below -0.7071.

Compared after the call: every byte of the arena, the stack window and the scratchpad, and, every 16th case, all 32 MB; then,
by nb_abi (tools/nb32kit/abi_q.py: callers read manager_sub_010F8360's vf7.w vf8.w vf9.w, OUT f0; manager_sub_010F5F60's
OUT f0):
  blend:    everything but v0 / v1 / a1 / t0 (r2 r3 r5 r8), f1-f5, fcr31, vf5, vf6, vf14, vf15, ACC (MAY, not OUT). (vf7 / vf8 /
            vf9 compared whole: the new code leaves the same lanes.)
  matrices: everything but v0 / v1 (r2 r3), f1, fcr31, vf5-vf7, vf14-vf17, vf24-vf27, ACC, Q, the VU0 status (MAY, not OUT).

Layouts not generated (impossible for the game's callers, not proven): addresses outside main RAM and the scratchpad (the
old guards' fall-backs to round 49's bodies), unaligned records (lq / sq), more than 32 lights (the list holds 32: the old
guard's fall-back), a light record overlapping the work area or another light (each light is its own record; the ambient
record is the work area's own and is appended by the blend itself), work lights overlapping the work area's rows +0x50..+0xb0
(they are its +0x450 records).
Not walked on the old side: those fall-backs.

usage: nb39_light2_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs, sse2neon, run_all)
import nb38_hot43a_check as H43  # noqa: E402  (d1_native)
import nb39_light1_check as L1  # noqa: E402  (the driver, the stubs)

OLD_REV = '70097c30'  # nb38
NEWS = ('light_blend.cpp',)
NAMES = ('blend', 'matrices')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    # blend
    1: ('light_blend.cpp', '        out.flags |= 0x3Cu;', '        out.flags |= 0x38u;'),
    2: ('light_blend.cpp', '                const float share = l.weight * subF(1.0f, f20);', '                const float share = l.weight * subF(1.0f, 0.0f);'),
    3: ('light_blend.cpp', '                const V from = (l.flags & 4u) ? l.colour : w.ambient.colour;', '                const V from = (l.flags & 8u) ? l.colour : w.ambient.colour;'),
    # (4 was 0x1C0 -> 0x1E0: equivalent, bit 0x20 is already in the 0x3C the output gets; now bit 0x100 dropped)
    4: ('light_blend.cpp', '                out.flags |= l.flags & 0x1C0u;', '                out.flags |= l.flags & 0x0C0u;'),
    5: ('light_blend.cpp', '                if (1.0f <= f20 || !(n < reach))', '                if (1.0f < f20 || !(n < reach))'),
    6: ('light_blend.cpp', '        if (f20 < 1.0f)', '        if (f20 <= 1.0f)'),
    7: ('light_blend.cpp', '            w.list[n] = work + static_cast<uint32_t>(offsetof(LightWork, ambient));', '            w.list[n] = work + static_cast<uint32_t>(offsetof(LightWork, out));'),
    8: ('light_blend.cpp', '                f0 = a.part[k].b * share;', '                f0 = a.part[k].g * share;'),
    9: ('light_blend.cpp', '                    const float bright = fdiv(a.b * share, sum[k]);', '                    const float bright = fdiv(a.g * share, sum[k]);'),
    10: ('light_blend.cpp', '                    const bool none = share == 0.0f;', '                    const bool none = share <= 0.0f;'),
    11: ('light_blend.cpp', '                    o.g = addF(o.g, a.g * share);', '                    o.g = addF(o.g, a.r * share);'),
    12: ('light_blend.cpp', '                        if (!none)\n                            o.dir = a.dir;', '                        o.dir = a.dir;'),
    13: ('light_blend.cpp', '                    const float total = addF(f20, bright);', '                    const float total = addF(1.0f, bright);'),
    14: ('light_blend.cpp', '                    if (static_cast<int32_t>(bits(lane<0>(dot))) < 0)', '                    if (static_cast<int32_t>(bits(lane<0>(dot))) > 0)'),
    15: ('light_blend.cpp', '                    dot = sel<1>(dot, add(dot, bc<3>(dot)));\n', ''),
    16: ('light_blend.cpp', '                    vf8 = sel<8>(vf8, sub(op(k0), bc<0>(op(vf7))));', '                    vf8 = sel<8>(vf8, sub(op(k0), bc<1>(op(vf7))));'),
    17: ('light_blend.cpp', '                    vf9 = add(mul(op(here), bc<0>(op(vf7))), mul(op(dir), bc<3>(op(vf8))));', '                    vf9 = add(mul(op(dir), bc<0>(op(vf7))), mul(op(here), bc<3>(op(vf8))));'),
    18: ('light_blend.cpp', '        w[1] = static_cast<uint32_t>(static_cast<int32_t>(w[0]) >> 31);', '        w[1] = 0u;'),
    19: ('light_blend.cpp', '                out.brightness = addF(out.brightness, out.brightness * share);\n                f20', '                out.brightness = addF(out.brightness, share);\n                f20'),
    20: ('light_blend.cpp', '            reach = n + 1;', '            reach = n;'),
    # matrices
    21: ('light_blend.cpp', '        const V ambient = sel<8>(mul(w.out.colour, splat(k)), splat(1.0f));', '        const V ambient = mul(w.out.colour, splat(k));'),
    22: ('light_blend.cpp', '                if (l->kind & 4u)', '                if (l->kind & 2u)'),
    23: ('light_blend.cpp', '                geo.flags &= ~2ull;', '                geo.flags &= ~3ull;'),
    24: ('light_blend.cpp', '            f0 = light->last;', '            f0 = light->range;'),
    25: ('light_blend.cpp', '            w.colourRows[1] = k0;', '            w.colourRows[1] = w.colourRows[0];'),
    26: ('light_blend.cpp', '            w.colourRows[i] = sel<7>(col, mul(col, splat(k)));', '            w.colourRows[i] = mul(col, splat(k));'),
    27: ('light_blend.cpp', '            std::memset(reinterpret_cast<uint8_t *>(&w.dirRows[i]) + 12, 0, 4);', '            std::memset(reinterpret_cast<uint8_t *>(&w.dirRows[i]) + 8, 0, 4);'),
    28: ('light_blend.cpp', '        if (floorY < f0)', '        if (f0 < floorY)'),
    29: ('light_blend.cpp', '        r1 = sel<4>(r1, add(z, bc<1>(e)));', '        r1 = sel<4>(r1, add(z, bc<2>(e)));'),
    30: ('light_blend.cpp', '        const V neg = bc<0>(sub(k0, bc<3>(k0))); // 0 - 1', '        const V neg = bc<3>(k0);'),
    31: ('light_blend.cpp', '        f = sel<7>(f, mul(f, splat(vuRsqrt(one, lf))));', '        f = sel<7>(f, mul(f, splat(vuRsqrt(one, le))));'),
    32: ('light_blend.cpp', '        const V len = add(add(mul(k0, bc<0>(sq)), mul(k0, bc<1>(sq))), mul(k0, bc<2>(sq)));', '        const V len = add(mul(k0, bc<0>(sq)), mul(k0, bc<1>(sq)));'),
    33: ('light_blend.cpp', '        geo.colour[3] = ambient;\n        t.setF(0, f0);\n        c->pc = t.get32(31);\n    }', '        t.setF(0, f0);\n        c->pc = t.get32(31);\n    }'),
    34: ('light_blend.cpp', '            geo.flags |= 2ull;', '            geo.flags |= 1ull;'),
}


def old_body():
    """decomp_light.cpp at nb38: the pieces the two dispatchers reach"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_light.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def piece(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    out = piece('namespace decomp_light\n{\n    using sotc_decomp::returnTo;', '    // ---- ExecGlobalLightMan (a0 the object\'s light query') + '}\n'
    out += 'namespace decomp_light\n{\n' + piece('    // ---- manager_sub_010F5F60 (a0 the work area, a1 the object', '    // ---- manager_sub_010F4FB8 (a0 the sort list)') + '}\n'
    out += piece('// ---- Round D1 (d1native', '    // ---- manager_sub_010F4A18 (objectLight) ---') + '}\n'
    out += piece('// ---- Round D3 (d1native)', '    // ---- manager_sub_010F4A18 (objectLight) partial -> full') + '}\n'
    return '\n'.join(l for l in out.split('\n') if not l.startswith('#include'))


def driver():
    d = L1.DRIVER
    head = d[:d.index('// fn 0: the work area')].replace('#include "light_leaves.cpp"', '#include "light_blend.cpp"')
    mid = d[d.index('typedef void (*Body)'):d.index('static bool skipR')]
    main = d[d.index('int main(int argc'):]
    mid = mid.replace('static const uint32_t kEntryPc[3] = {0x010F9168u, 0x001BBE60u, 0x01136F30u};', 'static const uint32_t kEntryPc[2] = {0x010F8360u, 0x010F5F60u};')
    reps = [
        ('    // the ELF\'s jal at 0x1136f80 (iosAbsVector), as GetRateInOutCube\'s D3 guard reads it\n'
         '    for (int s = 0; s < 2; ++s) { uint32_t w = 0x0C000000u | (0x001BE898u >> 2); std::memcpy(g_ram[s] + 0x01136F80u, &w, 4); }\n',
         '    // the ELF\'s jal words the D guards read (memset; iosMakeLightColorMatrix, iosMakeNormalLightMatrix, iosMakeLightColorMatrix)\n'
         '    for (int s = 0; s < 2; ++s)\n'
         '    {\n'
         '        const uint32_t site[4] = {0x010F8394u, 0x010F6078u, 0x010F6128u, 0x010F6140u}, to[4] = {0x001283D0u, 0x001B9598u, 0x001B9468u, 0x001B9598u};\n'
         '        for (int k = 0; k < 4; ++k) { uint32_t w = 0x0C000000u | (to[k] >> 2); std::memcpy(g_ram[s] + site[k], &w, 4); }\n'
         '    }\n'),
        ('    const Body oldB[3] = {decomp_light::setWorkFromGlobalLightSw, decomp_light::getInverseMatrixFromQuaternionPosSw, decomp_light::getRateInOutCubeSw};\n'
         '    const Body newB[3] = {light_leaves::setWork, light_leaves::inverseQuatPos, light_leaves::rateCube};\n',
         '    const Body oldB[2] = {decomp_light::blendLightsSw, decomp_light::lightMatricesSw};\n'
         '    const Body newB[2] = {light_blend::blend, light_blend::matrices};\n'),
        ('        const B bs[] = {{0, 0, "setWork 3 lights"}, {1, 0, "inverseQuatPos"}, {2, 0, "rateCube (a random point)"}, {2, 1, "rateCube (the 3-axis divide)"}};\n',
         '        const B bs[] = {{0, 0, "blend 3 lights + ambient"}, {1, 0, "matrices (three lights)"}, {1, 1, "matrices (the only light)"}};\n'),
        ('                    for (int i = 0; i < iters / 4; ++i)\n                    {\n                        if (b.fn == 0) { uint32_t z = 0; std::memcpy(hostOf(side, (uint32_t)g_entry.r[4][0] + 0x530u), &z, 4); }\n                        runSide(side, f, c);\n                    }\n',
         '                    for (int i = 0; i < iters / 4; ++i) runSide(side, f, c);\n'),
        ('    unsigned bad[3] = {0}, done[3] = {0};', '    unsigned bad[2] = {0}, done[2] = {0};'),
        ('        for (int fn = 0; fn < 3; ++fn)', '        for (int fn = 0; fn < 2; ++fn)'),
        ('    for (int f = 0; f < 3; ++f) std::printf', '    for (int f = 0; f < 2; ++f) std::printf'),
        ('            if (fn == 0 && std::memcmp(&c[0].vu0_acc', '            if (false && std::memcmp(&c[0].vu0_acc'),
        ('            if (fn == 1 && c[0].fcr31 != c[1].fcr31)', '            if (false && c[0].fcr31 != c[1].fcr31)'),
        ('            if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status)', '            if (fn == 0 && (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status))'),
    ]
    for a, b in reps:
        assert main.count(a) == 1, a[:80]
        main = main.replace(a, b)
    return head + WORLD + mid + SKIP + main


WORLD = r'''
static uint32_t unitOr(Rng &r, uint32_t a, bool zeroW)
{
    if (r.chance(5)) { putVec(r, a, -3, 3); return a; }
    if (r.chance(25)) { for (int k = 0; k < 4; ++k) put32(a + 4u * k, 0u); return a; }
    float v[3]; double s = 0;
    for (int k = 0; k < 3; ++k) { v[k] = rf(r, -1, 1); s += v[k] * v[k]; }
    s = std::sqrt(s) + 1e-9;
    for (int k = 0; k < 3; ++k) put32(a + 4u * k, r.chance(40) ? oddBits(r) : fbits((float)(v[k] / s)));
    put32(a + 12u, zeroW ? 0u : val(r, -1, 1));
    return a;
}
static void putRecord(Rng &r, uint32_t a)
{
    for (uint32_t o = 0; o < 0x148u; o += 4) put32(a + o, r.chance(4) ? r.u32() : val(r, -2, 2));
    for (int k = 0; k < 3; ++k)
    {
        unitOr(r, a + 0x40u * k, false);
        putVec(r, a + 0x40u * k + 0x10u, 0, 255);
        for (int c = 0; c < 3; ++c) put32(a + 0x40u * k + 0x20u + 4u * c, r.chance(12) ? 0u : val(r, 0, 4));
    }
    putVec(r, a + 0x100u, 0, 255);
    uint32_t wgt;
    switch (r.small(10))
    {
    case 0: wgt = 0u; break;
    case 1: wgt = fbits(1.0f); break;
    case 2: wgt = fbits(rf(r, 1, 3)); break;
    case 3: wgt = fbits(-rf(r, 0, 1)); break;
    default: wgt = val(r, 0, 1); break;
    }
    put32(a + 0x11Cu, wgt);
    put32(a + 0x110u, r.u32() & (r.chance(2) ? ~4u : ~0u));
    put32(a + 0x12Cu, val(r, 0, 3));
}
// fn 0: the blend
static void worldBlend(Rng &r)
{
    const uint32_t w = alloc(r, 0x5D0u, g_benchPath >= 0 ? true : r.chance(2));
    for (uint32_t o = 0; o < 0x5D0u; o += 4) put32(w + o, r.chance(3) ? r.u32() : val(r, -2, 2));
    putRecord(r, w + 0xF0u);
    putRecord(r, w + 0x240u);
    int32_t n;
    if (g_benchPath >= 0) n = 3;
    else switch (r.small(12))
    {
    case 0: n = -(int32_t)r.small(3); break;
    case 1: n = 5 + (int32_t)r.small(28); break;
    default: n = 1 + (int32_t)r.small(4); break;
    }
    for (int32_t i = 0; i < (n > 0 ? n : 0); ++i)
    {
        const uint32_t l = alloc(r, 0x150u, false);
        putRecord(r, l);
        if (g_benchPath >= 0) put32(l + 0x11Cu, fbits(0.3f));
        put32(w + 0x540u + 4u * (uint32_t)i, l);
    }
    setArg(4, w);
    g_entry.r[5][0] = (uint64_t)(int64_t)n;
    if (r.chance(4)) g_entry.r[5][0] ^= (uint64_t)r.u32() << 32;
}
// fn 1: the light matrices
static void worldMatrices(Rng &r)
{
    const uint32_t w = alloc(r, 0x5D0u, g_benchPath >= 0 ? false : r.chance(2));
    for (uint32_t o = 0; o < 0x5D0u; o += 4) put32(w + o, r.chance(3) ? r.u32() : val(r, -2, 2));
    for (int i = 0; i < 3; ++i)
    {
        const uint32_t l = r.chance(3) ? alloc(r, 0x40u, false) : w + 0x450u + 0x40u * (uint32_t)i;
        for (uint32_t o = 0; o < 0x40u; o += 4) put32(l + o, val(r, -2, 2));
        unitOr(r, l + 0x10u, false);
        if (r.chance(3)) put32(l + 0x14u, fbits(rf(r, -1, -0.5)));
        putVec(r, l + 0x20u, 0, 255);
        put32(l + 0x30u, g_benchPath == 1 ? 4u : (r.u32() & (r.chance(2) ? ~4u : ~0u)));
        put32(w + 0x534u + 4u * (uint32_t)i, l);
    }
    // the flags record: the work area itself (the light pass passes a2 = a0) or another record
    const uint32_t geo = alloc(r, 0xD0u, g_benchPath < 0 && r.chance(8)), fl = r.chance(2) ? w : alloc(r, 0x20u, false);
    for (uint32_t o = 0; o < 0xD0u; o += 4) put32(geo + o, r.u32());
    if (fl != w) for (uint32_t o = 0; o < 0x20u; o += 4) put32(fl + o, r.u32());
    put32(fl + 24u, g_benchPath == 0 ? 0u : g_benchPath == 1 ? 1u : r.chance(2) ? 0u : r.u32() | 1u);
    setArg(4, w); setArg(5, geo); setArg(6, fl);
}
static void makeWorld(Rng &r)
{
    g_top = kArena;
    g_sprTop = 16u * r.small(64);
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < PS2_SCRATCHPAD_SIZE; a += 4) { uint32_t v = r.chance(3) ? r.u32() : val(r, -3, 3); std::memcpy(g_spr[0] + a, &v, 4); }
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 64) put32(a, r.u32());
    randomRegs(r);
    if (g_fn == 0) worldBlend(r);
    else worldMatrices(r);
    std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_spr[1], g_spr[0], PS2_SCRATCHPAD_SIZE);
}

'''

SKIP = r'''static bool skipR(int fn, int r) { return fn == 0 ? (r == 2 || r == 3 || r == 5 || r == 8) : (r == 2 || r == 3); }
static bool skipF(int fn, int f) { return fn == 0 ? (f >= 1 && f <= 5) : f == 1; }
static bool skipV(int fn, int v) { return fn == 0 ? (v == 5 || v == 6 || v == 14 || v == 15) : ((v >= 5 && v <= 7) || (v >= 14 && v <= 17) || (v >= 24 && v <= 27)); }

'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('class PS2Runtime\n{\npublic:\n', 'struct Ps2MemStub { uint8_t *spr = nullptr; uint8_t *getScratchpad() { return spr; } };\nclass PS2Runtime\n{\npublic:\n    Ps2MemStub m_mem;\n    Ps2MemStub &memory() { return m_mem; }\n')
    assert 'm_mem' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'runtime/ps2_memory.h'), 'w').write(L1.MEMORY_H)
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + L1.EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(driver())
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=39)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'light2-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:120]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb39_light2_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
