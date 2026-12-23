#!/usr/bin/env python3
"""nb37_script_check.py (round NB37, docs/decomp_nb37.md): game/overrides/script_tail.cpp (the frame end's helpers
gamecore_sub_013CFCA0 / 013CFE40 / 013CFBE0 / 013CFD80 / 013CF4E0), script_class.cpp (GetScriptClass,
GetScriptCharacterClass, GetScriptLayoutClass, ExecScriptLayoutObj, CheckLetter, isysGetThisSubThread) and script_ctrl.cpp
(CharaCtrlSet / Reset / ResetAllScriptCtrlStatus, checkScriptControlDef), host C++, against the bodies they replace:
decomp_scriptvm3.cpp at git 6311fbd1 (nb36; round 48's statements on the thread's context, round D3's typed cores and
dispatchers), all compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's. Every case runs the fifteen functions, each on its own world (--fn N: one only).

The table: each side's slots hold its own natives (isysGetThisSubThread, GetScriptCharacterClass, GetScriptLayoutClass,
CheckLetter; the old side's slots hold round D3's dispatchers of GetScriptCharacterClass / isysGetThisSubThread, which run
their D3 bodies with d1native on, their round 48 bodies off: on in 1 case of 2), so a call of one of them runs that native, as the runtime's
callGuest / callNative do; in 1 case of 8 per address the slot holds something else (both sides: the stand-in). Every
other callee is a stand-in both sides share: it records what it can observe (the target, ra, sp; every general register
at 128 bits; f12-f15 / f20-f31; hashes of the frame window, the work stack's window and the world), then, from a
generator seeded by that record: v0 by target (objects, classes, layouts, letters, 0 / 1 / odd words), f0 (rates: odd
bits too); one time in six a write into a record the body reads later (class fields, the layout's words, a parent's type,
the class's mask, the frame's saves, the work stack's word, the globals); the caller-saved registers scrambled (half the
cases "quiet": only v0 / f0). Round 104's char104 hooks, PF7's pf7Kick and round 141's segmentEnd are recorded the same
way (tryKick takes the work 1 time in 6, logging is on 1 time in 8). One jal site of isysGetThisSubThread names another
function in 1 case of 8. Compared after the call: the call records in order; every byte of the world (a 256 KB arena,
the frame window, the work stack's window, the globals' page, the low 8 KB, the result word's page, the sub-thread
word's page) and, every 64th case, all 32 MB; every general register (128 bits), hi / lo, f0 / f12-f15 / f20-f31,
every VU0 vf register, pc. Not compared (read by nothing: nb_abi, tools/nb32kit/cfc1scan.py): f1-f11 / f16-f19, fcr31,
VU0 ACC / Q / status.

usage: nb37_script_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '6311fbd1'  # nb36
NEWS = ('script_tail.cpp', 'script_class.cpp', 'script_ctrl.cpp')
NAMES = ('lwsOrient', 'lwsDemo', 'charaGeometry', 'objectAnimation', 'charaTail', 'scriptClass', 'charaClass', 'layoutClass',
         'layoutObj', 'checkLetter', 'thisSubThread', 'setStatus', 'resetStatus', 'resetAll', 'controlDef')

MUTANTS = {  # (file, text, replacement)
    # script_ctrl
    1: ('script_ctrl.cpp', '        t.call(kGetCharacterClass, base + 0x14u, sp);', '        t.call(kGetCharacterClass, base + 0x18u, sp);'),
    2: ('script_ctrl.cpp', '        t.set64(16, 0u);\n', ''),
    3: ('script_ctrl.cpp', '        t.set(4, layout + 0xC0u);', '        t.set(4, layout + 0xC4u);'),
    4: ('script_ctrl.cpp', '            if (type == 22u)', '            if (type == 9u)'),
    5: ('script_ctrl.cpp', '        t.set64(2, t.get(16));\n        return true;', '        t.set64(2, t.get(4));\n        return true;'),
    6: ('script_ctrl.cpp', '            put64(g, t.get32(2) + kMask, 0u);', '            put64(g, t.get32(2) + kMask + 8u, 0u);'),
    7: ('script_ctrl.cpp', '            const uint64_t one = 1ull << (bit & 0x3Fu);', '            const uint64_t one = 1ull << (bit & 0x1Fu);'),
    8: ('script_ctrl.cpp', '            t.set64(3, Set ? one : ~one);', '            t.set64(3, one);'),
    9: ('script_ctrl.cpp', '            const uint64_t v = Set ? (get64(g, at) | one) : (get64(g, at) & ~one);', '            const uint64_t v = Set ? (get64(g, at) ^ one) : (get64(g, at) & ~one);'),
    10: ('script_ctrl.cpp', '            t.set(4, at);', '            t.set(4, at - kMask);'),
    # (the first 11, the store's test without `!searched`, was equivalent: not searched means the first GetCharacterClass's
    #  v0 was not 0; replaced)
    11: ('script_ctrl.cpp', '            put64(g, at, v);\n            t.set64(16, fr[0]);\n', '            put64(g, at, v);\n'),
    12: ('script_ctrl.cpp', '        t.set64(17, fr[1]);\n', ''),
    13: ('script_ctrl.cpp', '            if (mode == 2)', '            if (mode == 3)'),
    14: ('script_ctrl.cpp', '                if (mode != 1)\n                    t.set(3, 2u);\n', ''),
    15: ('script_ctrl.cpp', '                    t.setQ(2, t.vec(6));\n                else\n                    t.set64(2, 1u);', '                    t.set64(2, t.get(6));\n                else\n                    t.set64(2, 1u);'),
    16: ('script_ctrl.cpp', '        t.set64(2, t.get(6));\n        if (!none)', '        t.set(2, t.get32(6));\n        if (!none)'),
    17: ('script_ctrl.cpp', '            const uint64_t hit = t.get(4) & one;', '            const uint64_t hit = t.get32(4) & one;'),
    # script_class
    18: ('script_class.cpp', '        t.set64(3, type ^ 9u);', '        t.set(3, type);'),
    19: ('script_class.cpp', '            t.setQ(2, _mm_setzero_ps());', '            t.set64(2, 0u);'),
    20: ('script_class.cpp', '        t.set(3, kSubThread & 0xFFFF0000u);', '        t.set(3, kSubThread);'),
    21: ('script_class.cpp', '        else if (type == 13u)', '        else if (type == 12u)'),
    22: ('script_class.cpp', '        t.set(5, type);\n', ''),
    23: ('script_class.cpp', '        if (idx >= 28u)', '        if (idx >= 27u)'),
    24: ('script_class.cpp', '        case kCasePlus1C: t.set(2, obj + 0x1Cu); break;', '        case kCasePlus1C: t.set(2, obj + 0x20u); break;'),
    25: ('script_class.cpp', '        case kCaseChara: t.set(2, idx * 4u);', '        case kCaseChara: t.set(2, idx);'),
    26: ('script_class.cpp', '        const uint32_t target = idx < 28u ? g.word(kClassTable + idx * 4u) : 0u;', '        const uint32_t target = idx < 28u ? g.word(kClassTable + idx * 4u + 4u) : 0u;'),
    27: ('script_class.cpp', '            t.call(static_cast<uint32_t>(callback), kSiteNext, sp);', '            t.call(static_cast<uint32_t>(callback), kSiteNext + 8u, sp);'),
    28: ('script_class.cpp', '            t.set64(4, t.get(2));\n            if (t.get(2) == 0u)', '            if (t.get(2) == 0u)'),
    29: ('script_class.cpp', '        t.set64(4, post);\n        t.set64(16, fr->s0);', '        t.set64(4, obj);\n        t.set64(16, fr->s0);'),
    30: ('script_class.cpp', '        t.set(5, kDamageLetter);', '        t.set(5, kDamageLetter + 4u);'),
    31: ('script_class.cpp', '        t.set64(4, t.get(2));\n        t.call(kResetDamage', '        t.set64(4, obj);\n        t.call(kResetDamage'),
    # script_tail
    32: ('script_tail.cpp', '            t.set(4, g.word(kWork));', '            t.set(4, frame);'),
    33: ('script_tail.cpp', '            if (target == kThisSub && sotc_decomp::guestFunction', '            if (sotc_decomp::guestFunction'),
    # (the first 34, the inline isysGetThisSubThread without its ra, was equivalent: the next call sets ra and nothing
    #  reads it before; the line was deleted from script_tail.cpp and the mutant replaced)
    34: ('script_tail.cpp', '                t.set(2, g.word(kSubThread));', '                t.set(2, g.word(kSubThread + 4u));'),
    35: ('script_tail.cpp', '            t.set(3, f);', '            t.set(3, kWork);'),
    36: ('script_tail.cpp', '        t.setF(13, fdiv(fromBits(kOne), rate));', '        t.setF(13, fdiv(rate, fromBits(kOne)));'),
    37: ('script_tail.cpp', '        t.set(6, kGlobals + 0x370u);', '        t.set(6, kGlobals + 0x374u);'),
    38: ('script_tail.cpp', '        t.setF(13, h.g.flt(kGlobals + 0x180u));', '        t.setF(13, h.g.flt(kGlobals + 0x178u));'),
    39: ('script_tail.cpp', '            h.g.byte(k + 0x539u, static_cast<uint8_t>(t.get32(2)));', '            h.g.byte(k + 0x538u, static_cast<uint8_t>(t.get32(2)));'),
    40: ('script_tail.cpp', '            cw1::pf7Kick(block, rt, o);', '            (void)o;'),
    41: ('script_tail.cpp', '        h.g.word(kAnimResult, static_cast<uint32_t>(result));', '        h.g.word(kAnimResult + 4u, static_cast<uint32_t>(result));'),
    42: ('script_tail.cpp', '        const bool yes = type == 13u || type == 9u || type == 22u;', '        const bool yes = type == 13u || type == 9u;'),
    43: ('script_tail.cpp', '                        if (!parent && h.g.byte(k + 0xD90u) != 1u)', '                        if (!parent && h.g.byte(k + 0xD90u) != 0u)'),
    44: ('script_tail.cpp', '                                run = kind2 == 11;', '                                run = kind2 == 4;'),
    45: ('script_tail.cpp', '        t.set(2, static_cast<uint32_t>(h.g.sbyte(k + 0x534u)));', '        t.set(2, static_cast<uint32_t>(h.g.byte(k + 0x534u)));'),
    46: ('script_tail.cpp', '            t.setF(14, fdiv(fromBits(kOne), rate));', '            t.setF(14, rate);'),
    47: ('script_tail.cpp', '                            const bool one = h.g.word(k + 0x1070u) == 1u;', '                            const bool one = h.g.word(k + 0x1070u) == 0u;'),
    48: ('script_tail.cpp', '        t.set(4, l + 0xC0u);', '        t.set(4, l);'),
    49: ('script_tail.cpp', '                    if (kind != 4)', '                    if (kind != 11)'),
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
#include "cw1_coll.h"
#include "sotc_pf141.h"
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
static int g_side;
static bool g_d1, g_svm = true;
static uint32_t g_foreign; // the addresses whose slot holds something else this case (bits: 0 thisSub, 1 chara, 2 layout, 3 letter)
namespace sotc_decomp
{
    bool scriptVmOn() { return g_svm; }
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

OTHER = {
    'cw1_coll.h': '#pragma once\n#include "ps2_runtime.h"\nnamespace cw1 { void pf7Kick(uint8_t *rdram, PS2Runtime *rt, uint32_t obj); }\n',
    'sotc_pf141.h': '#pragma once\n#include <cstdint>\nnamespace pf141 { void segmentEnd(uint32_t obj); }\n',
}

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

static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kWork = 0x011F7140u, kWorkLo = 0x011F6000u, kWorkHi = 0x011F8000u;
static const uint32_t kGlobPage = 0x01465000u, kResPage = 0x011E7000u, kSubPage = 0x001E1000u, kTablePage = 0x01194000u;
static const uint32_t kCode1 = 0x013CF000u, kCode2 = 0x01166000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn, g_quiet, g_bench, g_logging;
static int g_fn;
static uint32_t g_top;

// the callees' fake addresses (the jal sites name them)
static const uint32_t T_THISSUB = 0x001CA1B0u, T_VIEWCLIP = 0x01120A00u, T_LWSORIENT = 0x01120B00u, T_LWSDEMO = 0x01120C00u,
                      T_CHARGEOM = 0x010BF8F0u, T_GETCHARA = 0x010C0A70u, T_GETLAYOUT = 0x010F1A20u, T_OBJANIM = 0x01120D00u,
                      T_DELOBJ = 0x001C6000u, T_PREPROC = 0x01120E00u, T_OPEN = 0x001C8000u, T_NEXT = 0x001C8100u,
                      T_CONTENTS = 0x001C8200u, T_CLOSE = 0x001C8938u, T_CAMERA = 0x0141D390u, T_AREA = 0x01365450u,
                      T_PARENT = 0x0137D640u, T_GEOOBJ = 0x011329C0u, T_ANIMCLS = 0x0110A838u, T_GETDMG = 0x01166C10u,
                      T_RESETDMG = 0x01166DE8u;
struct Site { uint32_t at, target; };
static const Site kSites[] = {
    {0x013CFCF4u, T_THISSUB}, {0x013CFD10u, T_VIEWCLIP}, {0x013CFD40u, T_LWSORIENT},
    {0x013CFE88u, T_THISSUB}, {0x013CFEA0u, T_LWSDEMO},
    {0x013CFC30u, T_THISSUB}, {0x013CFC3Cu, T_GETCHARA}, {0x013CFC50u, T_CHARGEOM}, {0x013CFC58u, T_GETLAYOUT},
    {0x013CFDCCu, T_THISSUB}, {0x013CFDF0u, T_OBJANIM}, {0x013CFE08u, T_DELOBJ},
    {0x013CF538u, T_THISSUB}, {0x013CF544u, T_GETCHARA}, {0x013CF560u, T_VIEWCLIP}, {0x013CF574u, T_GETCHARA},
    {0x013CF588u, T_GETLAYOUT}, {0x013CF5ACu, T_GETLAYOUT}, {0x013CF668u, T_PREPROC},
    {0x01166BC0u, T_OPEN}, {0x01166BE4u, T_NEXT}, {0x01166BD0u, T_CONTENTS}, {0x01166C08u, T_CLOSE},
};
static const uint32_t kThisSubSites[] = {0x013CFCF4u, 0x013CFE88u, 0x013CFC30u, 0x013CFDCCu, 0x013CF538u};

static uint32_t g_objs[12]; static int g_nObj;
static uint32_t g_classes[4], g_layouts[4], g_letters[4];

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static void put8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void both32(uint32_t a, uint32_t v) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, v); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }

static uint8_t objType(Rng &r)
{
    static const uint8_t types[] = {9, 9, 11, 13, 22, 6, 7, 8, 10, 12, 20, 33, 34, 5, 0, 22};
    return r.chance(8) ? (uint8_t)r.u32() : types[r.small(16)];
}
static void putClass(uint8_t *ram, Rng &r, uint32_t k)
{
    put8(ram, k + 0x534u, r.chance(3) ? 0u : (r.chance(4) ? 0x80u | r.small(128) : 1u + r.small(4)));
    put32(ram, k + 0x1170u, r.chance(3) ? 0u : (r.chance(4) ? r.u32() : 1u));
    static const int16_t kinds[] = {4, 11, 0, 2, 3, 4, 11, -1, 5};
    put16(ram, k + 0x370u, r.chance(10) ? (uint16_t)r.u32() : (uint16_t)kinds[r.small(9)]);
    put8(ram, k + 0xD90u, r.chance(5) ? 1u : (r.chance(2) ? 0u : (uint8_t)r.u32()));
    put32(ram, k + 0x1070u, r.chance(5) ? 1u : (r.chance(2) ? 0u : r.u32()));
    for (int i = 0; i < 8; ++i) put8(ram, k + 0x920u + i, (uint8_t)r.u32());
    put8(ram, k + 0x539u, (uint8_t)r.u32());
}
static void frameWindow(Rng &r, uint8_t *ram, uint32_t size)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = entrySp - size - 0x400u;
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
static uint64_t pickObj(Rng &r) { return r.chance(10) ? 0u : sxd(g_objs[r.small(g_nObj)]); }

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32());
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    frameWindow(r, ram, 0x40u);
    for (uint32_t a = kWorkLo; a < kWorkHi; a += 4) put32(ram, a, r.u32());
    put32(ram, kWork, r.chance(4) ? 0u : 0x01F80000u - 0x40u * r.small(64)); // the word: an older frame sp
    for (uint32_t a = kGlobPage; a < kGlobPage + 0x1000u; a += 4) put32(ram, a, val(r, -4, 4));
    for (uint32_t a = kResPage; a < kResPage + 0x1000u; a += 4) put32(ram, a, r.u32());
    // the objects (+8 the type, +0x1c the letter post), the classes and layouts
    g_nObj = 4 + (int)r.small(8);
    for (int i = 0; i < g_nObj; ++i) { g_objs[i] = alloc(r, 0x40u); put8(ram, g_objs[i] + 8u, objType(r)); }
    for (int i = 0; i < 4; ++i)
    {
        g_classes[i] = alloc(r, 0x1180u); putClass(ram, r, g_classes[i]);
        g_layouts[i] = alloc(r, 0x140u);
        put32(ram, g_layouts[i] + 0x124u, r.chance(3) ? 0u : r.u32() | 1u);
        put32(ram, g_layouts[i] + 0x134u, r.u32());
        g_letters[i] = alloc(r, 0x20u);
    }
    if (g_fn >= 11 && g_fn <= 13 && r.chance(6)) g_classes[r.small(4)] += 1u + r.small(7); // (a class word not 8-aligned)
    for (uint32_t a = kSubPage; a < kSubPage + 0x1000u; a += 4) put32(ram, a, r.u32());
    put32(ram, 0x001E1550u, (uint32_t)pickObj(r));
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    // the code: the jal sites, the class table
    for (uint32_t a = kCode1; a < kCode1 + 0x1000u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = kCode2; a < kCode2 + 0x1000u; a += 4) put32(ram, a, r.u32());
    for (const Site &s : kSites) put32(ram, s.at, 0x0C000000u | (s.target >> 2));
    if (r.chance(8)) put32(ram, kThisSubSites[r.small(5)], 0x0C000000u | ((T_THISSUB + 8u) >> 2)); // a site naming another function
    static const uint32_t cases[] = {0x01102470u, 0x01102480u, 0x01102490u, 0x011024A0u, 0x011024B0u, 0x011024C0u, 0x011024D0u, 0x011024D8u, 0x011024E0u};
    for (uint32_t a = kTablePage; a < kTablePage + 0x1000u; a += 4) put32(ram, a, r.u32());
    for (int i = 0; i < 28; ++i) put32(ram, 0x01194CC0u + 4u * i, r.chance(30) ? 0x011024E4u : cases[r.small(9)]);
    g_d1 = r.chance(2);
    g_d1on = g_d1;
    g_svm = !r.chance(8);
    g_foreign = 0;
    for (int b = 0; b < 4; ++b) if (r.chance(8)) g_foreign |= 1u << b;
    g_logging = r.chance(8);

    // the entry registers
    g_entry.r[29][0] = sxd(g_entrySp);
    g_entry.r[31][0] = withUpper(r, 0x013C0000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    // (1 in 20 outside main RAM, or in its last 8 bytes: masked reads; the old D3 body's range test)
    const uint32_t obj = r.chance(20) ? (r.chance(4) ? 0x01FFFFF8u + r.small(8) : 0x02000000u + 0x40u * r.small(64)) : g_objs[r.small(g_nObj)];
    if (obj >= 0x01FFFFF8u) put8(ram, obj + 8u, objType(r));
    g_entry.r[4][0] = withUpper(r, obj);
    switch (g_fn)
    {
    case 8: case 9: put32(ram, obj + 0x1Cu, r.chance(10) ? 0u : g_letters[r.small(4)]); g_entry.r[5][0] = sxd(r.chance(2) ? 0x01166C98u : 0x01120F00u); break;
    case 11: case 12: g_entry.r[5][0] = r.chance(4) ? r.next() : r.small(70); break;
    case 14:
    {
        const uint32_t def = alloc(r, 0x10u);
        put32(ram, def + 4u, r.chance(5) ? r.u32() : r.small(64));
        static const int32_t modes[] = {1, 2, 0, 3, -1, 1, 2};
        put32(ram, def + 8u, r.chance(8) ? r.u32() : (uint32_t)modes[r.small(7)]);
        g_entry.r[5][0] = r.chance(6) ? (r.chance(2) ? 0u : (uint64_t)1u << (32 + r.small(32))) : withUpper(r, def);
        g_entry.r[4][0] = r.chance(3) ? 0u : r.chance(3) ? ~0ull : r.next();
        break;
    }
    default: break;
    }
    // the hazards: what the bodies read after a call
    for (int i = 0; i < 4; ++i)
    {
        hz(g_classes[i] + 0x1170u, 1); hz(g_classes[i] + 0x370u, 2); hz(g_classes[i] + 0xD90u, 3); hz(g_classes[i] + 0x1070u, 1);
        hz(g_classes[i] + 0x920u); hz(g_classes[i] + 0x534u, 3); hz(g_layouts[i] + 0x124u, 4); hz(g_layouts[i] + 0x134u);
    }
    for (int i = 0; i < g_nObj; ++i) hz(g_objs[i] + 8u, 5);
    hz(kWork, 6); hz(0x01465650u + 0x178u); hz(0x01465650u + 0x188u); hz(0x01465650u + 0x190u);
    for (uint32_t o = 0; o < 0x30u; o += 8u) hz(g_entrySp - 0x30u + o, 7);
    hz(0x001E1550u, 8);

    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1] + kWorkLo, ram + kWorkLo, kWorkHi - kWorkLo);
    for (uint32_t p : {kGlobPage, kResPage, kSubPage, kTablePage, kCode1, kCode2}) std::memcpy(g_ram[1] + p, ram + p, 0x1000u);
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
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, g_winLo, g_winHi));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kGlobPage, kGlobPage + 0x1000u));
    L.push_back(hashMem(ram, kResPage, kResPage + 0x1000u));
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
    case 1: put32(ram, h.a, r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32()); break;
    case 2: { static const int16_t k[] = {4, 11, 0, 2}; put16(ram, h.a, (uint16_t)k[r.small(4)]); break; }
    case 3: put8(ram, h.a, r.chance(2) ? 1u : (uint8_t)r.small(3)); break;
    case 4: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
    case 5: { static const uint8_t t[] = {9, 13, 22, 11, 0, 30}; put8(ram, h.a, t[r.small(6)]); break; }
    case 6: put32(ram, h.a, 0x01F80000u - 0x40u * r.small(64)); break; // (a frame sp: a nested helper's)
    case 7: { uint64_t v = r.next(); std::memcpy(ram + (h.a & PS2_RAM_MASK), &v, 8); break; }
    case 8: put32(ram, h.a, (uint32_t)pickObj(r)); break;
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
static uint64_t pickClass(Rng &r) { return r.chance(6) ? 0u : r.chance(20) ? r.next() : sxd(g_classes[r.small(4)]); }
static uint64_t retV0(Rng &r, uint8_t *ram, R5900Context *c, uint32_t target)
{
    switch (target)
    {
    case T_THISSUB: case T_CAMERA: return pickObj(r);
    case T_GETCHARA: return pickClass(r);
    case T_GETLAYOUT: return r.chance(10) ? 0u : sxd(g_layouts[r.small(4)]);
    case T_AREA: return r.chance(2) ? 0u : r.chance(2) ? 1u : r.next();
    case T_PARENT: case T_GEOOBJ: return r.chance(5) ? 0u : pickObj(r);
    case T_NEXT: return r.chance(3) ? 0u : r.chance(10) ? r.next() : sxd(g_letters[r.small(4)]);
    case T_OBJANIM: return r.chance(2) ? 0u : r.chance(2) ? 1u : r.next();
    default: return r.chance(4) ? 0u : r.next();
    }
}
static uint32_t g_benchV0;
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        uint64_t v = 0u;
        switch (target)
        {
        case T_THISSUB: case T_CAMERA: case T_PARENT: case T_GEOOBJ: v = sxd(g_objs[0]); break;
        case T_GETCHARA: v = sxd(g_classes[0]); break;
        case T_GETLAYOUT: v = sxd(g_layouts[0]); break;
        default: v = 0u; break;
        }
        SET_GPR_U64(c, 2, v); c->f[0] = 0.5f; return;
    }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint64_t v0 = retV0(r, ram, c, target);
    float f0 = rf(r, -4, 4);
    if (target == T_VIEWCLIP && r.chance(4)) f0 = bitsf(r.chance(2) ? 0u : oddBits(r));
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
// a host hook both sides call (char104 / cw1 / pf141): a recorded pseudo-call
static uint64_t hook(uint8_t *ram, uint32_t tag, uint32_t obj, uint32_t cls)
{
    if (g_bench) return 1;
    std::vector<uint64_t> &L = *g_log;
    L.push_back(0xB00C000000000000ULL | tag); L.push_back(obj); L.push_back(cls);
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0x77, L.size());
    for (size_t i = L.size() - 4; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed | 1;
}
namespace char104
{
    bool logging() { return g_logging; }
    void geoBegin(uint8_t *rdram, uint32_t obj) { hook(rdram, 1, obj, 0); }
    void geoEnd(uint32_t obj) { hook(g_ram[g_side], 2, obj, 0); }
    bool tryKick(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t obj, uint32_t cls)
    {
        Rng r{hook(rdram, 3, obj, cls)};
        if (g_bench || !r.chance(6)) return false;
        scramble(rdram, ctx, r, r.next()); // (the worker's guest calls: what they leave)
        return true;
    }
}
namespace cw1 { void pf7Kick(uint8_t *rdram, PS2Runtime *, uint32_t obj) { hook(rdram, 4, obj, 0); } }
namespace pf141 { void segmentEnd(uint32_t obj) { hook(g_ram[g_side], 5, obj, 0); } }
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
// the table: each side's natives (bit set in g_foreign: that slot holds something else this case)
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t target)
    {
        const bool old = g_side == 0;
        switch (target)
        {
        case 0x001CA1B0u: return (g_foreign & 1u) ? nullptr : old ? &decomp_scriptvm3::thisSubThreadSw : &script_class::thisSubThread;
        case 0x0110CB28u: return (g_foreign & 2u) ? nullptr : old ? &decomp_scriptvm3::scriptCharaSw : &script_class::charaClass;
        case 0x0110D058u: return (g_foreign & 4u) ? nullptr : old ? &decomp_scriptvm3::getScriptLayoutClass : &script_class::layoutClass;
        case 0x01166BA0u: return (g_foreign & 8u) ? nullptr : old ? &decomp_scriptvm3::checkLetter : &script_class::checkLetter;
        default: return nullptr;
        }
    }
}
static const uint32_t kEntryPc[15] = {0x013CFCA0u, 0x013CFE40u, 0x013CFBE0u, 0x013CFD80u, 0x013CF4E0u, 0x01102438u, 0x0110CB28u, 0x0110D058u,
                                      0x0110D0F8u, 0x01166BA0u, 0x001CA1B0u, 0x010CC178u, 0x010CC210u, 0x010CC100u, 0x010CC730u};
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
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB[15] = {decomp_scriptvm3::lwsOrient, decomp_scriptvm3::lwsDemo, decomp_scriptvm3::charaGeometry, decomp_scriptvm3::objectAnimation,
                           decomp_scriptvm3::charaTail, decomp_scriptvm3::getScriptClass, decomp_scriptvm3::scriptCharaSw, decomp_scriptvm3::getScriptLayoutClass,
                           decomp_scriptvm3::execScriptLayoutObj, decomp_scriptvm3::checkLetter, decomp_scriptvm3::thisSubThreadSw, decomp_scriptvm3::setScriptCtrlStatus,
                           decomp_scriptvm3::resetScriptCtrlStatus, decomp_scriptvm3::resetAllScriptCtrlStatus, decomp_scriptvm3::checkScriptControlDef};
    const Body newB[15] = {script_tail::lwsOrient, script_tail::lwsDemo, script_tail::charaGeometry, script_tail::objectAnimation, script_tail::charaTail,
                           script_class::scriptClass, script_class::charaClass, script_class::layoutClass, script_class::layoutObj, script_class::checkLetter,
                           script_class::thisSubThread, script_ctrl::status<true>, script_ctrl::status<false>, script_ctrl::resetAll, script_ctrl::controlDef};
    static const char *names[15] = {"lwsOrient", "lwsDemo", "charaGeometry", "objectAnimation", "charaTail", "scriptClass", "charaClass", "layoutClass",
                                    "layoutObj", "checkLetter", "thisSubThread", "setStatus", "resetStatus", "resetAll", "controlDef"};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 15; ++fn)
        {
            g_fn = fn;
            Rng r{0x5EEDULL + (uint64_t)fn * 77};
            makeWorld(r);
            g_foreign = 0; g_d1 = g_d1on = true; g_svm = true; g_logging = false;
            if (fn == 4) { put8(g_ram[0], g_classes[0] + 0x534u, 1); put32(g_ram[0], g_classes[0] + 0x1170u, 1); put16(g_ram[0], g_classes[0] + 0x370u, 11); put8(g_ram[0], g_classes[0] + 0xD90u, 0); put32(g_ram[0], g_classes[0] + 0x1070u, 0); }
            if (fn == 9 || fn == 8) put32(g_ram[0], (uint32_t)g_entry.r[4][0] + 0x1Cu, g_letters[0]);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            const int n = fn == 9 || fn == 8 ? iters / 4 : iters;
            // (the entry context copied from a template each call; the best of 5 alternating runs a side)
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
                    for (int i = 0; i < n; ++i) { c = tmpl; b(ram, &c, &g_rt); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; the context copy included)\n", names[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[15] = {}, done[15] = {}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 15; ++fn)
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
                size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11 && (log[0][k] >> 48) != 0xB00C) --k;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, k,
                            (unsigned long long)(k < log[0].size() ? log[0][k] : 0), i - k, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(kWorkLo, kWorkHi, "work", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            for (uint32_t p : {kGlobPage, kResPage, kSubPage, kTablePage, kCode1, kCode2}) ok &= cmpRegion(p, p + 0x1000u, "page", cs);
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
            for (int v = 1; v < 32; ++v)
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, c[0].pc, c[1].pc); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < 15; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u\n", calls, hazardN);
    return 0;
}
'''


def old_body():
    """decomp_scriptvm3.cpp at nb36: the exact bodies (round 48, round D3's cores and dispatchers)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_scriptvm3.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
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
    for h, txt in OTHER.items():
        open(os.path.join(inc, h), 'w').write(txt)
    for h in ('host_kit.h', 'script_class.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    world = WORLD.replace('static uint32_t g_winLo, g_winHi;', 'static uint32_t g_winLo, g_winHi, g_entrySp;')
    open(dsrc, 'w').write(HEAD + world + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'sc-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * 32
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
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[30], tot[31]))
    nd = sum(tot[2 * k + 1] for k in range(15))
    print('nb37_script_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(15)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
