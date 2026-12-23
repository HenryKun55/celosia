#!/usr/bin/env python3
# NOTE (round NB45): group_exact.h was deleted, so this checker's own main check no longer runs; the file stays for the text other tools reuse.
"""nb21_groupcheck.py (round NB21): the check of game/overrides/group_exact.h, isysGroupForNext (0x1c76d0),
isysGroupForNextForce (0x1c7758) and InitLayoutObjMatrix (0x10f5820, from its entry and from the natives' two resume points
0x10f5858 / 0x10f5860) exact, against the recompiled functions they replaced (the generated code the runner compiled). The
driver is tools/nb21_dlcheck.py's (the generated function and the header compiled for the host with the tree's
ps2_runtime_macros.h, every callee through one recording stub, compared bit for bit: every call's record, the end state, pc, all
32 MB; the generated function's conditional branches counted both ways). The states:
  - next / force: the link table at 0x21b900 (40 links: +0xe the next index, 0 or a later link: no cycles; +0xc being removed
    or not; +0 an object), objects (+0xa bit 0 set or not, +9 any byte), a0 a link (or a random word's link, a high half);
  - init: links (+0 an object), layout classes (+0x144 a geometry or 0; the geometry 8-aligned or not, +0x260 any; sometimes overlapping the class's +0x144), the jal / j
    words at 0x10f5840 / 0x10f58d0 / 0x10f5900 (the boot ELF's, or relinked elsewhere); the callee stub answers by the call's
    return address: GetLayoutDispObjGroup any, ForFirst / ForNext a link or 0 (ForNext 0 after the 60th call), GetLayoutClass a class
    or 0. A sixth of the cases enter at 0x10f5858, a sixth at 0x10f5860 (pc set, as the native's resume: s0 a link, s1 its
    object, s2 -0x201 or any, v0 a class or 0).
  Registers: every GPR (128 bits), hi / lo, f0-f31, fcr31, VU0, random.

usage: nb21_groupcheck.py [--func next|force|init|all] [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
"""
import argparse
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from nb21_dlcheck import build_and_run  # noqa: E402

LINKS = r'''
    constexpr uint32_t kTable = 0x0021B900u, kObjs = 0x00600000u, kLinks = 40u;
    fill(ram, kObjs, 0x400u);
    fill(ram, kTable, 0x18u * (kLinks + 2u));
    for (uint32_t i = 1; i <= kLinks; ++i)
    {
        const uint32_t l = kTable + 0x18u * i;
        w16(ram, l + 0xEu, (uint16_t)(i < kLinks && nx() % 4u != 0u ? i + 1u + small(i < kLinks - 3u ? 3u : kLinks - i) : 0u));
        if (nx() % 3u != 0u) w8(ram, l + 0xCu, 0u);
        w32(ram, l, nx() % 16u == 0u ? (uint32_t)nx() & 0x01FFFFF0u : kObjs + 0x40u * small(16u));
    }
    const uint32_t cur = nx() % 10u == 0u ? kObjs + 0x10u * small(64u) : kTable + 0x18u * (1u + small(kLinks));
    SET_GPR_U64(&c, 4, hiPtr(cur));
    {
        uint16_t i; std::memcpy(&i, ram + cur + 0xEu, 2);
        if (i && nx() % 8u == 0u) w32(ram, cur, kTable + 0x18u * i - 8u); // the current object's +9: the next link's object word
        ++g_path[i ? 0 : 1];
    }
'''

INIT_SETUP = r'''
    constexpr uint32_t kLinksA = 0x00600000u, kObjs = 0x00610000u, kClasses = 0x00620000u, kGeos = 0x00640000u;
    fill(ram, kLinksA, 0x400u); fill(ram, kObjs, 0x400u); fill(ram, kClasses, 0x2000u); fill(ram, kGeos, 0x4000u);
    for (uint32_t i = 0; i < 32u; ++i) w32(ram, kLinksA + 0x10u * i, nx() % 8u == 0u ? 0u : kObjs + 0x20u * small(32u));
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
    switch (nx() % 6u)
    {
    case 0:
    case 1:
    {
        c.pc = nx() % 2u ? 0x010F5858u : 0x010F5860u;
        const uint32_t link = kLinksA + 0x10u * small(32u);
        SET_GPR_S32(&c, 16, (int32_t)link);
        uint32_t o; std::memcpy(&o, ram + link, 4);
        SET_GPR_S32(&c, 17, (int32_t)o);
        if (nx() % 2u) SET_GPR_U64(&c, 18, (uint64_t)(int64_t)-0x201);
        SET_GPR_U64(&c, 2, nx() % 5u == 0u ? 0u : kClasses + 0x200u * small(16u));
        ++g_path[c.pc == 0x010F5858u ? 1 : 2];
        break;
    }
    default:
        ++g_path[0];
    }
'''

