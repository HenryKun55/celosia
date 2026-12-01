#!/usr/bin/env python3
"""z3b_unittest.py: round Z3b's host unit test (docs/decomp_z3b.md section 4): every native (docs/z3b_converted.txt: round
Z2's set regenerated with the v2 passes and round Z3b's set) against the typed body it replaced, on the Mac, random inputs.

The reference is the typed text without forwarders (each stage's newest git revision without them, as tools/z3b_rewrite.py
reads it); a native's callees are natives and a reference's callees are reference text, so a call tree is compared whole.
As tools/z2_unittest.py: each side has its own 32 MB RAM (+ guard) and scratchpad with the same random bytes, the
out-of-RAM path a stub (the RAM masked, the same on both sides); per call the return (bits), the extra outputs (xo),
the whole RAM and the scratchpad are compared. The EE clock charges of the typed text (A3_CHARGE / A3_BACK) are no-ops
here (the natives have none). Each function runs in a forked child with a time limit: a loop that walks random memory
forever on both sides is counted as `timeout`, not as checked.

Output: `[z3ut] functions F calls N bad M timeouts T` and the first mismatches.

Usage: z3b_unittest.py [--iters 200] [--only a,b] [--out build/agent-scratch/z3b/ut]
"""
import argparse
import os
import re
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(REPO, 'tools'))
import z2_unittest  # noqa: E402
import z3b_rewrite as ZR  # noqa: E402

MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'

