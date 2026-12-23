#!/usr/bin/env python3
"""nb50_isyscore_check.py (round NB50 fork C): game/overrides/isys_core.h as rewritten in NB50 (the records named, one frame /
lock helper for every isys function, the scratch registers no reader needs no longer written) against the generated functions
(build/agent-scratch/x1/runner: isysAddGroupWithLinkParam 0x1c6550, isysGroupForFirst 0x1c7110, isysGroupForExit 0x1c77b8,
isysGroupForNext 0x1c76d0, isysGroupForNextForce 0x1c7758, InitLayoutObjMatrix 0x10f5820), as release runs the slots.

tools/nb45_isys_check.py's states, setups, answers and driver (tools/nb22_dlcheck.py: every call's record, the frame at each
call, the end state, pc and all 32 MB compared; the generated function's branches counted both ways; the inlined callees
kernel_sub_001C6180 / isysGroupForNext run for real: generated on one side, the release slot or the inline code on the
other), with ONE change, the registers compared (tools/nb_abi.py):
  at a guest call     every register but the scratch ones (at v0 v1 a1-a3 t0-t9) and hi / lo: a0 is compared (every callee's
                      IN here is a0 at most: GetThreadId none, WaitSema / SignalSema a0 (the runtime's syscalls read
                      only a0), GetLayoutDispObjGroup none, GetLayoutClass / isysGroupForFirst / ForNext / ForExit a0;
                      iosJumpRecoverPoint: a1 / a2 compared too, as the native still writes them);
  at the end          every register but at v1 a0-a3 t0-t9 and hi / lo (the six functions' OUT is v0: v0 compared).
s0-s7 / gp / sp / fp / ra, every FPR / VU0 register, pc and memory stay compared everywhere. The bench's "exact" column is the
old core (isys_core.h at --old, default 0f4c0a8a: NB45's body, namespace renamed isys_core_old).

kernel_sub_001C6180 (insert) and kernel_sub_001C6408 (remove), on isys_core.h since NB50 (isys_link_exact.h deleted): in
tools/nb20_inscheck.py's states and driver with the same masks (the insert has no result: v0 masked at its end too).

usage: nb50_isyscore_check.py [--func add|first|exit|next|force|init|insert|remove|all] [--cases N] [--seed S] [--mutant K] [--bench] [--old REV]
"""
import argparse
import re
import os
import subprocess
import sys
import shutil
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb22_dlcheck as dl  # noqa: E402
import nb45_isys_check as N45  # noqa: E402

WT = os.path.dirname(TOOLS)
if not os.path.isdir(dl.GEN):  # (a worktree outside .claude/worktrees: its build/ links)
    dl.GEN = os.path.join(WT, 'build/agent-scratch/x1/runner')

# the masks: putState zeroes the masked registers (both sides) before recording
MASK = r'''
static unsigned g_maskMode;    // 0 none, 1 a guest call (g_maskTarget), 2 the end
static uint32_t g_maskTarget;
static void putState(const R5900Context *c0)
{
    alignas(16) R5900Context cm = *c0;
    static const int kCall[] = {1, 2, 3, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25};
    static const int kEnd[] = {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25};
    if (g_maskMode == 1)
    {
        for (int r : kCall)
            if (!(g_maskTarget == 0x001B3410u && (r == 5 || r == 6))) std::memset(&cm.r[r], 0, 16);
        cm.hi = 0; cm.lo = 0;
    }
    else if (g_maskMode >= 2) // 2 the end (OUT v0), 3 the end of a function with no result (the insert)
    {
        for (int r : kEnd) std::memset(&cm.r[r], 0, 16);
        if (g_maskMode == 3) std::memset(&cm.r[2], 0, 16);
        cm.hi = 0; cm.lo = 0;
    }
    const R5900Context *c = &cm;
'''
PATCHES = [
    ('static void putState(const R5900Context *c)\n{\n', MASK),
    ('    putState(ctx);\n    for (uint32_t i = 0; i < 0x60u; ++i)', '    g_maskMode = 1; g_maskTarget = target; putState(ctx); g_maskMode = 0;\n    for (uint32_t i = 0; i < 0x60u; ++i)'),
    ('g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;',
     'g_maskMode = 2; g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec; g_maskMode = 0;'),
]