INIT_ANSWER = r'''
    constexpr uint32_t kLinksA = 0x00600000u, kClasses = 0x00620000u;
    switch (ra)
    {
    case 0x010F583Cu: return nx();                                                  // GetLayoutDispObjGroup
    case 0x010F5848u: return nx() % 6u == 0u ? 0u : kLinksA + 0x10u * small(32u); // isysGroupForFirst
    case 0x010F5860u: return nx() % 6u == 0u ? 0u : kClasses + 0x200u * small(16u);           // GetLayoutClass
    case 0x010F58D8u: return g_calls > 60u || nx() % 4u == 0u ? 0u : kLinksA + 0x10u * small(32u); // isysGroupForNext
    default: if (!ra) ++g_path[3]; return nx();                                                // the tail
    }
'''

FUNCS = {
    'next': dict(gen='isysGroupForNext_0x1c76d0', entry=0x1C76D0, natcall='group_exact::forNext(rdram, ctx, runtime)', setup=LINKS,
                 paths=['has_next', 'no_next']),
    'force': dict(gen='isysGroupForNextForce_0x1c7758', entry=0x1C7758, natcall='group_exact::forNextForce(rdram, ctx, runtime)',
                  setup=LINKS, paths=['has_next', 'no_next']),
    'init': dict(gen='InitLayoutObjMatrix_0x10f5820', entry=0x10F5820,
                 natcall='group_exact::initLayoutObjMatrix(rdram, ctx, runtime, ctx->pc == 0x010F5858u || ctx->pc == 0x010F5860u ? ctx->pc : group_exact::kInit)',
                 setup=INIT_SETUP, answer=INIT_ANSWER, pcra='(c_entry == 0x10F5820u)', paths=['entry', 'from_10f5858', 'from_10f5860', 'tail_jump']),
}

MUTANTS = {  # K: (function, text, replacement)
    1: ('next', 'set(v0, x(READ16(w(v1) + 0xAu)) & 1u);', 'set(v0, x(READ16(w(v1) + 0xAu)) & 2u);'),                 # the wrong flag bit
    2: ('next', '        sx(v1, READ32(w(a0)));\n            sx(v0, READ8(w(v1) + 9u) + 1u);', '            sx(v0, READ8(w(v1) + 9u) + 1u);'),  # the object not read again
    3: ('next', '        set(v0, g(a0));\n        ctx->pc', '        set(v0, g(a3));\n        ctx->pc'),          # v0 the object
    4: ('force', '            set(v1, x(g(v0)));\n', ''),                                                              # v1 not set
    5: ('force', 'sx(v0, READ8(w(a2) + 9u) + 0xFFu);', 'sx(v0, READ8(w(a2) + 9u) - 2u);'),                             # the count down by 2
    6: ('init', 'set(v1, g(v1) & g(s2));', 'set(v1, g(v1) & 0xFFFFFFFFFFFFFDFFull);'),                                  # s2 not read
    7: ('init', 'target = jal(0x010F58D0u);', 'target = 0x001C76D0u;'),                                                 # the jal not read live
    8: ('init', 'set(s1, READ64(w(sp) + 8u));\n        set(s0', 'set(s1, READ64(w(sp) + 0u));\n        set(s0'),       # the wrong save
    9: ('init', 'callGuest(rdram, ctx, runtime, 0x010F1A20u, 0x010F5860u, w(sp));', 'callGuest(rdram, ctx, runtime, 0x010F1A20u, 0x010F5858u, w(sp));'),
    10: ('init', '            set(a1, 0u);\n            if (g(a3) != 0u)', '            if (g(a3) != 0u)'),      # a1 not cleared
    11: ('init', '                    sx(a2, READ32(w(a3) + 0x144u));\n                    set(v1, READ64', '                    set(v1, READ64'),
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=('next', 'force', 'init', 'all'), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=21)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    funcs = ('next', 'force', 'init') if a.func == 'all' else (a.func,)
    if a.mutant and a.func == 'all':
        funcs = (MUTANTS[a.mutant][0],)
    rc = 0
    for which in funcs:
        rc |= build_and_run('nb21_groupcheck', 'group_exact.h', 'group_exact', 'GROUP_HOST_TEST', FUNCS[which], a.mutant, MUTANTS, a.cases, a.seed)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
