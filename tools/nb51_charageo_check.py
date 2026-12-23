#!/usr/bin/env python3
"""nb51_charageo_check.py (round NB51 fork B): ExecCharaGeometry's body (x1geo::body, x1_charageo.cpp) on the class record
(Chara) without the dead register / frame writes, against the old body (--old, git), the whole x1geo namespace of each file
cut from its text and compiled into one host program (clang, sse2neon), each over its own 32 MB RAM copy and context.

The callees are stubs (one recorder for callGuest and the host calls the body makes: dc1mot::optionNodesCall, t2::*, t2b::*,
pf141::noteGuest). At each guest call the recorder logs the target, ra, sp, the registers the callee reads (tools/nb_abi.py's
IN of the target: GPRs (both halves), FPU registers, VU0 lanes; an indirect / unknown target: a0-a3, t0-t3, f12-f19) and the
frame bytes it is handed (the stack arguments of AddSubGeometry, the buffers at sp + 0x20 / 0x40 / 0x50); then it does what a
callee may do, the same on both sides (a per-case random stream): every scratch GPR / f0-f19 and the VU0 lanes in the target's
MAY (unknown: all) get random bits, v0 a random answer (0, 1, upper half only, any), its output buffers random bytes, and now
and then a class field (pointers swapped among valid buffers, counts, flags, floats, quaternions), the object's type or the
type record changed. The host mocks log their arguments and the memory they read and write deterministic results.

A case: a world (an object / class at a 16-aligned address, its type record, motion and sphere handle chain, the pose / node /
bone arrays (now and then overlapping: the clamped VU0 loop), anime slots, the layout class and its callbacks, the relocated
words and jal words in the code region), random entry registers, the switches (T2b on / off, the worker lane, far
characters, the pf141 note set, the skinning mock) random. Compared: the call logs, every RAM byte outside the body's dead frame
[sp, sp0) (the whole 32 MB), and the exit registers the callers read (tools/nb_abi.py: v0, s0-s7 / fp / gp / sp / ra both
halves, f20-f31, vf1 / vf7-vf10 / vf18 / vf24-vf28 whole, pc).

usage: nb51_charageo_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R] [--keep DIR]
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'
SSE2NEON = MAIN + '/build/vita/_deps/sse2neon-src'
ABICACHE = MAIN + '/build/agent-scratch/nb51-kit/chk-b-geo/nbabi.pkl'

CALLEES = [0x10B4968, 0x10B7FB0, 0x10C2970, 0x10D9FC0, 0x10BB258, 0x10E21C0, 0x10C6840, 0x10C4CA8, 0x10BBA60, 0x10BC2F8,
           0x10B47E8, 0x1BDC80, 0x1BBDA8, 0x10DAE30, 0x10C6C80, 0x10B1D60, 0x10C6A88, 0x10F26D0, 0x10BC718, 0x10F2B50, 0x10F1A20,
           0x11329C0, 0x10F2C78, 0x1137A68, 0x11398F8, 0x1169020, 0x10BC4F0]

# (old text, new text) in x1_charageo.cpp's work tree; each must change the result
MUTANTS = {
    1: ('const uint32_t x = b ? C.bufB : C.bufA, y = b ? C.bufA : C.bufB;', 'const uint32_t x = b ? C.bufA : C.bufB, y = b ? C.bufA : C.bufB;'),
    2: ('SET_GPR_U32(ctx, 7, C.sphereHookArg);', ''),
    3: ('        if constexpr (Add18)\n            vf[18] = v18;\n', ''),
    4: ('C.poseMade = interp != 0u ? 0u : 1u;', 'C.poseMade = interp != 0u ? 1u : 0u;'),
    5: ('if (r.s32(slot + 0x44u) >= 0)', 'if (r.s32(slot + 0x44u) > 0)'),
    6: ('st(C.gaze, norm(norm(blend(ctx, dir, prev, fBits(t744)))));', 'st(C.gaze, norm(blend(ctx, dir, prev, fBits(t744))));'),
    7: ('for (uint32_t i = 0; i < k; ++i)\n                        cloth(0x010C0688u);', 'for (uint32_t i = 0; i <= k; ++i)\n                        cloth(0x010C0688u);'),
    8: ('if (static_cast<int32_t>(dot(ld(C.root470), prev)) < 0)\n            prev = negate(prev);', 'if (static_cast<int32_t>(dot(ld(C.root470), prev)) < 0)\n            prev = prev;'),
    9: ('for (uint32_t at : {C.poseQuats, C.locals})', 'for (uint32_t at : {C.poseQuats, C.poseQuats})'),
    10: ('        vf[9] = v9;\n', ''),
    11: ('if (C.subMotion != 0u || FPU_C_OLT_S(w, 1.0f))', 'if (C.subMotion != 0u || FPU_C_OLE_S(w, 1.0f))'),
    12: ('                            vf[24 + k] = cols[k];', '                            vf[24 + k] = cols[0];'),
    13: ('if (GPR_U64(ctx, 2) != 0u)\n                        if (const uint32_t oc', 'if (GPR_U32(ctx, 2) != 0u)\n                        if (const uint32_t oc'),
    14: ('SET_GPR_S32(ctx, 2, c);', 'SET_GPR_S32(ctx, 2, obj);'),
    16: ('r.put32(sp + 8u, w318);', ''),
    17: ('                SET_GPR_U32(ctx, 4, sp + 0x40u);\n                SET_GPR_U32(ctx, 5, mo);\n', '                SET_GPR_U32(ctx, 4, sp + 0x40u);\n'),
    18: ('        C.geometryPending = 0u;\n', ''),
    19: ('sphere = _mm_setr_ps(r.f(e + 4u), r.f(e + 8u),', 'sphere = _mm_setr_ps(r.f(e + 8u), r.f(e + 4u),'),
    20: ('                    call(0x010C0564u, fn);\n                    r.put32(e, 0u);\n', '                    call(0x010C0564u, fn);\n'),
    15: ('chara::u32 skeleton; // +0x358', 'chara::u32 skeleton; // +0x358 (mutant)'),  # no change: the harness's self-test (must NOT differ)
}


def block(text, start, end):
    i = text.index(start)
    j = text.index(end, i)
    return text[i:j + len(end)]


def abi_tables():
    import grand_total
    grand_total.main_repo = lambda: MAIN
    import nb_abi
    P = nb_abi.load(ABICACHE)
    rows = []
    for a in CALLEES:
        f = P.fns[a]
        rows.append((a, f.IN, f.MAY))

    def words(m):
        return ', '.join('0x%016xull' % ((m >> (64 * k)) & ((1 << 64) - 1)) for k in range(5))
    out = ['struct AbiRow { uint32_t a; uint64_t in[5], may[5]; };', 'static const AbiRow kAbi[] = {']
    for a, i, m in rows:
        out.append('    {0x%xu, {%s}, {%s}},' % (a, words(i), words(m)))
    out.append('};')
    # locations: 0-31 GPR low, 32-63 GPR high, 64-95 FPU, 160 + 4n + lane VF lanes (n 32: ACC), 136 Q
    out.append('enum { L_H = 32, L_F = 64, L_Q = %d, L_VFL = %d, L_N = %d };' % (nb_abi.VQ, nb_abi.VFL, nb_abi.NLOC))
    assert nb_abi.NLOC <= 320
    return '\n'.join(out)


HARNESS = r'''
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <chrono>
#include <vector>
#include <initializer_list>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "chara_types.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
#define D1_COUNTER(var, nm) static struct { uint64_t n = 0; } var
@ABI@
static bool tst(const uint64_t *m, int b) { return (m[b >> 6] >> (b & 63)) & 1u; }

// ---- the recorder: one log per side ----
struct Side { std::vector<uint64_t> log; uint64_t rng; uint8_t *ram; bool quiet; };
static Side *g_side;
static uint64_t rnd64() { uint64_t &x = g_side->rng; x ^= x << 13; x ^= x >> 7; x ^= x << 17; return x; }
static uint32_t rnd() { return (uint32_t)(rnd64() >> 11); }
static float rf(float a, float b) { return a + (b - a) * (rnd() & 0xFFFFFF) / 16777216.0f; }
static void L(uint64_t v) { g_side->log.push_back(v); }
static void Lmem(uint32_t a, uint32_t n) { const uint8_t *p = g_side->ram + (a & PS2_RAM_MASK); uint64_t h = 1469598103934665603ull; for (uint32_t i = 0; i < n; ++i) h = (h ^ p[i]) * 1099511628211ull; L(h); }
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_side->ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint32_t a) { uint32_t v; std::memcpy(&v, g_side->ram + (a & PS2_RAM_MASK), 4); return v; }
static void putf(uint32_t a, float v) { uint32_t b; std::memcpy(&b, &v, 4); put32(a, b); }
static float anyf()
{
    switch (rnd() % 64u) { case 0: return NAN; case 1: return INFINITY; case 2: return -0.0f; case 3: return 1e-40f; case 4: return 0.0f; case 5: return 1.0f; default: return rf(-4, 4); }
}
static void randBytes(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4) putf(a + i, anyf()); }

static uint64_t gpr64(R5900Context *c, int r, int half) { uint64_t v[2]; std::memcpy(v, &c->r[r], 16); return v[half]; }
static void setgpr64(R5900Context *c, int r, int half, uint64_t x) { uint64_t v[2]; std::memcpy(v, &c->r[r], 16); v[half] = x; std::memcpy(&c->r[r], v, 16); }
static uint32_t lanebits(const __m128 &v, int l) { uint32_t b[4]; std::memcpy(b, &v, 16); return b[l]; }
static void setlane(__m128 &v, int l, uint32_t x) { uint32_t b[4]; std::memcpy(b, &v, 16); b[l] = x; std::memcpy(&v, b, 16); }

// the world (shared by the stubs)
struct World
{
    uint32_t obj, c, other, type0, type1, sp0, point, lc, a3rec, motion;
    uint32_t pool[12]; // pose / node / bone buffers (16 bones each)
    uint32_t vecs[6];  // vectors (positions / quaternions)
};
static World W;
enum { kBones = 16 };

static void mutateClass()
{
    const uint32_t c = W.c;
    switch (rnd() % 16u)
    {
    case 0: { static const uint32_t fo[] = {0x1C8, 0x574, 0x724, 0x734, 0x73C, 0x744, 0x1160, 0x94}; putf(c + fo[rnd() % 8u], rnd() % 4u ? rf(-1, 2) : anyf()); break; }
    case 1: { static const uint32_t vo[] = {0x3B0, 0x460, 0x470, 0x480, 0x490, 0x4C0, 0x4D0, 0x4E0, 0x500, 0x590, 0x710, 0xE00, 0xE10}; randBytes(c + vo[rnd() % 13u], 16); break; }
    case 2: g_side->ram[(c + 0x1BC) & PS2_RAM_MASK] = (uint8_t)rnd(); break;
    case 3: { int16_t n = (int16_t)(rnd() % (kBones + 1)); std::memcpy(g_side->ram + c + 0x1B4, &n, 2); break; }
    case 4: g_side->ram[c + 0xD90] = rnd() % 2u ? 2 : 1; put32(c + 0xD20, rnd() % 2u); break;
    case 5: g_side->ram[c + 0x10A0] = rnd() % 2u; g_side->ram[c + 0x52A] = (uint8_t)(rnd() % 3u ? rnd() % 4u : rnd()); break;
    case 6: g_side->ram[c + 0x53C] = rnd() % 4u == 0; g_side->ram[c + 0x362] = rnd() % 2u; g_side->ram[c + 0x53D] = (uint8_t)(rnd() % 4u); break;
    case 7: put32(c + 0x438, rnd() % 2u); put32(c + 0xE3C, rnd() % 2u); break;
    case 8: { static const uint32_t po[] = {0x154, 0x158, 0x15C, 0x160, 0x2D8, 0x2E8, 0x310, 0x314}; put32(c + po[rnd() % 8u], W.pool[rnd() % 12u]); break; }
    case 9: { static const uint32_t po[] = {0x134, 0x138, 0x13C}; put32(c + po[rnd() % 3u], W.vecs[rnd() % 6u] + (rnd() % 16u == 0 ? 4u : 0u)); break; }
    case 10: put32(c + 0x1140, rnd() % 2u ? W.type0 : W.type1); break;
    case 11: put32(W.type0 + 0x38, rnd()); putf(W.type0 + 0x3C, rnd() % 4u ? rf(-1, 30) : anyf()); break;
    case 12: put32(c + 0x358, rnd()); put32(c + 0x318, rnd()); break;
    case 13: if (rnd() % 8u == 0) g_side->ram[W.obj + 8] = rnd() % 2u ? 0x16 : 1; break;
    case 14: put32(c + 0x3FC, rnd() % 4u); g_side->ram[c + 0x52E] = rnd() % 2u; break;
    default: break;
    }
}

static void stubCallImpl(R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_side->quiet) { setgpr64(ctx, 2, 0, (target ^ ra) & 1u); ctx->f[0] = 0.5f; if (target == 0x10F1A20u) setgpr64(ctx, 2, 0, W.lc); return; }
    L(0xCA11000000000000ull | target); L(ra); L(sp);
    const AbiRow *row = nullptr;
    for (const AbiRow &x : kAbi) if (x.a == target) row = &x;
    static const uint64_t kArgs[5] = {0, 0, 0, 0, 0};
    // the registers the callee reads
    if (row)
    {
        for (int b = 0; b < L_N; ++b)
            if (tst(row->in, b))
            {
                if (b < 32) L(gpr64(ctx, b, 0));
                else if (b < 64) L(gpr64(ctx, b - 32, 1));
                else if (b < 96) { uint32_t x; std::memcpy(&x, &ctx->f[b - 64], 4); L(x); }
                else if (b >= L_VFL && b < L_VFL + 4 * 33) { const int n = (b - L_VFL) >> 2, l = (b - L_VFL) & 3; L(lanebits(n < 32 ? ctx->vu0_vf[n] : ctx->vu0_acc, l)); }
                else if (b == L_Q) { uint32_t x; std::memcpy(&x, &ctx->vu0_q, 4); L(x); }
            }
    }
    else
    {
        for (int r = 4; r < 12; ++r) L(gpr64(ctx, r, 0));
        for (int f = 12; f < 20; ++f) { uint32_t x; std::memcpy(&x, &ctx->f[f], 4); L(x); }
    }
    (void)kArgs;
    // the frame bytes it is handed
    const uint32_t a0 = (uint32_t)gpr64(ctx, 4, 0), a1 = (uint32_t)gpr64(ctx, 5, 0);
    if (target == 0x10C6840u) Lmem(sp, 0x14);
    if (target == 0x10B4968u || target == 0x10B7FB0u) Lmem(sp + 0x20, 0x10);
    if (target == 0x10C4CA8u && a1 == sp + 0x40u) Lmem(sp + 0x40, 0x10);
    if (target == 0x1BDC80u || target == 0x1BBDA8u) Lmem(sp + 0x40, 0x20);
    // what a callee may do
    for (int r : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 31})
        for (int h = 0; h < 2; ++h)
            setgpr64(ctx, r, h, rnd64());
    for (int f = 0; f < 20; ++f) { uint32_t x = rnd(); std::memcpy(&ctx->f[f], &x, 4); }
    for (int n = 1; n < 33; ++n)
        for (int l = 0; l < 4; ++l)
            if (!row || tst(row->may, L_VFL + 4 * n + l))
                setlane(n < 32 ? ctx->vu0_vf[n] : ctx->vu0_acc, l, rnd());
    if (!row || tst(row->may, L_Q)) ctx->vu0_q = anyf();
    ctx->hi = rnd64(); ctx->lo = rnd64();
    const uint32_t k = rnd() % 8u;
    uint64_t v0 = k < 3 ? 0u : k < 5 ? 1u : k == 5 ? (1ull << 32) : rnd64();
    switch (target)
    {
    case 0x10B4968u: randBytes(sp + 0x20, 16); break;
    case 0x10B7FB0u: randBytes(sp + 0x20, 16); break;
    case 0x10C4CA8u: if (a1 == sp + 0x40u) randBytes(sp + 0x40, 16); break;
    case 0x10B47E8u: if (v0) randBytes(sp + 0x40, 16); break;
    case 0x1BDC80u: randBytes(sp + 0x50, 16); ctx->f[0] = anyf(); break;
    case 0x1BBDA8u: randBytes(sp + 0x40, 16); break;
    case 0x10F1A20u: v0 = rnd() % 16u ? W.lc : rnd() % 2u ? 0u : rnd64(); break;
    case 0x11329C0u: v0 = rnd() % 3u == 0 ? 0u : rnd() % 2u ? W.other : (rnd() % 2u ? W.obj : (1ull << 32)); break;
    case 0x10D9FC0u: randBytes(W.c + 0x4E0, 32); break;
    case 0x10F2C78u: put32(W.lc + 0x180, rnd() % 2u); break;
    default: break;
    }
    (void)a0;
    setgpr64(ctx, 2, 0, v0);
    if (rnd() % 3u == 0) mutateClass();
    if (rnd() % 64u == 0) put32(W.lc + 0x124, rnd() % 2u);
}

namespace sotc_decomp
{
    uint64_t g_gameFrame = 0; uint32_t g_cameraContextAddr = 0;
    int g_lane = 0;
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    { return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu))); }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
    inline int lane(const PS2Runtime *) { return g_lane; }
    inline bool onWorkerLane(const PS2Runtime *) { return g_lane != 0; }
    inline void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        stubCallImpl(ctx, target, ra, sp);
        ctx->pc = ra;
    }
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
@VU@
}
namespace pf10 { namespace probe { enum { kGeo = 1 }; inline bool playerNow() { return false; } struct Scope { Scope(int, bool, uint32_t) {} }; struct Object { explicit Object(uint32_t) {} }; } }
namespace sotc_p2 { inline int named(const char *, int) { return 7; } struct Scope { explicit Scope(int) {} }; }
namespace native_renderer { struct T { bool sacFarChara = false; }; inline T g_t; inline T &tuning() { return g_t; } }
namespace pf141 { struct Set {}; inline Set g_set; inline Set *g_cur = nullptr; inline void noteGuest(const uint8_t *, uint32_t a, uint32_t n) { if (!g_side->quiet) { L(0x9141ull); L(a); L(n); } } }
namespace t2
{
    bool g_on = true;
    bool t2bOn() { return g_on; }
    float normalizeNodes(float *q, int n) { if (!g_side->quiet) { L(0x72ull); L((uint8_t *)q - g_side->ram); L(n); } for (int i = 0; i < 4 * n; ++i) q[i] = q[i] * 0.5f + 0.25f; return 1.0f; }
    void rootQuats(const float root[4], const float turn[4], float t, bool slerp, float q470[4], float q480[4])
    {
        if (!g_side->quiet) { L(0x73ull); L((const uint8_t *)root - g_side->ram); L((const uint8_t *)turn - g_side->ram); uint32_t b; std::memcpy(&b, &t, 4); L(b); L(slerp); L((uint8_t *)q470 - g_side->ram); L((uint8_t *)q480 - g_side->ram);
                              Lmem((uint32_t)((const uint8_t *)root - g_side->ram), 16); Lmem((uint32_t)((const uint8_t *)turn - g_side->ram), 16); }
        for (int i = 0; i < 4; ++i) { q470[i] = root[i] + (slerp ? turn[i] * 0.5f : 0.0f); if (slerp) q480[i] = q480[i] * t + q470[i]; }
    }
    void gazeBlend(const float root[4], const float dir[4], float t, float q710[4])
    {
        if (!g_side->quiet) { L(0x74ull); L((const uint8_t *)root - g_side->ram); L((const uint8_t *)dir - g_side->ram); uint32_t b; std::memcpy(&b, &t, 4); L(b); L((uint8_t *)q710 - g_side->ram);
                              Lmem((uint32_t)((const uint8_t *)root - g_side->ram), 16); Lmem((uint32_t)((const uint8_t *)dir - g_side->ram), 16); }
        for (int i = 0; i < 4; ++i) q710[i] = root[i] * dir[i] + t * q710[i];
    }
}
namespace t2cloth { void nodesCounted(bool d) { if (!g_side->quiet) L(0x75ull + d); } void stepCounted(int i, bool d) { if (!g_side->quiet) { L(0x77ull + i); L(d); } } }
namespace t2b
{
    bool g_skin = false;
    void expectLayout(uint32_t c) { if (!g_side->quiet) { L(0x79ull); L(c); } }
    bool skin(uint8_t *ram, uint32_t cls, uint32_t out, uint32_t a, uint32_t b, int count)
    {
        if (!g_side->quiet) { L(0x7Aull); L(cls); L(out); L(a); L(b); L(count); }
        if (!g_skin || count > kBones) return false;
        for (int i = 0; i < 16 * count; ++i) { float x, y; std::memcpy(&x, ram + a + 4 * i, 4); std::memcpy(&y, ram + b + 4 * i, 4); x += y; std::memcpy(ram + out + 4 * i, &x, 4); }
        return true;
    }
}
namespace dc1mot
{
    void optionNodesCall(uint8_t *, R5900Context *ctx, PS2Runtime *, uint32_t chara, uint32_t sp)
    {
        SET_GPR_U32(ctx, 4, chara);
        SET_GPR_U32(ctx, 31, 0x010BFC68u);
        SET_GPR_U32(ctx, 29, sp);
        stubCallImpl(ctx, 0x10BC4F0u, 0x010BFC68u, sp);
    }
}

namespace oldside {
@OLD@
}
namespace newside {
@NEW@
}

static void buildWorld(uint8_t *A, uint64_t seed, R5900Context &ctx)
{
    Side s{{}, seed, A, false}; g_side = &s;
    // the code words: relocations (lui hi / addiu lo) and the two jal's
    auto reloc = [&](uint32_t hi, uint32_t lo, uint32_t v) { put32(hi, 0x3C000000u | ((v + 0x8000u) >> 16)); put32(lo, 0x24000000u | (v & 0xFFFFu)); };
    const uint32_t ar = 0x00400000u;
    std::memset(A + ar, 0, 0x40000);
    W.obj = ar + 0x100u + 16u * (rnd() % 16u);
    W.c = W.obj + 0x90u;
    W.other = ar + 0x3000u;
    W.type0 = ar + 0x6000u; W.type1 = ar + 0x6100u;
    W.motion = ar + 0x7000u;
    W.lc = ar + 0x8000u; W.a3rec = ar + 0x8400u;
    W.point = ar + 0x9000u;
    for (int i = 0; i < 6; ++i) W.vecs[i] = ar + 0x9100u + 0x10u * i;
    for (int i = 0; i < 10; ++i) W.pool[i] = ar + 0x10000u + 0x400u * i * 2;
    W.pool[10] = W.pool[2] + 0x40u * (1 + rnd() % 3u); // overlapping one (the clamped loop)
    W.pool[11] = W.pool[3];
    randBytes(ar, 0x20000);
    for (uint32_t a = ar + 0x10000u; a < ar + 0x20000u; a += 4) putf(a, rnd() % 64u ? rf(-2, 2) : anyf());
    // the objects
    A[W.obj + 8] = rnd() % 16u == 0 ? 1 : rnd() % 2u ? 9 : 0x16;
    A[W.other + 8] = rnd() % 4u ? 9 : 3;
    A[W.other + 0x90 + 0x52A] = (uint8_t)rnd();
    const uint32_t c = W.c;
    put32(c + 0x1C0, rnd() % 16u ? W.motion : 0u);
    put32(c + 0x1140, W.type0);
    put32(W.type0 + 0x38, rnd()); putf(W.type0 + 0x3C, rnd() % 8u ? rf(-1, 40) : anyf());
    put32(W.type1 + 0x38, rnd()); putf(W.type1 + 0x3C, rf(-1, 40));
    put32(c + 0x3FC, rnd() % 3u ? rnd() % 4u : 0u); A[c + 0x52E] = rnd() % 3u != 0;
    A[c + 0x53B] = rnd() % 6u == 0; A[c + 0x53C] = rnd() % 6u == 0; A[c + 0x53D] = (uint8_t)(rnd() % 4u == 0 ? rnd() : rnd() % 4u);
    A[c + 0x10A0] = rnd() % 2u; A[c + 0xD90] = rnd() % 2u ? 2 : 0; A[c + 0x1130] = (uint8_t)rnd(); A[c + 0x1BC] = (uint8_t)rnd();
    { int16_t n = (int16_t)(rnd() % 8u == 0 ? 0 : 1 + rnd() % kBones); std::memcpy(A + c + 0x1B4, &n, 2); }
    { int16_t n = (int16_t)(rnd() % 4u); std::memcpy(A + c + 0x370, &n, 2); }
    put32(c + 0xD20, rnd() % 2u); put32(c + 0x438, rnd() % 3u); put32(c + 0xE3C, rnd() % 2u);
    put32(c + 0x584, rnd() % 3u == 0 ? 0x01230000u + 8u * (rnd() % 4u) : 0u); put32(c + 0x580, rnd());
    put32(c + 0x510, rnd() % 2u ? 0x55u : rnd() % 4u);
    static const uint32_t po[] = {0x154, 0x158, 0x15C, 0x160, 0x2D8, 0x2E8, 0x310, 0x314};
    for (int i = 0; i < 8; ++i) put32(c + po[i], W.pool[rnd() % 16u < 14 ? i : 10 + rnd() % 2u]);
    put32(c + 0x134, W.vecs[0]); put32(c + 0x138, W.vecs[1]); put32(c + 0x13C, W.vecs[2] + (rnd() % 16u == 0 ? 4u : 0u));
    put32(c + 0x30C, ar + 0xA000u); put32(c + 0x750, ar + 0xB000u); put32(ar + 0xB00C, rnd() % 2u ? 5u : 0x80000000u);
    for (int i = 0; i < 4; ++i) put32(ar + 0xA000u + 0x80u * i + 0x44u, rnd() % 3u ? i : (uint32_t)-1);
    put32(c + 0xE38, ar + 0xC000u);
    for (int i = 0; i < 4; ++i) put32(c + 0x550 + 4 * i, rnd() % 2u ? 0x01240000u + 8u * i : 0u);
    put32(c + 0x358, rnd()); put32(c + 0x318, rnd());
    put32(c + 0x10EC, rnd() % 2u ? ar + 0xD000u : 0u); put32(ar + 0xD00C, rnd() % 600u);
    // the motion: flags, the handle chain to the motion's own sphere
    put32(W.motion + 0x68, rnd()); putf(W.motion + 0x70, rf(-1, 1)); put32(W.motion + 0x34, rnd());
    const uint32_t tab = ar + 0x7400u;
    put32(W.motion + 0xC, (rnd() % 8u ? (W.motion + 0xCu - (W.motion - 0x100u)) : 0u) | ((rnd() % 4u) << 18));
    put32(W.motion - 0x100u, rnd() % 6u ? tab : rnd() % 2u ? 0u : ar + 0x7800u);
    put32(tab + 0x10, ar + 0x7600u); put32(tab + 8, ar + 0x7700u); put32(ar + 0x770C, 0x20u);
    for (int i = 0; i < 4; ++i) { put32(ar + 0x7600u + 0x20u * i, rnd() % 3u ? 0x10u : 0u); for (int k = 1; k <= 4; ++k) putf(ar + 0x7600u + 0x20u * i + 4u * k, anyf()); }
    reloc(0x010BFA50u, 0x010BFA54u, ar + 0x7900u); put32(ar + 0x7900u, 0x55u);
    reloc(0x010BFA90u, 0x010BFA94u, ar + 0x7910u); put32(ar + 0x7910u, ar + 0x7800u);
    reloc(0x010BFDC0u, 0x010BFDD0u, ar + 0x7920u);
    reloc(0x010BFDC8u, 0x010BFDD4u, ar + 0x7930u); put32(ar + 0x7930u, rnd());
    reloc(0x010BFF00u, 0x010BFF08u, ar + 0x7940u); put32(ar + 0x7940u, rnd());
    reloc(0x010BFF28u, 0x010BFF2Cu, ar + 0x7950u); put32(ar + 0x7950u, rnd());
    reloc(0x010C0294u, 0x010C029Cu, ar + 0x7960u); put32(ar + 0x7960u, rnd());
    reloc(0x010C02BCu, 0x010C02C0u, ar + 0x7970u); put32(ar + 0x7970u, rnd());
    reloc(0x010C0628u, 0x010C0634u, ar + 0x7980u);
    put32(0x010C00A0u, 0x0C06F720u); put32(0x010C00E8u, 0x0C06EF6Au);
    // the layout class
    put32(W.lc + 0x180, rnd() % 4u != 0); put32(W.lc + 0x124, rnd() % 2u); put32(W.lc + 0x178, W.a3rec);
    put32(W.a3rec + 0x10, rnd() % 3u == 0); put32(W.a3rec + 0xC, rnd() % 2u ? 0x01250000u : 0u);
    // the registers
    for (int r = 0; r < 32; ++r) for (int h = 0; h < 2; ++h) setgpr64(&ctx, r, h, rnd64());
    setgpr64(&ctx, 0, 0, 0); setgpr64(&ctx, 0, 1, 0);
    for (int f = 0; f < 32; ++f) ctx.f[f] = anyf();
    for (int n = 0; n < 32; ++n) for (int l = 0; l < 4; ++l) setlane(ctx.vu0_vf[n], l, rnd());
    ctx.vu0_vf[0] = _mm_setr_ps(0, 0, 0, 1);
    ctx.vu0_q = anyf(); ctx.vu0_status = (uint16_t)rnd(); ctx.fcr31 = rnd();
    W.sp0 = 0x01F80000u - 0x10u * (rnd() % 64u);
    SET_GPR_U32(&ctx, 4, W.obj); SET_GPR_U32(&ctx, 5, W.point); SET_GPR_U32(&ctx, 29, W.sp0);
    randBytes(W.sp0 - 0x200u, 0x200);
    // the switches
    t2::g_on = rnd() % 4u != 0; sotc_decomp::g_lane = rnd() % 8u == 0; t2b::g_skin = rnd() % 2u;
    native_renderer::g_t.sacFarChara = rnd() % 4u == 0; sotc_decomp::g_gameFrame = rnd(); sotc_decomp::g_cameraContextAddr = rnd() % 2u ? ar + 0xE000u : 0u;
    pf141::g_cur = rnd() % 4u == 0 ? &pf141::g_set : nullptr;
}

static bool exitDiffers(R5900Context &a, R5900Context &b, int cs)
{
    auto bad = [&](const char *what, int i) { fprintf(stderr, "case %d: exit %s %d differs\n", cs, what, i); return true; };
    for (int r : {2, 16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
        for (int h = 0; h < 2; ++h)
            if ((r != 2 || h == 0) && gpr64(&a, r, h) != gpr64(&b, r, h)) return bad("gpr", r + 32 * h);
    for (int f = 20; f < 32; ++f) if (std::memcmp(&a.f[f], &b.f[f], 4)) return bad("f", f);
    for (int n : {1, 7, 8, 9, 10, 18, 24, 25, 26, 27, 28}) if (std::memcmp(&a.vu0_vf[n], &b.vu0_vf[n], 16)) return bad("vf", n);
    if (a.pc != b.pc) return bad("pc", 0);
    return false;
}

int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]); const uint64_t seed = (uint64_t)atoll(argv[2]); const int bench = argc > 3 ? atoi(argv[3]) : 0;
    uint8_t *A = (uint8_t *)aligned_alloc(64, PS2_RAM_SIZE + 0x10000), *B = (uint8_t *)aligned_alloc(64, PS2_RAM_SIZE + 0x10000);
    std::memset(A, 0, PS2_RAM_SIZE + 0x10000); std::memset(B, 0, PS2_RAM_SIZE + 0x10000);
    A[8] = B[8] = 9; A[0x90 + 0x52A] = B[0x90 + 0x52A] = 5; // address 0 reads as a character (a 32-bit-only v0 test then shows)
    long differ = 0, calls = 0, paths[8] = {0}; double tOld = 0, tNew = 0; int benched = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        const uint64_t cseed = 0x9E3779B97F4A7C15ull ^ (seed * 0x100000001B3ull) ^ ((uint64_t)(cs + 1) * 0xD1B54A32D192ED03ull);
        R5900Context ca{}, cb{};
        buildWorld(A, cseed, ca);
        std::memcpy(B + 0x00400000u, A + 0x00400000u, 0x40000); std::memcpy(B + 0x010BF000u, A + 0x010BF000u, 0x2000);
        std::memcpy(B + W.sp0 - 0x200u, A + W.sp0 - 0x200u, 0x200);
        cb = ca;
        const bool far = native_renderer::g_t.sacFarChara;
        for (auto &x : oldside::x1geo::farchara::g_seen) x = {};
        for (auto &x : newside::x1geo::farchara::g_seen) x = {};
        const uint32_t sp0 = W.sp0;
        if (bench && benched < 2000)
        {
            // the bench: each body over its own copy of this world, quiet stubs, `bench` runs
            static uint8_t *saveA = (uint8_t *)malloc(0x40000);
            std::memcpy(saveA, A + 0x00400000u, 0x40000);
            for (int side = 0; side < 2; ++side)
            {
                uint8_t *M = side ? B : A;
                Side q{{}, 1, M, true}; g_side = &q;
                auto t0 = std::chrono::steady_clock::now();
                std::memcpy(M + 0x00400000u, saveA, 0x40000);
                for (int k = 0; k < bench; ++k) // (the world evolves the same on both sides: not restored in the timed loop)
                {
                    R5900Context x = ca;
                    if (side == 0) oldside::x1geo::execCharaGeometry(M, &x, nullptr); else newside::x1geo::execCharaGeometry(M, &x, nullptr);
                }
                const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / bench;
                (side == 0 ? tOld : tNew) += ns;
            }
            std::memcpy(A + 0x00400000u, saveA, 0x40000); std::memcpy(B + 0x00400000u, saveA, 0x40000);
            ++benched;
            continue;
        }
        Side sa{{}, cseed * 3 + 1, A, false}, sb{{}, cseed * 3 + 1, B, false};
        g_side = &sa; oldside::x1geo::execCharaGeometry(A, &ca, nullptr);
        const World keep = W;
        g_side = &sb; newside::x1geo::execCharaGeometry(B, &cb, nullptr);
        W = keep;
        calls += (long)sa.log.size();
        ++paths[(A[W.obj + 8] == 9 || A[W.obj + 8] == 0x16) ? 0 : 1];
        if (far) ++paths[2];
        bool d = false;
        if (sa.log != sb.log)
        {
            size_t i = 0; while (i < sa.log.size() && i < sb.log.size() && sa.log[i] == sb.log[i]) ++i;
            fprintf(stderr, "case %d: call logs differ at entry %zu of %zu / %zu (old %llx new %llx)\n", cs, i, sa.log.size(), sb.log.size(),
                    (unsigned long long)(i < sa.log.size() ? sa.log[i] : 0), (unsigned long long)(i < sb.log.size() ? sb.log[i] : 0));
            d = true;
        }
        if (!d && exitDiffers(ca, cb, cs)) d = true;
        if (!d)
        {
            // every byte outside the dead frame
            const uint32_t lo = sp0 - 0x110u;
            if (std::memcmp(A, B, lo) || std::memcmp(A + sp0, B + sp0, PS2_RAM_SIZE - sp0))
            {
                uint32_t i = 0; while (i < PS2_RAM_SIZE && (A[i] == B[i] || (i >= lo && i < sp0))) ++i;
                fprintf(stderr, "case %d: RAM differs at %08x\n", cs, i);
                d = true;
            }
        }
        if (d)
        {
            if (++differ >= 20) break;
            std::memcpy(B, A, PS2_RAM_SIZE);
        }
        else
            std::memcpy(B + sp0 - 0x110u, A + sp0 - 0x110u, 0x110); // the dead frame (not compared) made equal again
    }
    printf("nb51_charageo_check: %d cases run, %ld logged words, %ld with a character class, %ld far-character cases\n", cases, calls, paths[0], paths[2]);
    if (bench) printf("bench ns a body: old %.1f new %.1f (%d worlds x %d runs)\n", tOld / benched, tNew / benched, benched, bench);
    printf("nb51_charageo_check: %ld differ\n", differ);
    return differ ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=51)
    ap.add_argument('--old', default='4b435b91')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--keep', default='')
    a = ap.parse_args()
    old = subprocess.run(['git', 'show', a.old + ':game/overrides/x1_charageo.cpp'], cwd=WT, capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, 'game/overrides/x1_charageo.cpp')).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(f, t)
    end = '} // namespace x1geo'
    oldx = block(old, 'namespace x1geo\n{', end)
    newx = block(new, 'namespace x1geo\n{', end)
    sd = open(os.path.join(WT, 'game/overrides/sotc_decomp.h')).read()
    vu = block(sd, '    namespace vu\n    {', '\n    }\n')
    import nb49_isys48_check as N49
    src = HARNESS.replace('@ABI@', abi_tables()).replace('@VU@', vu).replace('@OLD@', oldx).replace('@NEW@', newx)
    d = a.keep or tempfile.mkdtemp(prefix='nb51geo')
    inc = os.path.join(d, 'inc')
    os.makedirs(inc, exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(N49.STUB_H)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'chara_types.h'), 'w').write(open(os.path.join(WT, 'game/overrides/chara_types.h')).read())
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'ps2_recompiled_functions.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    with open(os.path.join(d, 'h.cpp'), 'w') as fh:
        fh.write(src)
    exe = os.path.join(d, 'h')
    vita = ['-DPS2X_GUEST_READ_WATCH=0', '-DPS2X_GUEST_WRITE_TRACE=0']
    r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-DUSE_SSE2NEON'] + vita + ['-I', inc, '-I', SSE2NEON,
                        os.path.join(d, 'h.cpp'), '-o', exe], capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr[-6000:])
    r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)] + ([str(a.bench)] if a.bench else []), capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr[-4000:])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    if not a.keep:
        for root, dirs, files in os.walk(d, topdown=False):
            for f in files:
                os.unlink(os.path.join(root, f))
            for x in dirs:
                os.rmdir(os.path.join(root, x))
        os.rmdir(d)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
