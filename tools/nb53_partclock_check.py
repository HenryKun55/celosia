#!/usr/bin/env python3
"""nb53_partclock_check.py (round NB53 fork B): game/overrides/partclock_exact.h on its records (partClock = manager_sub_01103AE8
0x1103ae8, the part's clock; animTimeStep = manager_sub_01107220 0x1107220, the animation time step) against the old text
(--old, git: round NB20's instruction-exact bodies) and the runner's generated code (build/agent-scratch/x1/runner, the MIPS
as recompiled), all three compiled into one host program per function (clang -O2, sse2neon), each over its own 32 MB RAM and
context, from the same state, release settings (EE rounding: toward zero).

The two leaves the new text computes in C++ (GetGeometryPointerObject 0x11329c0, GetCharacterClass 0x10c0a70) run as the
runner's generated bodies when the old / generated side calls them (and when the new side falls back to the guest one: an
unknown GetGeometryPointerObject table entry). Every other guest call on every side is a recorder: it logs the target, ra,
sp and the registers the callee reads (tools/nb_abi.py IN of the callee by its call site; the end callback (jalr): the
argument registers, gp, sp; a jump-table jump to an unknown entry (PS2_JUMP_GUEST): every register and the 0x40-byte frame),
then does what a callee may do, the same on every side (a stream seeded by the case and the call's number): each location in
the callee's MAY (nb_abi; the callback / a jump: every scratch location) gets random bits when it is in its MUST, else half
the time; v0 an answer shaped for the callee (CheckLegalCollisionGP 0 / 1 / a high half only / any; the pointer getters 0, a
record, a high half only, any); GetDifferencialQuaternion... random floats into its a0 (the frame); and a quarter of the
calls change one field of the part (state byte, the clock's end word and frame, +0x328 / +0x32c / +0x334 / +0x348, the
layout class's +0x124, +0x367), so a read moved across a call shows.

A case: the module's words (0x1103000..0x1108000, 0x1194000..0x1196000, 0x1132000..0x1133000 from the ELF; a third of the
cases relink 01103AE8's live words, rewrite entries of 01107220's state table or of GetGeometryPointerObject's kind table: the
known cases, another address (a jump), random), the part / object (kind 0xd or not, a0 with a high half sometimes), layout
classes with their geometries (+0xc0: the object word, the kind 1..10 / other), objects of kind 9 / 0x16 / other with their
character fields (+0x90 + 0x1c0 / 0x1dc / 0x374 / 0x524), rate records, animation headers (+4 frame count, +0x14 flags /
the callbacks' table, +0x68 the end callback 0 or an address), the state byte (-2..9 and random), floats with NaN / inf /
denormals / -0, random registers (128 bits), f0-f31, vf1-vf31, ACC, Q, fcr31.

Compared, old vs new (the proof) and generated vs new: the call records in order, every RAM byte outside the dead frame
[sp0 - 0x40, sp0) (a jump's record holds the frame), pc, and at the exit the registers the callers read (nb_abi OUT of the
function: s0-s7 / gp / sp / fp, h_s5 / h_s6 / h_fp, f0, f20-f31, v0 for the step, the vf lanes listed). Coverage: every
conditional branch of the generated function and of the two generated leaves counted both ways, both jump tables' targets,
and the new body's paths (counted outside it, from the call log and the state); the run fails if one is never reached.

usage: nb53_partclock_check.py [--func clock|step|both] [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R]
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
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'
SSE2NEON = MAIN + '/build/vita/_deps/sse2neon-src'
RUNNER = MAIN + '/build/agent-scratch/x1/runner'
ABICACHE = MAIN + '/build/agent-scratch/nb53-kit/chk-b-partclock/nbabi.pkl'
FILE = 'game/overrides/partclock_exact.h'

FUNCS = {  # name: (id, generated name, native, entry)
    'clock': (0, 'manager_sub_01103AE8_0x1103ae8', 'partClock', 0x1103AE8),
    'step': (1, 'manager_sub_01107220_0x1107220', 'animTimeStep', 0x1107220),
}
LEAVES = [(0x11329C0, 'GetGeometryPointerObject_0x11329c0'), (0x10C0A70, 'GetCharacterClass_0x10c0a70')]
CODE = [(0x1103000, 0x1108000), (0x1194000, 0x1196000), (0x1132000, 0x1133000)]
# call site (return address) -> the callee whose nb_abi IN / MAY / MUST apply (0: the indirect rule)
SITES = {
    0x1103B28: 0x1132D58, 0x1103B58: 0x1132D58, 0x1103B40: 0x10F1A20, 0x1103B6C: 0x1132850, 0x1103B8C: 0x1BA4D0,
    0x1103BF0: 0x1131D80, 0x1103C08: 0x10F22B8, 0x1103C14: 0x10EED58,
    0x1107274: 0x10F1A20, 0x1107350: 0x1107090, 0x1107368: 0x1107090, 0x11073C8: 0, 0x11073E0: 0x11034E8,
}

# (old text, new text) in the new header; each must change the result. K < 100: clock, else step.
MUTANTS = {
    1: ('if (g.call(kCheckLegalGP, 0x01103B28u, G::sx(own)) == 0u)', 'if (static_cast<uint32_t>(g.call(kCheckLegalGP, 0x01103B28u, G::sx(own))) == 0u)'),
    2: ('if (has && g.call(kCheckLegalGP, 0x01103B58u, G::sx(other)) != 0u)', 'if (g.call(kCheckLegalGP, 0x01103B58u, G::sx(other)) != 0u)'),
    3: ('SET_GPR_S32(ctx, 7, static_cast<int32_t>(((g.word(kA3Hi) & 0xFFFFu) << 16) + lo(kA3Lo)));', 'SET_GPR_S32(ctx, 7, static_cast<int32_t>(((g.word(kA3Hi) & 0xFFFFu) << 16) + lo(kA2Lo)));'),
    4: ('const __m128 n = PS2_VMUL(out, _mm_set1_ps(inv));', 'const __m128 n = PS2_VMUL(s, _mm_set1_ps(inv));'),
    5: ('out = _mm_blendv_ps(out, PS2_VADD_K(1, 1, out, c), xyzMask);', 'out = _mm_blendv_ps(out, PS2_VSUB_K(1, 1, out, c), xyzMask);'),
    6: ('            ctx->f[12] = step;\n            g.call(kSimpleGeometry', '            g.call(kSimpleGeometry'),
    7: ('return sx(ram<Geometry>(geometry).object);', 'return ram<Geometry>(geometry).object;'),
    8: ('const uint32_t quat = p.layout.quaternion;', 'const u32 &quat = p.layout.quaternion;'),  # +0x13c read after the call
    101: ('const uint32_t anim = p.anim;', 'const u32 &anim = p.anim;'),  # +0x328 read after the calls
    102: ('step = FPU_MUL_S(FPU_MUL_S(FPU_MUL_S(f0, f1), f2), f12);', 'step = FPU_MUL_S(FPU_MUL_S(FPU_MUL_S(f0, f2), f1), f12);'),
    103: ('            if (to != kStateStep && to != kStateStepEnd && to != kStateFlag)', '            if (to != kStateStep && to != kStateStepEnd && to != kStateFlag && index != 5u)'),
    104: ('return kind == 9u || kind == 0x16u ? object + 0x90u : 0u;', 'return kind == 9u ? object + 0x90u : 0u;'),
    105: ('g.call(kStepFrames, to == kStateStep ? 0x01107350u : 0x01107368u, object);', 'g.call(kStepFrames, 0x01107350u, object);'),
    106: ('                else if (state == 4)\n                    p.state = 2;', '                else if (state == 4)\n                    p.state = 3;'),
    107: ('            std::memcpy(&ctx->f[0], &frame, 4);', '            (void)0;'),
    108: ('        std::memcpy(&ctx->f[0], &st.frame, 4);\n', ''),
    109: ('            SET_GPR_U64(ctx, 5, G::sx(st.a1));', '            (void)0;'),
    110: ('        const uint32_t flag = p.endFlag;', '        const uint32_t flag = p.endFlag & ~4u;'),
}


def abi_tables():
    import grand_total
    grand_total.main_repo = lambda: MAIN
    import nb_abi
    P = nb_abi.load(ABICACHE)

    def words(m):
        return ', '.join('0x%016xull' % ((m >> (64 * k)) & ((1 << 64) - 1)) for k in range(5))
    out = ['struct AbiRow { uint32_t site; uint64_t in[5], may[5], must[5]; };', 'static const AbiRow kAbi[] = {']
    for site, a in sorted(SITES.items()):
        if a:
            f = P.fns[a]
            i, m, u = f.IN, f.MAY, f.MUST
        else:
            i, m, u = nb_abi.ARGS, nb_abi.SCRATCH, 0
        out.append('    {0x%xu, {%s}, {%s}, {%s}},' % (site, words(i), words(m), words(u)))
    out.append('};')
    out.append('static const uint64_t kScratch[5] = {%s};' % words(nb_abi.SCRATCH))
    for key, (_, _, _, ent) in FUNCS.items():
        out.append('static const uint64_t kOut_%s[5] = {%s};' % (key, words(P.fns[ent].OUT)))
    out.append('enum { L_H = 32, L_F = 64, L_FCC = %d, L_HI = %d, L_LO = %d, L_Q = %d, L_VST = %d, L_VFL = %d, L_N = %d };' % (
        nb_abi.FCC, nb_abi.HI, nb_abi.LO, nb_abi.VQ, nb_abi.VST, nb_abi.VFL, nb_abi.NLOC))
    assert nb_abi.NLOC <= 320
    return '\n'.join(out)


STUB_H = r'''
#pragma once
#include <cstdint>
#include <cstring>
#include <cstdlib>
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
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa);
class PS2Runtime
{
public:
    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    enum class GuestBranchKind { DirectJump, DirectCall, IndirectJump, IndirectCall, Return };
    template <uint32_t B, uint32_t S> static RecompiledFunction guestFunctionIn(uint32_t) { return nullptr; }
    bool callGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), true);
        ctx->pc = ret;
        return true;
    }
    bool callGuestKnownNoCheck(RecompiledFunction a, RecompiledFunction b, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t s, GuestBranchKind k, const char *n)
    { return callGuestKnown(a, b, rdram, ctx, target, ret, s, k, n); }
    bool callGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), true);
        ctx->pc = ret;
        return true;
    }
    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    bool dispatchGuestBranch(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t, GuestBranchKind, const char *) { std::abort(); }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <cstdio>
#include <cmath>
#include <chrono>
#include <vector>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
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
static unsigned g_br[@NBR@][2]; // the generated code's branches: [not taken, taken]
static bool g_count = false;    // counted on the generated side only
static inline void cov(int i, bool t) { if (g_count) ++g_br[i][t ? 1 : 0]; }
static unsigned g_jt[3][4];     // the three jump tables' targets (01107220 state, GetGeometryPointerObject, GetLayoutClass n/a)
static inline void covJt(int k, uint32_t t)
{
    if (!g_count) return;
    if (k == 0) ++g_jt[0][t == 0x1107340u ? 0 : t == 0x1107358u ? 1 : t == 0x11073E0u ? 2 : 3];
    else ++g_jt[1][t == 0x11329F0u ? 0 : t == 0x11329F8u ? 1 : 3];
}
@ABI@
static bool tst(const uint64_t *m, int b) { return (m[b >> 6] >> (b & 63)) & 1u; }

#define PARTCLOCK_HOST_TEST 1
#define partclock_exact partclock_old
#include "old_partclock.h"
#undef partclock_exact
#include "new_partclock.h"
@GENS@
@DECLS@

static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27; return g_x * 0x2545F4914F6CDD1DULL; }
static uint64_t mix(uint64_t z)
{
    z += 0x9E3779B97F4A7C15ULL; z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ULL; z = (z ^ (z >> 27)) * 0x94D049BB133111EBULL;
    return z ^ (z >> 31);
}
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    if ((v & 7u) == 1u)
    {
        static const uint32_t sp[] = {0x7F800000u, 0xFF800000u, 0x7FC00000u, 0xFFFFFFFFu, 0x00000001u, 0x807FFFFFu, 0x80000000u, 0u,
                                      0x7F7FFFFFu, 0x00800000u, 0x3F800000u};
        return sp[nx() % (sizeof(sp) / 4)];
    }
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
static uint64_t ptrAns(uint32_t base, uint32_t stride, uint32_t n)
{
    switch (nx() % 8u) { case 0: return 0u; case 1: return nx() << 32; case 2: return nx(); default: return hi32(base + stride * small(n)); }
}
constexpr uint32_t kParts = 0x00600000u, kClasses = 0x00640000u, kRecs = 0x00680000u, kQuats = 0x006C0000u, kWords = 0x006E0000u, kObjs = 0x00700000u;

// ---- one side's log ----
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_tails;
static bool g_quiet, g_inLeaf;
static uint32_t g_part, g_sp0;
static unsigned g_tgt[24][2];
static unsigned g_site[24][2];
static void put(const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); }
static void putLoc(const R5900Context *c, int b)
{
    uint64_t v = 0;
    if (b < 32) { uint64_t lh[2]; std::memcpy(lh, &c->r[b], 16); v = b ? lh[0] : 0; }
    else if (b < 64) { uint64_t lh[2]; std::memcpy(lh, &c->r[b - 32], 16); v = b - 32 ? lh[1] : 0; }
    else if (b < 96) { uint32_t u; std::memcpy(&u, &c->f[b - 64], 4); v = u; }
    else if (b == L_FCC) v = (c->fcr31 >> 23) & 1u;
    else if (b == L_HI) v = c->hi;
    else if (b == L_LO) v = c->lo;
    else if (b == L_Q) { uint32_t u; std::memcpy(&u, &c->vu0_q, 4); v = u; }
    else if (b == L_VST) v = c->vu0_status;
    else if (b >= L_VFL && b < L_N) { const int n = (b - L_VFL) >> 2, l = (b - L_VFL) & 3; uint32_t q[4]; std::memcpy(q, n == 32 ? &c->vu0_acc : &c->vu0_vf[n], 16); v = q[l]; }
    put(&b, 2); put(&v, 8); // (vi, I, R, hi1 / lo1, sa, the FPU accumulator: not in this context, 0)
}
static void putFull(const R5900Context *c)
{
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
static void rndLoc(R5900Context *c, int b)
{
    if (b < 32) { if (b) { uint64_t lh[2]; std::memcpy(lh, &c->r[b], 16); lh[0] = nx(); std::memcpy(&c->r[b], lh, 16); } }
    else if (b < 64) { if (b - 32) { uint64_t lh[2]; std::memcpy(lh, &c->r[b - 32], 16); lh[1] = nx(); std::memcpy(&c->r[b - 32], lh, 16); } }
    else if (b < 96) { const uint32_t u = fnum(); std::memcpy(&c->f[b - 64], &u, 4); }
    else if (b == L_FCC) c->fcr31 ^= (uint32_t)(nx() & 1u) << 23;
    else if (b == L_HI) c->hi = nx();
    else if (b == L_LO) c->lo = nx();
    else if (b == L_Q) { const uint32_t u = fnum(); std::memcpy(&c->vu0_q, &u, 4); }
    else if (b == L_VST) c->vu0_status = (uint16_t)nx();
    else if (b >= L_VFL && b < L_N) { const int n = (b - L_VFL) >> 2, l = (b - L_VFL) & 3; uint32_t q[4]; std::memcpy(q, n == 32 ? &c->vu0_acc : &c->vu0_vf[n], 16); q[l] = fnum(); std::memcpy(n == 32 ? &c->vu0_acc : &c->vu0_vf[n], q, 16); }
}
static const AbiRow *row(uint32_t site) { for (const AbiRow &r : kAbi) if (r.site == site) return &r; return nullptr; }

typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
static PS2Runtime g_rt;
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    if (setRa && (target == 0x11329C0u || target == 0x10C0A70u))
    {
        // the leaves the new text inlines: their generated bodies (not logged; their own jump is)
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        g_inLeaf = true;
        if (target == 0x11329C0u) GetGeometryPointerObject_0x11329c0(rdram, ctx, &g_rt);
#if FUNC == 1
        else GetCharacterClass_0x10c0a70(rdram, ctx, &g_rt);
#endif
        g_inLeaf = false;
        ctx->pc = ra;
        return;
    }
    g_x = mix(g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL)); if (!g_x) g_x = 1;
    ++g_calls;
    if (!setRa) ++g_tails;
    if (g_quiet)
    {
        uint64_t v0 = nx();
        if (target == 0x1132D58u) v0 = nx() & 1u;
        else if (target == 0x10F1A20u) v0 = (int32_t)(kClasses + 0x400u * small(16u));
        else if (target == 0x1132850u) v0 = (int32_t)(kWords + 0x40u * small(64u));
        SET_GPR_U64(ctx, 2, v0);
        return;
    }
    if (g_count)
    {
        for (int i = 0; i < 24; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
        for (int i = 0; i < 24; ++i) if (g_site[i][0] == (setRa ? ra : 1u) || g_site[i][0] == 0u) { g_site[i][0] = setRa ? ra : 1u; ++g_site[i][1]; break; }
    }
    // kind 0 a call (the callee's IN by its site), 1 the step's own jump-table jump (everything and the frame), 2 the
    // jump of GetGeometryPointerObject's table (a tail of the leaf: the argument registers, gp, sp, ra)
    const uint32_t kind = setRa ? 0u : g_inLeaf ? 2u : 1u;
    put(&target, 4); put(&ra, 4); put(&sp, 4); put(&kind, 4);
    const AbiRow *r = kind == 0u ? row(ra) : kind == 2u ? row(0x11073C8u) : nullptr;
    if (kind == 0u && !r) { std::fprintf(stderr, "unknown call site %x (target %x)\n", ra, target); std::abort(); }
    if (r) { for (int b = 0; b < L_N; ++b) if (tst(r->in, b)) putLoc(ctx, b); if (kind == 2u) putLoc(ctx, 31); }
    else { putFull(ctx); for (uint32_t i = 0; i < 0x40u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]); }
    const uint64_t *may = r ? r->may : kScratch, *must = r ? r->must : nullptr;
    for (int b = 0; b < L_N; ++b)
        if (tst(may, b) && ((must && tst(must, b)) || (nx() & 1u))) rndLoc(ctx, b);
    uint64_t v0 = GPR_U64(ctx, 2);
    switch (target)
    {
    case 0x1132D58u: { const uint64_t k = nx() % 4u; v0 = k == 0u ? 0u : k == 1u ? 1u : k == 2u ? (nx() << 32) : nx(); break; }
    case 0x10F1A20u: v0 = ptrAns(kClasses, 0x400u, 16u); break;
    case 0x1132850u: v0 = ptrAns(kWords, 0x40u, 64u); break;
    default: break;
    }
    if (setRa) SET_GPR_U64(ctx, 2, v0);
    if (ra == 0x1103B8Cu)
        for (uint32_t i = 0; i < 16u; i += 4) w32(rdram, (GPR_U32(ctx, 4) & ~15u) + i, fnum()); // the frame's quaternion (a0 as passed: a0 is not in its MAY)
    // a quarter of the calls change one field of the part
    if (nx() % 4u == 0u)
    {
        const uint32_t p = g_part;
        switch (nx() % 11u)
        {
        case 0: rdram[(p + 0x364u) & PS2_RAM_MASK] = (uint8_t)(nx() % 3u == 0u ? nx() : 2u + small(6u)); break;
        case 1: w32(rdram, p + 0x2E0u + 0x20u, nx() % 2u ? 0u : (uint32_t)nx()); break;
        case 2: w32(rdram, p + 0x2E0u + 8u, fnum()); break;
        case 3: w32(rdram, p + 0x328u, kRecs + 0x100u * small(16u)); break;
        case 4: w32(rdram, p + 0x32Cu, kRecs + 0x100u * small(16u)); break;
        case 5: w32(rdram, p + 0x334u, kRecs + 0x100u * small(16u)); break;
        case 6: w32(rdram, p + 0x348u, nx() % 3u == 0u ? 0u : kWords + 4u * small(64u)); break;
        case 7: w32(rdram, p + 0x70u + 0x124u, nx() % 3u == 0u ? 0u : (uint32_t)nx()); break;
        case 8: w32(rdram, p + 0x70u + 0x13Cu, kQuats + 0x10u * small(64u)); break;
        case 9: w32(rdram, p + 0x70u + 0x134u, kWords + 0x10u * small(64u)); break;
        default: rdram[(p + 0x367u) & PS2_RAM_MASK] = (uint8_t)(nx() % 2u ? 0u : nx() | 1u); break;
        }
    }
}
namespace partclock_old { void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp) { SET_GPR_U32(ctx, 29, sp); stubCall(rdram, ctx, target, ra, sp, true); ctx->pc = ra; } }
namespace partclock_exact { void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp) { SET_GPR_U32(ctx, 29, sp); stubCall(rdram, ctx, target, ra, sp, true); ctx->pc = ra; } }

static void fill(uint8_t *ram, uint32_t base, uint32_t len, bool floats) { for (uint32_t i = 0; i < len; i += 4) w32(ram, base + i, floats ? fnum() : (uint32_t)nx()); }
// geometries: the kind 1..10 (sometimes another), the object word one of kObjs (kind 9 / 0x16 / other) or any
static void geometry(uint8_t *ram, uint32_t g)
{
    w32(ram, g + 0x30u, nx() % 6u == 0u ? (uint32_t)nx() : 1u + small(11u));
    w32(ram, g, nx() % 6u == 0u ? (nx() % 2u ? 0u : (uint32_t)nx()) : kObjs + 0x800u * small(16u));
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_x = mix(seed) | 1u;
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
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    g_sp0 = sp;
    fill(ram, sp - 0x100u, 0x200u, true);
    fill(ram, 0u, 0x2000u, false);
    fill(ram, kParts, 0x4000u, false);
    fill(ram, kClasses, 0x4000u, false);
    fill(ram, kRecs, 0x14000u, true);
    fill(ram, kQuats, 0x400u, true);
    fill(ram, kWords, 0x1000u, true);
    fill(ram, kObjs, 0x8000u, true);
    SET_GPR_U32(&c, 31, 0x0110A1E4u + 8u * small(4u));
    if (nx() % 4u == 0u) SET_GPR_U64(&c, 31, nx());
    for (uint32_t k = 0; k < 16u; ++k)
    {
        const uint32_t cl = kClasses + 0x400u * k;
        w32(ram, cl + 0x124u, nx() % 3u == 0u ? 0u : (uint32_t)nx());
        geometry(ram, cl + 0xC0u);
    }
    for (uint32_t k = 0; k < 16u; ++k)
    {
        const uint32_t o = kObjs + 0x800u * k;
        const uint32_t kk = (uint32_t)(nx() % 4u);
        ram[o + 8u] = kk == 0u ? 9u : kk == 1u ? 0x16u : kk == 2u ? (uint8_t)nx() : 0xDu;
        w32(ram, o + 0x90u + 0x1C0u, nx() % 3u == 0u ? 0u : kRecs + 0x100u * small(16u));
    }
    for (uint32_t k = 0; k < 16u; ++k) w32(ram, kRecs + 0x100u * k + 0x5Cu, nx() % 4u == 0u ? (uint32_t)nx() : small(120u));
    // a third of the cases rewrite GetGeometryPointerObject's kind table
    if (nx() % 3u == 0u)
    {
        static const uint32_t to[] = {0x11329F0u, 0x11329F8u};
        for (uint32_t i = 0; i < 10u; ++i)
            if (nx() % 2u)
                w32(ram, 0x1195700u + 4u * i, nx() % 6u == 0u ? 0x01100000u + 8u * small(0x100u) : to[small(2u)]);
    }
#if FUNC == 0
    const uint32_t part = kParts + 0x400u * small(15u);
    g_part = part;
    SET_GPR_U64(&c, 4, nx() % 6u == 0u ? ((uint64_t)part | (nx() << 32)) : (uint64_t)part);
    w32(ram, part + 0x70u + 0x124u, nx() % 5u == 0u ? 0u : (uint32_t)nx() | 1u);
    ram[part + 0x367u] = nx() % 3u == 0u ? 0u : (uint8_t)(nx() | 1u);
    w32(ram, part + 0x70u + 0x13Cu, kQuats + 0x10u * small(64u) + (nx() % 8u == 0u ? 4u * small(4u) : 0u));
    w32(ram, part + 0x70u + 0x134u, kWords + 0x10u * small(64u));
    geometry(ram, part + 0x130u);
    if (nx() % 3u == 0u)
    {
        switch (nx() % 4u)
        {
        case 0: w32(ram, 0x1103B84u, 0x0C000000u | (0x00100000u + 8u * small(0x1000u)) >> 2); break;
        case 1: w32(ram, 0x1103B60u, 0x3C050000u | (uint32_t)(nx() & 0xFFFFu)); w32(ram, 0x1103BFCu, 0x24A50000u | (uint32_t)(nx() & 0xFFFFu)); break;
        case 2: w32(ram, 0x1103B6Cu, 0x3C060000u | (uint32_t)(nx() & 0xFFFFu)); w32(ram, 0x1103B78u, 0x24C60000u | (uint32_t)(nx() & 0xFFFFu)); break;
        default: w32(ram, 0x1103B70u, 0x3C070000u | (uint32_t)(nx() & 0xFFFFu)); w32(ram, 0x1103B7Cu, 0x24E70000u | (uint32_t)(nx() & 0xFFFFu));
        }
    }
#else
    const uint32_t obj = kParts + 0x400u * small(15u);
    SET_GPR_U64(&c, 4, nx() % 6u == 0u ? ((uint64_t)obj | (nx() << 32)) : (uint64_t)obj);
    ram[obj + 8u] = nx() % 5u == 0u ? (uint8_t)nx() : 0xDu;
    g_part = ram[obj + 8u] == 0xDu ? obj + 0x20u : 0u;
    for (uint32_t p : {obj + 0x20u, 0u})
    {
        w32(ram, p + 0x328u, kRecs + 0x100u * small(16u));
        w32(ram, p + 0x32Cu, kRecs + 0x100u * small(16u));
        w32(ram, p + 0x334u, kRecs + 0x100u * small(16u));
        w32(ram, p + 0x348u, nx() % 3u == 0u ? 0u : kWords + 4u * small(64u));
        const uint32_t st = (uint32_t)nx() % 12u;
        ram[p + 0x364u] = st < 10u ? (uint8_t)st : (uint8_t)nx();
        w32(ram, p + 0x2E0u + 0x20u, nx() % 3u == 0u ? 0u : (uint32_t)nx());
        w32(ram, p + 0x2E0u + 8u, fnum());
    }
    for (uint32_t k = 0; k < 16u; ++k)
    {
        const uint32_t r = kRecs + 0x100u * k;
        w32(ram, r + 0x14u, nx() % 2u ? kRecs + 0x100u * small(16u) : ((uint32_t)nx() & ~0x100u) | (nx() % 2u ? 0x100u : 0u));
        w32(ram, r + 0x68u, nx() % 3u == 0u ? 0u : 0x01100000u + 8u * small(0x100u));
        w16(ram, r + 4u, (uint16_t)(nx() % 4u == 0u ? nx() : small(300u)));
    }
    if (nx() % 3u == 0u)
    {
        static const uint32_t to[] = {0x1107340u, 0x1107358u, 0x11073E0u};
        for (uint32_t i = 0; i < 6u; ++i)
            if (nx() % 2u)
                w32(ram, 0x1194FD0u + 4u * i, nx() % 6u == 0u ? 0x01100000u + 8u * small(0x100u) : to[small(3u)]);
    }
#endif
}

// the new body's paths, from the state before the run and the generated side's call log (sites reached)
enum { NP = 40 };
static unsigned g_np[NP];
static const char *const kNp[NP] = {@NPNAMES@};
static unsigned g_siteHits[64]; static uint32_t g_siteAddr[64];
static void noteSite(uint32_t s) { for (int i = 0; i < 64; ++i) if (g_siteAddr[i] == s || !g_siteAddr[i]) { g_siteAddr[i] = s; ++g_siteHits[i]; return; } }

int main(int argc, char **argv)
{
    ps2SetEeFloatingPointMode();
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    const int bench = std::atoi(argv[3]);
    std::vector<std::vector<uint8_t>> words;
    const uint32_t bases[3] = {@CODEBASES@};
    for (int i = 0; i < 3; ++i)
    {
        FILE *code = std::fopen(argv[4 + i], "rb");
        std::vector<uint8_t> v(1u << 20);
        v.resize(std::fread(v.data(), 1, v.size(), code));
        std::fclose(code);
        words.push_back(v);
    }
    uint8_t *ram[3];
    for (int i = 0; i < 3; ++i) ram[i] = (uint8_t *)std::calloc(PS2_RAM_SIZE + 0x1000, 1);
    const Fn fns[3] = {@GENFN@, partclock_old::@NATFN@, partclock_exact::@NATFN@};
    const char *const sideName[3] = {"generated", "old", "new"};
    const uint32_t entry = @ENTRY@;
    const uint64_t *outMask = @OUTMASK@;
    unsigned bad[3] = {0, 0, 0}, calls = 0, tails = 0;
    double tb[3] = {0, 0, 0}; unsigned benched = 0;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ram[0], 0, PS2_RAM_SIZE);
        for (int i = 0; i < 3; ++i) std::memcpy(ram[0] + bases[i], words[i].data(), words[i].size());
        alignas(16) R5900Context c0;
        setup(ram[0], c0, seed);
        const uint32_t sp0 = g_sp0, part0 = g_part;
        for (int s = 1; s < 3; ++s) std::memcpy(ram[s], ram[0], PS2_RAM_SIZE);
        if (bench)
        {
            // old vs new only, the callees quiet; the RAM put back each run (the touched region)
            static std::vector<uint8_t> save(0x200000);
            std::memcpy(save.data(), ram[1] + 0x00600000u, 0x200000);
            for (int o = 0; o < 2; ++o)
            {
                const int s = 1 + ((benched + o) & 1);
                g_quiet = true;
                auto t0 = std::chrono::steady_clock::now();
                for (int k = 0; k < bench; ++k)
                {
                    alignas(16) R5900Context x = c0;
                    g_seed = seed; g_calls = 0; x.pc = entry;
                    fns[s](ram[s], &x, &g_rt);
                }
                tb[s] += std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / bench;
                std::memcpy(ram[s] + 0x00600000u, save.data(), 0x200000);
                g_quiet = false;
            }
            ++benched;
            continue;
        }
        std::vector<uint8_t> rec[3]; alignas(16) R5900Context c[3]; unsigned nc[3], nt[3];
        auto pre = [&](uint32_t a) { uint32_t v; std::memcpy(&v, ram[0] + (a & PS2_RAM_MASK), 4); return v; };
        const int st0 = (int)(int8_t)ram[0][(part0 + 0x364u) & PS2_RAM_MASK];
        const uint32_t flag0 = pre(part0 + 0x348u);
        (void)st0; (void)flag0;
        for (int s = 0; s < 3; ++s)
        {
            c[s] = c0; c[s].pc = entry;
            g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_part = part0; g_count = s == 0;
            fns[s](ram[s], &c[s], &g_rt);
            rec[s] = g_rec; nc[s] = g_calls; nt[s] = g_tails;
        }
        g_count = false;
        calls += nc[0]; tails += nt[0];
        @PATHS@
        for (int s = 0; s < 2; ++s)
        {
            const char *what = nullptr; size_t at = 0;
            if (nc[s] != nc[2] || nt[s] != nt[2]) what = "call / jump count";
            else if (rec[s] != rec[2]) { what = "a call's record"; while (rec[s][at] == rec[2][at]) ++at; }
            else if (c[s].pc != c[2].pc) what = "pc";
            else
            {
                for (int b = 0; b < L_N && !what; ++b)
                    if (tst(outMask, b)) { g_rec.clear(); putLoc(&c[s], b); std::vector<uint8_t> x = g_rec; g_rec.clear(); putLoc(&c[2], b); if (x != g_rec) { what = "an exit register (nb_abi OUT)"; at = b; } }
                if (!what)
                {
                    const uint32_t lo = sp0 - 0x40u;
                    if (std::memcmp(ram[s], ram[2], lo) || std::memcmp(ram[s] + sp0, ram[2] + sp0, PS2_RAM_SIZE - sp0))
                    { what = "memory"; while (at < PS2_RAM_SIZE && (ram[s][at] == ram[2][at] || (at >= lo && at < sp0))) ++at; }
                }
            }
            if (what && ++bad[s] <= 6)
                std::printf("DIFF %s vs new, seed %llu: %s (at %zu, calls %u/%u)\n", sideName[s], (unsigned long long)seed, what, at, nc[s], nc[2]);
        }
    }
    if (bench)
    {
        std::printf("bench @NAME@ ns a call: old %.1f new %.1f (%u worlds x %d runs, alternated)\n", tb[1] / benched, tb[2] / benched, benched, bench);
        return 0;
    }
    std::printf("@NAME@: %u cases, %u logged calls, %u jumps (generated side); old vs new: %u differ; generated vs new: %u differ\n", cases, calls, tails, bad[1], bad[0]);
    std::printf("call sites (generated side; 1 = a jump):"); for (int i = 0; i < 24 && g_site[i][0]; ++i) std::printf(" %x:%u", g_site[i][0], g_site[i][1]); std::printf("\n");
    static const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned missed = 0;
    std::printf("generated branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i) { std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]); if (!g_br[i][0] || !g_br[i][1]) ++missed; }
    std::printf("\n");
    if (@HASJT@) { std::printf("01107220 jump table: 1107340 %u, 1107358 %u, 11073e0 %u, another (the jump) %u\n", g_jt[0][0], g_jt[0][1], g_jt[0][2], g_jt[0][3]); for (int i = 0; i < 4; ++i) missed += g_jt[0][i] == 0u; }
    std::printf("GetGeometryPointerObject jump table: 11329f0 %u, 11329f8 %u, another (the jump) %u\n", g_jt[1][0], g_jt[1][1], g_jt[1][3]);
    missed += g_jt[1][0] == 0u; missed += g_jt[1][1] == 0u; missed += g_jt[1][3] == 0u;
    std::printf("paths:");
    for (int i = 0; i < NP && kNp[i][0]; ++i) { std::printf(" %s:%u", kNp[i], g_np[i]); if (!g_np[i]) ++missed; }
    std::printf("\nbranch directions / table targets / paths never reached: %u\n", missed);
    std::printf("nb53_partclock_check @NAME@: %u differ\n", bad[1] + bad[0]);
    return bad[0] || bad[1] || (missed && !@MUTANT@) ? 1 : 0;
}
'''

# the new body's paths: (name, C++ condition on the generated side's run). The sites reached are those logged / the leaves
# (counted by their generated branches); the state is read from ram[0] before the run (st0) or after (st1).
PATHS = {
    'clock': [
        ('noClass', 'nc[0] == 0 && !(r0(part0 + 0x70u + 0x124u))'),
        ('class', 'r0(part0 + 0x70u + 0x124u) != 0u || nc[0] > 0'),
        ('useGeometry0', 'nc[0] > 0 && !has(0x1103B28u)'),
        ('ownAnswer!=0', 'has(0x1103B28u) && !has(0x1103B40u)'),
        ('ownAnswer==0', 'has(0x1103B40u)'),
        ('otherNone', 'has(0x1103B40u) && !has(0x1103B58u)'),
        ('otherChecked', 'has(0x1103B58u)'),
        ('found', 'has(0x1103B6Cu)'),
        ('notFound', 'has(0x1103C08u)'),
        ('relinkedJal', 'has(0x1103B8Cu) && tgt(0x1103B8Cu) != 0x1BA4D0u'),
        ('quatUnaligned', 'has(0x1103B6Cu) && (r0(part0 + 0x70u + 0x13Cu) & 15u) != 0u'),
        ('geomObjJump', 'nt[0] > 0'),
    ],
    'step': [
        ('isPart', 'part0 != 0u'),
        ('notPart', 'part0 == 0u'),
        ('state<2|>7', 'st0 < 2 || st0 > 7'),
        ('state2', 'st0 == 2'), ('state3', 'st0 == 3'), ('state4', 'st0 == 4'), ('state5', 'st0 == 5'), ('state6', 'st0 == 6'), ('state7', 'st0 == 7'),
        ('kStep', 'has(0x1107350u)'),
        ('kStepEnd', 'has(0x1107368u)'),
        ('kFlagOnly', '!has(0x1107350u) && !has(0x1107368u) && nt[0] == 0'),
        ('unknownEntryJump', 'nt[0] > 0 && !has(0x1107350u) && !has(0x1107368u)'),
        ('end:callback', 'has(0x11073C8u)'),
        ('end:state3noCallback', 'has(0x1107368u) && endedAfter && st1 == 3 && !has(0x11073C8u)'),
        ('end:state4->2', 'has(0x1107368u) && endedAfter && st4'),
        ('end:other', 'has(0x11073E0u)'),
        ('notEnded', 'has(0x1107368u) && !endedAfter'),
        ('flagSet', 'flag0 != 0u'),
        ('flagNone', 'flag0 == 0u'),
        ('v0=1', 'GPR_U64(&c[0], 2) == 1u'),
    ],
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=('clock', 'step', 'both'), default='both')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=53)
    ap.add_argument('--old', default='0887b8b8')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--keep', default='')
    a = ap.parse_args()
    new = open(os.path.join(WT, FILE)).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(f, t)
    keys = (['clock'] if a.mutant < 100 else ['step']) if a.mutant else (['clock', 'step'] if a.func == 'both' else [a.func])
    d = a.keep or tempfile.mkdtemp(prefix='nb53pc')
    try:
        rc = run(a, d, new, keys)
    finally:
        if not a.keep:
            for root, dirs, files in os.walk(d, topdown=False):
                for x in files:
                    os.unlink(os.path.join(root, x))
                for x in dirs:
                    os.rmdir(os.path.join(root, x))
            os.rmdir(d)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(1 if rc else 0)


def run(a, d, new, keys):
    from elfmini import Elf
    elf = Elf(MAIN + '/build/recomp/game/SOTC.elf')
    abi = abi_tables()
    old = subprocess.run(['git', 'show', a.old + ':' + FILE], cwd=WT, capture_output=True, text=True, check=True).stdout
    inc = os.path.join(d, 'inc')
    os.makedirs(inc, exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'old_partclock.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + old.replace('#pragma once', ''))
    open(os.path.join(inc, 'new_partclock.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + new.replace('#pragma once', ''))
    bins = []
    for i, (lo, hi) in enumerate(CODE):
        p = os.path.join(d, 'code%d.bin' % i)
        with open(p, 'wb') as fo:
            for x in range(lo, hi, 4):
                fo.write((elf.read32(x) or 0).to_bytes(4, 'little'))
        bins.append(p)
    BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')
    rc = 0
    for key in keys:
        f = FUNCS[key]
        names = []
        gens = []
        refs = set()
        for gname, jt in [(f[1], 0)] + [(n, 1) for la, n in LEAVES if key == 'step' or la == 0x11329C0]:
            src = open(os.path.join(RUNNER, gname + '.cpp')).read()
            refs |= set(r for r in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src) if not r[0].isdigit())

            def instrument(m):
                names.append(m.group(3))
                return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
            src = BRANCH.sub(instrument, src)
            # GetGeometryPointerObject's own table jump (the first switch); its return jr ra is not a table
            src = src.replace('ctx->pc = jumpTarget;\n        switch (jumpTarget) {', 'ctx->pc = jumpTarget;\n        covJt(%d, jumpTarget); switch (jumpTarget) {' % jt, 1)
            open(os.path.join(inc, 'gen_%s.cpp' % gname), 'w').write(src)
            gens.append(gname)
        own = set(gens)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - own))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | own))
        gsrc = fwd + '\n' + '\n'.join('#include "gen_%s.cpp"' % g for g in gens)
        paths = PATHS[key]
        pathcode = ('auto r0 = [&](uint32_t a) { uint32_t v; std::memcpy(&v, ram[0] + (a & PS2_RAM_MASK), 4); return v; };\n'
                    '        auto has = [&](uint32_t site) { for (int i = 0; i < 24; ++i) if (siteSeen[i] == site) return true; return false; };\n'
                    '        auto tgt = [&](uint32_t site) { for (int i = 0; i < 24; ++i) if (siteSeen[i] == site) return siteTgt[i]; return 0u; };\n'
                    '        (void)tgt;\n')
        # sites reached on the generated side: parsed from its record (target, ra, sp + the registers)
        pathcode = ('uint32_t siteSeen[24] = {0}, siteTgt[24] = {0};\n'
                    '        { int k = 0; size_t i = 0; const std::vector<uint8_t> &R = rec[0];\n'
                    '          while (i + 16 <= R.size() && k < 24) { uint32_t t, r_, kd; std::memcpy(&t, &R[i], 4); std::memcpy(&r_, &R[i + 4], 4); std::memcpy(&kd, &R[i + 12], 4);\n'
                    '            const AbiRow *ab = nullptr; for (const AbiRow &q : kAbi) if (q.site == (kd == 2u ? 0x11073C8u : r_)) ab = &q;\n'
                    '            size_t n = 16;\n'
                    '            if (kd != 1u) { for (int b = 0; b < L_N; ++b) if (tst(ab->in, b)) n += 10; if (kd == 2u) n += 10; } else n += 512 + 8 + 8 + 128 + 4 + 512 + 16 + 4 + 4 + 0x40;\n'
                    '            if (kd == 0u) { siteSeen[k] = r_; siteTgt[k] = t; ++k; } i += n; } }\n'
                    '        ' + pathcode)
        if key == 'step':
            pathcode += ('        const int st1 = (int)(int8_t)ram[0][(part0 + 0x364u) & PS2_RAM_MASK];\n'
                         '        const bool endedAfter = r0(part0 + 0x2E0u + 0x20u) != 0u;\n'
                         '        const bool st4 = has(0x1107368u) && endedAfter && !has(0x11073C8u) && !has(0x11073E0u) && st1 == 2;\n'
                         '        (void)st1; (void)st4;\n')
        for i, (nm, cond) in enumerate(paths):
            pathcode += '        if (%s) ++g_np[%d];\n' % (cond, i)
        npn = ', '.join('"%s"' % n for n, _ in paths) + ', ""' * (40 - len(paths))
        drv = (DRIVER.replace('@ABI@', abi).replace('@GENS@', gsrc).replace('@DECLS@', decls)
               .replace('@GENFN@', f[1]).replace('@NATFN@', f[2]).replace('@NAME@', f[1]).replace('@ENTRY@', '0x%xu' % f[3])
               .replace('@OUTMASK@', 'kOut_' + key).replace('@CODEBASES@', ', '.join('0x%xu' % c[0] for c in CODE))
               .replace('@HASJT@', '1' if key == 'step' else '0').replace('@NBR@', str(len(names)))
               .replace('@BRNAMES@', ', '.join('"%s"' % n for n in names)).replace('@MUTANT@', '1' if a.mutant else '0')
               .replace('@PATHS@', pathcode).replace('@NPNAMES@', npn))
        dsrc = os.path.join(d, 'drv_%s.cpp' % key)
        open(dsrc, 'w').write(drv)
        exe = os.path.join(d, 'drv_%s' % key)
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-DUSE_SSE2NEON', '-DPS2X_GUEST_READ_WATCH=0', '-DPS2X_GUEST_WRITE_TRACE=0',
               '-DFUNC=%d' % f[0], '-I', inc, '-I', SSE2NEON, dsrc, '-o', exe]
        r = subprocess.run(cmd, capture_output=True, text=True)
        if r.returncode:
            print(r.stderr[-8000:])
            return 1
        r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed), str(a.bench)] + bins, capture_output=True, text=True)
        sys.stdout.write(r.stdout)
        sys.stderr.write(r.stderr[-4000:])
        sys.stdout.flush()
        rc |= r.returncode
    return rc


if __name__ == '__main__':
    main()
