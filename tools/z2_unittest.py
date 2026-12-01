#!/usr/bin/env python3
"""z2_unittest.py: round Z2's host unit test (docs/decomp_z2_views.md section 4): every converted function (docs/z2_converted.txt)
against the typed body it replaced, on the Mac, on random inputs.

The reference is the typed text as round A1 wrote it, taken from git (`git show <rev>:game/overrides/typed_a1.inc`, default
a63e2e9, the round's base: nothing of it is committed again); the native is z2_native.inc with the real arena (z2_arena.h).
Each side gets its own copy of a 32 MB RAM (+ guard) filled with the same random bytes and its own scratchpad; the
out-of-RAM path is a stub (any other address: the RAM masked, the same on both sides). Per function and iteration: random
arguments (a view parameter: an aligned RAM address; other integers: a RAM address or a small number; floats: a mix of
normal, zero, negative zero, large and tiny values), both run, then the return value (bits) and the whole RAM and
scratchpad are compared. Output: `[z2ut] functions F calls N bad M` and the first mismatches.

Usage: z2_unittest.py [--rev a63e2e9] [--iters 200] [--out build/agent-scratch/z2/ut]
"""
import argparse
import os
import re
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'

STUBS = r'''
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <random>
bool g_a1Typed = true;
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
uint8_t g_z2Mode = 0;
R5900Context a1m::g_a1SlowCtx;
R5900Context z2arena::g_slowCtx;
extern "C" uint8_t *g_ps2gmRdram;
extern "C" PS2Runtime *g_ps2gmRuntime;
uint8_t *g_ps2gmRdram = nullptr;
PS2Runtime *g_ps2gmRuntime = nullptr;
static const uint32_t kRam = 0x2000000u, kGuard = 0x10000u;
static uint8_t *g_bufA, *g_bufB, *g_sprA, *g_sprB;
static uint8_t *spr(uint8_t *rdram) { return rdram == g_bufA + kGuard ? g_sprA : g_sprB; }
static uint8_t *where(uint8_t *rdram, uint32_t a, uint32_t n)
{
    if (a - 0x70000000u < 0x4000u && a - 0x70000000u + n <= 0x4000u)
        return spr(rdram) + (a - 0x70000000u);
    return rdram + (a & (kRam - 1u));
}
namespace ps2_guest_mem
{
    uint8_t read8(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { return *where(rdram, a, 1); }
    uint16_t read16(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint16_t v; std::memcpy(&v, where(rdram, a, 2), 2); return v; }
    uint32_t read32(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint32_t v; std::memcpy(&v, where(rdram, a, 4), 4); return v; }
    uint64_t read64(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint64_t v; std::memcpy(&v, where(rdram, a, 8), 8); return v; }
    void write8(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint8_t v) { *where(rdram, a, 1) = v; }
    void write16(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint16_t v) { std::memcpy(where(rdram, a, 2), &v, 2); }
    void write32(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint32_t v) { std::memcpy(where(rdram, a, 4), &v, 4); }
    void write64(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint64_t v) { std::memcpy(where(rdram, a, 8), &v, 8); }
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--rev', default='a63e2e9')
    ap.add_argument('--iters', type=int, default=200)
    ap.add_argument('--out', default=os.path.join(REPO, 'build/agent-scratch/z2/ut'))
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)
    conv = []
    stages = set()
    for line in open(os.path.join(REPO, 'docs/z2_converted.txt')):
        if line.startswith('#'):
            continue
        p = line.split('|')
        addr, name, stage = p[0].split()
        conv.append(name)
        stages.add(int(stage[1:]))
    # the reference: each converted function's typed text as the stage file had it at --rev (leaves: no other typed callee)
    want = set(conv)
    orig = ''
    for st in sorted(stages):
        t = subprocess.run(['git', '-C', REPO, 'show', '%s:game/overrides/typed_a%d.inc' % (a.rev, st)], capture_output=True, text=True, check=True).stdout
        for blk in re.split(r'\n(?=// \S+ \(0x[0-9a-f]+\): typed)', t)[1:]:
            m = re.match(r'// (\S+) \(', blk)
            if m.group(1) in want:
                orig += blk.rstrip('\n') + '\n\n'
    open(os.path.join(a.out, 'typed_a1_ref.inc'), 'w').write(orig)
    decl = {}
    for line in open(os.path.join(REPO, 'game/overrides/z2_native.inc')):
        m = re.match(r'inline (\S+(?: \S+)?) (\w+)\((.*)\)$', line.rstrip('\n'))
        if m and m.group(2) not in decl:
            decl[m.group(2)] = (m.group(1), [x.strip() for x in m.group(3).split(',') if x.strip()])
    sigs = {}
    for m in re.finditer(r'inline (.+?) (\w+)\(uint8_t \*ram, \[\[maybe_unused\]\] PS2Runtime \*rt(.*)\)\n', orig):
        sigs[m.group(2)] = (m.group(1), [x.strip() for x in m.group(3).split(',') if x.strip()])
    calls = []
    for i, name in enumerate(conv):
        rret, rparams = sigs[name]
        nret, nparams = decl[name]
        nviews = {}
        for p in nparams:
            t, n = p.rsplit(' ', 1)
            if t.startswith('S'):
                nviews[n] = t
        args_ref, args_nat, setup = [], [], []
        for p in rparams:
            t, n = p.rsplit(' ', 1)
            if n == 'gp':
                setup.append('const uint32_t %s = z2::kGp;' % n)
            elif t == 'float':
                setup.append('const float %s = rf();' % n)
            elif n in nviews:
                setup.append('const uint32_t %s = raddr();' % n)
            elif t == 'uint64_t':
                setup.append('const uint64_t %s = r64();' % n)
            else:
                setup.append('const uint32_t %s = r32();' % n)
            args_ref.append(n)
            if n != 'gp':
                args_nat.append('z2::%s{%s}' % (nviews[n], n) if n in nviews else n)
        if rret == 'void':
            run_ref = 'ref::%s(A, nullptr%s); uint64_t rr = 0;' % (name, ''.join(', ' + x for x in args_ref))
            run_nat = 'z2::%s(%s); uint64_t rn = 0;' % (name, ', '.join(args_nat))
        elif rret == 'a1::RetVF':
            run_ref = 'const a1::RetVF r0 = ref::%s(A, nullptr%s); uint64_t rr = r0.v0 ^ ((uint64_t)z2f::bits(r0.f0) << 1);' % (name, ''.join(', ' + x for x in args_ref))
            run_nat = 'const z2::RetVF n0 = z2::%s(%s); uint64_t rn = n0.v0 ^ ((uint64_t)z2f::bits(n0.f0) << 1);' % (name, ', '.join(args_nat))
        elif rret == 'float':
            run_ref = 'uint64_t rr = z2f::bits(ref::%s(A, nullptr%s));' % (name, ''.join(', ' + x for x in args_ref))
            run_nat = 'uint64_t rn = z2f::bits(z2::%s(%s));' % (name, ', '.join(args_nat))
        else:
            run_ref = 'uint64_t rr = (uint64_t)ref::%s(A, nullptr%s);' % (name, ''.join(', ' + x for x in args_ref))
            run_nat = 'uint64_t rn = (uint64_t)z2::%s(%s);' % (name, ', '.join(args_nat))
        calls.append('    case %d: { %s %s g_ps2gmRdram = B; %s if (rr != rn) { why = "return"; ra = rr; rb = rn; } break; }' % (
            i, ' '.join(setup), run_ref, run_nat))
    names = ',\n'.join('    "%s"' % n for n in conv)
    src = '''// generated by tools/z2_unittest.py (round Z2): the natives against the typed text they replaced
