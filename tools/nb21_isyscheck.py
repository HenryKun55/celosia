#!/usr/bin/env python3
"""nb21_isyscheck.py (round NB21): the isys slots isysGroupForFirst (0x1c7110), isysGroupForExit (0x1c77b8) and
isysAddGroupWithLinkParam (0x1c6550) AS RELEASE RUNS THEM, against the recompiled functions (the generated code the runner
compiled, build/agent-scratch/x1/runner), through the NB19 / NB20 drivers (tools/nb19_addcheck.py, tools/nb20_forcheck.py:
the same states, the same recording callee stub, every call's record, the end state at 128 bits, pc and all 32 MB compared).

Two modes:
  default   the slots of the current tree: reads game/overrides/decomp_isys.cpp, requires the three SOTC_DECOMP_FUNCTION
            lines (and isysAddGroupWithLinkParamNoWait's direct call) to name the exact bodies (isys_for_exact::forFirst /
            forExit, isys_add_exact::addGroup), then runs the drivers on them. --mutant K is passed to the driver of --func.
  --core    round D1 / D2's fast cores in front of the exact bodies (forFirstSw / forExitSw / addGroupSw as commit 94e6d203
            had them, the NB20 tree), compiled from that file's own text with host stubs: s11rt off, getThreadId139 /
            pollSema139 as release answers them (v0 only, no guest call: the scheduler's fast path), s11rt::signalSema the
            table's callGuest. Shows whether the cores could be proven exact.

usage: nb21_isyscheck.py [--func first|exit|add|all] [--cases N] [--seed S] [--mutant K] [--core]
"""
import argparse
import importlib.util
import os
import re
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
CORE_REV = '94e6d203'


def load(name):
    spec = importlib.util.spec_from_file_location(name, os.path.join(TOOLS, name + '.py'))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def slots_ok():
    src = open(os.path.join(WT, 'game/overrides/decomp_isys.cpp')).read()
    want = [r'SOTC_DECOMP_FUNCTION\(kAdd, isysAddGroupWithLinkParam, isys_add_exact::addGroup\)',
            r'SOTC_DECOMP_FUNCTION\(kForFirst, isysGroupForFirst, isys_for_exact::forFirst\)',
            r'SOTC_DECOMP_FUNCTION\(kForExit, isysGroupForExit, isys_for_exact::forExit\)',
            r'return isys_add_exact::addGroup\(rdram, ctx, runtime\);']
    bad = [w for w in want if not re.search(w, src)]
    for w in bad:
        print('slot not the exact body: %s' % w)
    return not bad


# ---- --core: the NB20 tree's cores compiled from their own text ---------------------------------------------------------
PRELUDE = r'''
#include <cstdio>
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace d1
{
    struct Mem
    {
        uint8_t *base;
        template <class T> T *at(uint32_t g) const { return reinterpret_cast<T *>(base + (g & PS2_RAM_MASK)); }
        template <class T> T get(uint32_t g) const { T v; std::memcpy(&v, base + (g & PS2_RAM_MASK), sizeof(T)); return v; }
        template <class T> void set(uint32_t g, T v) const { std::memcpy(base + (g & PS2_RAM_MASK), &v, sizeof(T)); }
        uint32_t u32(uint32_t g) const { return get<uint32_t>(g); }
    };
    struct Counter { const char *name; uint64_t n; };
}
#define D1_COUNTER(var, nm) static d1::Counter var{nm, 0}
inline void setReturnS32(R5900Context *ctx, int32_t value) { ctx->r[2] = _mm_set_epi64x(0, static_cast<int64_t>(value)); }
extern uint64_t g_thread;
namespace sotc_decomp
{
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    // release: the scheduler's fast answers, no guest call
    inline void getThreadId139(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, (int32_t)(uint32_t)g_thread); }
    inline void pollSema139(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, (g_thread & 4u) ? -419 : (int32_t)GPR_U32(ctx, 4)); }
}
namespace @NS@ { void callGuest(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t); }
namespace s11rt
{
    constexpr uint32_t kLock = 1u;
    inline bool on(uint32_t) { return false; }
    inline int threadId(const uint8_t *, PS2Runtime *) { return -1; }
    inline bool pollSema(int, const uint8_t *, PS2Runtime *, int &) { return false; }
    inline void signalSema(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ra, uint32_t sp) { @NS@::callGuest(rdram, ctx, runtime, 0x00107000u, ra, sp); }
}
@OTHER@
namespace decomp_isys
{
    using sotc_decomp::returnTo;
    constexpr uint32_t kBase = 0x0021B900u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kFree = 0x0026D980u;
@PART1@
@PART2@
@PART3@
}
'''


