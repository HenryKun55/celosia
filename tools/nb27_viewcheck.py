#!/usr/bin/env python3
"""nb27_viewcheck.py (round NB27, docs/decomp_nb27.md): the check of motion_core.h's keys loop on its host View (the header, the
format bytes and the channel words through host pointers when they lie in main RAM, the curve table word read once a key, the
fast formats first) against the recompiled functions (build/agent-scratch/x1/runner): GetMotionIntFrame,
manager_sub_010B81F8, GetMotionFloatFrameNoCaribration, the three entries that run the keys loop.

nb24_motioncheck.py's driver, contract and comparison (tools/nb24_motioncheck.py: both sides in the game's float mode, every
callee but curveEval / manager_sub_010B81F8 a recording stub; compared: every stub call's record, pc, the saved registers,
f20-f31, all memory but the dead stack), with its random worlds plus the View's hazards, one per case (9 kinds, 1 of 9 none):
  0  out over the header (0-3 qwords before it): a key rewrites +8 / +0x10 / +0x14 under the loop
  1  out over the format bytes, 2 out over the channel words (a key rewrites the arrays the next keys read)
  3  out over the curve table (0x1193230): a key rewrites the table word a later key dispatches on
  4  the header moved to the top of RAM (0x1ffffe8 + 4k: straddling, through the guest view)
  5  the format bytes / channel words ending in the last 16 bytes / words below 32 MB (straddling or ending on it) or past
     32 MB (the guest view wraps there)
  6  iosGetSinCosf (formats 2 / 13 through the slot) writes the header's +8 / +0x10 words
  7  a random header pointer (anywhere: low RAM, past 32 MB)

usage: nb27_viewcheck.py [--cases N] [--seed S] [--jobs J] [--mutant K]
  (exit 1 on any difference, or a View path / hazard never reached; --mutant K: a wrong copy of motion_core.h, expects
  differences). Run it under build/agent-scratch/shared/memcap.sh.
"""
import argparse
import os
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb24_motioncheck as B  # noqa: E402

NHZ = 8
B.NCOV = 45


def patch(text, old, new):
    assert text.count(old) == 1, 'nb27_viewcheck: driver text not found once: %r' % old[:60]
    return text.replace(old, new, 1)


D = B.DRIVER
D = patch(D, 'static uint32_t g_plain, g_blend, g_emptyAt;\n',
          'static uint32_t g_plain, g_blend, g_emptyAt;\nstatic uint32_t g_hdr, g_fm, g_chs, g_mo;\nstatic bool g_hzw;\nvoid stubJump(R5900Context *, uint32_t);\nstatic unsigned g_hz[%d];\n' % NHZ)
D = patch(D, '    if (target == 0x1BDDB0u) // iosGetSinCosf: sin / cos at a0\n    {\n',
          '    if (target == 0x1BDDB0u) // iosGetSinCosf: sin / cos at a0\n    {\n'
          '        if (g_hzw && nx() % 2u == 0u) w32(rdram, g_hdr + ((nx() & 1u) ? 8u : 0x10u), (nx() & 1u) ? g_fm + 4u * small(8) : (uint32_t)nx()); // hazard 6\n')
D = patch(D, '    w32(ram, w.r + 0x14u, realistic ? 40u : (uint32_t)((int32_t)(nx() % 14u) - 2));\n',
          '    w32(ram, w.r + 0x14u, realistic ? 40u : (uint32_t)((int32_t)(nx() % 14u) - 2));\n    g_hdr = w.r; g_fm = fm; g_chs = chs; g_mo = w.m;\n')
