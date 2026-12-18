#!/usr/bin/env python3
"""zl1a_check.py (round ZL1a, docs/decomp_zl1a.md): the host check of the natives tools/zl1a_native.py wrote (game/overrides/zl1a_native_NN.cpp)
against the lifted bodies they replace (the batches' text at the round's base, bec3f1fc), bit for bit, on the Mac.

Both sides run from the same 32 MB (SOTC.elf's image, a random object mesh over 0x1600000-0x1f00000 rewritten around every pointer
argument per case, the globals the natives name set at random half of the time) and the same registers (random words, most of them
pointers into the mesh; random floats in the FPU and VU0 registers), each case in its own child process with a time limit:
  lifted  the base text compiled as the runtime compiles it (ps2_runtime_macros.h), its guards that splice callees (D5 / N4) off
  native  the table entry (nb_entry.h Entry) and the native, as release builds them, with ZL1A_UT: the slot calls go to the stand-in
Every guest call on either side goes to one recording stand-in: target, return address, sp and every location the callee reads
(tools/nb_abi.py's whole-program summary: IN; an unknown target: a0-a3, t0-t3, f12-f19) are recorded; it then writes every location
the callee may write (MAY) with values hashed from the record (pointers into the mesh, small floats). The C library's memcpy / memset /
memmove / strlen / strcmp run for real on both sides (the natives call nb::lib), as do the Z2 natives the natives call inline.
Compared bit for bit: the two call records, pc, the results the native returns (its signature's outs), the VU0 lanes a caller reads
after a call of it, and all 32 MB but the dead stack below the entry sp. FPU: round toward zero, denormals flushed (the game's threads).
A case that touches the scratchpad or hardware registers, or overruns the record, is left out and counted.

usage: zl1a_check.py --cache ABI.pickle [--cases N] [--only a,b] [--mutants] [--jobs J] [--secs S] [--out DIR]
  exit 1 on any difference (or, with --mutants, a mutant no case tells apart)
"""
import argparse
import os
import re
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb_abi as A  # noqa: E402
import nb_decomp as ND  # noqa: E402
import zl1a_native as Z  # noqa: E402
from grand_total import main_repo  # noqa: E402

MAIN = main_repo()
OV = os.path.join(REPO, 'game/overrides')
FLAGS = ['-std=gnu++20', '-DUSE_SSE2NEON', '-DNB_UNITTEST', '-Wno-everything', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off',
         '-I' + MAIN + '/build/cmake/_deps/sse2neon-src', '-I' + OV, '-I' + REPO + '/PS2Recomp/ps2xRuntime/include',
         '-I' + REPO + '/PS2Recomp/ps2xRuntime/include/runtime', '-I' + REPO + '/PS2Recomp/ps2xIOP/include', '-I' + MAIN + '/build/agent-scratch/x1/runner']
# callees whose inputs but these reach only LoaderSysPrintf's error message (their generated bodies: no other use; nb22_leafcheck.py):
# the natives pass the register file's values there, the lifted bodies their own temporaries
PRINTF_ONLY = {0x1c0210: [4], 0x1bf8c0: []}  # iosDlPushLayer: a0 (the layer), iosDlPopLayer: none
LIBS = {'memcpy': 1, 'memset': 2, 'memmove': 3, 'strlen': 4, 'strcmp': 5}
REAL = {'getRatioFromInterp': 10, 'iosAllocPacketPtrPath1': 11}

MACROS = r'''
#include <cstdint>
#include <cstring>
extern uint64_t g_outside, g_unaligned;
uint8_t *utWhere(uint8_t *rdram, uint32_t a, uint32_t n);
bool utCallL(uint32_t target, uint8_t *rdram, R5900Context *ctx, uint32_t ret);
template <class T> static inline T utRead(uint8_t *rdram, uint32_t a) { if (a & (sizeof(T) - 1u)) ++g_unaligned; if (sizeof(T) == 16) a &= ~15u; T v; std::memcpy(&v, utWhere(rdram, a, sizeof v), sizeof v); return v; }
template <class T> static inline void utWrite(uint8_t *rdram, uint32_t a, T v) { if (a & (sizeof(T) - 1u)) ++g_unaligned; if (sizeof(T) == 16) a &= ~15u; std::memcpy(utWhere(rdram, a, sizeof v), &v, sizeof v); }
#undef PS2_GUEST_READ
#undef PS2_GUEST_WRITE
#undef PS2_GUEST_READ_B
#undef PS2_GUEST_WRITE_B
#undef READ128
#undef WRITE128
#define PS2_GUEST_READ(T, slow, addr) utRead<T>(rdram, (uint32_t)(addr))
#define PS2_GUEST_WRITE(T, slow, name, addr, val) utWrite<T>(rdram, (uint32_t)(addr), (T)(val))
#define PS2_GUEST_READ_B(T, slow, base, off) utRead<T>(rdram, (uint32_t)(base) + (uint32_t)(int32_t)(off))
#define PS2_GUEST_WRITE_B(T, slow, name, base, off, val) utWrite<T>(rdram, (uint32_t)(base) + (uint32_t)(int32_t)(off), (T)(val))
#define READ128(addr) utRead<__m128i>(rdram, (uint32_t)(addr))
#define WRITE128(addr, val) utWrite<__m128i>(rdram, (uint32_t)(addr), (val))
#undef PS2_CALL_GUEST
#undef PS2_CALL_GUEST_KNOWN
#undef PS2_CALL_GUEST_DIRECT
#undef PS2_CALL_GUEST_NOCHK
#undef PS2_CALL_GUEST_DIRECT_NOCHK
#undef PS2_TAIL_GUEST_KNOWN
#undef PS2_TAIL_GUEST_DIRECT
#undef PS2_JUMP_GUEST
#undef PS2_CHECKPOINT_DUE_AT
#undef PS2_GUEST_FN
#undef PS2_N4_FAST
#define PS2_CALL_GUEST(target, ret, src, kind, name) utCallL(target, rdram, ctx, ret)
#define PS2_CALL_GUEST_KNOWN(target, fn, ret, src, kind, name) utCallL(target, rdram, ctx, ret)
#define PS2_CALL_GUEST_NOCHK(target, fn, ret, src, kind, name) utCallL(target, rdram, ctx, ret)
#define PS2_CALL_GUEST_DIRECT(target, fn, ret, src, kind, name) utCallL(target, rdram, ctx, ret)
#define PS2_CALL_GUEST_DIRECT_NOCHK(target, fn, ret, src, kind, name) utCallL(target, rdram, ctx, ret)
#define PS2_TAIL_GUEST_KNOWN(target, fn) ((void)utCallL(target, rdram, ctx, Ps2GprU32(ctx, 31)))
#define PS2_TAIL_GUEST_DIRECT(target, fn) ((void)utCallL(target, rdram, ctx, Ps2GprU32(ctx, 31)))
#define PS2_JUMP_GUEST(target) ((void)utCallL(target, rdram, ctx, Ps2GprU32(ctx, 31)))
#define PS2_CHECKPOINT_DUE_AT(pc) false
#define PS2_GUEST_FN(target) ((PS2Runtime::RecompiledFunction) nullptr)
#define PS2_N4_FAST(fnexpr, known) false
'''

