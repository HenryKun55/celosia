#!/usr/bin/env python3
"""nb51_dc2_check.py (round NB51 fork D): dc2_chara.cpp's two rewritten bodies against their text at OLD_REV (0e59c957, nb51's
base), both in one host driver (tools/nb42_kit.py's harness: clang, sse2neon, each side its own 32 MB RAM, guest calls stubbed
by a recorder):

  0 tension   clothmath_doubleTensionMove (0x1139b30): old tensionD1Core + its TensionRegs adapter (SOTC_MOTION on, the release)
              vs the new tensionMove + adapter. The new one no longer writes what no caller reads (tools/nb_abi.py: callers read
              v0, f0, vf5.yzw, vf7.w, vf8.w): a1 / t0 (the mfc1 + qmtc2 pairs), f1 / f2, vf6, Q, the VU0 status and fcr31 are
              set to 0 on both sides after the body (Q / status are not compared by the kit anyway). Everything else is
              compared: every GPR (128 bits; v0 the point), every FPR, vf0-vf31 whole (vf5 / vf7 / vf8 too), ACC, hi / lo, pc,
              the regions, all 32 MB every 16th case.
  1 dynamics  getClothDynamics' D1 driver (0x11399e0): old (SOTC_HOTLIST47 on, PF12's probe off: the release) vs new. The
              new one no longer writes the frame (s0-s3, ra, f20 / f21 saved and reloaded) nor holds s0-s3 / f20 / f21 across
              the calls, nor sets the FPU condition: the call records leave s0-s3 out (NB_CALL_SKIP_GPR: the step / constraint
              / velocities' nb_abi IN sets have no s-register; the callback is an indirect call: its arguments), the hashes
              leave the dead frame [sp - 0x40, sp) out (NB_CALL_DEAD_FRAME), the stack below the entry sp is dead at the
              return (NB_DEAD_STACK), fcr31's condition bit (23, read by no caller) is cleared on both sides. The exit's
              s0-s3 / f20 / f21 / ra / sp ARE compared (the old reloads them, the new never changes them).

The world: tension: three points in the arena (16-aligned or not: lq / sq align down; now and then the same address or high
pointer bits), distances and thresholds spread so both tests go both ways (odd floats one time in 8); dynamics: a cloth (its
grid's row count 0..6, the row records the flip swaps), dt 0 one time in 6, a callback (0, a guest address, upper bits only),
the guest worker flag, a frame / cloth outside RAM one time in 16 (the recompiled fallback, a marker pc). Callees: the kit's
recorder (a0-a3, s0-s7, gp, fp, f12-f15, the regions' hashes), scrambled caller-saved registers, a hazard word now and then.

usage: nb51_dc2_check.py [--cases N] [--seed S] [--jobs J] [--fn K] [--mutant K] [--bench [--iters N]]
"""
import os
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

K.OA.STUB_H = K.OA.STUB_H.replace('uint16_t vu0_status;', 'uint16_t vu0_status; __m128 vu0_r;', 1)
assert 'vu0_r;' in K.OA.STUB_H
K.OA.MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'  # (the sse2neon headers: this worktree may live outside the repo)

WT = K.WT
OLD_REV = '0e59c957'
F = 'dc2_chara.cpp'
TAG = 'dc2_51d'
FNS = ('tension', 'dynamics')
NEWS = ()


def cut(t, a, b):
    i = t.index(a)
    j = t.index(b, i)
    return t[i:j]


def side(t, tag, new):
    core = cut(t, '        // ---- clothmath_doubleTensionMove', '        // ---- manager_sub_010CDD10')
    ten = cut(t, '    void entryTensionD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n    {', '    // Round NB22: both ways' if new else '    void entryTensionSw(')
    dyn = cut(t, '    void entryDynamicsD1(', '} // namespace dc2\n\n// Round T2b' if new else '    void entryDynamicsT2c(')
    return ('namespace dc2_%s\n{\n    using sotc_decomp::returnTo;\n    namespace d1b\n    {\n        using namespace ::dc2::d1b;\n'
            '        D1_COUNTER(c_d1Tension, "t");\n        D1_COUNTER(c_d1Dynamics, "d");\n' % tag + core + '    }\n'
            '    void entryTension(uint8_t *, R5900Context *ctx, PS2Runtime *) { ctx->pc = 0x00DEC11Eu; }\n'
            '    void entryDynamics(uint8_t *, R5900Context *ctx, PS2Runtime *) { ctx->pc = 0x00DEC22Eu; }\n' + ten + dyn + '}\n')


