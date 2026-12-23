#!/usr/bin/env python3
"""nb45_isys_check.py (round NB45, docs/decomp_nb45.md): game/overrides/isys_core.h as rewritten in round NB45 (the records in
host locals, only the registers the original leaves set; NB22's Regs mirror gone) against the generated functions
(build/agent-scratch/x1/runner: isysAddGroupWithLinkParam 0x1c6550, isysGroupForFirst 0x1c7110, isysGroupForExit 0x1c77b8,
isysGroupForNext 0x1c76d0, isysGroupForNextForce 0x1c7758, InitLayoutObjMatrix 0x10f5820), AS RELEASE RUNS THE SLOTS
(slots_ok). tools/nb22_isyscheck.py's states, driver (tools/nb22_dlcheck.py: every call's record, all GPRs at 128 bits,
hi / lo, FPRs, fcr31, VU0, the frame, pc and all 32 MB compared; the generated function's branches counted both ways) and
inline-or-call draws; nothing loosened. The bench's "exact" column is the OLD core (isys_core.h at 3cdcc936, its namespace
renamed isys_core_old): old -> new ns per call.

usage: nb45_isys_check.py [--func add|first|exit|next|force|init|all] [--cases N] [--seed S] [--mutant K] [--bench]
"""
import argparse
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb22_dlcheck as dl  # noqa: E402
import nb21_groupcheck as grp  # noqa: E402

WT = dl.WT
HEADERS = ['isys_link_exact.h', 'isys_core_old.h', 'isys_core.h']
OLD_REV = '3cdcc936'
DEFINES = ['ISYS_CORE_HOST_TEST', 'ISYS_LINK_HOST_TEST']
NS = ['isys_core', 'isys_core_old', 'isys_link_exact']

EXTRA = r'''
static uint64_t g_thread; // the case's GetThreadId value
static bool g_inline;     // the case's slotHolds answer
unsigned g_core[3]; // the core side: inlined, called (slotHolds false), the slot run for real (not counted by the driver's paths)
namespace isys_core { bool slotHolds(PS2Runtime *, uint32_t, uint32_t) { if (g_bench) return true; ++g_core[g_inline ? 0 : 1]; return g_inline; } } // the bench: as release (the slot holds it)
namespace isys_core_old { bool slotHolds(PS2Runtime *, uint32_t, uint32_t) { if (g_bench) return true; return g_inline; } } // the old core (bench only)
struct CoreReport { ~CoreReport() { std::printf("core side: inlined %u, called %u, the callee's slot run %u\n", g_core[0], g_core[1], g_core[2]); } } g_coreReport;
static uint64_t hi32(uint32_t lo) { return (nx() % 3u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
constexpr uint32_t kTable = 0x0021B900u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kFree = 0x0026D980u, kSema = 0x0026D98Cu;
static uint32_t linkAt(uint32_t i) { return kTable + 0x18u * i; }
// the lock: the thread (sign-extended or with a high half), the owner (it or not), the depth, the semaphore
static void lockState(uint8_t *ram)
{
    g_thread = hi32(1u + small(40u));
    w32(ram, kOwner, nx() % 2u ? (uint32_t)g_thread : (nx() % 2u ? 0xFFFFFFFFu : 1u + small(40u)));
    switch (nx() % 4u) { case 0: w32(ram, kDepth, 0u); break; case 1: w32(ram, kDepth, 1u); break; case 2: w32(ram, kDepth, 2u); break; default: w32(ram, kDepth, (uint32_t)nx()); }
    w32(ram, kSema, (uint32_t)nx());
}
'''

ANSWER_LOCK = r'''
    if (target == 0x106ED0u) return g_thread; // GetThreadId
    return nx();
'''