#include "typed_a1_rt.h"
#include "z2_native.h"
''' + STUBS + '''
namespace ref
{
#include "typed_a1_ref.inc"
}
static std::mt19937_64 g_rng(12345);
static uint32_t raddr() { return (0x100000u + (uint32_t)(g_rng() % 0x1D00000u)) & ~15u; }
static uint32_t r32()
{
    switch (g_rng() % 4) { case 0: return raddr(); case 1: return (uint32_t)(g_rng() % 64u); case 2: return (uint32_t)g_rng(); default: return (uint32_t)(g_rng() % 4096u); }
}
static uint64_t r64()
{
    const uint32_t v = r32();
    return (g_rng() & 1) ? (uint64_t)v : (uint64_t)(int64_t)(int32_t)v;
}
static float rf()
{
    static const float k[] = {0.0f, -0.0f, 1.0f, -1.0f, 0.5f, 3.4e38f, -3.4e38f, 1e-30f, 1e-39f, 123.25f, -7.5f, 1e20f};
    if (g_rng() & 1) return k[g_rng() % 12];
    return (float)((double)(int64_t)(g_rng() % 2000000) / 1000.0 - 1000.0);
}
static const char *kNames[] = {
''' + names + '''
};
int main(int argc, char **argv)
{
    const int iters = argc > 1 ? std::atoi(argv[1]) : %d;
    const uint32_t n = sizeof(kNames) / sizeof(kNames[0]);
    g_bufA = (uint8_t *)std::malloc(kRam + 2 * kGuard);
    g_bufB = (uint8_t *)std::malloc(kRam + 2 * kGuard);
    g_sprA = (uint8_t *)std::malloc(0x4000);
    g_sprB = (uint8_t *)std::malloc(0x4000);
    uint8_t *A = g_bufA + kGuard, *B = g_bufB + kGuard;
    for (uint32_t i = 0; i < (kRam + 2 * kGuard) / 8; ++i) { const uint64_t r = g_rng(); std::memcpy(g_bufA + 8 * i, &r, 8); }
    for (uint32_t i = 0; i < 0x4000; ++i) g_sprA[i] = (uint8_t)g_rng();
    uint64_t calls = 0, bad = 0, badFns = 0;
    for (uint32_t f = 0; f < n; ++f)
    {
        uint64_t fbad = 0;
        for (int it = 0; it < iters; ++it)
        {
            if (it %% 16 == 0)
            {
                // a fresh random RAM now and then (both sides the same)
                for (uint32_t i = 0; i < 4096; ++i) { const uint64_t r = g_rng(); std::memcpy(A + (g_rng() %% (kRam - 8)), &r, 8); }
            }
            std::memcpy(g_bufB, g_bufA, kRam + 2 * kGuard);
            std::memcpy(g_sprB, g_sprA, 0x4000);
            const char *why = nullptr;
            uint64_t ra = 0, rb = 0;
            g_ps2gmRdram = A;
            switch (f)
            {
%s
            }
            ++calls;
            if (!why && std::memcmp(g_bufA, g_bufB, kRam + 2 * kGuard) != 0)
            {
                why = "memory";
                for (uint32_t i = 0; i < kRam + 2 * kGuard; ++i)
                    if (g_bufA[i] != g_bufB[i]) { ra = i; rb = ((uint64_t)g_bufA[i] << 8) | g_bufB[i]; break; }
            }
            if (!why && std::memcmp(g_sprA, g_sprB, 0x4000) != 0)
                why = "scratchpad";
            if (why)
            {
                ++bad;
                if (++fbad <= 2 && bad <= 40)
                    std::printf("[z2ut] bad %%s iter %%d: %%s %%llx %%llx\\n", kNames[f], it, why, (unsigned long long)ra, (unsigned long long)rb);
                std::memcpy(g_bufA, g_bufB, kRam + 2 * kGuard); // keep both the same from here
                std::memcpy(g_sprA, g_sprB, 0x4000);
            }
        }
        if (fbad) ++badFns;
    }
    std::printf("[z2ut] functions %%u calls %%llu bad %%llu (functions with a bad call %%llu)\\n", n, (unsigned long long)calls, (unsigned long long)bad, (unsigned long long)badFns);
    return bad ? 1 : 0;
}
''' % (a.iters, '\n'.join(calls))
    path = os.path.join(a.out, 'z2_unittest.cpp')
    open(path, 'w').write(src)
    exe = os.path.join(a.out, 'z2_unittest')
    cmd = ['clang++', '-std=c++20', '-O1', '-DUSE_SSE2NEON', '-I' + os.path.join(MAIN, 'build/cmake/_deps/sse2neon-src'),
           '-I' + a.out, '-I' + os.path.join(REPO, 'game/overrides'), '-I' + os.path.join(REPO, 'PS2Recomp/ps2xRuntime/include'),
           '-I' + os.path.join(REPO, 'PS2Recomp/ps2xRuntime/include/runtime'), '-I' + os.path.join(REPO, 'PS2Recomp/ps2xIOP/include'),
           '-Wno-everything', path, '-o', exe + '.new']
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode:
        print(r.stderr[:6000])
        sys.exit(1)
    os.replace(exe + '.new', exe)
    r = subprocess.run([exe, str(a.iters)], capture_output=True, text=True)
    print(r.stdout[-6000:])
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