EXTRA = r'''
// the library cores the natives (z2_lib.inc) and the typed text (a6x:: / a9x::) both call: test stand-ins, the same on
// both sides (the test checks the calls' wiring; the cores are the runtime's / decomp_char122's)
uint64_t g_a9Outside[8];
namespace a5
{
    void badJump(uint32_t, uint32_t) { std::_Exit(7); } // a random jump-table value outside its case list: the child ends (counted)
}
namespace ps2_stubs
{
    static uint32_t capn(uint32_t n) { return n > 0x10000u ? 0x10000u : n; }
    void memcpyCore(uint8_t *rdram, R5900Context *, uint32_t d, uint32_t s, uint32_t n) { n = capn(n); for (uint32_t i = 0; i < n; ++i) *where(rdram, d + i, 1) = *where(rdram, s + i, 1); }
    void memsetCore(uint8_t *rdram, R5900Context *, uint32_t d, int v, uint32_t n) { n = capn(n); for (uint32_t i = 0; i < n; ++i) *where(rdram, d + i, 1) = (uint8_t)v; }
    int32_t memcmpCore(uint8_t *rdram, uint32_t a, uint32_t b, uint32_t n) { n = capn(n); for (uint32_t i = 0; i < n; ++i) { int x = *where(rdram, a + i, 1), y = *where(rdram, b + i, 1); if (x != y) return x - y; } return 0; }
    void strcpyCore(uint8_t *rdram, R5900Context *, uint32_t d, uint32_t s) { for (uint32_t i = 0; i < 4096; ++i) { uint8_t c = *where(rdram, s + i, 1); *where(rdram, d + i, 1) = c; if (!c) break; } }
    uint32_t strlenCore(uint8_t *rdram, uint32_t a) { uint32_t n = 0; while (n < 4096 && *where(rdram, a + n, 1)) ++n; return n; }
    int32_t strcmpCore(uint8_t *rdram, uint32_t a, uint32_t b) { for (uint32_t i = 0; i < 4096; ++i) { int x = *where(rdram, a + i, 1), y = *where(rdram, b + i, 1); if (x != y || !x) return x - y; } return 0; }
}
namespace char122::quat
{
    float32x4_t axisRotateCore(const uint8_t *, uint32_t angle, float32x4_t axis) { return vmulq_n_f32(axis, (float)(angle & 0xFFu)); }
    float32x4_t diffCore(float32x4_t a, float32x4_t b, float32x4_t axis) { return vsubq_f32(vaddq_f32(a, b), axis); }
    float32x4_t axisDirZYCore(const uint8_t *, float32x4_t dir, float32x4_t v, float &c) { c = vgetq_lane_f32(dir, 0); return vaddq_f32(dir, v); }
    bool sinCosCore(const uint8_t *, float x, float out[4]) { out[0] = x; out[1] = 2 * x; out[2] = 3 * x; out[3] = 4 * x; return x < 500.0f; }
    float acosCore(float x) { return x * 0.5f; }
    float atan2ExactCore(float y, float x) { return y - x; }
}
namespace cam126
{
    void frameCore(float32x4_t q, float32x4_t pos, float out[16]) { for (int i = 0; i < 16; ++i) out[i] = (float)i * vgetq_lane_f32(q, 0) + vgetq_lane_f32(pos, 1); }
}
namespace ps2_guest_mem
{
    __m128i read128(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { __m128i v; std::memcpy(&v, where(rdram, a & ~15u, 16), 16); return v; }
    void write128(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, __m128i v) { std::memcpy(where(rdram, a & ~15u, 16), &v, 16); }
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--iters', type=int, default=200)
    ap.add_argument('--only', default='')
    ap.add_argument('--secs', type=int, default=5)
    ap.add_argument('--nonan', action='store_true', help='random RAM without Inf / NaN bit patterns')
    ap.add_argument('--out', default=os.path.join(REPO, 'build/agent-scratch/z3b/ut'))
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)
    only = set(x for x in a.only.split(',') if x)
    conv = []
    for line in open(os.path.join(REPO, 'docs/z3b_converted.txt')):
        if line.startswith('#'):
            continue
        p = line.split()
        conv.append(p[1])
    want = set(conv)
    # the reference text: every converted function, in stage / file order (callees before callers, as in the typed headers)
    ref = []
    sigs = {}
    xos = {}
    for st in ZR.STAGES:
        t, src = ZR.pristine(st)
        head, fl = ZR.parse_stage(t)
        for f in fl:
            if f['name'] in want and f['name'] not in sigs:
                ref.append(f['text'].rstrip('\n') + '\n')
                lines = f['text'].split('\n')
                sigs[f['name']] = ZR.parse_sig(lines[1])
                xos[f['name']] = ZR.xo_regs(lines[0])
    open(os.path.join(a.out, 'typed_ref.inc'), 'w').write('\n'.join(ref))
    decl = {}
    for line in open(os.path.join(REPO, 'game/overrides/z2_native.inc')):
        m = re.match(r'inline (\S+(?: \S+)?) (\w+)\((.*)\)$', line.rstrip('\n'))
        if m and m.group(2) not in decl:
            decl[m.group(2)] = (m.group(1), [x.strip() for x in m.group(3).split(',') if x.strip()])
    calls = []
    names = []
    for name in conv:
        if only and name not in only:
            continue
        rret, rparams, nret = sigs[name][0], sigs[name][2], decl[name][0]
        nviews = {}
        for p in decl[name][1]:
            t, n = p.rsplit(' ', 1)
            if t.startswith('S') and t[1:].isdigit():
                nviews[n] = t
        args_ref, args_nat, setup, iocmp = [], [], [], []
        nxo = len(xos[name])
        for t, n in rparams:
            if n == 'xo':
                setup.append('uint64_t xa[%d], xb[%d]; for (int k = 0; k < %d; ++k) xa[k] = xb[k] = r64();' % (max(nxo, 1), max(nxo, 1), nxo))
                args_ref.append('xa')
                args_nat.append('xb')
                continue
            if n.startswith('io_'):
                base = t.replace('const ', '').rstrip(' &')
                if base == 'a4::vec4':
                    setup.append('a4::vec4 ra_%s = rv(), rb_%s = ra_%s;' % (n, n, n))
                elif base == 'float':
                    setup.append('float ra_%s = rf(), rb_%s = ra_%s;' % (n, n, n))
                elif base == 'uint16_t':
                    setup.append('uint16_t ra_%s = (uint16_t)g_rng(), rb_%s = ra_%s;' % (n, n, n))
                else:
                    setup.append('uint64_t ra_%s = r64(), rb_%s = ra_%s;' % (n, n, n))
                args_ref.append('ra_' + n)
                args_nat.append('rb_' + n)
                if t.endswith('&') and not t.startswith('const'):
                    iocmp.append('if (!why && std::memcmp(&ra_%s, &rb_%s, sizeof(ra_%s)) != 0) { why = "%s"; }' % (n, n, n, n))
                continue
            if n == 'gp':
                setup.append('const uint32_t %s = z2::kGp;' % n)
            elif t == 'float':
                setup.append('const float %s = rf();' % n)
            elif n in nviews:
                setup.append('const uint32_t %s = raddr();' % n)
            elif n == 'sp':
                setup.append('const uint32_t %s = rsp();' % n)
            elif t == 'uint64_t':
                setup.append('const uint64_t %s = r64();' % n)
            else:
                setup.append('const uint32_t %s = r32();' % n)
            args_ref.append(n)
            if n != 'gp':
                args_nat.append('z2::%s{%s}' % (nviews[n], n) if n in nviews else n)
        rx = ''.join(', ' + x for x in args_ref)
        if rret == 'void':
            run_ref = 'ref::%s(A, nullptr%s); uint64_t rr = 0;' % (name, rx)
            run_nat = 'z2::%s(%s); uint64_t rn = 0;' % (name, ', '.join(args_nat))
        elif rret == 'a1::RetVF':
            run_ref = 'const a1::RetVF r0 = ref::%s(A, nullptr%s); uint64_t rr = r0.v0 ^ ((uint64_t)z2f::bits(r0.f0) << 1);' % (name, rx)
            run_nat = 'const z2::RetVF n0 = z2::%s(%s); uint64_t rn = n0.v0 ^ ((uint64_t)z2f::bits(n0.f0) << 1);' % (name, ', '.join(args_nat))
        elif rret == 'float':
            run_ref = 'uint64_t rr = z2f::bits(ref::%s(A, nullptr%s));' % (name, rx)
            run_nat = 'uint64_t rn = z2f::bits(z2::%s(%s));' % (name, ', '.join(args_nat))
        else:
            run_ref = 'uint64_t rr = (uint64_t)ref::%s(A, nullptr%s);' % (name, rx)
            run_nat = 'uint64_t rn = (uint64_t)z2::%s(%s);' % (name, ', '.join(args_nat))
        xcmp = ''
        if any(n == 'xo' for t, n in rparams):
            xcmp = ' if (!why) for (int k = 0; k < %d; ++k) if (xa[k] != xb[k]) { why = "xo"; ra = xa[k]; rb = xb[k]; break; }' % nxo
        calls.append('    case %d: { %s g_ps2gmRdram = A; PH(1); %s g_ps2gmRdram = B; PH(2); %s PH(0); if (rr != rn) { why = "return"; ra = rr; rb = rn; }%s %s break; }' % (
            len(names), ' '.join(setup), run_ref, run_nat, xcmp, ' '.join(iocmp)))
        names.append(name)
    src = '''// generated by tools/z3b_unittest.py (round Z3b): the natives against the typed text they replaced