D = patch(D, 'typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);\n', r'''
// The View's hazards (one a case; fn 0-2, the keys loop's callers). The header pointer: a1 (motionKeys / floatFrame) or the
// motion's +0x20 (intFrame).
static void setHeader(uint8_t *ram, R5900Context &c, int fn, uint32_t nh)
{
    if (fn == 0) w32(ram, g_mo + 0x20u, nh); else SET_GPR_U32(&c, 5, nh);
    g_hdr = nh;
}
static void copyWrap(uint8_t *ram, uint32_t to, uint32_t from, uint32_t n)
{
    std::vector<uint8_t> t(n);
    for (uint32_t i = 0; i < n; ++i) t[i] = ram[(from + i) & PS2_RAM_MASK];
    for (uint32_t i = 0; i < n; ++i) ram[(to + i) & PS2_RAM_MASK] = t[i];
}
static void hazard(uint8_t *ram, R5900Context &c, int fn)
{
    g_hzw = false;
    if (fn > 2) return;
    const unsigned k = small(9);
    const uint32_t q = 16u * small(4);
    if (k < 8u) ++g_hz[k];
    switch (k)
    {
    case 0: SET_GPR_U32(&c, 4, (g_hdr & ~15u) - q); break;
    case 1: SET_GPR_U32(&c, 4, (g_fm & ~15u) - q); break;
    case 2: SET_GPR_U32(&c, 4, (g_chs & ~15u) - q); break;
    case 3: SET_GPR_U32(&c, 4, 0x01193230u - q); break;
    case 4: { const uint32_t nh = 0x01FFFFE8u + 4u * small(6); copyWrap(ram, nh, g_hdr, 0x18u); setHeader(ram, c, fn, nh); break; }
    case 5:
    {
        // (at the top: the last 1-16 bytes / 1-16 words below 32 MB, so a call's few channels straddle it or end on it)
        if (small(2)) { const uint32_t f = small(2) ? 0x02000000u - 1u - small(16) : 0x02000000u + g_fm; if (f < 0x02000000u) copyWrap(ram, f, g_fm, 64u); w32(ram, g_hdr + 8u, f); }
        if (small(2)) { const uint32_t h = small(2) ? 0x02000000u - 4u - 4u * small(16) : 0x02000000u + g_chs; if (h < 0x02000000u) copyWrap(ram, h, g_chs, 256u); w32(ram, g_hdr + 0x10u, h); }
        break;
    }
    case 6: g_hzw = true; break;
    case 7: setHeader(ram, c, fn, small(2) ? (uint32_t)nx() : 4u * small(64)); break;
    default: break;
    }
}
static unsigned g_jumps;
struct JumpAway {};
void stubJump(R5900Context *, uint32_t t) { ++g_jumps; put(&t, 4); throw JumpAway{}; }
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
''')
D = patch(D, '                setup(ramA, a, seed, fn, false);\n', '                setup(ramA, a, seed, fn, false);\n                hazard(ramA, a, fn);\n')
D = patch(D, '            gen[fn](ramA, &a, &g_rt);\n', '            bool jA = false, jB = false;\n            try { gen[fn](ramA, &a, &g_rt); } catch (JumpAway &) { jA = true; }\n')
D = patch(D, '            nat[fn](ramB, &b, &g_rt);\n', '            try { nat[fn](ramB, &b, &g_rt); } catch (JumpAway &) { jB = true; }\n')
D = patch(D, '            if (callsA != g_calls) what = "call count";', '            if (jA != jB) what = "jump away";\n            else if (callsA != g_calls) what = "call count";')
D = patch(D, '            else if (a.pc != b.pc || a.pc != ra) what = "pc";', '            else if (!jA && (a.pc != b.pc || a.pc != ra)) what = "pc";')
D = patch(D, '                for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) if (GPR_U64(&a, r) != GPR_U64(&b, r)) { what',
          '                if (!jA) for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) if (GPR_U64(&a, r) != GPR_U64(&b, r)) { what')
D = patch(D, '                if (!what && std::memcmp(&a.f[20], &b.f[20], 48))', '                if (!what && !jA && std::memcmp(&a.f[20], &b.f[20], 48))')
D = patch(D, '        if (only >= 0 && fn != only) continue;\n        unsigned bad = 0, calls = 0, curves = 0;',
          '        if ((only >= 0 && fn != only) || fn > 2) continue;\n        unsigned bad = 0, calls = 0, curves = 0;')
D = patch(D, '    std::printf("SKIP %u\\n", g_skipped);\n',
          '    std::printf("SKIP %%u\\n", g_skipped);\n    std::printf("HZ"); for (int i = 0; i < %d; ++i) std::printf(" %%u", g_hz[i]); std::printf(" %%u\\n", g_jumps);\n' % NHZ)
# (NB44: curve_core's jumpUnknown is gone: the inline decode sends an unknown word to the slot, a stub call here.)
B.DRIVER = D
# Hazard 3 makes the curve table's words keys (floats): the jr to a word that names no case. Both sides take it in the
# generated curveEval (motion_core sends such a key to the slot); the stub records the target and ends the case there (the
# jr leaves the function mid-frame): both sides must jump at the same key with the same calls and memory (the end-of-function
# registers are then not compared). curve_core's own jump (exactBody's default, never reached from motion_core's keys: its
# purity test sends every such word to the slot) ends the case the same way.
B.STUB_H = patch(B.STUB_H, '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                 '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *c, uint32_t t) { void stubJump(R5900Context *, uint32_t); stubJump(c, t); }')