MUTANTS = {  # K: (function, text in isys_core.h, replacement)
    1: ('add', '        if (thread == sx(m.u32(kOwner)))', '        if (static_cast<uint32_t>(thread) == m.u32(kOwner))'),         # owner test on 32 bits
    2: ('add', '        m.WRITEu16(o + offsetof(Object, lastLink), self);', '        m.WRITEu16(o + offsetof(Object, lastLink), self + 1u);'),
    3: ('add', '        if (group == 0u || object == 0u)', '        if (static_cast<uint32_t>(group) == 0u || object == 0u)'),    # the zero test on 32 bits
    4: ('add', '        m.WRITEu64(frame - 0x10u, 0x001C6688u);', '        m.WRITEu64(frame - 0x8u, 0x001C6688u);'),                  # the insert's frame word
    5: ('add', '            m.WRITEgpr(s5, sx(0x001E0000u));\n        });', '        });'),                                           # s5 at WaitSema
    6: ('add', '        m.WRITEgpr(v0, link != 0u ? 1u : 0u);', '        m.WRITEgpr(v0, 1u);'),                                           # v0 with no free link
    7: ('add', '        m.WRITEu16(link + offsetof(Link, groupPrev), indexOf(prev));', '        m.WRITEu16(link + offsetof(Link, groupPrev), indexOf(prev) + 1u);'),
    8: ('first', '                    m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 1u);\n                    break;',
        '                    m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 2u);\n                    break;'),             # the count
    9: ('first', '            m.WRITEgpr(s0, sx(link));\n            m.callGuestAt(kSignalSema, 0x001C723Cu, frame);',
        '            m.callGuestAt(kSignalSema, 0x001C723Cu, frame);'),                                                                 # s0 at SignalSema
    10: ('first', '(m.u16(object + kRequestHalf) & 1u) == 0u)\n', '(m.u16(object + kRequestHalf) & 2u) == 0u)\n'),                 # the request bit
    11: ('first', '        m.WRITEgpr(s2, arg);', '        m.WRITEgpr(s2, arg + 1u);'),                                                  # s2 at the calls
    12: ('exit', '        const uint32_t count = m.u8(walk) + 0xFFu;', '        const uint32_t count = m.u8(walk) - 1u;'),                  # v0's width
    13: ('exit', '            m.WRITEgpr(v0, count);\n', ''),                                                                            # v0 not set
    14: ('exit', '            m.put32(kOwner, 0xFFFFFFFFu);', '            m.put32(kOwner, 0u);'),                                         # the owner none
    15: ('next', '        return m.u8(link + offsetof(Link, removing)) == 0u && (m.u16(m.u32(link + offsetof(Link, object)) + kRequestHalf) & 1u) == 0u;',
         '        return m.u8(link + offsetof(Link, removing)) == 0u;'),                                                                   # the request ignored
    16: ('next', '                return link;', '                return current;'),                                                       # v0 the object
    17: ('next', '                m.WRITEu8(current + kWalkCount, m.u8(current + kWalkCount) + 0xFFu);\n                const uint32_t object',
         '                const uint32_t object'),                                                                                         # current's count kept
    18: ('force', '            m.WRITEu8(current + kWalkCount, m.u8(current + kWalkCount) + 0xFFu);\n            const uint32_t object = m.u32(link + offsetof(Link, object));\n            m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 1u);\n        }',
         '            m.WRITEu8(current + kWalkCount, m.u8(current + kWalkCount) + 0xFEu);\n            const uint32_t object = m.u32(link + offsetof(Link, object));\n            m.WRITEu8(object + kWalkCount, m.u8(object + kWalkCount) + 1u);\n        }'),
    19: ('force', '        m.WRITEgpr(v0, sx(link));\n        ctx->pc = static_cast<uint32_t>(m.get(ra));\n    }\n\n    // ---- InitLayoutObjMatrix',
         '        m.WRITEgpr(v0, sx(current));\n        ctx->pc = static_cast<uint32_t>(m.get(ra));\n    }\n\n    // ---- InitLayoutObjMatrix'),
    20: ('init', '                    const uint32_t geo2 = m.u32(static_cast<uint32_t>(cls) + kGeometry);', '                    const uint32_t geo2 = geo;'),  # not re-read
    21: ('init', '((~(f >> 9) & 1u) << 9)', '((f >> 9 & 1u) << 9)'),                                                                     # not flipped
    22: ('init', '                m.WRITEgpr(a0, link);\n                link = m.callGuestAt(target', '                link = m.callGuestAt(target'),  # a0 at ForNext
    23: ('init', '            m.WRITEgpr(v0, 0u);\n', ''),                                                                               # v0 at the return
    24: ('init', 'm.put32(geo2 + kGeoBlock, geo2 + bit * 0x110u + 0x10u);', 'm.put32(geo2 + kGeoBlock, geo2 + bit * 0x110u + 0x14u);'),  # the matrix block (the 32-bit class test of NB50's first list: no world input has a high half)
    25: ('insert', '        if (after == 0u)\n', '        if (n == 0u)\n'),                                                                    # a0 on 32 bits
    26: ('insert', '        else if (mode == 1u)', '        else if (static_cast<uint32_t>(mode) == 1u)'),                                       # the mode on 32 bits
    27: ('insert', 'm.WRITEu16(linkAt(m.u16(n + offsetof(Link, groupPrev))) + offsetof(Link, groupNext), self);', 'm.WRITEu16(linkAt(prev) + offsetof(Link, groupNext), self);'),
    28: ('insert', '        m.WRITEu64(frame, m.get(ra));', '        m.put32(frame, static_cast<uint32_t>(m.get(ra)));'),                            # ra saved on 32 bits
    29: ('insert', 'm.WRITEu16(linkAt(m.u16(n + offsetof(Link, groupNext))) + offsetof(Link, groupPrev), self);', 'm.WRITEu16(linkAt(next) + offsetof(Link, groupPrev), self);'),
    30: ('remove', '        m.WRITEgpr(v0, sx(index));', '        m.WRITEgpr(v0, index);'),                                                        # v0 zero-extended
    31: ('remove', '        m.put32(l + offsetof(Link, object), 0u);\n', ''),                                                                  # +0 not cleared
    32: ('remove', 'm.WRITEu16(object + offsetof(Object, lastLink), half(offsetof(Link, objectPrev)));', 'm.WRITEu16(object + offsetof(Object, lastLink), half(offsetof(Link, objectNext)));'),
    33: ('remove', '        m.WRITEu8(l + offsetof(Link, removing), 0u);\n', ''),                                                              # +0xc not cleared
    34: ('remove', '        else if (group != 0u)\n            m.WRITEu16(group + offsetof(Group, last)', '        else\n            m.WRITEu16(group + offsetof(Group, last)'),
}