ADD_SETUP = r'''
    constexpr uint32_t kObjs = 0x00600000u, kGroups = 0x00610000u, kLinks = 40u;
    auto anIndex = [&]() -> uint16_t { return (uint16_t)(nx() % 2u ? 0u : 1u + small(kLinks)); };
    auto ptrArg = [&](uint32_t a) -> uint64_t { switch (nx() % 10u) { case 0: return 0u; case 1: return nx() << 32; case 2: return (uint64_t)a | (nx() << 32); default: return a; } };
    lockState(ram);
    for (uint32_t i = 0; i < 0x18u * (kLinks + 2u); i += 4) w32(ram, kTable + i, (uint32_t)nx());
    for (uint32_t i = 1; i <= kLinks; ++i) w16(ram, linkAt(i) + 0xEu, anIndex());
    w32(ram, kFree, nx() % 6u == 0u ? 0u : linkAt(1u + small(kLinks)));
    const uint32_t group = kGroups + 0x10u * small(16u), object = kObjs + 0x40u * small(16u);
    fill(ram, kGroups, 0x100u);
    fill(ram, kObjs, 0x400u);
    w16(ram, group + 2u, anIndex());
    w16(ram, object + 0xCu, anIndex());
    w16(ram, object + 0xEu, anIndex());
    SET_GPR_U64(&c, 4, ptrArg(object));
    SET_GPR_U64(&c, 5, ptrArg(group));
    SET_GPR_U64(&c, 7, nx() % 2u ? nx() : (uint64_t)(uint32_t)nx());
    g_inline = nx() % 4u != 0u;
    ++g_path[r32(ram, kFree) == 0u ? 1 : 0];
'''

FOR_SETUP = r'''
    constexpr uint32_t kObjs = 0x00600000u, kGroups = 0x00610000u, kLinks = 40u;
    auto ptrArg = [&](uint32_t a) -> uint64_t { switch (nx() % 12u) { case 0: return 0u; case 1: return nx() << 32; case 2: return (uint64_t)a | (nx() << 32); default: return a; } };
    lockState(ram);
    fill(ram, kObjs, 0x400u);
    fill(ram, kTable, 0x18u * (kLinks + 2u));
    for (uint32_t i = 1; i <= kLinks; ++i)
    {
        const uint32_t l = linkAt(i);
        w16(ram, l + 0xEu, (uint16_t)(i < kLinks && nx() % 5u != 0u ? i + 1u + small(i < kLinks - 3u ? 3u : kLinks - i) : 0u));
        if (nx() % 3u != 0u) ram[l + 0xCu] = 0u;
        w32(ram, l, nx() % 16u == 0u ? (uint32_t)nx() & 0x01FFFFF0u : kObjs + 0x40u * small(16u));
    }
    const uint32_t group = kGroups + 0x10u * small(16u), object = kObjs + 0x40u * small(16u);
    fill(ram, kGroups, 0x100u);
    w16(ram, group, (uint16_t)(nx() % 6u == 0u ? 0u : 1u + small(kLinks)));
    SET_GPR_U64(&c, 4, ptrArg(@FIRST@ ? group : object));
    ++g_path[r32(ram, kOwner) == (uint32_t)g_thread ? 0 : 1];
'''

INIT_SETUP = r'''
    constexpr uint32_t kObjs = 0x00610000u, kClasses = 0x00620000u, kGeos = 0x00640000u, kLinks = 40u;
    fill(ram, kObjs, 0x400u); fill(ram, kClasses, 0x2000u); fill(ram, kGeos, 0x4000u);
    fill(ram, kTable, 0x18u * (kLinks + 2u));
    for (uint32_t i = 1; i <= kLinks; ++i)
    {
        const uint32_t l = linkAt(i);
        w16(ram, l + 0xEu, (uint16_t)(i < kLinks && nx() % 5u != 0u ? i + 1u + small(i < kLinks - 3u ? 3u : kLinks - i) : 0u));
        if (nx() % 3u != 0u) ram[l + 0xCu] = 0u;
        w32(ram, l, nx() % 16u == 0u ? 0u : kObjs + 0x20u * small(32u));
    }
    for (uint32_t i = 0; i < 16u; ++i)
    {
        const uint32_t k = kClasses + 0x200u * i;
        // a geometry or 0; sometimes k - 0x11c: its +0x260 is the class's own +0x144 (the flip changes the pointer re-read)
        w32(ram, k + 0x144u, nx() % 4u == 0u ? 0u : nx() % 10u == 0u ? k - 0x11Cu : kGeos + 0x400u * small(16u) + (nx() % 8u == 0u ? 4u : 0u));
    }
    auto jalw = [&](uint32_t site, uint32_t op, uint32_t t) { w32(ram, site, op | ((nx() % 8u == 0u ? 0x00100000u + 8u * small(0x100000u) : t) >> 2)); };
    jalw(0x010F5840u, 0x0C000000u, 0x001C7110u);
    jalw(0x010F58D0u, 0x0C000000u, 0x001C76D0u);
    jalw(0x010F5900u, 0x08000000u, 0x001C77B8u);
    g_inline = nx() % 4u != 0u;
'''