# (old text, new text) in dc2_chara.cpp's work tree: each must make a difference
MUTANTS = {
    1: ('                if (!d1::lt(f0, f14))\n                    return;', '                if (!d1::lt(f0, f13))\n                    return;'),
    2: ('                v7 = d1::vsel(c, d1::vadd(c, t.v5), xyz);', '                v7 = d1::vsel(c, d1::vadd(c, t.v5), d1::mask(1, 1, 1, 1));'),
    3: ('            V4 v7 = d1::splat(0.0f);', '            V4 v7 = d1::splat(0.0f); v7 = d1q(m, a1);'),  # (must NOT differ: the entry v7 reaches no output)
    4: ('                const float k = d1::sub(1.0f, d1::mul(r, r));', '                const float k = d1::sub(1.0f, r);'),
    5: ('            d1putq(m, a0, p);\n            t.p = p;', '            t.p = p;'),
    6: ('        ctx->vu0_vf[8] = t.v8;\n', ''),
    7: ('            t.v5 = e;\n', ''),
    8: ('            if (d1::lt(f12, f0))\n', '            if (d1::lt(f0, f12))\n'),
    9: ('                sotc_decomp::callGuest(rdram, ctx, runtime, 0x01137858u, 0x01139AF0u, sp);', '                sotc_decomp::callGuest(rdram, ctx, runtime, 0x01137858u, 0x01139AF4u, sp);'),
    10: ('SET_GPR_U64(ctx, 6, callback != 0u ? word : 0u);', 'SET_GPR_U64(ctx, 6, word);'),
    11: ('            std::memcpy(&ctx->f[12], &steps, 8);\n', '            std::memcpy(&ctx->f[13], reinterpret_cast<const uint8_t *>(&steps) + 4, 4);\n'),
    12: ('        SET_GPR_U64(ctx, 31, ra);\n        SET_GPR_U64(ctx, 29, entrySp);', '        SET_GPR_U64(ctx, 31, ra);'),
    13: ('        ctx->f[0] = 0.0f;\n        if (!d1::eq(dt, 0.0f))', '        if (!d1::eq(dt, 0.0f))'),
    14: ('            if (!ps2_worker::isShell(runtime)) // (round S8', '            if (ps2_worker::isShell(runtime)) // (round S8'),
    15: ('        SET_GPR_U64(ctx, 2, 1u);\n        SET_GPR_U64(ctx, 31, ra);', '        SET_GPR_U64(ctx, 2, 1u);\n        SET_GPR_U64(ctx, 16, cloth64);\n        SET_GPR_U64(ctx, 31, ra);'),
}
NOT_DIFFER = {3}

PRE = '#define NB_CALL_SKIP_GPR 0xF0000u\n#define NB_CALL_DEAD_FRAME 0x40u\n#define NB_DEAD_STACK 1\n'

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    inline bool motionOn() { return true; }
    inline bool hotList47On() { return true; }
}
'''

WORLD = r'''
#include "dc2_glue.h"
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static uint32_t ptq(Rng &r) { const uint32_t a = alloc(r, 16u); return !g_bench && r.chance(5) ? a + 4u * r.small(4) : a; }
static uint64_t gptr(Rng &r, uint32_t a) { return !g_bench && r.chance(10) ? sxd(a | (r.chance(2) ? 0x02000000u : 0x20000000u)) : sxd(a); }
static float coord(Rng &r) { return !g_bench && r.chance(8) ? bitsf(oddBits(r)) : rf(r, -3, 3); }
static void vec(Rng &r, uint32_t a, const float *near, float spread)
{
    for (int k = 0; k < 4; ++k)
    {
        const float v = near ? near[k] + rf(r, -spread, spread) : coord(r);
        put32(g_ram[0], a + 4u * k, fbits(!g_bench && r.chance(16) ? bitsf(oddBits(r)) : v));
    }
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_worker = !g_bench && r.chance(6);
    if (fn == 0)
    {
        const uint32_t pa = ptq(r), pb = r.chance(12) ? pa : ptq(r), pc = r.chance(12) ? pa : ptq(r);
        float base[4] = {rf(r, -5, 5), rf(r, -5, 5), rf(r, -5, 5), rf(r, -5, 5)};
        vec(r, pc & ~0xFu, nullptr, 0);
        vec(r, pa & ~0xFu, base, r.chance(2) ? 0.5f : 4.0f);
        if (pb != pa) vec(r, pb & ~0xFu, base, r.chance(2) ? 1.0f : 6.0f);
        if (pc != pa && r.chance(2)) vec(r, pc & ~0xFu, base, r.chance(2) ? 0.5f : 3.0f);
        g_entry.r[4][0] = gptr(r, pa);
        g_entry.r[5][0] = gptr(r, pb);
        g_entry.r[6][0] = gptr(r, pc);
        g_entry.f[12] = r.chance(10) ? bitsf(oddBits(r)) : rf(r, 0, 12);
        g_entry.f[13] = r.chance(10) ? bitsf(oddBits(r)) : rf(r, 0.05, 3);
        g_entry.f[14] = r.chance(10) ? bitsf(oddBits(r)) : rf(r, 0.05, 3);
        return;
    }
    // dynamics: the cloth (+0 the grid: +4 the row count; +0xC the row records, 0x18 bytes; +0x80 the flip byte)
    const uint32_t rows = g_bench ? 6u : r.small(7);
    const uint32_t cloth = alloc(r, 0x90u), grid = alloc(r, 0x10u), recs = alloc(r, 0x18u * (rows + 1u));
    put32(ram, cloth, grid);
    put32(ram, grid + 4u, rows);
    put32(ram, cloth + 0xCu, recs);
    put8(ram, cloth + 0x80u, static_cast<uint8_t>(r.u32()));
    g_entry.r[4][0] = !g_bench && r.chance(16) ? sxd(0x01FFFFC0u + 4u * r.small(16)) : gptr(r, cloth);
    if (!g_bench && r.chance(16))
        g_entry.r[29][0] = sxd(0x02000000u + 0x10u * r.small(16)); // (a frame outside RAM: both fall back)
    g_entry.r[7][0] = g_bench ? 0u : r.chance(3) ? 0u : r.chance(6) ? (r.next() & ~0xFFFFFFFFull) : sxd(0x01460000u + 8u * r.small(0x1000u));
    g_entry.f[12] = !g_bench && r.chance(6) ? (r.chance(2) ? 0.0f : -0.0f) : rf(r, 0.001, 0.1);
    g_entry.f[13] = rf(r, 10, 60);
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t, Rng &r) { if (r.chance(4)) c->vu0_vf[18] = _mm_set1_ps(rf(r, -1, 1)); }
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r) { put32(ram, kArena + 0x100u + 4u * r.small(0x400u), r.u32()); }
'''

GLUE = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "d1_native.h"
static bool g_worker;
namespace ps2_worker { inline bool isShell(const PS2Runtime *) { return g_worker; } }
namespace pf141 { inline void noteCloth(const uint8_t *, uint32_t cloth) { if (g_log) g_log->push_back(0x141000000000ULL | cloth); } }
namespace pf12 { namespace probe { inline bool on() { return false; } inline uint64_t now() { return 0u; } inline void addUs(uint32_t, uint32_t, uint64_t) {} } }
namespace dc2
{
    inline void setR(R5900Context *ctx, uint32_t v) { ctx->vu0_r = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(v))); }
}
#include "dc2_cloth.h"
'''

