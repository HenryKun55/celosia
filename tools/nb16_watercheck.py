#!/usr/bin/env python3
"""nb16_watercheck.py (round NB16, docs/decomp_nb16.md): the check of game/overrides/water_exact.h, IsWaterSurfaceExistAround's
(0x11278f0) exact native, against the recompiled function it replaced. Both are compiled for the host into one driver with the
tree's own ps2_runtime_macros.h (the generated function from recomp/game/output, its guest calls through a stub PS2Runtime
whose dispatchGuestBranch runs the same callee stub as the native's callGuest), and run from the same state:
  - memory: the frame, the probe's inputs (the out word, the point, the default height 0x01195514), a group of objects with
    their layout classes (the +0x1b8 byte, the shape's kind and +0x38, the matrix at +0x158), random words and floats (normal
    values and arbitrary bits: NaN, denormals, infinities);
  - registers: every GPR (128 bits), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status, random.
The callee stub (isysGroupForFirst / Next / Exit, GetLayoutClass, the point probe manager_sub_01117340), seeded by the case and
the call's number, records the call (target, ra, every register above, the frame's 0x120 bytes and the probe's record), then
answers (the group's next node or 0, the class of the object, the probe's v0, its flag / height at t3, its hit point at a0)
and overwrites the caller-saved GPRs (128 bits), hi / lo, f0-f19, vf1-vf31 and ACC.
Compared bit for bit: every call's record, the registers at the end and all 32 MB of memory.

usage: nb16_watercheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
  --mutant K: the check's own test, a deliberately wrong copy of the header (1: the shape's kind test < 3; 2: the default
  height from +0x50; 3: vf28.w left as it was; 4: the bnel slot's v1 kept); expects differences.
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))

STUB_H = r'''
#pragma once
#include <cstdint>
#include <cstring>
#include "sse2neon.h"
struct alignas(16) R5900Context {
    __m128i r[32]; uint32_t pc; uint64_t hi, lo;
    __m128 vu0_vf[32]; float vu0_q; __m128 vu0_acc; uint16_t vu0_status;
    float f[32]; uint32_t fcr31;
    bool in_delay_slot; uint32_t branch_pc;
};
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
inline bool g_ps2WatchWriteEnabled = false;
inline const uint8_t *volatile g_ps2ReadWatchMap = nullptr;
inline void (*g_ps2ReadWatchHook)(uint32_t addr, uint32_t size, const void *hostPc) = nullptr;
inline void ps2TraceGuestWriteSlow(uint8_t *, uint32_t, uint32_t, uint64_t, uint64_t, const char *, const R5900Context *) {}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
class PS2Runtime
{
public:
    enum class GuestBranchKind { DirectJump, DirectCall, IndirectJump, IndirectCall, Return };
    bool dispatchGuestBranch(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t, uint32_t ret, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ret;
        return true;
    }
    bool eeCheckpointDue() { return false; }
};
'''

DRIVER = r'''
#include <stdexcept>
#include "water_exact.h"
#include "gen.cpp"
#include <cstdio>
#include <cstdlib>
#include <vector>
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    float f = (float)((int64_t)(nx() %% 2000001u) - 1000000) / 1000.0f;
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t r32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_nodes, g_next;
constexpr uint32_t kNodes = 0x00600000u, kObjs = 0x00700000u;
struct Snap { std::vector<uint8_t> b; };
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x120u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    const uint32_t a0 = GPR_U32(ctx, 4), t3 = GPR_U32(ctx, 11);
    uint64_t v0 = nx();
    if (target == 0x1C7110u) // isysGroupForFirst
    {
        g_next = 1;
        v0 = (nx() %% 6u == 0u || g_nodes == 0) ? 0u : kNodes;
    }
    else if (target == 0x1C76D0u) // isysGroupForNext
    {
        v0 = (g_next < g_nodes && nx() %% 8u != 0u) ? kNodes + 0x40u * g_next++ : 0u;
        if (nx() %% 16u == 0u) v0 = (uint32_t)nx();
    }
    else if (target == 0x10F1A20u) // GetLayoutClass
        v0 = (uint64_t)(int64_t)(int32_t)(a0 + 0x100u);
    else if (target == 0x1117340u) // the point probe
    {
        v0 = nx() & 1u;
        if (nx() & 1u) { w32(rdram, t3, (uint32_t)(nx() %% 3u)); w32(rdram, t3 + 4u, fnum()); }
        for (int i = 0; i < 4; ++i) w32(rdram, a0 + 4u * i, fnum());
    }
    else if (target != 0x1C77B8u)
    {
        std::fprintf(stderr, "call to %%x ra %%x\n", target, ra);
        std::exit(3);
    }
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx();
    ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_acc, q, 16); }
    SET_GPR_U64(ctx, 2, v0);
}
namespace water_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp) { stubCall(rdram, ctx, target, ra, sp); }
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    const uint32_t sp = (0x01F00000u + (uint32_t)(nx() %% 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    for (uint32_t i = 0; i < 0x180u; i += 4) w32(ram, sp - 0x140u + i, (uint32_t)nx());
    const uint32_t out = 0x00500000u + ((uint32_t)(nx() %% 0x1000u) & ~3u), point = 0x00510000u + ((uint32_t)(nx() %% 0x1000u) & ~3u);
    SET_GPR_U32(&c, 4, out);
    SET_GPR_U32(&c, 5, point);
    SET_GPR_U32(&c, 6, 0x00520000u);
    w32(ram, out, (uint32_t)nx());
    for (int i = 0; i < 8; ++i) w32(ram, (point & ~15u) + 4u * i, fnum());
    w32(ram, 0x01195514u, fnum());
    g_nodes = (unsigned)(nx() %% 6u);
    for (unsigned i = 0; i < g_nodes; ++i)
    {
        const uint32_t obj = kObjs + 0x400u * i, cls = obj + 0x100u;
        w32(ram, kNodes + 0x40u * i, (nx() %% 10u) ? obj : 0u);
        ram[cls + 0x1B8u] = (uint8_t)((nx() & 1u) ? 0u : (uint8_t)nx());
        w32(ram, cls + 0x184u, cls + 0x200u);
        w32(ram, cls + 0x220u, cls + 0x240u);
        w32(ram, cls + 0x240u, (uint32_t)((int32_t)(nx() %% 5u) - 1));
        w32(ram, cls + 0x278u, (nx() & 1u) ? 0u : (uint32_t)nx());
        w32(ram, cls + 0x158u, cls + 0x280u);
        for (int k = 0; k < 16; ++k) w32(ram, cls + 0x280u + 4u * k, fnum());
    }
    // the code words of the function (the jal sites)
}
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    FILE *code = std::fopen(argv[3], "rb");
    std::vector<uint8_t> words(0x238);
    std::fread(words.data(), 1, words.size(), code);
    std::fclose(code);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    unsigned bad = 0, hits = 0, calls = 0, flag1 = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        std::memcpy(ramA + 0x011278F0u, words.data(), words.size());
        alignas(16) R5900Context a;
        setup(ramA, a, seed);
        const unsigned nodes = g_nodes;
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        // the recompiled function
        g_rec.clear(); g_seed = seed; g_calls = 0; g_nodes = nodes;
        a.pc = 0x11278F0u;
        IsWaterSurfaceExistAround_0x11278f0(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        // the native
        g_rec.clear(); g_seed = seed; g_calls = 0; g_nodes = nodes;
        b.pc = 0x11278F0u;
        water_exact::run(ramB, &b, &rt);
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        for (size_t i = 0; i + 4 <= recA.size(); )
        {
            uint32_t t; std::memcpy(&t, recA.data() + i, 4);
            if (t == 0x1117340u) ++hits;
            i += 4 + 512 + 16 + 128 + 4 + 512 + 16 + 8 + 0x120;
        }
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls) what = "call count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
            if (a.pc != b.pc || a.pc != ra) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        if (GPR_U32(&a, 2) == 1u) ++flag1;
        if (what)
        {
            if (++bad <= 8) std::printf("DIFF seed %llu: %s (byte %zu)\n", (unsigned long long)seed, what, at);
        }
    }
    std::printf("cases %u, calls %u, probe calls %u, flag 1 at the end %u\n", cases, calls, hits, flag1);
    std::printf("nb16_watercheck: %u cases, %u differ\n", cases, bad);
    return bad ? 1 : 0;
}
'''

MUTANTS = {
    1: ('static_cast<int64_t>(GPR_U64(ctx, 2)) < 2 ? 1u : 0u', 'static_cast<int64_t>(GPR_U64(ctx, 2)) < 3 ? 1u : 0u'),
    2: ('const uint32_t b = READ32(sp + 0x54u);', 'const uint32_t b = READ32(sp + 0x50u);'),
    3: ('{ __m128 res = PS2_VSUB(ctx->vu0_vf[28], ctx->vu0_vf[28]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[28] = PS2_VBLEND(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }', ''),
    4: ('SET_GPR_U64(ctx, 3, 0u); // (bnel\'s slot)', '; // (bnel\'s slot)'),
}


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=16)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    sys.path.insert(0, TOOLS)
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    gen = os.path.join(MAIN, 'recomp/game/output/IsWaterSurfaceExistAround_0x11278f0.cpp')
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        for h in ('ps2_recompiled_functions.h', 'ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/water_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'water_exact.h'), 'w').write(hdr)
        open(os.path.join(inc, 'gen.cpp'), 'w').write(open(gen).read())
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(DRIVER.replace('%%', '%'))
        with open(os.path.join(tmp, 'code.bin'), 'wb') as f:
            for x in range(0x11278F0, 0x11278F0 + 0x238, 4):
                f.write(elf.read32(x).to_bytes(4, 'little'))
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-DUSE_SSE2NEON', '-DWATER_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        r = subprocess.run([exe, str(a.cases), str(a.seed), os.path.join(tmp, 'code.bin')])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