INIT_ANSWER = r'''
    constexpr uint32_t kClasses = 0x00620000u;
    switch (ra)
    {
    case 0x010F583Cu: return nx();                                                               // GetLayoutDispObjGroup
    case 0x010F5848u: return nx() % 6u == 0u ? 0u : linkAt(1u + small(40u));                    // isysGroupForFirst
    case 0x010F5860u: return nx() % 6u == 0u ? 0u : kClasses + 0x200u * small(16u);             // GetLayoutClass
    case 0x010F58D8u: return g_calls > 60u || nx() % 4u == 0u ? 0u : linkAt(1u + small(40u)); // a relinked isysGroupForNext
    default: ++g_path[1]; return nx();                                                         // the tail
    }
'''

REAL_INSERT = r'''
    if (target == 0x1C6180u) // kernel_sub_001C6180: the generated callee / the release slot
    {
        ctx->pc = target;
        if (g_gen) kernel_sub_001C6180_0x1c6180(rdram, ctx, &rt); else { ++g_core[2]; isys_link_exact::insert(rdram, ctx, &rt); }
        return true;
    }
'''
REAL_NEXT = r'''
    if (target == 0x1C76D0u) // isysGroupForNext: the generated callee / the release slot
    {
        ctx->pc = target;
        if (g_gen) { ++g_path[0]; isysGroupForNext_0x1c76d0(rdram, ctx, &rt); } else { ++g_core[2]; isys_core::forNext(rdram, ctx, &rt); }
        return true;
    }
'''

COMMON = dict(extra=EXTRA, ns=NS, defines=DEFINES)
FUNCS = {
    'add': dict(COMMON, gen='isysAddGroupWithLinkParam_0x1c6550', entry=0x1C6550, natcall='isys_core::addGroup(rdram, ctx, runtime)',
                excall='isys_core_old::addGroup(rdram, ctx, runtime)', setup=ADD_SETUP, answer=ANSWER_LOCK, real=REAL_INSERT,
                callees=['kernel_sub_001C6180_0x1c6180'], paths=['free_link', 'free_empty'],
                regions=[(0x1E1300, 0x20), (0x21B900, 0x18 * 42), (0x26D980, 0x10), (0x600000, 0x400), (0x610000, 0x100)], bk=8, bstates=64),
    'first': dict(COMMON, gen='isysGroupForFirst_0x1c7110', entry=0x1C7110, natcall='isys_core::forFirst(rdram, ctx, runtime)',
                  excall='isys_core_old::forFirst(rdram, ctx, runtime)', setup=FOR_SETUP.replace('@FIRST@', 'true'), answer=ANSWER_LOCK,
                  paths=['owner', 'not_owner'], regions=[(0x1E1300, 0x20)], bk=64, bstates=64),
    'exit': dict(COMMON, gen='isysGroupForExit_0x1c77b8', entry=0x1C77B8, natcall='isys_core::forExit(rdram, ctx, runtime)',
                 excall='isys_core_old::forExit(rdram, ctx, runtime)', setup=FOR_SETUP.replace('@FIRST@', 'false'), answer=ANSWER_LOCK,
                 paths=['owner', 'not_owner'], regions=[(0x1E1300, 0x20)], bk=64, bstates=64),
    'next': dict(COMMON, gen='isysGroupForNext_0x1c76d0', entry=0x1C76D0, natcall='isys_core::forNext(rdram, ctx, runtime)',
                 excall='isys_core_old::forNext(rdram, ctx, runtime)', setup=grp.LINKS, paths=['has_next', 'no_next'], bk=64, bstates=64),
    'force': dict(COMMON, gen='isysGroupForNextForce_0x1c7758', entry=0x1C7758, natcall='isys_core::forNextForce(rdram, ctx, runtime)',
                  excall='isys_core_old::forNextForce(rdram, ctx, runtime)', setup=grp.LINKS, paths=['has_next', 'no_next'], bk=64, bstates=64),
    'init': dict(COMMON, gen='InitLayoutObjMatrix_0x10f5820', entry=0x10F5820, natcall='isys_core::initLayout(rdram, ctx, runtime)',
                 excall='isys_core_old::initLayout(rdram, ctx, runtime)', setup=INIT_SETUP, answer=INIT_ANSWER, real=REAL_NEXT,
                 callees=['isysGroupForNext_0x1c76d0'],
                 paths=['next_gen', 'tail'], bk=16, bstates=64),
}