UT_H = r'''
#pragma once
// zl1a_ut.h (tools/zl1a_check.py): the stand-in for nb::Slot in the host check: the call goes to the recording stub
#include <cstdint>
void utSlotCall(R5900Context *c, uint32_t target, uint32_t sp, uint32_t ra);
extern R5900Context *g_utCtx;
namespace nb
{
namespace zl1a
{
struct ZSlot
{
    R5900Context *c;
    uint64_t sp0, ra0;
    ZSlot() : c(g_utCtx) { sp0 = Ps2GprU64(c, 29); ra0 = Ps2GprU64(c, 31); }
    void i(int r, uint32_t v) { Ps2SetGpr64(c, r, sx64(v)); }
    void l(int r, uint64_t v) { Ps2SetGpr64(c, r, v); }
    void f(int r, float v) { c->f[r] = v; }
    float f(int r) const { return c->f[r]; }
    uint32_t g(int r) const { return Ps2GprU32(c, r); }
    uint64_t gl(int r) const { return Ps2GprU64(c, r); }
    void run(uint32_t target, uint32_t sp, uint32_t ra)
    {
        const uint32_t back = ra ? ra : (uint32_t)ra0;
        Ps2SetGpr64(c, 29, sx64(sp));
        Ps2SetGpr64(c, 31, sx64(back));
        utSlotCall(c, target, sp, back);
        Ps2SetGpr64(c, 29, sp0);
        Ps2SetGpr64(c, 31, ra0);
    }
};
}
}
'''

