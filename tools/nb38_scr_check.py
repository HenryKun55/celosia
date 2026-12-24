#!/usr/bin/env python3
"""nb38_scr_check.py (round NB38, docs/decomp_nb38.md): game/overrides/scr_exec.cpp (execSCRBaseFunc, SCRFuncSubFunc,
SCRFuncConditionExecFunc, GetSCRCharaAIWorkPtr, CheckSCRCharaAIWorkPtr, getSCRDataCtrlWork, SCRGetFirstObj,
SCRCharaTurnDirectInput, SCRGetGetGeometryPointerLegalParentObj) and scr_cond.cpp (SCRConditionPlayerLastMotionShiftCheck,
SCRConditionPlayerControlModeCheck, SCRConditionPlayerParentColAttr, SCRSoundConditionPlayerParentColAttr,
SCRConditionRootAnglePlayerWorldXZ, SCRFuncStartEventDemoGameModeCheck, SCRFuncVolumeCheckByGameObjForSelfPos), host C++,
against the bodies they replace: decomp_scriptvm2.cpp at git 54bf5d4c (nb37; round 48's statements on the thread's context,
round D3's cores and dispatchers of the three AI work getters), all compiled for the host into one driver with the tree's
ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's
default float mode and the game thread's. Every case runs the sixteen functions, each on its own world (--fn N: one only).

The table: each side's slots hold its own natives (the sixteen; GetScriptCharacterClass is script_class::charaClass on
both; the old side's AI work getters are round D3's dispatchers, which run their D3 bodies with d1native on, their round
48 bodies off: on in 1 case of 2), so a call of one of them runs that native, as the runtime's callGuest / callNative do;
in 1 case of 8 per slot (execSCRBaseFunc, getSCRDataCtrlWork, GetSCRCharaAIWorkPtr, GetScriptCharacterClass) it holds
something else (both sides: the stand-in; a tail jump into an empty slot leaves pc there). The record lists of the walk
name stand-ins and the natives themselves (SCRFuncSubFunc / SCRFuncConditionExecFunc nest walks of deeper lists, the
conditions decode the records' handles; not rootAngle: its VU0 registers are not compared, below). Every other callee is
a stand-in both sides share: it records what it can observe (the target, ra, sp; every general register at 128 bits;
f12-f15 / f20-f31; vf18 (CheckPositionInsideOfJudgeVolumeObject's input); hashes of the frame window and the world), then
from a generator seeded by that record: v0 by target (classes, layouts, objects of the kinds the code tests, 0 / 1 / odd
words), f0 (angles: odd bits too); one time in six a write into a record the body reads later (list words, handles, owners,
class fields, the works' player words, layout fields, the frame's saves); the caller-saved registers scrambled (half the
cases "quiet": only v0 / f0). One jal site of GetScriptCharacterClass names another function in 1 case of 8. Compared
after the call: the call records in order; every byte of the world (a 512 KB arena, the frame window, the code pages, the
null owner's page, the low 8 KB) and, every 64th case, all 32 MB; every general register (128 bits), hi / lo, f0 /
f12-f15 / f20-f31, pc; every VU0 vf register but for rootAngle (nb_abi: its callers read v0 / f0, no caller or callee
reads its VU0 registers). Not compared (read by nothing: nb_abi, tools/nb32kit/cfc1scan.py): f1-f11 / f16-f19, fcr31,
VU0 ACC / Q / status.

usage: nb38_scr_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402  (the runtime stub, sse2neon, the job runner)

OLD_REV = '54bf5d4c'  # nb37
NEWS = ('scr_exec.cpp', 'scr_cond.cpp')
NAMES = ('exec', 'subFunc', 'condExec', 'aiWork', 'checkAiWork', 'ctrlWork', 'firstObj', 'turnDirect', 'legalParent',
         'lastMotion', 'controlMode', 'parentCol', 'soundParentCol', 'rootAngle', 'eventDemo', 'volumeCheck')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    1: ('scr_exec.cpp', '                t.call(fn, kExecBack, sp);', '                t.call(fn, kExecBack + 8u, sp);'),
    2: ('scr_exec.cpp', '                t.set(9, r + 0x30u);', '                t.set(9, r + 0x34u);'),
    3: ('scr_exec.cpp', '                g.word(sp, r + 0x3Cu);', '                g.word(sp, r + 0x38u);'),
    4: ('scr_exec.cpp', '                t.setF(15, rec->f[3]);', '                t.setF(15, rec->f[2]);'),
    5: ('scr_exec.cpp', '                t.set(5, e.desc);\n                t.set(4, e.base);\n                t.set(3, e.size);\n                list = e.at;', '                t.set(4, e.base);\n                t.set(3, e.size);\n                list = e.at;'),
    6: ('scr_exec.cpp', '        t.set64(17, ld(g, sp + 0x18u));\n        t.set64(31, ld(g, sp + 0x20u));', '        t.set64(17, ld(g, sp + 0x10u));\n        t.set64(31, ld(g, sp + 0x20u));'),
    7: ('scr_exec.cpp', '        t.set64(5, t.get(11));\n        t.set(29, sp);', '        t.set64(5, t.get(10));\n        t.set(29, sp);'),
    8: ('scr_exec.cpp', '        t.call(kCondition, kCondBack, sp);', '        t.call(kCondition, kCondBack + 4u, sp);'),
    9: ('scr_exec.cpp', '        if (run)\n            return tailExec(t);', '        if (!run)\n            return tailExec(t);'),
    10: ('scr_exec.cpp', '        if (fn == &exec)', '        if (fn != nullptr)'),
    11: ('scr_exec.cpp', '                t.setQ(2, _mm_setzero_ps());', '                ;'),
    12: ('scr_exec.cpp', '            t.set64(3, type ^ 9u);', '            t.set64(3, type ^ 8u);'),
    13: ('scr_exec.cpp', '            t.set(4, 9u);', '            t.set(4, 8u);'),
    14: ('scr_exec.cpp', '        if (t.get(4) != 0u)', '        if (t.get32(4) != 0u)'),
    15: ('scr_exec.cpp', '            sd(g, sp - 0x10u, kCtrlBack);', '            sd(g, sp - 0x10u, kCtrlBack + 4u);'),
    16: ('scr_exec.cpp', '        t.set(3, 0xFFFFFFF0u);', '        t.set(3, 0xFFFFFFE0u);'),
    17: ('scr_exec.cpp', '& ~0xFull);', '& ~0x7ull);'),
    18: ('scr_exec.cpp', '        t.call(kFirstObj, t.get32(31), sp);', '        t.call(kFirstObj, t.get32(31), sp - 0x10u);'),
    19: ('scr_exec.cpp', '        g.flt(t.get32(2) + 0x7E8u, t.f(20));', '        g.flt(t.get32(2) + 0x7E8u, t.f(12));'),
    20: ('scr_exec.cpp', '                    if (kind == 13u || kind == 0x16u)', '                    if (kind == 13u)'),
    21: ('scr_exec.cpp', '                if (has != 0u)', '                if (has == 0u)'),
    22: ('scr_exec.cpp', '                t.set(4, layout + 0xC0u);', '                t.set(4, layout + 0xC4u);'),
    23: ('scr_handle.h', 'e.index = (word >> 18) & 0xFFFu;', 'e.index = (word >> 18) & 0x7FFu;'),
    24: ('scr_handle.h', 't.hiLo(sx(static_cast<uint32_t>(static_cast<uint64_t>(prod) >> 32)), ', 't.hiLo(sx(static_cast<uint32_t>(static_cast<uint64_t>(prod) >> 31)), '),
    25: ('scr_cond.cpp', '            t.set64(8, shift != 0 ? 1u : 0u);', '            t.set64(8, shift > 0 ? 1u : 0u);'),
    26: ('scr_cond.cpp', '        t.set(7, motion);', '        t.set(7, motion + 4u);'),
    27: ('scr_cond.cpp', '        t.set64(2, same ? 1u : 0u);', '        t.set64(2, same ? 0u : 1u);'),
    28: ('scr_cond.cpp', '                t.set(3, e.size);\n                t.set(2, e.prod);\n                elem = e.at;\n            }\n        }\n        t.set(16, elem);', '                t.set(3, e.size);\n                elem = e.at;\n            }\n        }\n        t.set(16, elem);'),
    29: ('scr_cond.cpp', '                        t.set(17, 1u);', '                        t.set(17, 2u);'),
    30: ('scr_cond.cpp', '                    flagged = f != 0u;', '                    flagged = true;'),
    31: ('scr_cond.cpp', '                t.set64(17, o == 0u ? 1u : 0u);', '                t.set64(17, o != 0u ? 1u : 0u);'),
    32: ('scr_cond.cpp', '            t.set64(6, t.get(20));', '            t.set64(6, t.get(19));'),
    33: ('scr_cond.cpp', '(Sound ? 0u : 0x4078u)', '(Sound ? 4u : 0x4078u)'),
    34: ('scr_cond.cpp', '            if (player == 0u)', '            if (player == 1u)'),
    35: ('scr_cond.cpp', '        v = sel<2>(v, z);', '        v = sel<4>(v, z);'),
    36: ('scr_cond.cpp', '        const float lo = fmul(t.f(20), k);', '        const float lo = fmul(t.f(21), k);'),
    37: ('scr_cond.cpp', '            if (le(angle, hi))', '            if (le(hi, angle))'),
    38: ('scr_cond.cpp', '        const V at = sel<8>(g.q(pos), unitW());', '        const V at = sel<8>(g.q(pos + 0x10u), unitW());'),  # (was: the sel dropped: equivalent, the w lane is replaced in m28)
    39: ('scr_cond.cpp', '            t.setQ(8 + k, _mm_castsi128_ps(tr[k]));', '            t.setQ(8 + (k ^ 1), _mm_castsi128_ps(tr[k]));'),
    40: ('scr_cond.cpp', '        g.q(sp + 0x30u, v29);', '        g.q(sp + 0x30u, v26);'),
    41: ('scr_cond.cpp', '        if (static_cast<int32_t>(t.get32(2)) <= 0)', '        if (t.get32(2) == 0u)'),
    42: ('scr_cond.cpp', '                g.word(sp + 8u, w22);', '                g.word(sp + 8u, w21);'),
    43: ('scr_cond.cpp', '                t.set64(10, t.get(19));', '                t.set64(10, t.get(18));'),
    44: ('scr_cond.cpp', '{9, 5, 10, 11, 4, 7, 6}', '{9, 5, 10, 11, 4, 6, 7}'),
    45: ('scr_cond.cpp', '                        go = t.get(2) == 0u;', '                        go = t.get32(2) == 0u;'),
    46: ('scr_cond.cpp', '                    t.set(7, sp + 0x60u);', '                    t.set(7, sp + 0x50u);'),
    47: ('scr_cond.cpp', '                if (elem != 0u)\n                {\n                    t.set64(6, t.get(17));', '                if (true)\n                {\n                    t.set64(6, t.get(17));'),
    48: ('scr_cond.cpp', '                    inside = t.get(2) != 0u;', '                    inside = t.get32(2) != 0u;'),
}

HEAD = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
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
void stubCall(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) { std::abort(); }
#include "sotc_decomp.h"
#include "d1_native.h"
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
static int g_side;
static bool g_d1;
static uint32_t g_foreign; // the slots that hold something else this case (bits: 0 exec, 1 ctrlWork, 2 aiWork, 3 chara)
namespace sotc_decomp
{
    bool scriptVmOn() { return true; }
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        if (const PS2Runtime::RecompiledFunction fn = guestFunction(rt, target))
        {
            fn(rdram, ctx, rt);
            if (ctx->pc != ra || GPR_U32(ctx, 29) != sp) wrongReturn(ctx, ra, sp);
            return;
        }
        calleeStub(rdram, ctx, target, ra, sp);
        ctx->pc = ra;
    }
}
static std::vector<uint64_t> *g_log;
void sotc_decomp::wrongReturn(R5900Context *ctx, uint32_t ra, uint32_t sp)
{
    g_log->push_back(0xBAD0000000000000ULL | ctx->pc);
    g_log->push_back(GPR_U64(ctx, 29));
    ctx->pc = ra;
}
'''

SOTC_DECOMP = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t target);
    // a native run here left with another pc / sp (a stand-in's write into its frame's ra save): recorded, both sides alike
    void wrongReturn(R5900Context *ctx, uint32_t ra, uint32_t sp);
    inline void callNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, PS2Runtime::RecompiledFunction known, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        if (guestFunction(runtime, target) != known) return callGuest(rdram, ctx, runtime, target, ra, sp);
        known(rdram, ctx, runtime);
        if (ctx->pc != ra || GPR_U32(ctx, 29) != sp) wrongReturn(ctx, ra, sp);
    }
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); return nullptr; }
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    {
        return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu)));
    }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
    bool scriptVmOn();
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
#define SOTC_DECOMP_COROUTINE(address, name, fn)
'''

D1 = r'''#pragma once
#include "ps2_runtime.h"
#include <cstring>
extern bool g_d1on;
namespace d1
{
    struct Mem
    {
        uint8_t *base;
        template <class T> T get(uint32_t g) const { T v; std::memcpy(&v, base + (g & PS2_RAM_MASK), sizeof(T)); return v; }
        template <class T> void set(uint32_t g, T v) const { std::memcpy(base + (g & PS2_RAM_MASK), &v, sizeof(T)); }
        uint32_t u32(uint32_t g) const { return get<uint32_t>(g); }
    };
    inline bool on() { return g_d1on; }
    struct Counter { const char *name; uint64_t n = 0; explicit Counter(const char *nm) : name(nm) {} };
}
#define D1_COUNTER(var, nm) static d1::Counter var{nm}
#define D1_ALIAS(address, name, sw, old)
'''

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
bool g_d1on;
struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(10) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static uint64_t sxd(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }

static const uint32_t kArena = 0x00800000u, kArenaSize = 0x80000u;
static uint32_t g_used; // the arena's end this case (its allocations + 4 KB): filled, copied, hashed and compared up to it
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kNullPage = 0x001E0000u, kNullAt = 0x001E0ED4u;
struct Range { uint32_t lo, hi; };
static const Range kCode[] = {{0x01450000u, 0x01466000u}, {0x0137C000u, 0x0137E000u}, {0x013CF000u, 0x013D0000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[160];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn, g_quiet, g_bench;
static int g_fn;
static uint32_t g_top;

// the callees (constant addresses or what the jal sites name)
static const uint32_t T_CHARA = 0x0110CB28u, T_GETCHARA = 0x010C0A70u, T_GETLAYOUT = 0x010F1A20u, T_GEOOBJ = 0x011329C0u,
                      T_ATAN2 = 0x001BE458u, T_CHECKPOS = 0x010EE850u, T_COND = 0x01455AA0u, T_FIRST = 0x01342D80u,
                      T_COLCONT = 0x013B5390u, T_ISPARENT = 0x0139AAA0u, T_ISCOL = 0x0139AA00u, T_ISEVCOL = 0x0139AA50u,
                      T_SSCRIPT = 0x01465308u, T_CLEAR = 0x0134F278u, T_HARD = 0x0134F2A8u, T_FLAG = 0x0134F030u,
                      T_CREATE = 0x0145AF30u, T_REC = 0x01120A00u, T_REC2 = 0x01120B00u, T_OTHER = 0x0110CB30u;
// the natives' addresses
static const uint32_t A_EXEC = 0x01455FA8u, A_SUB = 0x01450BB8u, A_CONDEXEC = 0x01450B60u, A_AI = 0x013CFAE8u, A_CHECKAI = 0x013CFB08u,
                      A_CTRL = 0x01455F80u, A_FIRST = 0x0137C348u, A_TURN = 0x0137C798u, A_LEGAL = 0x0137D640u, A_LAST = 0x01457648u,
                      A_MODE = 0x01457708u, A_PARENT = 0x01456A38u, A_SOUND = 0x01464ED0u, A_ANGLE = 0x01457CF8u, A_DEMO = 0x01451468u,
                      A_VOLUME = 0x014582D8u;
static const uint32_t kEntryPc[16] = {A_EXEC, A_SUB, A_CONDEXEC, A_AI, A_CHECKAI, A_CTRL, A_FIRST, A_TURN, A_LEGAL, A_LAST, A_MODE, A_PARENT,
                                      A_SOUND, A_ANGLE, A_DEMO, A_VOLUME};
struct Site { uint32_t at, target; };
static const Site kSites[] = {
    {0x013CFAF0u, T_CHARA}, {0x013CFB18u, T_CHARA},
    {0x01457668u, T_GETCHARA}, {0x014576DCu, T_GETCHARA}, {0x0145777Cu, T_GETCHARA}, {0x01457D34u, T_GETCHARA}, {0x0137C7A4u, T_GETCHARA},
    {0x01457D28u, T_GETLAYOUT}, {0x01458334u, T_GETLAYOUT}, {0x0137D66Cu, T_GETLAYOUT},
    {0x01457E94u, T_ATAN2}, {0x014583C4u, T_CHECKPOS}, {0x0137D64Cu, T_GEOOBJ}, {0x0137D680u, T_GEOOBJ},
};
static const uint32_t kLuiSites[] = {0x01455FE8u, 0x014576A8u, 0x01457748u, 0x01456A90u, 0x01464F28u, 0x01451548u, 0x01451590u, 0x01458318u, 0x01458380u};

static uint32_t g_objs[8], g_classes[4], g_layouts[4], g_works[2], g_geos[6], g_owners[12];
static int g_nOwner;
static uint32_t g_elems[12]; // an element of each owner (index 0..3), for the conditions' compares

static void put32(uint8_t *ram, uint32_t a, uint32_t v);
static uint32_t alloc(Rng &r, uint32_t size, uint32_t align = 16u)
{
    const uint32_t from = g_top;
    g_top = (g_top + align - 1u) & ~(align - 1u);
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x2000u) std::abort();
    for (uint32_t k = from; k < g_top; k += 4) put32(g_ram[0], k, r.u32()); // (random bytes; the caller writes its fields)
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void put8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 160) g_hazard[g_nHazard++] = {a, kind}; }

// an owner: +8 a descriptor (+0xc the element size), +0x10 the element array; its elements' first word set by `fill`
static uint32_t makeOwner(Rng &r, uint8_t *ram, uint32_t size, uint32_t count)
{
    const uint32_t o = alloc(r, 0x20u, 8u), d = alloc(r, 0x10u, 8u);
    for (uint32_t k = 0; k < 0x20u; k += 4) put32(ram, o + k, r.u32());
    put32(ram, o + 8u, d);
    put32(ram, d + 0xCu, size);
    const uint32_t base = alloc(r, size * count + 0x40u);
    for (uint32_t k = 0; k < size * count + 0x40u; k += 4) put32(ram, base + k, r.u32());
    put32(ram, o + 0x10u, base);
    hz(o + 8u, 1); hz(o + 0x10u, 1); hz(d + 0xCu, 2);
    return o;
}
// a handle word at h (its owner pointer `low` bytes before it, already written by the caller unless placeOwner)
static uint32_t handleWord(Rng &r, uint32_t low, uint32_t index)
{
    uint32_t w = (index << 18) | low;
    if (r.chance(6)) w |= r.small(4) << 30; // (bits 30-31: not the index)
    return w;
}
// a handle at `h` naming owner o (or nothing): returns the element index used
static uint32_t putHandle(Rng &r, uint8_t *ram, uint32_t h, uint32_t lowMax, uint32_t &ownerOut)
{
    uint32_t low = 4u * (1u + r.small(lowMax / 4u));
    const uint32_t index = r.chance(12) ? r.small(4096) : r.small(4);
    uint32_t owner;
    switch (r.small(10))
    {
    case 0: owner = 0u; break;                                      // no owner
    case 1: owner = get32(ram, kNullAt); break;                       // the null owner
    case 2: low = 0u; owner = 0u; break;                              // empty handle
    default: owner = g_owners[r.small(g_nOwner)]; break;
    }
    if (low) put32(ram, h - low, owner);
    put32(ram, h, handleWord(r, low, index));
    hz(h, 3);
    if (low) hz(h - low, 4);
    ownerOut = owner;
    return index;
}

static uint8_t objType(Rng &r)
{
    static const uint8_t types[] = {9, 9, 9, 9, 11, 13, 22, 10, 0, 5};
    return r.chance(8) ? (uint8_t)r.u32() : types[r.small(10)];
}
static void frameWindow(Rng &r, uint8_t *ram, uint32_t size)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = entrySp - size - 0x800u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entrySp = entrySp;
}

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(8) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }

// a record list (level L): n records, each naming a stand-in or one of the natives; SubFunc / CondExec name a list of level L + 1
static const uint32_t kRecFns[] = {T_REC, T_REC2, A_SUB, A_CONDEXEC, A_LAST, A_MODE, A_PARENT, A_SOUND, A_DEMO, A_VOLUME, A_TURN, A_LEGAL,
                                   A_FIRST, A_CHECKAI, A_AI, A_CTRL};
static uint32_t g_lists[4]; // an owner per level whose element 0..3 hold lists of that level
static void fillRecord(Rng &r, uint8_t *ram, uint32_t rec, int level)
{
    for (uint32_t k = 0; k < 0x40u; k += 4) put32(ram, rec + k, r.u32());
    uint32_t fn = kRecFns[r.small(16)];
    if ((fn == A_SUB || fn == A_CONDEXEC) && level >= 3) fn = T_REC;
    put32(ram, rec, fn);
    for (int k = 0; k < 4; ++k) put32(ram, rec + 0xCu + 4u * k, val(r, -200, 200));
    hz(rec, 5); hz(rec + 4u); hz(rec + 0x38u, 3);
    // the handles the record's natives read: t3 (+0x38: a list of the next level, a parent, a volume), the caller's sp + 0 (+0x3c), t2 (+0x34)
    uint32_t o;
    if (fn == A_SUB || fn == A_CONDEXEC)
    {
        put32(ram, rec + 0x30u, g_lists[level + 1]);
        put32(ram, rec + 0x38u, handleWord(r, 8u, r.small(4)));
        if (r.chance(8)) put32(ram, rec + 0x38u, 0u);
    }
    else if (fn != T_REC && fn != T_REC2)
    {
        putHandle(r, ram, rec + 0x38u, 8u, o);
        putHandle(r, ram, rec + 0x3Cu, 4u, o);
    }
}
static void makeLists(Rng &r, uint8_t *ram)
{
    for (int level = 3; level >= 0; --level)
    {
        // an owner with 4 elements of 0x40 x 6 bytes: each element a list of 0..5 records and its end word
        const uint32_t size = 0x40u * 6u;
        const uint32_t o = makeOwner(r, ram, size, 4u);
        const uint32_t base = get32(ram, o + 0x10u);
        for (uint32_t e = 0; e < 4u; ++e)
        {
            const uint32_t n = r.chance(6) ? 0u : 1u + r.small(level >= 2 ? 2 : 4);
            for (uint32_t k = 0; k < n; ++k) fillRecord(r, ram, base + e * size + 0x40u * k, level);
            put32(ram, base + e * size + 0x40u * n, 0u);
            put32(ram, base + e * size + 0x40u * (n + 1u), 0u); // (a hazard's record in the end word: the walk ends one later)
            hz(base + e * size + 0x40u * n, 6);
        }
        g_lists[level] = o;
    }
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + 0x100u; a += 4) put32(ram, a, r.u32());
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    frameWindow(r, ram, 0x100u);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    for (uint32_t a = kNullPage; a < kNullPage + 0x2000u; a += 4) put32(ram, a, r.u32());
    // (the code pages: random words written once at the start, the sites below each case)
    // the owners (element sizes: 0x40 multiples, odd ones, negative)
    g_nOwner = 6 + (int)r.small(6);
    for (int i = 0; i < g_nOwner; ++i)
    {
        const uint32_t size = r.chance(6) ? (r.chance(2) ? r.u32() : 4u * r.small(64)) : 0x10u * (1u + r.small(8));
        g_owners[i] = makeOwner(r, ram, size > 0x400u ? 0x40u : size, 4u);
        if (size > 0x400u) put32(ram, get32(ram, g_owners[i] + 8u) + 0xCu, size);
        g_elems[i] = get32(ram, g_owners[i] + 0x10u) + get32(ram, get32(ram, g_owners[i] + 8u) + 0xCu) * r.small(4);
    }
    // the null owner (the lui / lw sites name 0x1e0ed4 but 1 time in 8)
    put32(ram, kNullAt, r.chance(4) ? g_owners[r.small(g_nOwner)] : r.chance(3) ? 0u : r.u32());
    for (uint32_t s : kLuiSites)
    {
        uint32_t at = kNullAt;
        if (r.chance(8)) at = kNullPage + 0x1000u + 4u * r.small(0x400) + (r.chance(2) ? 0x8000u : 0u);
        const uint32_t hi = (at + 0x8000u) >> 16, lo = at & 0xFFFFu;
        put32(ram, s, 0x3C020000u | hi);      // lui v0, hi
        put32(ram, s + 4u, 0x8C430000u | lo); // lw v1, lo(v0)
    }
    // the objects, character classes, layouts, works, geometry objects
    for (int i = 0; i < 4; ++i)
    {
        g_classes[i] = alloc(r, 0x800u);
        put8(ram, g_classes[i] + 0x360u, r.chance(2) ? 0u : (uint8_t)r.u32());
        for (uint32_t k = 0; k < 4; ++k) put32(ram, g_classes[i] + 0x470u + 4u * k, val(r, -1, 1));
        hz(g_classes[i] + 0x360u, 7); hz(g_classes[i] + 0x1C4u, 8); hz(g_classes[i] + 0x750u, 8); hz(g_classes[i] + 0x470u, 9);
    }
    for (int i = 0; i < 2; ++i)
    {
        const uint32_t w = alloc(r, 0x40A0u);
        g_works[i] = w;
        put32(ram, w + 0x407Cu, 0u);
    }
    for (int i = 0; i < 8; ++i)
    {
        g_objs[i] = alloc(r, 0x1240u);
        put8(ram, g_objs[i] + 8u, objType(r));
        // the AI work word (class + 0x1200): a work rounded down 0..15 bytes
        put32(ram, g_objs[i] + 0x1220u, g_works[r.small(2)] - r.small(16));
        hz(g_objs[i] + 8u, 10); hz(g_objs[i] + 0x1220u, 11);
    }
    for (int i = 0; i < 4; ++i)
    {
        g_layouts[i] = alloc(r, 0x140u);
        const uint32_t p = alloc(r, 0x10u);
        for (uint32_t k = 0; k < 16; k += 4) put32(ram, p + k, val(r, -500, 500));
        put32(ram, g_layouts[i] + 0x134u, p);
        put32(ram, g_layouts[i] + 0x124u, r.chance(3) ? 0u : r.u32() | 1u);
        put32(ram, g_layouts[i] + 0x134u + 0x10u, r.u32());
        hz(g_layouts[i] + 0x124u, 4); hz(g_layouts[i] + 0x134u, 12); hz(p, 9);
    }
    for (int i = 0; i < 6; ++i)
    {
        g_geos[i] = alloc(r, 0x20u);
        static const uint8_t kinds[] = {10, 10, 13, 22, 9, 0, 11};
        put8(ram, g_geos[i] + 8u, r.chance(8) ? (uint8_t)r.u32() : kinds[r.small(7)]);
        hz(g_geos[i] + 8u, 13);
    }
    for (int i = 0; i < 2; ++i)
    {
        const uint32_t w = (g_works[i] + 0x13u) & ~0xFu;
        put32(ram, w + 0x4078u, g_objs[r.small(8)]);
        const uint32_t p = g_objs[r.small(8)];
        put32(ram, w + 0x407Cu, p);
        const uint32_t pp = alloc(r, 0x10u);
        for (uint32_t k = 0; k < 16; k += 4) put32(ram, pp + k, val(r, -500, 500));
        put32(ram, p + 0x134u, pp);
        put32(ram, w + 0u, r.chance(4) ? 0u : g_objs[r.small(8)]); // getSScriptWork's +0 (the sound condition's player)
        hz(w + 0x4078u, 14); hz(w, 14); hz(pp, 9);
    }
    // the parents / volumes (an owner's +0x10 word names one: its +8 word)
    for (int i = 0; i < g_nOwner; ++i)
        if (r.chance(2))
        {
            const uint32_t v = alloc(r, 0x20u);
            put32(ram, v + 8u, r.chance(3) ? 0u : r.u32());
            put32(ram, g_owners[i] + 0x10u, v);
            hz(v + 8u, 4);
        }
    // the classes' motion / control mode: an element of some owner 1 time in 2
    for (int i = 0; i < 4; ++i)
    {
        put32(ram, g_classes[i] + 0x1C4u, r.chance(2) ? g_elems[r.small(g_nOwner)] : r.u32());
        put32(ram, g_classes[i] + 0x750u, r.chance(2) ? g_elems[r.small(g_nOwner)] : r.u32());
    }
    makeLists(r, ram);
    put32(ram, 0x01465D38u, r.chance(4) ? r.u32() : 0u);
    // the code: the jal sites
    for (const Site &s : kSites) put32(ram, s.at, 0x0C000000u | (s.target >> 2));
    if (r.chance(8)) put32(ram, r.chance(2) ? 0x013CFAF0u : 0x013CFB18u, 0x0C000000u | (T_OTHER >> 2));
    g_d1 = r.chance(2);
    g_d1on = g_d1;
    g_foreign = 0;
    for (int b = 0; b < 4; ++b) if (r.chance(8)) g_foreign |= 1u << b;
    if (r.chance(2)) g_foreign |= 16u;

    // the entry registers
    g_entry.r[29][0] = sxd(g_entrySp);
    g_entry.r[31][0] = withUpper(r, 0x013C0000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    uint32_t obj = g_objs[r.small(8)];
    if (r.chance(12))
    {
        // no object, the top of main RAM (its type byte past the end: the old D3 bodies' fallback), past main RAM (masked)
        static const uint32_t odd[] = {0u, 0x01FFFFF8u, 0x01FFFFFCu, 0x01FFFFF4u, 0x02000000u, 0x0A000000u};
        obj = odd[r.small(6)];
        if (obj >= 0x02000000u) obj += g_objs[r.small(8)];
    }
    g_entry.r[4][0] = withUpper(r, obj);
    if (g_fn == 4 && r.chance(6)) g_entry.r[4][0] = r.chance(2) ? 0u : (uint64_t)1u << (32 + r.small(32));
    // the handles the entry reads: a1 (exec), t3 / t2 (in a handle block), the caller's sp + 0 word
    uint32_t o;
    const uint32_t hb = alloc(r, 0x100u);
    for (uint32_t k = 0; k < 0x100u; k += 4) put32(ram, hb + k, r.u32());
    {
        // a1: a list handle (level 0's owner, or another)
        const uint32_t h = hb + 0x20u;
        put32(ram, h - 8u, r.chance(6) ? g_owners[r.small(g_nOwner)] : g_lists[0]);
        put32(ram, h, handleWord(r, r.chance(10) ? 0u : 8u, r.chance(10) ? r.small(4096) : r.small(4)));
        if (r.chance(10)) put32(ram, h - 8u, r.chance(2) ? 0u : get32(ram, kNullAt));
        g_entry.r[5][0] = withUpper(r, h);
        hz(h, 3);
    }
    putHandle(r, ram, hb + 0x60u, 0x20u, o);
    putHandle(r, ram, hb + 0xA0u, 0x20u, o);
    putHandle(r, ram, hb + 0xE0u, 0x20u, o);
    g_entry.r[9][0] = withUpper(r, hb + 0x60u);  // t1
    g_entry.r[10][0] = withUpper(r, hb + 0xA0u); // t2
    g_entry.r[11][0] = withUpper(r, hb + 0xE0u); // t3
    if (g_fn == 1 || g_fn == 2)
    {
        put32(ram, hb + 0xD8u, g_lists[r.chance(4) ? 1 : 0]);
        put32(ram, hb + 0xE0u, handleWord(r, 8u, r.small(4)));
    }
    {
        const uint32_t h = alloc(r, 0x40u) + 0x20u;
        putHandle(r, ram, h, 0x20u, o);
        put32(ram, g_entrySp, h); // the caller's sp + 0 word
    }
    for (int i = 0; i < 16; ++i) put32(ram, g_entrySp - 0x100u + 8u * i, r.u32());
    if (g_fn == 13) { g_entry.f[12] = rf(r, -200, 200); g_entry.f[13] = rf(r, -200, 200); if (r.chance(10)) g_entry.f[12] = bitsf(oddBits(r)); }
    if (g_fn == 14) for (int k = 13; k < 16; ++k) g_entry.f[k] = r.chance(5) ? bitsf(oddBits(r)) : rf(r, -3e9, 3e9);
    g_entry.r[6][0] = r.chance(2) ? r.next() : sxd(r.u32());
    g_entry.r[7][0] = r.chance(2) ? r.next() : sxd(r.u32());
    if (g_fn == 14) g_entry.r[5][0] = r.chance(3) ? 0u : r.chance(4) ? ((uint64_t)1u << (32 + r.small(32))) : r.small(200);

    // the hazards: the frame's saves too
    for (uint32_t off = 0; off < 0x90u; off += 8u) hz(g_entrySp - 0x90u + off, 15);
    for (uint32_t off = 0; off < 0x20u; off += 8u) hz(g_entrySp - 0x30u + off, 15);

    g_used = g_top + 0x1000u;
    for (uint32_t a = g_top; a < g_used; a += 4) put32(ram, a, r.u32());
    std::memcpy(g_ram[1] + kArena, ram + kArena, g_used - kArena);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1] + kNullPage, ram + kNullPage, 0x2000u);
    for (const Range &c : kCode) std::memcpy(g_ram[1] + c.lo, ram + c.lo, c.hi - c.lo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
struct Runaway {};
static unsigned g_runaway;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(c->hi); L.push_back(c->lo);
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[18], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, g_winLo, g_winHi));
    L.push_back(hashMem(ram, kArena, g_used));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, r.chance(4) ? 0u : g_owners[r.small(g_nOwner)]); break;
    case 2: put32(ram, h.a, 0x10u * r.small(8)); break;
    case 3: put32(ram, h.a, (r.small(4) << 18) | (r.chance(3) ? 0u : 4u * r.small(8))); break;
    case 4: put32(ram, h.a, r.chance(2) ? 0u : r.chance(2) ? g_owners[r.small(g_nOwner)] : r.u32()); break;
    case 5: put32(ram, h.a, r.chance(2) ? 0u : T_REC); break;
    case 6: put32(ram, h.a, r.chance(2) ? 0u : T_REC2); break;
    case 7: put8(ram, h.a, r.chance(2) ? 0u : 1u); break;
    case 8: put32(ram, h.a, g_elems[r.small(g_nOwner)]); break;
    case 9: put32(ram, h.a, val(r, -2, 2)); break;
    case 10: { static const uint8_t t[] = {9, 13, 22, 11, 0, 30}; put8(ram, h.a, t[r.small(6)]); break; }
    case 11: put32(ram, h.a, g_works[r.small(2)] - r.small(16)); break;
    case 12: put32(ram, h.a, g_layouts[r.small(4)] + 0x10u * r.small(4)); break;
    case 13: put8(ram, h.a, r.chance(2) ? 13u : 22u); break;
    case 14: put32(ram, h.a, r.chance(3) ? 0u : g_objs[r.small(8)]); break;
    case 15: { uint64_t v = r.next(); std::memcpy(ram + (h.a & PS2_RAM_MASK), &v, 8); break; }
    default: put32(ram, h.a, r.u32()); break;
    }
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    hazard(ram, r);
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static uint64_t retV0(Rng &r, uint8_t *, R5900Context *, uint32_t target)
{
    switch (target)
    {
    case T_GETCHARA: return r.chance(10) ? 0u : r.chance(20) ? r.next() : sxd(g_classes[r.small(4)]);
    case T_GETLAYOUT: return r.chance(20) ? 0u : sxd(g_layouts[r.small(4)]);
    case T_GEOOBJ: return r.chance(6) ? 0u : r.chance(20) ? r.next() : sxd(g_geos[r.small(6)]);
    case T_SSCRIPT: return sxd((g_works[r.small(2)] + 0x13u) & ~0xFu);
    case T_CLEAR: return r.chance(2) ? 0u : r.chance(2) ? sxd((uint32_t)-1) : r.chance(2) ? 1u : r.next();
    case T_HARD: case T_FLAG: case T_COND: case T_ISPARENT: case T_ISCOL: case T_ISEVCOL: case T_CHECKPOS:
        return r.chance(2) ? 0u : r.chance(2) ? 1u : r.chance(4) ? ((uint64_t)1u << (32 + r.small(32))) : r.next();
    case T_COLCONT: return r.chance(8) ? 0u : sxd(g_objs[r.small(8)]);
    default: return r.chance(4) ? 0u : r.next();
    }
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        uint64_t v = 0u;
        switch (target)
        {
        case T_GETCHARA: v = sxd(g_classes[0]); break;
        case T_GETLAYOUT: v = sxd(g_layouts[0]); break;
        case T_GEOOBJ: v = sxd(g_geos[0]); break;
        case T_SSCRIPT: v = sxd((g_works[0] + 0x13u) & ~0xFu); break;
        case T_COND: case T_ISPARENT: case T_ISCOL: case T_ISEVCOL: case T_CHECKPOS: v = 1u; break;
        case T_COLCONT: v = sxd(g_objs[0]); break;
        default: v = 0u; break;
        }
        SET_GPR_U64(c, 2, v); c->f[0] = 0.5f; return;
    }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint64_t v0 = retV0(r, ram, c, target);
    float f0 = rf(r, -4, 4);
    if (target == T_ATAN2 && r.chance(6)) f0 = bitsf(oddBits(r));
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const Body oldB[16] = {decomp_scriptvm2::execSCRBaseFunc, decomp_scriptvm2::scrFuncSubFunc, decomp_scriptvm2::scrFuncConditionExecFunc,
                              decomp_scriptvm2::aiWorkSw, decomp_scriptvm2::checkAiWorkSw, decomp_scriptvm2::ctrlWorkSw, decomp_scriptvm2::scrGetFirstObj,
                              decomp_scriptvm2::scrCharaTurnDirectInput, decomp_scriptvm2::scrGetGetGeometryPointerLegalParentObj,
                              decomp_scriptvm2::scrConditionPlayerLastMotionShiftCheck, decomp_scriptvm2::scrConditionPlayerControlModeCheck,
                              decomp_scriptvm2::scrConditionPlayerParentColAttr, decomp_scriptvm2::scrSoundConditionPlayerParentColAttr,
                              decomp_scriptvm2::scrConditionRootAnglePlayerWorldXZ, decomp_scriptvm2::scrFuncStartEventDemoGameModeCheck,
                              decomp_scriptvm2::scrFuncVolumeCheckByGameObjForSelfPos};
static const Body newB[16] = {scr_exec::exec, scr_exec::subFunc, scr_exec::condExec, scr_exec::aiWork, scr_exec::checkAiWork, scr_exec::ctrlWork,
                              scr_exec::firstObj, scr_exec::turnDirect, scr_exec::legalParent, scr_cond::lastMotion, scr_cond::controlMode,
                              scr_cond::parentCol<false>, scr_cond::parentCol<true>, scr_cond::rootAngle, scr_cond::eventDemo, scr_cond::volumeCheck};
// a native in the slot that is not the one the code knows: a stand-in that returns to ra
static void foreignNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
{
    calleeStub(rdram, ctx, 0xF0000000u | ctx->pc, GPR_U32(ctx, 31), GPR_U32(ctx, 29));
    ctx->pc = GPR_U32(ctx, 31);
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t target)
    {
        const Body *b = g_side == 0 ? oldB : newB;
        switch (target)
        {
        case T_CHARA: return (g_foreign & 8u) ? nullptr : &script_class::charaClass;
        case A_EXEC: return (g_foreign & 1u) ? ((g_foreign & 16u) ? &foreignNative : nullptr) : b[0];
        case A_CTRL: return (g_foreign & 2u) ? nullptr : b[5];
        case A_AI: return (g_foreign & 4u) ? nullptr : b[3];
        default: break;
        }
        for (int i = 0; i < 16; ++i)
            if (kEntryPc[i] == target && i != 13) return b[i];
        return nullptr;
    }
}
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntryPc[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    {
        Rng cr{0xC0DEULL};
        for (const Range &c : kCode) for (uint32_t a = c.lo; a < c.hi; a += 4) put32(g_ram[0], a, cr.u32());
        for (const Range &c : kCode) std::memcpy(g_ram[1] + c.lo, g_ram[0] + c.lo, c.hi - c.lo);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 16; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            Rng r{0x5EEDULL + (uint64_t)fn * 77};
            makeWorld(r);
            g_foreign = 0; g_d1 = g_d1on = true;
            for (const Site &s : kSites) put32(g_ram[0], s.at, 0x0C000000u | (s.target >> 2));
            if (fn == 0) { const uint32_t h = (uint32_t)g_entry.r[5][0]; put32(g_ram[0], h - 8u, g_lists[0]); put32(g_ram[0], h, 8u); const uint32_t b = get32(g_ram[0], g_lists[0] + 0x10u);
                           for (int k = 0; k < 3; ++k) put32(g_ram[0], b + 0x40u * k, T_REC); put32(g_ram[0], b + 0xC0u, 0u); }
            g_entry.r[4][0] = sxd(g_objs[0]); put8(g_ram[0], g_objs[0] + 8u, 9);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            R5900Context tmpl;
            setup(tmpl);
            g_log = &log;
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 5; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body b = side ? newB[fn] : oldB[fn];
                    g_side = side;
                    uint8_t *const ram = g_ram[side];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) { c = tmpl; b(ram, &c, &g_rt); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            static const char *names[16] = {"exec", "subFunc", "condExec", "aiWork", "checkAiWork", "ctrlWork", "firstObj", "turnDirect", "legalParent",
                                            "lastMotion", "controlMode", "parentCol", "soundParentCol", "rootAngle", "eventDemo", "volumeCheck"};
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; the context copy included)\n", names[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[16] = {}, done[16] = {}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 16; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_case = cs;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            hazardN += g_hazardOn;
            makeWorld(g_rng);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            runSide(0, oldB[fn], c[0], log[0]);
            runSide(1, newB[fn], c[1], log[1]);
            ++done[fn];
            bool ok = true;
            if (log[0] != log[1])
            {
                ok = false;
                size_t i = 0;
                while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
                size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, k,
                            (unsigned long long)(k < log[0].size() ? log[0][k] : 0), i - k, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            ok &= cmpRegion(kArena, g_used, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(kNullPage, kNullPage + 0x2000u, "null", cs);
            for (const Range &cr : kCode) ok &= cmpRegion(cr.lo, cr.hi, "code", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            if ((cs & 63) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f : {0, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            if (fn != 13)
                for (int v = 1; v < 32; ++v)
                    if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, c[0].pc, c[1].pc); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < 16; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u\n", calls, hazardN);
    return 0;
}
'''


def old_body():
    """decomp_scriptvm2.cpp at nb37: the exact bodies (round 48, round D3's cores and dispatchers)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_scriptvm2.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(SOTC_DECOMP)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(D1)
    for h in ('host_kit.h', 'script_class.h', 'script_class.cpp'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS + ('scr_handle.h',)}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in srcs:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(HEAD + WORLD + '#include "script_class.h"\n#include "script_class.cpp"\n#include "old_body.inc"\n' +
                          ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
    ap.add_argument('--seed', type=int, default=38)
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
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters), str(a.fn)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('scr_handle.h', 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'scr-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * (2 * NF + 2)
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
            elif line.startswith('RUNAWAY'):
                print(line)
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2 * NF], tot[2 * NF + 1]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb38_scr_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
