#!/usr/bin/env python3
"""nb42_w3_check.py (round NB42, docs/decomp_nb42.md): game/overrides/script_pass.cpp (manager_sub_01102638 with round W3's
direct calls folded in) against what the release ran at git decdc987 (nb41): script_pass.cpp's pass, which hands the pass to
decomp_w3.cpp's w3::scriptPass off the worker lane (SOTC_W3 unset: on) and runs its own body on it. Harness: tools/nb42_kit.py.

The world: the pass's code page (the jal words; isysGroupForNext's jal at its native 1 in 8 not), GetScriptClass's jump table
(the three plain entries and others), the group (1..8 entries of the link table at 0x21b900, chained by +0xe indices, +0 the
object; 1 in 10 empty), the objects (type 6..33 mostly), their script classes (at +0x20 / +0x1c or elsewhere: init 1 in 4,
state 0 / 1 / 2 / other, flags, the callback 0 half the time), the worker lane 1 in 5, the script VM switch 1 in 10 off, the
slots of GetScriptClass / isysGroupForNext (their natives or not), the wake's slot (null 1 in 20: callGuestSlow).
Callees: v0 by target (isysGroupForFirst / ForNext: the group's entries; GetScriptClass: the object's class; the sub-thread
calls 0 half the time); decomp_group::nextAt (a stand-in: the same next entry, its registers from the entry, false 1 in 8);
the hazard: a class's state / flags / init / callback rewritten. The hooks (char104, pf141) are recorded.

usage: nb42_w3_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = ('script_pass.cpp', 'decomp_w3.cpp')
F = 'script_pass.cpp'
NEWS = (F,)
TAG = 'w3'
FNS = ('scriptPass',)
TABLE = 'static const Body kOld[] = {old_script_pass::pass};\nstatic const Body kNew[] = {script_pass::pass};'

MUTANTS = {
    1: (F, 'if (sotc_decomp::guestFunction(t.rt, kScriptClass) != &script_class::scriptClass || !sotc_decomp::scriptVmOn())', 'if (sotc_decomp::guestFunction(t.rt, kScriptClass) != &script_class::scriptClass)'),
    2: (F, 'const bool inTable = idx < 28u;', 'const bool inTable = idx <= 28u;'),
    3: (F, 'target = g.word(kClassTable + (idx << 2));', 'target = g.word(kClassTable + (idx << 2) + 4u);'),
    4: (F, '                v0 = obj + 0x20u;', '                v0 = obj + 0x1Cu;'),
    5: (F, '            else if (target != kScriptClass + 0xA8u)\n                return false;', '            else if (target != kScriptClass + 0xA8u)\n                v0 = 0u;'),
    6: (F, 'std::memcpy(g.p<uint8_t>(sp - 0x10u), &ra64, 8);', 'std::memcpy(g.p<uint8_t>(sp - 0x8u), &ra64, 8);'),
    7: (F, '        t.set(3, target);\n        t.set(2, v0);', '        t.set(2, v0);'),
    8: (F, 'if (t.jal(kSelf + 0xF0u) != kForNext ||', 'if ('),
    9: (F, '        t.set(6, kLinks);\n', ''),
    10: (F, '        t.set(7, r.a3);\n', ''),
    11: (F, '        constexpr uint32_t ra = kSelf + 0xF8u;', '        constexpr uint32_t ra = kSelf + 0xF0u;'),
    12: (F, 'const bool fast = !sotc_decomp::onWorkerLane(rt);', 'const bool fast = true;'),
    13: (F, 'if (!(fast && scriptClassInline(t, g, static_cast<uint32_t>(s2), sp)))', 'if (!(fast && scriptClassInline(t, g, static_cast<uint32_t>(s2), sp - 0x10u)))'),
    14: (F, 't.call(kScriptClass, kSelf + 0x40u, sp);', 't.call(kScriptClass, kSelf + 0x44u, sp);'),
    15: (F, 'if (!(fast && nextDirect(t, static_cast<uint32_t>(s3), sp)))', 'if (!(fast && nextDirect(t, static_cast<uint32_t>(s2), sp)))'),
    16: (F, '        t.set(6, kLinks);\n', '        t.set(6, kLinks + 0x18u);\n'),  # (was: the frame's sp written again: the same value, equivalent)
    17: (F, '        t.set(3, r.v1);\n', '        t.set(3, r.v0);\n'),  # (was: a0 after the next-entry core: dead, the loop sets it again)
    18: (F, 'std::memcpy(g.p<uint8_t>(sp - 0x10u), &ra64, 8);', 'std::memcpy(g.p<uint8_t>(sp - 0x18u), &ra64, 8);'),  # (was: sp outside main RAM: no world has it)
    19: (F, '            if (target == kScriptClass + 0x98u)', '            if (target == kScriptClass + 0x90u)'),
    20: (F, 'callAt(kSelf + 0x74u); // isysWakeupSubThread', 'callAt(kSelf + 0x70u); // isysWakeupSubThread'),
}

DECOMP_EXTRA = r'''
#include <atomic>
namespace sotc_decomp
{
    extern bool g_vm, g_lane;
    extern uint64_t g_gameFrame;
    inline bool scriptVmOn() { return g_vm; }
    inline bool onWorkerLane(const PS2Runtime *) { return g_lane; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    void finishGuestCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ra, uint32_t sp);
    void callGuestSlow(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
}
'''


def OLD_EDIT(t):
    t = t.replace('namespace script_pass\n{', 'namespace old_script_pass\n{')
    t = t.replace('runtime->guestFunctionAt(ctx->pc)', 'sotc_decomp::guestFunction(runtime, ctx->pc)')
    return t


EXTRA_HEADERS = {
    'decomp_group.h': '#pragma once\nnamespace decomp_group\n{\n    struct NextRegs { uint32_t v0, v1, a0, a1, a3; };\n'
                      '    bool nextAt(uint8_t *rdram, uint32_t entry, NextRegs &r);\n}\n',
    'sotc_pf141.h': '#pragma once\nnamespace pf141 { void passBegin(); }\n',
    'sotc_p2.h': '#pragma once\nnamespace sotc_p2 { inline int named(const char *, int) { return -1; } struct Scope { explicit Scope(int) {} }; }\n',
    'runtime/ps2_diag.h': '#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n',
    'runtime/ps2_thread_load.h': '#pragma once\n#include <atomic>\nnamespace ps2_load { inline std::atomic<uint32_t> gameZone{0}; inline bool zonesWanted() { return false; } }\n',
}

WORLD = r'''
#include "decomp_group.h"
#include "sotc_pf141.h"
#include "sotc_p2.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_thread_load.h"
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kSelf = 0x01102638u, kForNext = 0x001C76D0u, kLinks = 0x0021B900u, kSc = 0x01102438u;
namespace sotc_decomp { bool g_vm, g_lane; uint64_t g_gameFrame; }
static int g_slotSc, g_slotNext, g_slotWake;
static bool g_nextFail;
static uint32_t g_classes[16], g_nClasses;
namespace script_class { void scriptClass(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }
namespace decomp_group
{
    void groupForNextSw(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    static uint32_t nextOf(const uint8_t *ram, uint32_t entry)
    {
        const uint32_t idx = (uint32_t)ram[(entry + 0xEu) & PS2_RAM_MASK] | (uint32_t)ram[(entry + 0xFu) & PS2_RAM_MASK] << 8;
        return idx ? kLinks + idx * 0x18u : 0u;
    }
    bool nextAt(uint8_t *ram, uint32_t entry, NextRegs &r)
    {
        g_log->push_back(0x4E3A7000ULL | entry);
        if (g_nextFail) return false;
        r.v0 = nextOf(ram, entry);
        r.v1 = get32(ram, entry + 4u);
        r.a0 = entry + 8u;
        r.a1 = get32(ram, entry + 8u) ^ 0x5A5Au;
        r.a3 = r.v0 ? get32(ram, r.v0) : 0x77u;
        return true;
    }
}
namespace char104
{
    void wake() { g_log->push_back(0xC104A); }
    void beforeWake() { g_log->push_back(0xC104B); }
    void groupEnd() { g_log->push_back(0xC104C); }
}
namespace pf141 { void passBegin() { g_log->push_back(0xF141); } }
static void wakeFn(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    const uint32_t ra = GPR_U32(c, 31), sp = GPR_U32(c, 29);
    calleeStub(ram, c, c->pc, ra, sp);
    c->pc = ra;
}
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == kSc) return g_slotSc ? &otherFn : &script_class::scriptClass;
        if (a == kForNext) return g_slotNext ? &otherFn : &decomp_group::groupForNextSw;
        return g_slotWake ? nullptr : &wakeFn;
    }
    void finishGuestCall(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
    void callGuestSlow(uint8_t *ram, R5900Context *c, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(c, 31, ra);
        SET_GPR_U32(c, 29, sp);
        c->pc = target;
        calleeStub(ram, c, target, ra, sp);
        c->pc = ra;
    }
}
static uint32_t jal(uint32_t target) { return 0x0C000000u | ((target >> 2) & 0x03FFFFFFu); }
static uint32_t g_first;
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = kSelf;
    sotc_decomp::g_vm = !r.chance(10);
    sotc_decomp::g_lane = r.chance(5);
    g_slotSc = r.chance(6);
    g_slotNext = r.chance(6);
    g_slotWake = r.chance(20);
    g_nextFail = r.chance(8);
    region(r, 0, 0x100u);
    region(r, kSelf, kSelf + 0x140u);
    for (uint32_t off : {0x20u, 0x58u, 0x74u, 0x94u, 0xA8u, 0xE4u, 0x128u}) put32(ram, kSelf + off, jal(0x001C7000u + off * 4u));
    put32(ram, kSelf + 0xF0u, jal(r.chance(8) ? 0x001C7800u : kForNext));
    region(r, 0x01194CC0u, 0x01194CC0u + 28u * 4u, true);
    for (uint32_t i = 0; i < 28; ++i)
    {
        const uint32_t k = r.small(5);
        put32(ram, 0x01194CC0u + 4u * i, k == 0 ? kSc + 0x98u : k == 1 ? kSc + 0xA0u : k == 2 ? kSc + 0xA8u : k == 3 ? r.u32() : kSc + 0x90u);
    }
    // the group: entries in the link table
    const uint32_t n = r.chance(10) ? 0u : 1u + r.small(8);
    region(r, kLinks, kLinks + 0x18u * 40u, true);
    for (uint32_t a = kLinks; a < kLinks + 0x18u * 40u; a += 4) put32(ram, a, 0u);
    uint32_t idx[8];
    for (uint32_t i = 0; i < n; ++i) { idx[i] = 1u + i * 4u + r.small(4); }
    g_nClasses = 0;
    for (uint32_t i = 0; i < n; ++i)
    {
        const uint32_t e = kLinks + idx[i] * 0x18u;
        const uint32_t obj = alloc(r, 0x100u);
        put32(ram, e, r.chance(30) ? 0u : obj);
        put32(ram, e + 4u, r.u32());
        put32(ram, e + 8u, r.u32());
        const uint16_t nx = i + 1 < n ? (uint16_t)idx[i + 1] : 0u;
        put8(ram, e + 0xEu, nx & 0xFF); put8(ram, e + 0xFu, nx >> 8);
        put8(ram, obj + 8u, r.chance(8) ? (uint8_t)r.u32() : (uint8_t)(6u + r.small(28)));
        for (uint32_t base : {obj + 0x20u, obj + 0x1Cu})
        {
            if (base == obj + 0x1Cu && !r.chance(2)) continue;
            const uint32_t env = alloc(r, 0x10u);
            put32(ram, base + 0x38u, r.chance(4) ? r.u32() | 1u : 0u);
            put32(ram, base + 0x3Cu, env);
            put32(ram, base + 0x24u, r.u32());
            put8(ram, base + 0x28u, (uint8_t)(r.chance(6) ? r.u32() : r.small(3)));
            put8(ram, base + 0x29u, (uint8_t)r.u32());
            put32(ram, base + 0x4Cu, r.chance(2) ? 0u : 0x01200000u + 4u * r.small(100));
            put32(ram, base + 0x50u, r.u32());
            if (g_nClasses < 16) g_classes[g_nClasses++] = base;
        }
    }
    g_first = n ? kLinks + idx[0] * 0x18u : 0u;
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    if (target == 0x001C7000u + 0x20u * 4u) { SET_GPR_U64(c, 2, sxd(g_first)); return; }
    if (target == kForNext || target == 0x001C7800u) { SET_GPR_U64(c, 2, sxd(decomp_group::nextOf(ram, GPR_U32(c, 4)))); return; }
    if (target == kSc)
    {
        const uint32_t obj = GPR_U32(c, 4);
        const uint32_t k = r.small(8);
        SET_GPR_U64(c, 2, k == 0 ? 0u : k == 1 && g_nClasses ? sxd(g_classes[r.small(g_nClasses)]) : k < 5 ? sxd(obj + 0x20u) : sxd(obj + 0x1Cu));
        return;
    }
    SET_GPR_U64(c, 2, r.chance(2) ? 0u : r.next());
}
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r)
{
    if (!g_nClasses) return;
    const uint32_t b = g_classes[r.small(g_nClasses)];
    switch (r.small(4))
    {
    case 0: put8(ram, b + 0x28u, (uint8_t)r.small(3)); break;
    case 1: put8(ram, b + 0x29u, (uint8_t)r.u32()); break;
    case 2: put32(ram, b + 0x38u, r.chance(2) ? 0u : r.u32()); break;
    default: put32(ram, b + 0x4Cu, r.chance(2) ? 0u : r.u32()); break;
    }
}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