MUTANTS = {  # K: (function, text in isys_core.h, replacement)
    1: ('add', '        if (thread == sx(m.u32(kOwner)))', '        if (static_cast<uint32_t>(thread) == m.u32(kOwner))'),             # owner test on 32 bits
    2: ('add', '        m.WRITEu16(object + 0xEu, index());', '        m.WRITEu16(object + 0xEu, index() + 1u);'),                            # the object's last index
    3: ('add', '            m.WRITEgpr(a3, sx(kTable));\n', ''),                                                                                # a3 not left by the inline insert
    4: ('add', '        if (group == 0u || object == 0u)', '        if (static_cast<uint32_t>(group) == 0u || object == 0u)'),      # the zero test on 32 bits
    5: ('add', '            m.WRITEgpr(t0, sx(0x00220000u));\n', ''),                                                                     # t0 not left
    6: ('first', '            stepped |= next != 0u;', '            stepped = next != 0u;'),                                           # at after the walk
    7: ('first', '            m.WRITEgpr(a0, sx(0x001E0000u));\n        }\n        m.WRITEgpr(v0, sx(link));', '        }\n        m.WRITEgpr(v0, sx(link));'),  # a0 not left
    8: ('first', '        m.WRITEgpr(s3, m.READu64(frame + 0x18u));\n        m.WRITEret(m.READu64(frame + 0x20u)', '        m.WRITEret(m.READu64(frame + 0x20u)'),  # s3 not restored
    9: ('exit', '        const uint32_t count = m.u8(static_cast<uint32_t>(object) + 9u) + 0xFFu;', '        const uint32_t count = m.u8(static_cast<uint32_t>(object) + 9u) - 1u;'),
    10: ('next', '            if (m.u8(link + 0xCu) == 0u && (m.u16(m.u32(link) + 0xAu) & 1u) == 0u)', '            if (m.u8(link + 0xCu) == 0u && (m.u16(m.u32(link) + 0xAu) & 2u) == 0u)'),
    11: ('next', '        m.WRITEgpr(v0, sx(link));\n    }\n\n    inline void forNext(', '        m.WRITEgpr(v0, sx(current));\n    }\n\n    inline void forNext('),  # v0 the object
    12: ('force', '            m.WRITEgpr(v1, sx(object));\n', ''),                                                                          # v1 not set
    13: ('force', '            m.WRITEu8(current + 9u, m.u8(current + 9u) + 0xFFu);\n            const uint32_t object = m.u32(link);\n            m.WRITEu8(object + 9u, m.u8(object + 9u) + 1u);\n            m.WRITEgpr(v1', '            m.WRITEu8(current + 9u, m.u8(current + 9u) - 2u);\n            const uint32_t object = m.u32(link);\n            m.WRITEu8(object + 9u, m.u8(object + 9u) + 1u);\n            m.WRITEgpr(v1'),
    14: ('init', '                    const uint32_t geo2 = m.u32(static_cast<uint32_t>(cls) + 0x144u);', '                    const uint32_t geo2 = geo;'),  # the pointer not re-read
    15: ('init', '                    m.WRITEgpr(v1, bit);', '                    m.WRITEgpr(v1, bit ^ 1u);'),                                                                # v1 the other bit
    16: ('init', '        m.WRITEgpr(s1, m.READu64(frame + 8u));\n        m.WRITEgpr(s2, m.READu64(frame + 0x10u));\n        if (object == 0u)', '        m.WRITEgpr(s1, m.READu64(frame + 0u));\n        m.WRITEgpr(s2, m.READu64(frame + 0x10u));\n        if (object == 0u)'),  # the wrong save
    17: ('init', '            m.WRITEgpr(a1, 0u);\n            if (cls != 0u)', '            if (cls != 0u)'),                         # a1 not cleared
}