#include "typed_a7_rt.h"
#include "typed_a9_ext.h"
#undef A2_CHARGE
#define A2_CHARGE() ((void)0)
#undef A3_CHARGE
#define A3_CHARGE() ((void)0)
#undef A3_BACK
#define A3_BACK() ((void)0)
#include "z2_native.h"
#include <unistd.h>
#include <sys/wait.h>
#include <sys/mman.h>
#include <signal.h>
''' + z2_unittest.STUBS + EXTRA + '''
bool g_a2Typed, g_a3Typed, g_a4Typed, g_a5Typed, g_a6Typed, g_a7Typed;
uint8_t g_z3Mode = 0;
namespace ref
{
#include "typed_ref.inc"
}
static std::mt19937_64 g_rng(12345);
// the phase of the running call, in memory the parent sees after a child's time limit: 1 the typed text, 2 the native
struct Shared { volatile uint32_t f, it, phase, refDone; };
static Shared *g_sh;
static int g_secs = 5;
#define PH(p) do { if ((p) == 2) g_sh->refDone = 1; g_sh->phase = (p); alarm((p) ? g_secs : 0); } while (0)
static bool g_noNan = false;
static void scrubNan(uint8_t *b, uint32_t n) { for (uint32_t i = 0; i + 4 <= n; i += 4) { uint32_t w; std::memcpy(&w, b + i, 4); if ((w & 0x7F800000u) == 0x7F800000u) { w &= ~0x40000000u; std::memcpy(b + i, &w, 4); } } }
static uint32_t raddr() { return (0x100000u + (uint32_t)(g_rng() % 0x1D00000u)) & ~15u; }
static uint32_t rsp() { return (0x1E00000u + (uint32_t)(g_rng() % 0x100000u)) & ~15u; }
static uint32_t r32()
{
    switch (g_rng() % 4) { case 0: return raddr(); case 1: return (uint32_t)(g_rng() % 64u); case 2: return (uint32_t)g_rng(); default: return (uint32_t)(g_rng() % 4096u); }
}
static a4::vec4 rv()
{
    float v[4];
    for (int i = 0; i < 4; ++i) v[i] = (float)((double)(int64_t)(g_rng() % 2000000) / 1000.0 - 1000.0);
    a4::vec4 x;
    std::memcpy(&x, v, 16);
    return x;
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
''' + ',\n'.join('    "%s"' % n for n in names) + '''
};
static uint64_t runOne(uint32_t f, int iters, uint64_t &bad)
{
    uint8_t *A = g_bufA + kGuard, *B = g_bufB + kGuard;
    uint64_t calls = 0, fbad = 0;
    for (int it = 0; it < iters; ++it)
    {
        if (it %% 16 == 0)
            for (uint32_t i = 0; i < 4096; ++i) { uint64_t r = g_rng(); const uint32_t o = (uint32_t)(g_rng() %% (kRam - 8)) & ~3u; if (g_noNan) scrubNan((uint8_t *)&r, 8); std::memcpy(A + o, &r, 8); std::memcpy(B + o, &r, 8); }
        g_sh->f = f;
        g_sh->it = (uint32_t)it;
        g_sh->refDone = 0;
        const char *why = nullptr;
        uint64_t ra = 0, rb = 0;
        switch (f)
        {
%s
        }
        ++calls;
        if (!why && std::memcmp(g_bufA, g_bufB, kRam + 2 * kGuard) != 0)
        {
            why = "memory";
            for (uint32_t i = 0; i < kRam + 2 * kGuard; ++i)
                if (g_bufA[i] != g_bufB[i]) { ra = i; uint32_t x = i & ~3u, wa, wb; std::memcpy(&wa, g_bufA + x - 4, 4); std::memcpy(&wb, g_bufB + x - 4, 4); uint32_t wa2, wb2; std::memcpy(&wa2, g_bufA + x, 4); std::memcpy(&wb2, g_bufB + x, 4); rb = ((uint64_t)g_bufA[i] << 8) | g_bufB[i]; std::printf("[z3ut]   words at %%x: typed %%08x %%08x native %%08x %%08x\\n", x - 4 - kGuard, wa, wa2, wb, wb2); break; }
        }
        if (!why && std::memcmp(g_sprA, g_sprB, 0x4000) != 0)
            why = "scratchpad";
        if (why)
        {
            ++bad;
            if (++fbad <= 2)
                std::printf("[z3ut] bad %%s iter %%d: %%s %%llx %%llx\\n", kNames[f], it, why, (unsigned long long)ra, (unsigned long long)rb);
            std::memcpy(g_bufA, g_bufB, kRam + 2 * kGuard);
            std::memcpy(g_sprA, g_sprB, 0x4000);
        }
    }
    return calls;
}
int main(int argc, char **argv)
{
    const int iters = argc > 1 ? std::atoi(argv[1]) : 200;
    const int secs = argc > 2 ? std::atoi(argv[2]) : 20;
    g_secs = secs;
    g_noNan = argc > 3 && argv[3][0] == '1';
    g_sh = (Shared *)mmap(nullptr, sizeof(Shared), PROT_READ | PROT_WRITE, MAP_SHARED | MAP_ANON, -1, 0);
    const uint32_t n = sizeof(kNames) / sizeof(kNames[0]);
    g_bufA = (uint8_t *)std::malloc(kRam + 2 * kGuard);
    g_bufB = (uint8_t *)std::malloc(kRam + 2 * kGuard);
    g_sprA = (uint8_t *)std::malloc(0x4000);
    g_sprB = (uint8_t *)std::malloc(0x4000);
    for (uint32_t i = 0; i < (kRam + 2 * kGuard) / 8; ++i) { const uint64_t r = g_rng(); std::memcpy(g_bufA + 8 * i, &r, 8); }
    for (uint32_t i = 0; i < 0x4000; ++i) g_sprA[i] = (uint8_t)g_rng();
    if (g_noNan) scrubNan(g_bufA, kRam + 2 * kGuard);
    std::memcpy(g_bufB, g_bufA, kRam + 2 * kGuard);
    std::memcpy(g_sprB, g_sprA, 0x4000);
    uint64_t calls = 0, bad = 0, badFns = 0, timeouts = 0, nativeHang = 0;
    const uint32_t kPer = 64; // functions per child
    for (uint32_t f0 = 0; f0 < n; f0 += kPer)
    {
        int fd[2];
        if (pipe(fd) != 0) return 2;
        std::fflush(stdout);
        const pid_t pid = fork();
        if (pid == 0)
        {
            close(fd[0]);
            uint64_t c = 0, b = 0, bf = 0;
            for (uint32_t f = f0; f < f0 + kPer && f < n; ++f)
            {
                const uint64_t b0 = b;
                c += runOne(f, iters, b);
                if (b != b0) ++bf;
                uint64_t rec[4] = {f + 1, c, b, bf};
                if (write(fd[1], rec, sizeof rec) != (ssize_t)sizeof rec) _exit(3);
                std::fflush(stdout);
            }
            alarm(0);
            _exit(0);
        }
        close(fd[1]);
        uint64_t rec[4] = {0, 0, 0, 0}, last[4] = {f0, 0, 0, 0};
        while (read(fd[0], rec, sizeof rec) == (ssize_t)sizeof rec)
            std::memcpy(last, rec, sizeof rec);
        close(fd[0]);
        int stt = 0;
        waitpid(pid, &stt, 0);
        calls += last[1];
        bad += last[2];
        badFns += last[3];
        const uint32_t reached = (uint32_t)last[0];
        const uint32_t end = f0 + kPer < n ? f0 + kPer : n;
        if (reached < end)
        {
            // the child died in function `reached` (a time limit or a crash): count it and go on after it
            const bool alarmed = WIFSIGNALED(stt) && WTERMSIG(stt) == SIGALRM;
            if (alarmed && g_sh->phase == 2)
            {
                // the typed text finished this input and the native did not, in the same time: a native-only hang
                ++nativeHang;
                ++bad;
                std::printf("[z3ut] bad %%s iter %%u: the native ran past %%d s where the typed text finished\\n", kNames[reached], g_sh->it, secs);
            }
            else
            {
                ++timeouts;
                std::printf("[z3ut] %%s %%s (%%s; child status %%d)\\n", alarmed ? "timeout" : "crash", kNames[reached],
                            alarmed ? "the typed text itself ran past the limit on this input" : (g_sh->phase == 2 ? "in the native" : "in the typed text"), stt);
            }
            f0 = reached + 1 - kPer;
        }
    }
    std::printf("[z3ut] functions %%u calls %%llu bad %%llu (functions with a bad call %%llu) timeouts %%llu\\n", n, (unsigned long long)calls,
                (unsigned long long)bad, (unsigned long long)badFns, (unsigned long long)timeouts);
    return bad ? 1 : 0;
}
''' % '\n'.join(calls)
    path = os.path.join(a.out, 'z3b_unittest.cpp')
    open(path, 'w').write(src)
    exe = os.path.join(a.out, 'z3b_unittest')
    cmd = ['clang++', '-std=c++20', '-O1', '-DUSE_SSE2NEON', '-I' + os.path.join(MAIN, 'build/cmake/_deps/sse2neon-src'),
           '-I' + a.out, '-I' + os.path.join(REPO, 'game/overrides'), '-I' + os.path.join(REPO, 'PS2Recomp/ps2xRuntime/include'),
           '-I' + os.path.join(REPO, 'PS2Recomp/ps2xRuntime/include/runtime'), '-I' + os.path.join(REPO, 'PS2Recomp/ps2xIOP/include'),
           '-Wno-everything', path, '-o', exe + '.new']
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode:
        print(r.stderr[:8000])
        sys.exit(1)
    os.replace(exe + '.new', exe)
    r = subprocess.run([exe, str(a.iters), str(a.secs), '1' if a.nonan else '0'], capture_output=True, text=True)
    print(r.stdout[-8000:])
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