def core_source(add):
    head = subprocess.check_output(['git', '-C', WT, 'show', CORE_REV + ':game/overrides/decomp_isys.cpp'], text=True)

    def cut(a, b):
        i = head.index(a)
        return head[i:head.index(b, i)]
    p1 = cut('    struct M\n', "    // isysAddGroupWithLinkParam's slot")
    p2 = cut('    D1_COUNTER(c_d1ForFirst', '}\n\n// ---- Round D2')
    p3 = cut('    D1_COUNTER(c_d1AddGroup', '}\n\n// ---- Round D3') if add else ''
    ns = 'isys_add_exact' if add else 'isys_for_exact'
    # the other header (the D1 section's declines name isys_for_exact even in the add's driver)
    other = ('#define ISYS_FOR_HOST_TEST\n#include "isys_for_exact_copy.h"\n'
             'namespace isys_for_exact { void callGuest(uint8_t *r, R5900Context *c, PS2Runtime *p, uint32_t t, uint32_t ra, uint32_t sp)'
             ' { isys_add_exact::callGuest(r, c, p, t, ra, sp); } }') if add else ''
    return PRELUDE.replace('@NS@', ns).replace('@OTHER@', other).replace('@PART1@', p1).replace('@PART2@', p2).replace('@PART3@', p3)


def patch_for_core(mod, add):
    pre = core_source(add)
    d = mod.DRIVER
    if add:
        d = d.replace('const Fn nat = @NATFNS@;', 'const Fn nat = decomp_isys::addGroupSw;')
    else:
        d = d.replace('const Fn nat = @NATFN@;', 'const Fn nat = which_first ? decomp_isys::forFirstSw : decomp_isys::forExitSw;')
        d = d.replace('const bool first = @FIRST@;', 'const bool first = @FIRST@;\n    (void)0;')
        d = d.replace('typedef void (*Fn)', 'static const bool which_first = @FIRST@;\ntypedef void (*Fn)')
    # g_thread must be visible (not static) to the prelude
    d = d.replace('static uint64_t g_thread;', 'uint64_t g_thread;')
    assert '@DECLS@' in d
    d = d.replace('@DECLS@', '@DECLS@\n' + pre)
    mod.DRIVER = d
    if add:  # the add's stub runtime: ForExit's tail jump (never run here: the D1 section is only compiled in)
        mod.STUB_H = mod.STUB_H.replace('    bool dispatchGuestBranch', '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n    bool dispatchGuestBranch', 1)
    if add:  # the add's driver: the for header copied next to it under another name (its include guard is #pragma once)
        orig = mod.open if hasattr(mod, 'open') else open

        def op(path, mode='r', *a, **k):
            f = orig(path, mode, *a, **k)
            if 'w' in mode and path.endswith('/inc/isys_add_exact.h'):
                orig(os.path.join(os.path.dirname(path), 'isys_for_exact_copy.h'), 'w').write(
                    '#include "ps2_recompiled_functions.h"\n' + orig(os.path.join(WT, 'game/overrides/isys_for_exact.h')).read())
            return f
        mod.open = op


def run_driver(name, argv, core, add):
    mod = load(name)
    if core:
        patch_for_core(mod, add)
    sys.argv = [name + '.py'] + argv
    try:
        mod.main()
    except SystemExit as e:
        return int(e.code or 0)
    return 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=('first', 'exit', 'add', 'all'), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=21)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--core', action='store_true')
    a = ap.parse_args()
    if not a.core and not slots_ok():
        sys.exit(1)
    rc = 0
    common = ['--cases', str(a.cases), '--seed', str(a.seed)] + (['--mutant', str(a.mutant)] if a.mutant else [])
    for f in (('first', 'exit', 'add') if a.func == 'all' else (a.func,)):
        print('== %s%s' % (f, ' (the NB20 core)' if a.core else ' (the slot)'))
        sys.stdout.flush()
        if f == 'add':
            r = run_driver('nb19_addcheck', common, a.core, True)
        else:
            r = run_driver('nb20_forcheck', ['--func', f] + common, a.core, False)
        rc |= r
    print('nb21_isyscheck: %s' % ('differences' if rc else 'all slots equal'))
    sys.exit(1 if rc else 0)


if __name__ == '__main__':
    main()