MAIN_C = r'''
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/mman.h>
extern "C" uint8_t *g_ps2gmRdram;
extern "C" PS2Runtime *g_ps2gmRuntime;
uint8_t *g_ps2gmRdram = nullptr;
PS2Runtime *g_ps2gmRuntime = nullptr;
bool g_ps2FpuSetcsrNearest = false, g_ps2xFpuZeroFast = false, g_ps2DirectCalls = false;
R5900Context *g_utCtx = nullptr;
uint64_t g_a9Outside[8]; // (the typed bodies' counters, z2_arena.h)
namespace z2arena { R5900Context g_slowCtx; }
int g_mut = -1; // (the mutants' build: the one that runs)
static const uint32_t kRam = 0x2000000u, kMeshLo = 0x1600000u, kMeshHi = 0x1F00000u, kSp = 0x1FE0000u;
static uint8_t *g_A, *g_B, *g_spr;
uint64_t g_outside = 0, g_unaligned = 0;
static uint32_t g_outAddr; static int g_outSide, g_side; static bool g_leftShown;
uint8_t *utWhere(uint8_t *rdram, uint32_t a, uint32_t n)
{
    // the scratchpad and the hardware registers: not this check's (the case is left out); any other address past main RAM wraps
    // into it on both sides (the natives' at<> masks as the runtime's fast path does; garbage pointers of random objects)
    const bool out = a - 0x70000000u < 0x4000u || (a >= 0x10000000u && a < 0x14000000u);
    if (out && !g_outside) { g_outAddr = a; g_outSide = g_side; }
    if (a - 0x70000000u < 0x4000u) { ++g_outside; return g_spr + ((a - 0x70000000u) & 0x3FF0u); }
    if (out) ++g_outside;
    return rdram + (a & (kRam - 1u));
}
namespace ps2_guest_mem
{
    uint8_t read8(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { return *utWhere(rdram, a, 1); }
    uint16_t read16(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint16_t v; std::memcpy(&v, utWhere(rdram, a, 2), 2); return v; }
    uint32_t read32(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint32_t v; std::memcpy(&v, utWhere(rdram, a, 4), 4); return v; }
    uint64_t read64(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint64_t v; std::memcpy(&v, utWhere(rdram, a, 8), 8); return v; }
    __m128i read128(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { __m128i v; std::memcpy(&v, utWhere(rdram, a & ~15u, 16), 16); return v; }
    void write8(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint8_t v) { *utWhere(rdram, a, 1) = v; }
    void write16(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint16_t v) { std::memcpy(utWhere(rdram, a, 2), &v, 2); }
    void write32(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint32_t v) { std::memcpy(utWhere(rdram, a, 4), &v, 4); }
    void write64(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint64_t v) { std::memcpy(utWhere(rdram, a, 8), &v, 8); }
    void write128(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, __m128i v) { std::memcpy(utWhere(rdram, a & ~15u, 16), &v, 16); }
}
namespace nb
{
    void tick(uint32_t) {}
    void trapped(uint32_t) {}
    void badEntry(const R5900Context *, uint32_t) { std::_Exit(7); }
}
void PS2Runtime::handleBreak(uint8_t *, R5900Context *) {}
void PS2Runtime::handleTrap(uint8_t *, R5900Context *) {}
void PS2Runtime::clearLLBit(R5900Context *) {}
void PS2Runtime::handleSyscall(uint8_t *, R5900Context *) { std::_Exit(5); }
void PS2Runtime::handleSyscall(uint8_t *, R5900Context *, uint32_t) { std::_Exit(5); }
void PS2Runtime::jumpGuestSlow(PS2Runtime::RecompiledFunction, uint8_t *, R5900Context *) { std::_Exit(5); }
void PS2Runtime::eeCheckpointSlow() noexcept {}
const uint32_t g_ps2RecompiledFunctionTableBase = 0, g_ps2RecompiledFunctionTableEnd = 0, g_ps2RecompiledFunctionTableSlotCount = 0;
PS2Runtime::RecompiledFunction g_ps2RecompiledFunctionTable[1] = {nullptr};

// the locations (tools/nb_abi.py numbering) of a callee
struct Tgt { uint32_t addr; uint16_t kind, nin, nmay; const uint16_t *in, *may; uint16_t sp; };
@TGTS@
static const uint16_t kDefIn[] = {4, 5, 6, 7, 8, 9, 10, 11, 76, 77, 78, 79, 80, 81, 82, 83};
static const uint16_t kDefMay[] = {@DEFMAY@};
static const Tgt *findT(uint32_t a)
{
    int lo = 0, hi = (int)(sizeof(kTgts) / sizeof(kTgts[0])) - 1;
    while (lo <= hi) { const int m = (lo + hi) / 2; if (kTgts[m].addr == a) return &kTgts[m]; if (kTgts[m].addr < a) lo = m + 1; else hi = m - 1; }
    return nullptr;
}
static uint64_t mix(uint64_t h) { h ^= h >> 33; h *= 0xff51afd7ed558ccdULL; h ^= h >> 33; h *= 0xc4ceb9fe1a85ec53ULL; h ^= h >> 33; return h; }
static uint32_t lane(R5900Context *c, int n, int l) { uint32_t v; std::memcpy(&v, (const char *)(n < 32 ? (const void *)&c->vu0_vf[n] : (const void *)&c->vu0_acc) + 4 * l, 4); return v; }
static void setLane(R5900Context *c, int n, int l, uint32_t v) { std::memcpy((char *)(n < 32 ? (void *)&c->vu0_vf[n] : (void *)&c->vu0_acc) + 4 * l, &v, 4); }
static uint64_t getLoc(R5900Context *c, int x)
{
    if (x < 32) return Ps2GprU64(c, x);
    if (x >= 64 && x < 96) { uint32_t v; std::memcpy(&v, &c->f[x - 64], 4); return v; }
    if (x == 96) return c->fcr31 >> 23 & 1u;
    if (x == 98) return c->hi;
    if (x == 99) return c->lo;
    if (x == 136) { uint32_t v; std::memcpy(&v, &c->vu0_q, 4); return v; }
    if (x >= 160 && x < 292) return lane(c, (x - 160) / 4, (x - 160) % 4);
    return 0;
}
static uint32_t smallF(uint64_t h) { const float v = (float)((int)(h % 4000u) - 2000) / 64.0f; uint32_t b; std::memcpy(&b, &v, 4); return b; }
static void setLoc(R5900Context *c, int x, uint64_t h)
{
    const uint32_t p = kMeshLo + (uint32_t)(h % ((kMeshHi - kMeshLo) / 16u)) * 16u;
    if (x > 0 && x < 32 && x != 29) { const uint32_t w = (h >> 40) % 4u == 0u ? (uint32_t)(h >> 8) % 16u : (h >> 40) % 4u == 1u ? smallF(h >> 3) : p; Ps2SetGpr64(c, x, (uint64_t)(int64_t)(int32_t)w); }
    else if (x >= 32 && x < 64) { uint64_t v[2]; std::memcpy(v, &c->r[x - 32], 16); v[1] = mix(h); std::memcpy(&c->r[x - 32], v, 16); }
    else if (x >= 64 && x < 96) { const uint32_t b = smallF(h); std::memcpy(&c->f[x - 64], &b, 4); }
    else if (x == 96) c->fcr31 = (h & 1) ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);
    else if (x == 98) c->hi = mix(h);
    else if (x == 99) c->lo = mix(h + 1);
    else if (x == 136) { const uint32_t b = smallF(h) | 0x3f000000u; std::memcpy(&c->vu0_q, &b, 4); }
    else if (x >= 160 && x < 292) setLane(c, (x - 160) / 4, (x - 160) % 4, smallF(h));
}
struct Rec { uint32_t target, ra, sp, n; uint64_t v[24]; uint8_t mem[16]; };
static void runSet(int i, uint8_t *ram, R5900Context *c); // a callee of this check's set: that side's own body (below)
static const int kMaxRec = 2048;
static Rec *g_log[2];
static int g_nlog[2];
static int g_timeoutSide[2];
struct Cov { long long sumCalls; int maxCalls; uint64_t paths[64]; }; // shared with the children: the calls made and the distinct call sequences
static Cov *g_cov;
static uint8_t *g_img;
static bool g_overrun;
static void stub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const Tgt *t = findT(target);
    const int kind = t ? t->kind : 0;
    uint8_t *save = g_ps2gmRdram;
    g_ps2gmRdram = ram;
    const uint32_t a0 = Ps2GprU32(c, 4), a1 = Ps2GprU32(c, 5), a2 = Ps2GprU32(c, 6);
    auto cap = [](uint32_t x) { return x > 0x10000u ? 0x10000u : x; };
    if (kind >= 100)
    {
        g_ps2gmRdram = save;
        const uint64_t sp0 = Ps2GprU64(c, 29), ra0 = Ps2GprU64(c, 31);
        Ps2SetGpr64(c, 29, (uint64_t)(int64_t)(int32_t)sp); Ps2SetGpr64(c, 31, (uint64_t)(int64_t)(int32_t)ra);
        c->pc = target;
        runSet(kind - 100, ram, c);
        (void)sp0; (void)ra0;
        return;
    }
    if (kind)
    {
        switch (kind)
        {
        case 1: Ps2SetGpr64(c, 2, nb::sx64(nb::lib::memcpy(a0, a1, cap(a2)))); break;
        case 2: Ps2SetGpr64(c, 2, nb::sx64(nb::lib::memset(a0, (int)a1, cap(a2)))); break;
        case 3: Ps2SetGpr64(c, 2, nb::sx64(nb::lib::memmove(a0, a1, cap(a2)))); break;
        case 4: Ps2SetGpr64(c, 2, nb::sx64(nb::lib::strlen(a0))); break;
        case 5: Ps2SetGpr64(c, 2, nb::sx64((uint32_t)nb::lib::strcmp(a0, a1))); break;
        case 10: c->f[0] = z2::getRatioFromInterp(c->f[12], c->f[13]); break;
        case 11: Ps2SetGpr64(c, 2, nb::sx64(z2::iosAllocPacketPtrPath1(a0))); Ps2SetGpr64(c, 5, 0); break;
        }
        g_ps2gmRdram = save;
        return;
    }
    Rec r{};
    r.target = target; r.ra = ra; r.sp = sp;
    const uint16_t *in = t ? t->in : kDefIn;
    const int nin = t ? t->nin : 16;
    uint64_t h = mix(target * 0x9E3779B97F4A7C15ULL + ra + (uint64_t)g_nlog[g_side] * 7919u);
    for (int i = 0; i < nin && r.n < 24; ++i) { r.v[r.n++] = getLoc(c, in[i]); h = mix(h ^ r.v[r.n - 1]); }
    // the quad an argument pointer names (a vector the caller wrote for the callee)
    if (a0 < kRam - 16u && nin && in[0] == 4) { std::memcpy(r.mem, ram + (a0 & ~15u), 16); for (int i = 0; i < 2; ++i) { uint64_t w; std::memcpy(&w, r.mem + 8 * i, 8); h = mix(h ^ w); } }
    if (g_nlog[g_side] < kMaxRec) g_log[g_side][g_nlog[g_side]++] = r; else g_overrun = true;
    const uint16_t *may = t ? t->may : kDefMay;
    const int nmay = t ? t->nmay : (int)(sizeof(kDefMay) / sizeof(kDefMay[0]));
    for (int i = 0; i < nmay; ++i) setLoc(c, may[i], mix(h + may[i]));
    g_ps2gmRdram = save;
}
bool utCallL(uint32_t target, uint8_t *rdram, R5900Context *ctx, uint32_t ret)
{
    Ps2SetGpr64(ctx, 31, (uint64_t)(int64_t)(int32_t)ret);
    stub(rdram, ctx, target, ret, Ps2GprU32(ctx, 29));
    ctx->pc = ret;
    return true;
}
void utSlotCall(R5900Context *c, uint32_t target, uint32_t sp, uint32_t ra) { stub(g_ps2gmRdram, c, target, ra, sp); }
namespace nb::slot
{
uint32_t reg(int r) { return Ps2GprU32(g_utCtx, r); }
float freg(int r) { return g_utCtx->f[r]; }
void sreg(int r, uint32_t v) { Ps2SetGpr64(g_utCtx, r, (uint64_t)(int64_t)(int32_t)v); }
void sregl(int r, uint64_t v) { Ps2SetGpr64(g_utCtx, r, v); }
void sfreg(int r, float v) { g_utCtx->f[r] = v; }
Vu vufile() { return {reinterpret_cast<float *>(&g_utCtx->vu0_vf[0]), reinterpret_cast<float *>(&g_utCtx->vu0_acc), &g_utCtx->vu0_q, reinterpret_cast<char *>(&g_utCtx->r[0])}; }
uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, float f13, float f14,
             float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra)
{
    nb::zl1a::ZSlot c;
    c.i(4, a0); c.i(5, a1); c.i(6, a2); c.i(7, a3); c.i(8, t0); c.i(9, t1); c.i(10, t2); c.i(11, t3);
    c.f(12, f12); c.f(13, f13); c.f(14, f14); c.f(15, f15); c.f(16, f16); c.f(17, f17); c.f(18, f18); c.f(19, f19);
    c.run(target, sp, ra);
    r_f0 = c.f(0);
    return c.g(2);
}
@SLOTS@
}

struct Fn { uint32_t addr; const char *name; void (*lifted)(uint8_t *, R5900Context *, PS2Runtime *); void (*nat)(uint8_t *, R5900Context *, PS2Runtime *);
            int nout; const uint16_t *out; int ng; const uint32_t *glob; };
@FNS@
static PS2Runtime *g_rt;
static bool g_dump;
static void runSet(int i, uint8_t *ram, R5900Context *c)
{
    R5900Context *u = g_utCtx;
    g_utCtx = c;
    if (g_side == 0) kFns[i].lifted(ram, c, g_rt); else kFns[i].nat(ram, c, g_rt);
    g_utCtx = u;
}
static uint64_t g_seed;
static uint32_t rnd() { g_seed ^= g_seed << 13; g_seed ^= g_seed >> 7; g_seed ^= g_seed << 17; return (uint32_t)(g_seed >> 16); }
static uint32_t meshPtr() { return kMeshLo + (rnd() % ((kMeshHi - kMeshLo) / 16u)) * 16u; }
static uint32_t word()
{
    switch (rnd() % 10)
    {
    case 0: case 1: case 2: case 3: return meshPtr(); // (16-aligned: the game's vectors are; lq / sq ignore the low bits, the natives assume them 0)
    case 4: return rnd() % 16;
    case 5: return rnd() % 3 ? 0u : 1u;
    case 6: case 7: { const float v = (float)((int)(rnd() % 4000) - 2000) / 64.0f; uint32_t b; std::memcpy(&b, &v, 4); return b; }
    case 8: return (rnd() % 0x40u) * 16u;
    default: return 0u;
    }
}
static void fillMesh(uint8_t *m, uint32_t lo, uint32_t hi)
{
    for (uint32_t a = lo; a < hi; a += 4) { const uint32_t w = word(); std::memcpy(m + a, &w, 4); }
}
static void fpmode()
{
#if defined(__aarch64__)
    uint64_t x;
    __asm__ volatile("mrs %0, fpcr" : "=r"(x));
    x = (x & ~(3ull << 22)) | (3ull << 22) | (1ull << 24);
    __asm__ volatile("msr fpcr, %0" : : "r"(x));
#endif
}
static void lane4(const R5900Context &c, int x, uint32_t &v) { v = (uint32_t)getLoc(const_cast<R5900Context *>(&c), x); }
// one case in the child: 0 same, 1 differs, 2 left out (scratchpad / hardware / unaligned / record overrun)
static int runCase(const Fn &f, uint64_t seed, bool verbose)
{
    g_seed = seed;
    R5900Context c0; std::memset(&c0, 0, sizeof c0);
    for (int g = 1; g < 32; ++g) Ps2SetGpr64(&c0, g, (uint64_t)(int64_t)(int32_t)word());
    for (int g = 0; g < 32; ++g) { const float v = (float)((int)(rnd() % 4000) - 2000) / 64.0f; c0.f[g] = v; }
    for (int g = 1; g < 32; ++g)
        for (int l = 0; l < 4; ++l) { const float v = (float)((int)(rnd() % 4000) - 2000) / 64.0f; uint32_t b; std::memcpy(&b, &v, 4); setLane(&c0, g, l, b); }
    c0.vu0_vf[0] = _mm_set_ps(1, 0, 0, 0);
    c0.vu0_acc = c0.vu0_vf[1];
    c0.vu0_q = 1.5f;
    Ps2SetGpr64(&c0, 28, 0x141d70u); Ps2SetGpr64(&c0, 29, kSp); Ps2SetGpr64(&c0, 31, 0x00100008u);
    c0.pc = f.addr;
    // the mesh around every pointer argument, fresh for this case; the globals the native names, half of them at random
    uint8_t *tmp = (uint8_t *)std::malloc(0x2000);
    for (int g = 4; g < 12; ++g)
    {
        const uint32_t p = Ps2GprU32(&c0, g);
        if (p >= kMeshLo + 0x1000u && p < kMeshHi - 0x1000u)
        {
            const uint32_t lo = (p & ~0xFFFu) - 0x1000u;
            for (uint32_t a = 0; a < 0x2000u; a += 4) { const uint32_t w = word(); std::memcpy(tmp + a, &w, 4); }
            std::memcpy(g_A + lo, tmp, 0x2000); std::memcpy(g_B + lo, tmp, 0x2000);
        }
    }
    std::free(tmp);
    for (int i = 0; i < f.ng; ++i)
        if (rnd() % 2) { const uint32_t w = word(); std::memcpy(g_A + (f.glob[i] & (kRam - 1u) & ~3u), &w, 4); std::memcpy(g_B + (f.glob[i] & (kRam - 1u) & ~3u), &w, 4); }
    R5900Context a = c0, b = c0;
    if (g_dump)
        for (int g = 4; g < 8; ++g)
        {
            const uint32_t p = Ps2GprU32(&c0, g);
            std::printf("  a%d %08x:", g - 4, p);
            for (int k = 0; k < 4; ++k) { uint32_t w; std::memcpy(&w, g_A + ((p + 4 * k) & (kRam - 1u)), 4); float fv; std::memcpy(&fv, &w, 4); std::printf(" %08x(%g)", w, fv); }
            std::printf("\n");
        }
    fpmode();
    g_outside = g_unaligned = 0;
    g_side = 0; g_ps2gmRdram = g_A; g_utCtx = &a;
    g_rt = reinterpret_cast<PS2Runtime *>(std::calloc(1, sizeof(PS2Runtime))); // (zeros: the loop checkpoints are never due)
    f.lifted(g_A, &a, g_rt);
    g_side = 1; g_ps2gmRdram = g_B; g_utCtx = &b;
    f.nat(g_B, &b, nullptr);
    if (g_outside || g_unaligned || g_overrun)
    {
        if (verbose && g_leftShown) std::printf("LEFT %08x %s: outside %llu (first %08x side %d) unaligned %llu overrun %d\n", f.addr, f.name, (unsigned long long)g_outside, g_outAddr, g_outSide, (unsigned long long)g_unaligned, (int)g_overrun);
        return 2;
    }
    const char *why = nullptr; uint32_t w = 0; uint64_t x = 0, y = 0;
    if (g_nlog[0] != g_nlog[1]) why = "number of calls", x = g_nlog[0], y = g_nlog[1];
    for (int i = 0; !why && i < g_nlog[0]; ++i)
    {
        const Rec &p = g_log[0][i], &q = g_log[1][i];
        if (p.target != q.target) why = "call target", w = i, x = p.target, y = q.target;
        else if (p.ra != q.ra) why = "call ra", w = i, x = p.ra, y = q.ra;
        else if (p.sp != q.sp && (!findT(p.target) || findT(p.target)->sp)) why = "call sp", w = i, x = p.sp, y = q.sp;
        else if (std::memcmp(p.mem, q.mem, 16))
        {
            why = "call: the quad at a0", w = i;
            if (g_dump) for (int k = 0; k < 16; k += 4) { uint32_t u, v; std::memcpy(&u, p.mem + k, 4); std::memcpy(&v, q.mem + k, 4); std::printf("  quad +%d: lifted %08x native %08x (a0 %08x)\n", k, u, v, (unsigned)(p.v[0])); }
        }
        else for (uint32_t k = 0; k < p.n && !why; ++k) if (p.v[k] != q.v[k]) { const Tgt *t = findT(p.target); why = "call argument"; w = i * 1000 + (t ? t->in[k] : kDefIn[k]); x = p.v[k]; y = q.v[k]; }
    }
    if (!why && a.pc != b.pc) why = "pc", x = a.pc, y = b.pc;
    for (int i = 0; !why && i < f.nout; ++i)
    {
        const int l = f.out[i];
        uint64_t p = getLoc(&a, l), q = getLoc(&b, l);
        if (p != q) why = "result", w = l, x = p, y = q;
    }
    const uint32_t lo = kSp - 0x40000u;
    for (uint32_t i = 0; i < kRam && !why; i += 0x1000u)
        if (std::memcmp(g_A + i, g_B + i, 0x1000))
            for (uint32_t k = i; k < i + 0x1000u && !why; k += 4)
            {
                if (k >= lo && k < kSp) continue;
                uint32_t p, q; std::memcpy(&p, g_A + k, 4); std::memcpy(&q, g_B + k, 4);
                if (p != q) why = "memory", w = k, x = p, y = q;
            }
    if (g_dump)
    {
        int n = 0;
        for (uint32_t k = 0; k < kRam && n < 24; k += 4)
        {
            uint32_t p, q; std::memcpy(&p, g_A + k, 4); std::memcpy(&q, g_B + k, 4);
            if (p != q) { std::printf("  diff %08x: lifted %08x native %08x%s\n", k, p, q, k >= lo && k < kSp ? " (dead stack)" : ""); ++n; }
        }
    }
    if (g_cov && !why)
    {
        uint64_t h = 1469598103934665603ull;
        for (int i = 0; i < g_nlog[0]; ++i) h = mix(h ^ g_log[0][i].target ^ (uint64_t)g_log[0][i].ra << 32);
        __atomic_fetch_add(&g_cov->sumCalls, (long long)g_nlog[0], __ATOMIC_RELAXED);
        int m = __atomic_load_n(&g_cov->maxCalls, __ATOMIC_RELAXED);
        while (g_nlog[0] > m && !__atomic_compare_exchange_n(&g_cov->maxCalls, &m, g_nlog[0], false, __ATOMIC_RELAXED, __ATOMIC_RELAXED)) {}
        __atomic_fetch_or(&g_cov->paths[(h >> 6) & 63], 1ull << (h & 63), __ATOMIC_RELAXED);
    }
    if (why)
    {
        if (verbose)
        {
            std::printf("BAD %08x %s seed %llu: %s (%u): lifted %llx native %llx (calls %d)\n", f.addr, f.name, (unsigned long long)seed, why, w, (unsigned long long)x, (unsigned long long)y, g_nlog[0]);
            for (int s = 0; s < 2; ++s) { std::printf("   %s:", s ? "native" : "lifted"); for (int i = 0; i < g_nlog[s] && i < 24; ++i) std::printf(" %x@%x", g_log[s][i].target, g_log[s][i].ra); std::printf("\n"); }
        }
        return 1;
    }
    return 0;
}
int main(int argc, char **argv)
{
    // argv: elf cases secs jobs only(hex or -) verbose
    const int cases = std::atoi(argv[2]), secs = std::atoi(argv[3]), jobs = std::atoi(argv[4]);
    const uint32_t only = argv[5][0] == '-' ? 0u : (uint32_t)std::strtoul(argv[5], nullptr, 16);
    const bool verbose = argv[6][0] == '1';
    const uint64_t one = argc > 7 ? std::strtoull(argv[7], nullptr, 10) : 0;
    if (argc > 8) g_mut = std::atoi(argv[8]);
    g_A = (uint8_t *)mmap(nullptr, kRam, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
    g_B = (uint8_t *)mmap(nullptr, kRam, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
    g_spr = (uint8_t *)std::calloc(1, 0x4000);
    g_log[0] = (Rec *)std::calloc(kMaxRec, sizeof(Rec)); g_log[1] = (Rec *)std::calloc(kMaxRec, sizeof(Rec));
    {
        FILE *e = std::fopen(argv[1], "rb");
        if (!e) { std::printf("no %s\n", argv[1]); return 2; }
        uint8_t h[52]; std::fread(h, 1, 52, e);
        uint32_t ph; uint16_t n; std::memcpy(&ph, h + 28, 4); std::memcpy(&n, h + 44, 2);
        for (int i = 0; i < n; ++i)
        {
            uint32_t p[8]; std::fseek(e, ph + 32 * i, SEEK_SET); std::fread(p, 4, 8, e);
            if (p[0] == 1 && p[2] + p[4] <= kRam) { std::fseek(e, p[1], SEEK_SET); std::fread(g_A + p[2], 1, p[4], e); }
        }
        std::fclose(e);
    }
    g_seed = 0x5EEDu;
    fillMesh(g_A, kMeshLo, kMeshHi);
    std::memcpy(g_B, g_A, kRam);
    g_img = (uint8_t *)mmap(nullptr, kRam, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
    std::memcpy(g_img, g_A, kRam);
    const int N = sizeof(kFns) / sizeof(kFns[0]);
    if (one)
    {
        g_dump = true;
        for (int k = 0; k < N; ++k)
            if (kFns[k].addr == only)
            {
                const int r = runCase(kFns[k], one, true);
                std::printf("case %llu: %d\n", (unsigned long long)one, r);
                for (int s = 0; s < 2; ++s) { std::printf("   %s:", s ? "native" : "lifted"); for (int i = 0; i < g_nlog[s] && i < 24; ++i) std::printf(" %x@%x", g_log[s][i].target, g_log[s][i].ra); std::printf("\n"); }
            }
        return 0;
    }
    int totalBad = 0;
    long long tot[5] = {};
    for (int k = 0; k < N; ++k)
    {
        const Fn &f = kFns[k];
        if (only && f.addr != only) continue;
        int res[8] = {}; // 0 same 1 differs 2 left out 3 timeout 4 crash
        if (!g_cov) g_cov = (Cov *)mmap(nullptr, sizeof(Cov), PROT_READ | PROT_WRITE, MAP_ANON | MAP_SHARED, -1, 0);
        std::memset(g_cov, 0, sizeof(Cov));
        int running = 0, next = 0, shown = 0, crashes = 0, natTimeouts = 0;
        while (next < cases || running)
        {
            if (next < cases && running < jobs)
            {
                const uint64_t seed = 1000003ull * (uint64_t)(k + 1) + (uint64_t)next * 7919ull;
                ++next;
                const pid_t p = fork();
                if (p == 0)
                {
                    alarm(secs);
                    g_leftShown = verbose && next == 2;
                    signal(SIGSEGV, [](int) { std::printf("SEGV on side %d (calls %d %d)\n", g_side, g_nlog[0], g_nlog[1]); std::fflush(stdout); std::_Exit(6); });
                    signal(SIGBUS, [](int) { std::printf("SIGBUS on side %d\n", g_side); std::fflush(stdout); std::_Exit(6); });
                    signal(SIGALRM, [](int) { g_timeoutSide[g_side]++; std::printf("TIMEOUT on side %d (calls %d %d)\n", g_side, g_nlog[0], g_nlog[1]); std::fflush(stdout); std::_Exit(g_side ? 9 : 8); });
                    // a case the check leaves out (scratchpad, hardware, unaligned): the next seed, up to 20 times
                    int rc = 2;
                    for (int tr = 0; tr < 20 && rc == 2; ++tr)
                    {
                        g_nlog[0] = g_nlog[1] = 0; g_overrun = false;
                        alarm(secs);
                        rc = runCase(f, seed + 1000000007ull * tr, verbose && shown < 3);
                        if (rc == 2) { std::memcpy(g_A, g_img, kRam); std::memcpy(g_B, g_img, kRam); }
                    }
                    std::fflush(stdout);
                    std::_Exit(rc);
                }
                ++running;
                continue;
            }
            int s;
            if (wait(&s) > 0)
            {
                --running;
                if (WIFEXITED(s) && (WEXITSTATUS(s) == 8 || WEXITSTATUS(s) == 9)) { res[3]++; if (WEXITSTATUS(s) == 9) ++natTimeouts; }
                else if (WIFEXITED(s)) { const int c = WEXITSTATUS(s); res[c < 3 ? c : 4]++; if (c == 1) ++shown; if (c >= 3 && verbose && crashes++ < 2) std::printf("CRASH %08x %s: exit %d\n", f.addr, f.name, c); }
                else if (WIFSIGNALED(s) && WTERMSIG(s) == SIGALRM) res[3]++;
                else { res[4]++; if (verbose && crashes++ < 2) std::printf("CRASH %08x %s: signal %d\n", f.addr, f.name, WIFSIGNALED(s) ? WTERMSIG(s) : -1); }
            }
        }
        std::printf("%08x %-36s cases %d same %d DIFFER %d left-out %d timeout %d (in the native %d) crash %d\n", f.addr, f.name, cases, res[0], res[1], res[2], res[3], natTimeouts, res[4]);
        totalBad += natTimeouts + res[4];
        int np = 0;
        for (int i = 0; i < 64; ++i) np += __builtin_popcountll(g_cov->paths[i]);
        std::printf("         calls per case %.1f (most %d), distinct call sequences >= %d\n", res[0] ? (double)g_cov->sumCalls / res[0] : 0.0, g_cov->maxCalls, np);
        std::fflush(stdout);
        totalBad += res[1];
        for (int i = 0; i < 5; ++i) tot[i] += res[i];
    }
    std::printf("[zl1a_check] same %lld differ %lld left-out %lld timeout %lld crash %lld\n", tot[0], tot[1], tot[2], tot[3], tot[4]);
    return totalBad ? 1 : 0;
}
'''