# the slots as release runs them (tools/nb45_isys_check.py's list; the insert / remove on isys_core since NB50)
SLOTS = [('decomp_isys.cpp', r'SOTC_DECOMP_FUNCTION\(kAdd, isysAddGroupWithLinkParam, isys_core::addGroup\)'),
         ('decomp_isys.cpp', r'SOTC_DECOMP_FUNCTION\(kForFirst, isysGroupForFirst, isys_core::forFirst\)'),
         ('decomp_isys.cpp', r'SOTC_DECOMP_FUNCTION\(kForExit, isysGroupForExit, isys_core::forExit\)'),
         ('decomp_isys.cpp', r'SOTC_DECOMP_FUNCTION\(kInsert, kernel_sub_001C6180, isys_core::insert\)'),
         ('decomp_isys.cpp', r'SOTC_DECOMP_FUNCTION\(kRemove, kernel_sub_001C6408, isys_core::remove\)'),
         ('decomp_group.cpp', r'SOTC_DECOMP_FUNCTION\(0x001C76D0u, isysGroupForNext, decomp_group::groupForNextSw\)'),
         ('decomp_group.cpp', r'void groupForNextSw\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\) \{ isys_core::forNext\(rdram, ctx, runtime\); \}'),
         ('decomp_group.cpp', r'SOTC_DECOMP_FUNCTION\(0x001C7758u, isysGroupForNextForce, isys_core::forNextForce\)'),
         ('decomp_group.cpp', r'SOTC_DECOMP_FUNCTION\(0x010F5820u, InitLayoutObjMatrix, isys_core::initLayout\)')]


def slots_ok():
    bad = [w for f, w in SLOTS if not re.search(w, open(os.path.join(WT, 'game/overrides', f)).read())]
    for w in bad:
        print('slot not the core: %s' % w)
    return not bad