def slots_ok():
    isys = open(os.path.join(WT, 'game/overrides/decomp_isys.cpp')).read()
    group = open(os.path.join(WT, 'game/overrides/decomp_group.cpp')).read()
    want = [(isys, r'SOTC_DECOMP_FUNCTION\(kAdd, isysAddGroupWithLinkParam, isys_core::addGroup\)'),
            (isys, r'SOTC_DECOMP_FUNCTION\(kForFirst, isysGroupForFirst, isys_core::forFirst\)'),
            (isys, r'SOTC_DECOMP_FUNCTION\(kForExit, isysGroupForExit, isys_core::forExit\)'),
            (isys, r'SOTC_DECOMP_FUNCTION\(kInsert, kernel_sub_001C6180, isys_link_exact::insert\)'),
            (group, r'SOTC_DECOMP_FUNCTION\(0x001C76D0u, isysGroupForNext, decomp_group::groupForNextSw\)'),
            (group, r'void groupForNextSw\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\) \{ isys_core::forNext\(rdram, ctx, runtime\); \}'),
            (group, r'SOTC_DECOMP_FUNCTION\(0x001C7758u, isysGroupForNextForce, isys_core::forNextForce\)'),
            (group, r'SOTC_DECOMP_FUNCTION\(0x010F5820u, InitLayoutObjMatrix, isys_core::initLayout\)')]
    bad = [w for s, w in want if not re.search(w, s)]
    for w in bad:
        print('slot not the core: %s' % w)
    return not bad


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=tuple(FUNCS) + ('all',), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=45)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--noslots', action='store_true', help='skip the slot test (while installing)')
    a = ap.parse_args()
    if not a.noslots and not slots_ok():
        sys.exit(1)
    funcs = tuple(FUNCS) if a.func == 'all' else (a.func,)
    if a.mutant and a.func == 'all':
        funcs = (MUTANTS[a.mutant][0],)
    import subprocess, tempfile
    tmp = tempfile.mkdtemp(prefix='nb45isys')
    ov = os.path.join(tmp, 'game/overrides')
    os.makedirs(ov)
    os.makedirs(os.path.join(tmp, 'PS2Recomp/ps2xRuntime/include'))
    os.symlink(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h'), os.path.join(tmp, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h'))
    for h in ('isys_link_exact.h', 'isys_core.h'):
        open(os.path.join(ov, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    old = subprocess.run(['git', '-C', WT, 'show', OLD_REV + ':game/overrides/isys_core.h'], capture_output=True, text=True, check=True).stdout
    open(os.path.join(ov, 'isys_core_old.h'), 'w').write(old.replace('namespace isys_core\n', 'namespace isys_core_old\n'))
    dl.WT = tmp
    rc = 0
    for which in funcs:
        rc |= dl.build_and_run('nb45_isys_check', HEADERS, 'isys_core.h', 'ISYS_CORE_HOST_TEST', FUNCS[which], a.mutant, MUTANTS, a.cases, a.seed, a.bench)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
