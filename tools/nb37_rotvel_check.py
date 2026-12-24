#!/usr/bin/env python3
"""nb37_rotvel_check.py (round NB37, docs/decomp_nb37.md): game/overrides/rot_velocity.cpp (AI_GetRotVelocity, 0x13d4820,
with AI_GetInterRatio as a host function and no guest call) against the body it replaces: rot_velocity.cpp at git 6311fbd1
(nb36), whose AI_GetInterRatio call goes through the function table. Here that call runs the table's own body, not a
stand-in: round D2's wrapper (decomp_liftd2_01.cpp: f0 the result, f14 its xo, pc = ra) of z2::AI_GetInterRatio, the text
taken from game/overrides/z2_native.inc with z2_arena.h's pf:: operations (the tree's files, read at build time). Both
compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing
-ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game thread's.

World: f12 (the angle) / f13 (the distance: signs, zeros, near pi, odd) / f14 / f15 (the ratio's range), the floor word at
0x14657e0 (0.0334, small, zero, odd, normal); every other register random (128 bits; f / VU0 odd one time in four).

Compared (nb_abi, tools/nb32kit/abi_q.py: AI_GetRotVelocity's callers read f0 only; its OUT set is sp s0-s7 gp fp f20-f28 and
VU0 lanes): f0, f20-f31; every general register at 128 bits but v0; hi / lo; VU0 vf1-vf31, ACC, Q, the status; pc; every
byte of the world (a 256 KB arena, the low 8 KB, the stack from sp up, every 16th case all 32 MB but the 0x20 bytes below
sp). Not compared, and why: v0, f1-f19 but f0 (in AI_GetRotVelocity's MUST set: callers cannot rely on them, and read
none), fcr31 (cfc1scan: no code reads the FPU flags), the old frame's 0x20 bytes below sp (dead: the new body calls nothing,
so no callee can read them; the caller's frame is above sp).

usage: nb37_rotvel_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs and the build's helpers)
import nb34_rootdyn_check as RD  # noqa: E402  (the driver's head)

OLD_REV = '6311fbd1'  # nb36
NEW = 'rot_velocity.cpp'

MUTANTS = {  # (text, replacement) in rot_velocity.cpp
    1: ('const float ad = lt(dist, 0.0f) ? -dist : dist;', 'const float ad = dist;'),
    2: ('const float pi = fromBits(0x40490FDAu);', 'const float pi = fromBits(0x40490FDBu);'),
    3: ('fromBits(0xC0490FDAu)), lo);', 'fromBits(0x40490FDAu)), lo);'),
    4: ('* fsub(hi, lo)', '* fsub(lo, hi)'),
    5: ('fromBits(0xC0490FDAu)), lo);', 'fromBits(0xC0490FDAu)), hi);'),
    6: ('        if (lt(ratio, k))\n            ratio = k;', '        if (lt(k, ratio))\n            ratio = k;'),
    7: ('const float r = lt(ratio, minStep) ? minStep : ratio;', 'const float r = ratio;'),
    8: ('float f2 = fsub(angle, fdivI(dist, r));', 'float f2 = fsub(angle, fdivI(dist, ratio));'),
    9: ('f2 = fmul(f2, 3.0f);', 'f2 = fmul(f2, 2.0f);'),
    10: ('f0 = fmul(fmul(fmul(f0, 0.5f), k), k);', 'f0 = fmul(fmul(f0, 0.5f), k);'),
    11: ('c->f[0] = fadd(fadd(angle, f0), fmul(slope, k));', 'c->f[0] = fadd(fadd(angle, f0), fmul(slope, r));'),
    12: ('        c->pc = GPR_U32(c, 31);\n', ''),
    13: ('const float k = g.flt(kFloor);', 'const float k = g.flt(kFloor + 4u);'),
    14: ('const float minStep = fromBits(0x3D08AB85u);', 'const float minStep = fromBits(0x3D08AB86u);'),
    15: ('float f0 = fsub(fsub(0.0f, angle), fmul(slope, r));', 'float f0 = fsub(fsub(0.0f, angle), fmul(slope, ratio));'),
    16: ('f0 = fdivI(f0, fmul(r, r));', 'f0 = fdivI(f0, r);'),
}

CALLEE = r'''
// ---- AI_GetInterRatio as the function table runs it (round D2's wrapper of z2::AI_GetInterRatio; the tree's text) ----------
namespace z2f
{
    inline uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    inline float flt(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
}
@PF@
namespace z2ref
{
@BODY@
}
static void interRatioTable(R5900Context *ctx)
{
    uint64_t xo[1] = {(uint64_t)z2f::bits(ctx->f[14])};
    const float r = z2ref::AI_GetInterRatio(ctx->f[12], ctx->f[13], ctx->f[14], ctx->f[15], ctx->f[16], xo);
    ctx->f[0] = r;
    ctx->f[14] = z2f::flt((uint32_t)xo[0]);
    ctx->pc = GPR_U32(ctx, 31);
}
'''

WORLD = r'''
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u, kLowHi = 0x2000u, kFloorW = 0x014657E0u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_sp;
static bool g_bench;
static unsigned g_calls;
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static float sval(Rng &r, double lo, double hi)
{
    switch (r.small(10))
    {
    case 0: return r.chance(2) ? 0.0f : -0.0f;
    case 1: return bitsf(oddBits(r));
    default: return rf(r, lo, hi);
    }
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32());
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = 0x01F00000u - 0x40u * 64u - 0x400u; // (every case's sp in one window: no stale frame from an earlier case)
    g_winHi = 0x01F00000u + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = sxd(g_sp);
    g_entry.r[31][0] = sxd(0x010C7000u + 8u * r.small(64));
    // the angle, the distance (near pi sometimes: the ratio at its range's end), the range
    g_entry.f[12] = sval(r, -3.2, 3.2);
    const uint32_t dp = r.small(8);
    g_entry.f[13] = dp == 0 ? (r.chance(2) ? 1.0f : -1.0f) * bitsf(0x40490FDAu + r.small(3) - 1u) : sval(r, -6.0, 6.0);
    const uint32_t rp = r.small(4);
    g_entry.f[14] = rp == 0 ? rf(r, 0, 0.05) : sval(r, -1, 2);
    g_entry.f[15] = rp == 1 ? rf(r, 0, 0.05) : sval(r, -1, 2);
    const uint32_t pick = r.small(5);
    put32(ram, kFloorW, pick == 0 ? fbits(0.0334f) : pick == 1 ? fbits(rf(r, 0.001, 0.2)) : pick == 2 ? oddBits(r) : pick == 3 ? 0u : fbits(rf(r, 0.01, 1.0)));
    if (g_bench) // (a turn the game makes, plain normal values)
    {
        g_entry.f[12] = 1.25f; g_entry.f[13] = -2.5f; g_entry.f[14] = 0.5f; g_entry.f[15] = 1.0f;
        put32(ram, kFloorW, fbits(0.05f));
    }
    std::memset(ram, 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kFloorW, ram + kFloorW, 4);
}
static void calleeStub(uint8_t *, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (target != 0x013D4A28u || ra != 0x013D486Cu || sp != g_sp - 0x20u) std::abort();
    ++g_calls;
    interRatioTable(c);
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x013D4820u;
}
static PS2Runtime g_rt;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    R5900Context c[2];
    if (iters > 0)
    {
        g_bench = true;
        Rng r{0x5EEDULL};
        makeWorld(r);
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30}; // (the best of 7 alternating runs a side)
        volatile float sink = 0.0f;
        for (int rep = 0; rep < 7; ++rep)
            for (int k = 0; k < 2; ++k)
            {
                const int side = (rep + k) & 1;
                Body b = side ? (Body)rot_velocity::rotVelocity : (Body)rot_velocity_old::rotVelocity;
                const auto t0 = std::chrono::steady_clock::now();
                setup(c[side]);
                for (int i = 0; i < iters; ++i) { for (int f = 12; f < 16; ++f) c[side].f[f] = g_entry.f[f]; b(g_ram[side], &c[side], &g_rt); sink = sink + c[side].f[0]; }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
            }
        std::printf("BENCH old %.1f new %.1f ns a call (old: its AI_GetInterRatio the table's body through a direct stand-in call; the same world every call, its four float inputs reset before each; best of 7)\n", ns[0], ns[1]);
        return 0;
    }
    unsigned bad = 0, done = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        makeWorld(g_rng);
        setup(c[0]); rot_velocity_old::rotVelocity(g_ram[0], &c[0], &g_rt);
        setup(c[1]); rot_velocity::rotVelocity(g_ram[1], &c[1], &g_rt);
        ++done;
        bool ok = true;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_sp, g_winHi, "stack (sp up)", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_sp - 0x20u, "all below the frame", cs); ok &= cmpRegion(g_sp, PS2_RAM_SIZE, "all above sp", cs); }
        for (int r = 1; r < 32; ++r)
        {
            if (r == 2) continue;
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f : {0, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x (f12 %08x f13 %08x f14 %08x f15 %08x k %08x)\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f]), fbits(g_entry.f[12]), fbits(g_entry.f[13]), fbits(g_entry.f[14]), fbits(g_entry.f[15]), [](){ uint32_t v; std::memcpy(&v, g_ram[0] + kFloorW, 4); return v; }()); }
        for (int v = 1; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status)
            { ok = false; std::printf("DIFF case %d: ACC / Q / status\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc old %08x new %08x\n", cs, c[0].pc, c[1].pc); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("RESULT %u %u %u\n", done, bad, g_calls);
    return 0;
}
'''


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/rot_velocity.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    assert t.count('\nnamespace rot_velocity\n') == 1
    return t.replace('\nnamespace rot_velocity\n', '\nnamespace rot_velocity_old\n').replace('rot_velocity::rotVelocity', 'rot_velocity_old::rotVelocity')


def callee():
    z = open(os.path.join(WT, 'game/overrides/z2_native.inc')).read()
    m = re.search(r'\ninline float AI_GetInterRatio\(float f12, float f13, float f14, float f15, float f16, uint64_t \*xo\)\n\{\n.*?\n\}\n', z, re.S)
    assert m, 'z2::AI_GetInterRatio not found'
    a = open(os.path.join(WT, 'game/overrides/z2_arena.h')).read()
    p = re.search(r'\nnamespace pf\n\{\n.*?\n\}\n', a, re.S)
    assert p, 'pf:: not found'
    return CALLEE.replace('@PF@', p.group(0)).replace('@BODY@', m.group(0))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + '#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)\n')
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides', NEW)).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, NEW), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + callee() + WORLD + '#include "old_body.inc"\n#include "%s"\n' % NEW + TAIL)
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
    ap.add_argument('--seed', type=int, default=37)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)  # (one function: ignored)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, -1, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in (NEW, 'old_body.inc', 'drv.cpp'):
                path = os.path.join(inc if f != 'drv.cpp' else tmp, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if f == 'drv.cpp':  # (only the callee's body: z2ref::AI_GetInterRatio)
                    m = re.search(r'\n(\s*\d+\|[^\n]*inline float AI_GetInterRatio.*?\n\s*\d+\|[^\n]*\|\}\n)', show, re.S)
                    show = m.group(1) if m else ''
                    f = 'z2ref-AI_GetInterRatio'
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'rotvel-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:80]:
                    print('  ' + l.rstrip())
    tot = [0, 0, 0]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  rotVelocity %d cases, %d differ (old side: %d AI_GetInterRatio calls run as the table body)' % (tot[0], tot[1], tot[2]))
    print('nb37_rotvel_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