B.MUTANTS = {  # K: (text in motion_core.h, wrong text); round NB49: 2, 3, 5, 6, 7 quote the current text (NB44's View on
               # MotionHeader / curve_core::inRam, NB48's counted curve-table read; NB28's kind test is curve_core.h's now, so 6
               # mutates the format bytes' guest-view read instead)
    1: ('                if (__builtin_expect(fm != v.fmts || chs != v.chans, 0))\n',
        '                if (__builtin_expect(false, 0))\n'),                                     # the arrays not tested again
    2: ('curve_core::inRam(a, sizeof(MotionHeader))', 'curve_core::inRam(a, 0x10u)'),                # the header's range short
    3: ('curve_core::inRam(chs, n << 2)', 'curve_core::inRam(chs, n)'),                            # the channel words' range in bytes
    4: ('static_cast<uint32_t>(cnt) : 1u;', 'static_cast<uint32_t>(cnt) - 1u : 1u;'),               # the arrays' range one short
    5: ('const uint32_t fm = v.formats(), chs = v.channels();', 'const uint32_t fm = v.fmts, chs = v.chans;'),  # the header not read again
    6: ('guest8(m, fmts + i)', 'guest8(m, fmts + i + 1u)'),                                       # the format bytes through the guest view one off
    7: ('        const Kind k = fmt < 15u ? curve_core::kindOf(m.u32(kCurveTable + (fmt << 2))) : Kind::None;\n',
        '        static uint32_t tc[15]; static bool tv[15];\n        if (fmt < 15u && !tv[fmt]) { tv[fmt] = true; tc[fmt] = m.u32(kCurveTable + (fmt << 2)); }\n'
        '        const Kind k = fmt < 15u ? curve_core::kindOf(tc[fmt]) : Kind::None;\n'),  # the table word kept from an earlier key
}
HZ_NAMES = ['out over the header', 'out over the format bytes', 'out over the channel words', 'out over the curve table',
            'header at the top of RAM', 'arrays at the top of RAM / past 32 MB', 'iosGetSinCosf writes the header', 'random header']
VIEW = {40: 'header in main RAM (host)', 41: 'header through the guest view', 42: 'arrays host', 43: 'arrays through the guest view',
        44: 'arrays tested again (the header changed)', 1: 'curve through the slot', 2: 'curve inline'}

build = B.build


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=27)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    assert a.cases <= 100000 and a.jobs <= 4, 'caps: cases <= 100000, jobs <= 4'
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd, names = build(tmp, a.mutant, '-O1', False)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        code = os.path.join(tmp, 'code.bin')
        per = [a.cases // a.jobs + (1 if i < a.cases % a.jobs else 0) for i in range(a.jobs)]

        def job(i):
            r = subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(a.seed * 101 + i), code, '-1'], capture_output=True, text=True)
            return r.stdout + ('\nJOBFAIL %d %s\n' % (r.returncode, r.stderr[-300:]) if r.returncode not in (0, 1) else '')
        with ThreadPoolExecutor(a.jobs) as ex:
            outs = list(ex.map(job, range(a.jobs)))
    fns, cov, hz, ccov, jumps = {}, [0] * B.NCOV, [0] * NHZ, [0] * 24, 0
    br = [[0, 0] for _ in names]
    for o in outs:
        for line in o.splitlines():
            p = line.split()
            if line.startswith('DIFF') or line.startswith('  ') or line.startswith('JOBFAIL'):
                print(line)
            elif p and p[0] == 'FN':
                k = int(p[1])
                fns[k] = [x + int(y) for x, y in zip(fns.get(k, [0, 0, 0, 0]), p[2:])]
            elif p and p[0] == 'COV':
                cov = [x + int(y) for x, y in zip(cov, p[1:])]
            elif p and p[0] == 'CURVECOV':
                ccov = [x + int(y) for x, y in zip(ccov, p[1:])]
            elif p and p[0] == 'HZ':
                hz = [x + int(y) for x, y in zip(hz, p[1:])]
                jumps += int(p[1 + NHZ])
            elif p and p[0] == 'BR':
                for i, it in enumerate(p[1:]):
                    nt, tk = it.split('/')
                    br[i][0] += int(nt)
                    br[i][1] += int(tk)
    bad = sum(v[1] for v in fns.values())
    for k in sorted(fns):
        c, b, calls, curves = fns[k]
        print('%-44s %6d cases, %7d stub calls, %8d generated curveEval runs, %d differ' % (B.FUNCS[k][1], c, calls, curves, b))
    print('hazards: ' + ', '.join('%s %d' % (n, hz[i]) for i, n in enumerate(HZ_NAMES)) + '; jr to a word that names no case: %d (both sides)' % jumps)
    print('View / curveKey paths: ' + ', '.join('%s %d' % (VIEW[i], cov[i]) for i in sorted(VIEW)))
    print('curve_core paths (inline): ' + ' '.join('%d:%d' % (i, ccov[i]) for i in range(1, 23)))
    keysfns = {'GetMotionIntFrame', 'manager_sub_010B81F8', 'GetMotionFloatFrameNoCaribration'}
    missed = ['%s %s' % (n, d) for n, (nt, tk) in zip(names, br) if n.split('@')[0] in keysfns for d, c in (('not taken', nt), ('taken', tk)) if c == 0]
    print('generated branches (the three functions): ways never reached: %s' % (', '.join(missed) if missed else 'none'))
    miss = [VIEW[i] for i in sorted(VIEW) if cov[i] == 0] + [HZ_NAMES[i] for i in range(NHZ) if hz[i] == 0]
    print('View paths / hazards never reached: %s' % (', '.join(miss) if miss else 'none'))
    print('nb27_viewcheck%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(v[0] for v in fns.values()), bad))
    sys.exit(1 if bad or any('JOBFAIL' in o for o in outs) or ((miss or missed) and not a.mutant) else 0)


if __name__ == '__main__':
    main()