def locs(mask):
    return [x for x in range(A.NLOC) if mask >> x & 1]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cache', required=True)
    ap.add_argument('--cases', type=int, default=1600)
    ap.add_argument('--secs', type=int, default=3)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--only', default='')
    ap.add_argument('--mutants', action='store_true')
    ap.add_argument('--mcases', type=int, default=200)
    ap.add_argument('--msites', type=int, default=3)
    ap.add_argument('--out', default=os.path.join(REPO, 'build/agent-scratch/zl1a/ut'))
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)
    inc = os.path.join(a.out, 'inc')
    os.makedirs(inc, exist_ok=True)
    for n in ('ps2_stubs.h', 'ps2_syscalls.h', 'ps2_recompiled_stubs.h'):
        open(os.path.join(inc, n), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'zl1a_ut.h'), 'w').write(UT_H)
    flags = ['-I' + inc] + FLAGS
    rows = [l.split() for l in open(os.path.join(REPO, 'docs/zl1a_native.txt')) if l[0] != '#']
    addrs = [int(r[0], 16) for r in rows]
    secs = Z.sections()
    P, D = Z.decomp(a.cache, addrs)
    miss = [x for x in addrs if x not in D.text]
    if miss:
        print('not converted now: %s' % ' '.join('%x' % x for x in miss))
        return 1
    # the lifted side: each batch's head (its includes, helpers), the check's macros, the bodies renamed
    files = sorted({secs[x][0] for x in addrs})
    tus = []
    for f in files:
        t = subprocess.run(['git', '-C', REPO, 'show', '%s:game/overrides/%s' % (Z.BASE, f)], capture_output=True, text=True, check=True).stdout
        head = t[:t.index('#include "lift_decls.h"')] + '#include "lift_decls.h"\n'
        body = []
        for x in addrs:
            if secs[x][0] == f:
                n = secs[x][1]
                body.append(secs[x][2].replace('void %s(uint8_t *rdram' % n, 'void ut_lifted_%s(uint8_t *rdram' % n, 1))
        n4 = sorted(set(re.findall(r'lift_d1::(\w+_n4)\(', '\n'.join(body))))  # (the N4 entries: behind PS2_N4_FAST, off here)
        src = head + MACROS + 'namespace lift_d1\n{\nstruct ZAny { template <class U> operator U() const { return U{}; } };\n' + ''.join('template <class... T> ZAny %s(T...) { return {}; }\n' % n for n in n4) + '\n'.join(body) + '\n}\n'
        p = os.path.join(a.out, 'lifted_%s' % f)
        open(p, 'w').write(src)
        tus.append(p)
    # the callees' locations
    tg = set()
    for x in addrs:
        tg |= set(D.slotused) | set(getattr(D, 'z2used', set()))
    for x in addrs:
        tg |= {int(m, 16) for m in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\((0x[0-9A-Fa-f]+)u', secs[x][2])}
    tg |= {y for y in P.fns}
    lib = {}
    for y, n in P.names.items():
        if n in LIBS:
            lib[y] = LIBS[n]
        if n in REAL:
            lib[y] = REAL[n]
    T = ['static const uint16_t kNone[] = {0};']
    ent = []
    for y in sorted(tg):
        f = P.fns.get(y)
        if f is None and y not in lib:
            continue
        inl = [l for l in locs(f.IN) if l not in (0, 28, 29, 31) and (l < 32 or 64 <= l < 96 or l in (96, 98, 99, 136) or l >= A.VFL)] if f is not None else []
        if y in PRINTF_ONLY:
            inl = [l for l in inl if l in PRINTF_ONLY[y]]
        may = [l for l in locs(f.MAY) if l not in (0, 28, 29, 31)] if f is not None else []
        if inl:
            T.append('static const uint16_t i_%x[] = {%s};' % (y, ', '.join(map(str, inl))))
        if may:
            T.append('static const uint16_t m_%x[] = {%s};' % (y, ', '.join(map(str, may))))
        spin = 1 if y not in D.slotsig else int(29 in D.slotsig[y].ins)
        ent.append('{0x%xu, %d, %d, %d, %s, %s, %d}' % (y, 100 + addrs.index(y) if y in addrs else lib.get(y, 0), len(inl), len(may), 'i_%x' % y if inl else 'kNone', 'm_%x' % y if may else 'kNone', spin))
    T.append('static const Tgt kTgts[] = {%s};' % ',\n'.join(ent))
    defmay = [l for l in locs(A.SCRATCH) if l not in (0, 28, 29, 31)]
    # nb::slot:: (nb_bound.h) on the stand-in
    sl = []
    on = False
    for l in ND.bound_cpp(D).split('\n'):
        if l.startswith('namespace slot'):
            on = True
            continue
        if on and l.startswith('}'):
            break
        if on and l.strip() and l.strip() != '{':
            sl.append(l.replace('{ Slot c;', '{ nb::zl1a::ZSlot c;'))
    F = []
    for g in sorted({m for x in addrs for m in re.findall(r'\b(\w+_0x[0-9a-f]+)\(rdram, ctx, runtime\)', secs[x][2])}):
        F.append('void %s(uint8_t *, R5900Context *, PS2Runtime *) { std::_Exit(7); } // (entered inside: not in this check)' % g)
    gl = sorted({int(m, 16) for m in re.findall(r'\{(0x[0-9a-f]+)u\}|= (0x[0-9a-f]+)u;', open(os.path.join(OV, 'zl1a_native.h')).read()) for m in m if m})
    F.append('static const uint32_t kGlob[] = {%s};' % ', '.join('0x%xu' % g for g in gl))
    fl = []
    for x in addrs:
        n = secs[x][1]
        g = D.sigs[x]
        rd = P.reads.get(x, 0) & P.fns[x].MAY & ~D.GARBAGE & ~A.bit(31)
        outs = list(g.outs) + [l for l in locs(rd) if l >= A.VFL or l == A.VQ]
        F.append('namespace lift_d1 { void ut_lifted_%s(uint8_t *, R5900Context *, PS2Runtime *); }' % n)
        F.append('static const uint16_t o_%x[] = {%s};' % (x, ', '.join(map(str, outs)) or '0'))
        fl.append('{0x%xu, "%s", &lift_d1::ut_lifted_%s, &lift_d1::%s, %d, o_%x, %d, kGlob}' % (x, n, n, n, len(outs), x, len(gl)))
    F.append('static const Fn kFns[] = {%s};' % ',\n'.join(fl))
    pre = '#include <stdexcept>\n#include "ps2_runtime_macros.h"\n#include "ps2_runtime.h"\n#include "zl1a_native.h"\n#include "nb_entry.h"\n'
    m = pre + MAIN_C.replace('@TGTS@', '\n'.join(T)).replace('@DEFMAY@', ', '.join(map(str, defmay))).replace('@SLOTS@', '\n'.join(sl)).replace('@FNS@', '\n'.join(F))
    pm = os.path.join(a.out, 'ut_main.cpp')
    open(pm, 'w').write(m)
    nats = sorted(os.path.join(OV, n) for n in os.listdir(OV) if re.fullmatch(r'zl1a_native_\d+\.cpp', n))

    def cc(src, obj, extra=()):
        if os.path.exists(obj) and os.path.getmtime(obj) > os.path.getmtime(src) and not extra:
            return True
        r = subprocess.run(['nice', '-n', '20', 'clang++'] + flags + ['-DZL1A_UT', '-O1', '-c', src, '-o', obj] + list(extra), capture_output=True, text=True)
        if r.returncode:
            print('%s:\n%s' % (src, '\n'.join([l for l in r.stderr.split('\n') if 'error' in l][:12])))
            return False
        return True
    objs = []
    for s in tus + [pm]:
        o = os.path.join(a.out, os.path.basename(s)[:-4] + '.o')
        if not cc(s, o):
            return 1
        objs.append(o)
    nobj = []
    for s in nats:
        o = os.path.join(a.out, os.path.basename(s)[:-4] + '.o')
        if not cc(s, o):
            return 1
        nobj.append(o)
    exe = os.path.join(a.out, 'ut')
    r = subprocess.run(['clang++', '-o', exe] + objs + nobj, capture_output=True, text=True)
    if r.returncode:
        print(r.stderr[-4000:])
        return 1
    elf = MAIN + '/build/recomp/game/SOTC.elf'
    only = a.only or '-'
    r = subprocess.run([exe, elf, str(a.cases), str(a.secs), str(a.jobs), only, '1'], capture_output=True, text=True)
    print(r.stdout + r.stderr[-2000:])
    rc = r.returncode
    if not a.mutants:
        return rc
    # mutants: up to --msites sign flips per native (an operand of a + or - negated: `x + y` -> `x + ZM(k) y`, ZM(k) -1 * when mutant k
    # runs, else 1 *), all in one build, chosen at run time (argv: the mutant); each one runs --mcases cases of its function
    sites = []
    mobj = []
    for s in nats:
        t0 = open(s).read()
        out, pos = [], 0
        for mm in re.finditer(r'(?ms)^// (\w+) \((0x[0-9a-f]+)\)\n.*?^\}\n', t0):
            x = int(mm.group(2), 16)
            if x not in addrs:
                continue
            body = mm.group(0)
            start = body.index('{')
            ops = [m.start() for m in re.finditer(r' [+-] (?=[\w(])', body) if m.start() > start]
            pick = ops if len(ops) <= a.msites else [ops[(len(ops) - 1) * q // (a.msites - 1)] for q in range(a.msites)] if a.msites > 1 else ops[:1]
            nb_ = body
            for o in sorted(pick, reverse=True):
                k = len(sites)
                sites.append((x, k))
                nb_ = nb_[:o + 3] + 'ZM(%d) ' % k + nb_[o + 3:]
            out.append(t0[pos:mm.start()] + nb_)
            pos = mm.end()
        out.append(t0[pos:])
        ms = os.path.join(a.out, 'mut_' + os.path.basename(s))
        open(ms, 'w').write('extern int g_mut;\n#define ZM(k) (g_mut == (k) ? -1 : 1) *\n' + ''.join(out))
        mo = ms[:-4] + '.o'
        if not cc(ms, mo, ['-I' + OV]):
            print('MUTANT build failed: %s' % ms)
            return 1
        mobj.append(mo)
    me = os.path.join(a.out, 'ut_mut')
    r = subprocess.run(['clang++', '-o', me] + objs + mobj, capture_output=True, text=True)
    if r.returncode:
        print('MUTANT link failed\n' + r.stderr[-2000:])
        return 1
    det = {}
    for x, k in sites:
        r = subprocess.run([me, elf, str(a.mcases), str(a.secs), str(a.jobs), '%x' % x, '0', '0', str(k)], capture_output=True, text=True)
        d = re.search(r'DIFFER (\d+)', r.stdout)
        det.setdefault(x, []).append(int(d.group(1)) if d else 0)
    undetected = 0
    for x in addrs:
        v = det.get(x, [])
        print('MUTANT %08x %-36s %d of %d detected (cases that differ: %s)' % (x, secs[x][1], sum(1 for y in v if y), len(v), ' '.join(map(str, v)) or '-'))
        undetected += sum(1 for y in v if not y)
    print('[zl1a_check] mutants %d, not detected %d' % (len(sites), undetected))
    return rc


if __name__ == '__main__':
    sys.exit(main())