TABLE = r'''
// what no caller reads (tools/nb_abi.py), the same on both sides
static void deadTension(R5900Context *c)
{
    std::memset(&c->r[5], 0, 16);
    std::memset(&c->r[8], 0, 16);
    c->f[1] = c->f[2] = 0.0f;
    c->vu0_vf[6] = _mm_setzero_ps();
    c->vu0_q = 0.0f;
    c->vu0_status = 0;
    c->fcr31 = 0u;
}
static void tenO(uint8_t *rd, R5900Context *c, PS2Runtime *rt) { dc2_old::entryTensionD1(rd, c, rt); deadTension(c); }
static void tenN(uint8_t *rd, R5900Context *c, PS2Runtime *rt) { dc2_new::entryTensionD1(rd, c, rt); deadTension(c); }
static void dynO(uint8_t *rd, R5900Context *c, PS2Runtime *rt) { dc2_old::entryDynamicsD1(rd, c, rt); c->fcr31 &= ~0x800000u; }
static void dynN(uint8_t *rd, R5900Context *c, PS2Runtime *rt) { dc2_new::entryDynamicsD1(rd, c, rt); c->fcr31 &= ~0x800000u; }
static const Body kOld[] = {tenO, dynO};
static const Body kNew[] = {tenN, dynN};
'''


def build(M, tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(K.OA.STUB_H)
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    base = ('\nnamespace sotc_decomp\n{\n    enum { kHotList = 0, kD1Native = 1, kFastNative = 2, kLinks97 = 3 };\n'
            '    inline bool switchOn(int) { return true; } // the release\'s switches: on\n}\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(K.OA.SOTC_DECOMP_STUB + base + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(K.H.d1_native())
    for h in ('host_kit.h', 'struct_copy.h', 'chara_types.h', 'dc2_cloth.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    open(os.path.join(inc, 'dc2_glue.h'), 'w').write(GLUE)
    new = open(os.path.join(WT, 'game/overrides', F)).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert new.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, new.count(x))
        new = new.replace(x, y, 1)
    old = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (OLD_REV, F)], capture_output=True, text=True, check=True).stdout
    open(os.path.join(inc, 'sides.inc'), 'w').write(side(old, 'old', False) + side(new, 'new', True))
    dsrc = os.path.join(tmp, 'drv.cpp')
    tail = K.TAIL.replace('%(TABLE)s', TABLE).replace('%(NAMES)s', ', '.join('"%s"' % n for n in FNS))
    open(dsrc, 'w').write(PRE + K.HEAD + WORLD + '#include "sides.inc"\n' + tail)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', K.OA.sse2neon_dir(), dsrc, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


if __name__ == '__main__':
    K.build = build
    K.main(sys.modules[__name__])