# the insert / remove: tools/nb20_inscheck.py's states and driver (its UNREACHABLE way too) on isys_core.h, the masks above
def run_link(which, cases, seed, mutant):
    import nb20_inscheck as N20
    drv = N20.DRIVER
    reps = [('#include "isys_link_exact.h"', '#include "isys_core.h"'),
            ('namespace isys_link_exact\n{\nvoid callGuest(', 'namespace isys_core\n{\nbool slotHolds(PS2Runtime *, uint32_t, uint32_t) { return true; }\nvoid callGuest('),
            ('isys_link_exact::insert : isys_link_exact::remove', 'isys_core::insert : isys_core::remove'),
            ('static void putState(const R5900Context *c)\n{\n', MASK),
            ('    putState(ctx);\n    for (uint32_t i = 0; i < 0x60u; ++i)', '    g_maskMode = 1; g_maskTarget = target; putState(ctx); g_maskMode = 0;\n    for (uint32_t i = 0; i < 0x60u; ++i)'),
            ('g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;',
             'g_maskMode = fn == 0 ? 3 : 2; g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec; g_maskMode = 0;'),
            ('std::printf("nb20_inscheck %s:', 'std::printf("nb50_isyscore_check %s:')]
    for x, y in reps:
        assert drv.count(x) == 1, x
        drv = drv.replace(x, y)
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        stub = N20.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                  '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                  '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); } // (isys_core.h\'s tails: not run here)')
        assert stub != N20.STUB_H
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/isys_core.h')).read()
        if mutant:
            _, x, y = MUTANTS[mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'isys_core.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + hdr)
        refs, gens = set(), ''
        for i, key in enumerate(('insert', 'remove')):
            gname = N20.FUNCS[key][0]
            src = open(os.path.join(dl.GEN, gname + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
            src = re.sub(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\))[^;]*\);)', r'\1 brk(0x\3u, \2);', src)
            open(os.path.join(inc, 'gen_%d.cpp' % i), 'w').write(src)
            gens += '#include "gen_%d.cpp"\n' % i
        names = {N20.FUNCS[k][0] for k in N20.FUNCS}
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - names))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | names))
        unreach = 'auto expectedUnreached = [](uint32_t at, int t) { return %s; };' % (' || '.join('(at == 0x%xu && t == %d)' % u for u in sorted(N20.UNREACHABLE)) or 'false')
        drv = drv.replace('@GENS@', fwd + '\n' + gens).replace('@DECLS@', decls).replace('@UNREACH@', unreach)
        drv = drv.replace('@GEN0@', N20.FUNCS['insert'][0]).replace('@GEN1@', N20.FUNCS['remove'][0])
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        sse = os.path.join(WT, 'build/vita/_deps/sse2neon-src')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DISYS_CORE_HOST_TEST', '-I', inc, '-I', sse, src, '-o', exe])
        sys.stdout.flush()
        rc = subprocess.run(['nice', '-n', '20', exe, str(cases), str(seed), '0' if which == 'insert' else '1']).returncode
        sys.stdout.flush()
        return rc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=tuple(N45.FUNCS) + ('insert', 'remove', 'all'), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=50)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--old', default='0f4c0a8a')
    a = ap.parse_args()
    if not slots_ok():
        sys.exit(1)
    for x, y in PATCHES:
        assert dl.DRIVER.count(x) == 1, x
        dl.DRIVER = dl.DRIVER.replace(x, y)
    funcs = tuple(N45.FUNCS) + ('insert', 'remove') if a.func == 'all' else (a.func,)
    if a.mutant and a.func == 'all':
        funcs = (MUTANTS[a.mutant][0],)
    tmp = tempfile.mkdtemp(prefix='nb50isyscore')
    ov = os.path.join(tmp, 'game/overrides')
    os.makedirs(ov)
    os.makedirs(os.path.join(tmp, 'PS2Recomp/ps2xRuntime/include'))
    os.symlink(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h'), os.path.join(tmp, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h'))
    open(os.path.join(ov, 'isys_core.h'), 'w').write(open(os.path.join(WT, 'game/overrides/isys_core.h')).read())
    old = subprocess.run(['git', 'show', a.old + ':game/overrides/isys_core.h'], cwd=WT, capture_output=True, text=True, check=True).stdout
    open(os.path.join(ov, 'isys_core_old.h'), 'w').write(old.replace('namespace isys_core\n', 'namespace isys_core_old\n').replace('isys_core::', 'isys_core_old::'))
    dl.WT = tmp
    rc = 0
    for which in funcs:
        if which in ('insert', 'remove'):
            if not a.bench:
                rc |= run_link(which, a.cases, a.seed, a.mutant)
            continue
        f = dict(N45.FUNCS[which])
        if which == 'add':  # the insert's release slot on the native side: isys_core::insert (NB20's isys_link_exact::insert before)
            f['real'] = f['real'].replace('isys_link_exact::insert', 'isys_core::insert')
        rc |= dl.build_and_run('nb50_isyscore_check', ['isys_core_old.h', 'isys_core.h'], 'isys_core.h', 'ISYS_CORE_HOST_TEST', f, a.mutant, MUTANTS,
                               a.cases, a.seed, a.bench)
    shutil.rmtree(tmp, ignore_errors=True)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
