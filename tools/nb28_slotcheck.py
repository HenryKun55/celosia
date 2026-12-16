#!/usr/bin/env python3
"""nb28_slotcheck.py (round NB28, docs/decomp_nb28.md): the curveEval slot (curve_core::eval) before and after round NB28.

Before (nb27, f34e9b0e): curve_core's run<P> on CtxFile, the fast path inline and the context's own exact body (17 KB).
After: the prologue / fast path / epilogue on the context, every other key on LocalFile's exact body (the motion loops'
instance), the file loaded from the context, stored back at each guest call (flush / reload) and at the end.

nb23_curvecheck's driver (the generated manager_sub_010AC6C8 against curve_core in the game's float mode; every call's record,
every register at 128 bits, pc, all 32 MB of memory compared) with four sides from the same state: the generated function,
the new eval<true> (the slot), the new eval<false> (every key on the exact body), the old eval<true> (nb27's header renamed
curve_core_old). On top of nb23's cases, the hazards of the change:
  - iosGetSinCosf (formats 2 / 13) clobbers every register: s0-s7 / gp / fp, sp and ra (half the calls, sp a RAM address or
    any word), all 32 FPRs, fcr31, Q, the VU status, vf0-vf31, ACC, hi / lo (what the reload must take back: the exact body
    reads sp / s0 / s1 and v0's upper half after the call);
  - table words that name no case (4 % of the cases, each slot with probability 1/2): the jr to them (the flush before the jump), recorded
    by both jump stubs with the whole state;
  - the upper halves of v0 / a1 / a2 / a3 / at / v1 random (nb23 randomises every register) - the file's hi words.

usage: nb28_slotcheck.py [--cases N] [--seed S] [--jobs J] [--mutant K]   (exit 1 on any difference, or a core path never
reached). Run it under build/agent-scratch/shared/memcap.sh.
"""
import argparse
import os
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb23_curvecheck as C  # noqa: E402

BASE = 'f34e9b0e'
WT, MAIN, GEN, FN = C.WT, C.MAIN, C.GEN, C.FN

MUTANTS = {  # K: (text in the new curve_core.h, wrong text)
    1: ('                sq(r, sync->q(r));\n', '                s(r, sync->g(r));\n'),                                 # load: no upper halves
    2: ('                sync->sq(r, q(r));\n', '                sync->s(r, gr[r]);\n'),                                # store: no upper halves
    3: ('            for (int r : {s0, s1, sp, ra})\n                gr[r] = sync->g(r);',
        '            for (int r : {s0, sp, ra})\n                gr[r] = sync->g(r);'),                                # load: s1 left out
    4: ('            sync->fcr() = fc;\n', ''),                                                                       # store: fcr31 left out
    5: ('            for (int i = 0; i < 16; ++i)\n                fr[i] = sync->f(i);',
        '            for (int i = 0; i < 8; ++i)\n                fr[i] = sync->f(i);'),                               # load: f8-f15 (f12) left out
    6: ('            sync->st() = stv;\n', ''),                                                                       # store: the status left out
    7: ('            if (sync)\n                store();', '            if (false)\n                store();'),     # no flush before a guest call / the jump
    8: ('            if (sync)\n                load();', '            if (false)\n                load();'),       # no reload after a guest call
    9: ('            gr[r] = h[0];\n            hi[r] = h[1];', '            gr[r] = h[0];'),                       # sq: the upper half dropped
    10: ('return _mm_set_epi64x(static_cast<int64_t>(hi[r]), static_cast<int64_t>(gr[r]));',
         'return _mm_set_epi64x(0, static_cast<int64_t>(gr[r]));'),                                                   # q: the upper half 0 (NB27's file)
    11: ('            return false;\n        L.store();\n        return true;', '            return false;\n        return true;'),  # no store at the end
    12: ('            for (int i = 0; i < 8; ++i)\n                v[i] = sync->vf(i);',
         '            for (int i = 0; i < 4; ++i)\n                v[i] = sync->vf(i);'),                              # load: vf4-vf7 left out
    13: ('            sync->vq() = qv;\n', ''),                                                                       # store: Q left out
    # (14 was the final store without ra: equivalent - the exact body writes ra only at a guest call, right before the flush, and the
    # call itself sets ra; the store's ra is always the context's. Replaced by a store without a1-a3.)
    14: ('            for (int r = at; r <= a3; ++r)\n                sync->sq(r, q(r));',
         '            for (int r = at; r <= a0; ++r)\n                sync->sq(r, q(r));'),                               # store: a1-a3 left out
    15: ('i = (d >> 2) | (d << 30);', 'i = d >> 2;'),                                                              # kindOf: a word off the 4-byte grid named
    16: ('0x010AC978u, 0x010ACAB0u, 0x010ACBE8u, 0x010ACD20u,', '0x010AC978u, 0x010ACAB0u, 0x010ACD20u, 0x010ACBE8u,'),  # kinds: formats 5 / 6 swapped
    17: ('        bool done = false;\n', '        bool done = true;\n'),                                              # the slot: no exact body (fast or nothing)
}

# the old code's mapping (nb27: every switch on the table word), for the exhaustive kind check
KIND_REF = r"""
static curve_core::Kind kindRef(uint32_t t)
{
    using curve_core::Kind;
    switch (t)
    {
    case 0x010AD028u: return Kind::Qword;
    case 0x010AC710u: return Kind::Unit;
    case 0x010ACF58u: return Kind::AxisSin;
    case 0x010AC978u: return Kind::Pack3;
    case 0x010ACAB0u: return Kind::Pack4;
    case 0x010ACBE8u: return Kind::Pack5;
    case 0x010ACD20u: return Kind::Pack6;
    case 0x010AC700u: return Kind::None;
    case 0x010AC798u: return Kind::Float;
    case 0x010AC800u: return Kind::S16;
    case 0x010AC8A8u: return Kind::S16Off;
    case 0x010ACFA0u: return Kind::HalfAngle;
    case 0x010ACE58u: return Kind::Bits11;
    default: return Kind::Unknown;
    }
}
static int kinds()
{
    unsigned long long bad = 0, named = 0;
    uint32_t t = 0;
    do
    {
        const curve_core::Kind k = curve_core::kindOf(t);
        named += k != curve_core::Kind::Unknown;
        if (k != kindRef(t) && ++bad <= 8) std::printf("KINDDIFF %08x %d %d\n", t, (int)k, (int)kindRef(t));
    } while (++t != 0u);
    std::printf("KINDS %llu %llu\n", named, bad);
    return bad ? 1 : 0;
}
"""

CASES_KEYS = [0x10AD028, 0x10AC710, 0x10ACF58, 0x10AC978, 0x10ACAB0, 0x10ACBE8, 0x10ACD20, 0x10AC700, 0x10AC798, 0x10AC800,
              0x10AC8A8, 0x10ACFA0, 0x10ACE58]


def driver():
    d = C.DRIVER
    # the old header beside the new one
    d = d.replace('#include "curve_core.h"\n', '#include "curve_core.h"\n#include "curve_core_old.h"\n', 1)
    # stubs: the old namespace's guest call / jump; both jumps record the whole state and return
    old_ns = ('namespace curve_core\n{\nvoid callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)\n'
              '{\n    SET_GPR_U32(ctx, 29, sp);\n    stubCall(rdram, ctx, target, ra, sp);\n    ctx->pc = ra;\n}\n'
              'void jumpUnknown(uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); }\n}\n')
    assert d.count(old_ns) == 1, 'nb23 driver: the stubs text'
    new_ns = '''void stubJump(uint8_t *rdram, R5900Context *ctx, uint32_t target)
{
    ctx->pc = target;
    const uint32_t mark = 0xJ0u;
    g_rec.insert(g_rec.end(), (const uint8_t *)&mark, (const uint8_t *)&mark + 4);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    ++g_jumps;
}
namespace curve_core
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
void jumpUnknown(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target) { stubJump(rdram, ctx, target); }
}
namespace curve_core_old
{
unsigned g_cov[64];
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
void jumpUnknown(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target) { stubJump(rdram, ctx, target); }
}
'''.replace('0xJ0u', '0x4A4A4A4Au')
    d = d.replace(old_ns, new_ns, 1)
    # globals the stubs use, before them
    d = d.replace('static std::vector<uint8_t> g_rec;\n', 'static std::vector<uint8_t> g_rec;\nstatic unsigned g_jumps, g_unknown, g_clob;\n', 1)
    # the callee clobbers every register (after nb23's caller-saved clobbers, before g_x is put back)
    clob_at = '    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->vu0_vf[i], lh, 16); }\n    g_x = keep;\n'
    assert d.count(clob_at) == 1
    d = d.replace(clob_at, '''    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->vu0_vf[i], lh, 16); }
    if (small(2))
    {
        ++g_clob;
        for (int g : {16, 17, 18, 19, 20, 21, 22, 23, 28, 30, 31}) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->r[g], lh, 16); }
        uint64_t spv[2] = {nx(), nx()};
        if (small(2)) spv[0] = (uint64_t)(int64_t)(int32_t)((0x01E00000u + small(0x40000u)) & ~15u);
        std::memcpy(&ctx->r[29], spv, 16);
        for (int i = 20; i < 32; ++i) { const uint32_t b = (uint32_t)nx(); std::memcpy(&ctx->f[i], &b, 4); }
        ctx->fcr31 = (uint32_t)nx();
        { const uint32_t b = (uint32_t)nx(); std::memcpy(&ctx->vu0_q, &b, 4); }
        ctx->vu0_status = (uint16_t)nx();
        { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->vu0_vf[0], lh, 16); std::memcpy(&ctx->vu0_acc, lh, 16); }
    }
    g_x = keep;
''', 1)
    # table words that name no case
    perm = ('    if (!realistic && small(20) == 0) { for (int i = 14; i > 0; --i) { const uint32_t j = small(i + 1); const uint32_t t = tab[i]; '
            'tab[i] = tab[j]; tab[j] = t; } ++g_permuted; }\n')
    assert d.count(perm) == 1
    d = d.replace(perm, perm + '''    if (!realistic && small(25) == 0)
    {
        static const uint32_t known[] = {@KNOWN@};
        uint32_t w;
        for (;;)
        {
            const uint32_t r = small(3); w = r == 0 ? 0x010AC6C8u + 4u * small(0x260u) : (r == 1 ? 0x010AC6C8u + small(0x980u) : (uint32_t)nx());
            bool hit = false;
            for (uint32_t k : known) hit |= k == w;
            if (!hit) break;
        }
        for (int i = 0; i < 15; ++i) if (small(2)) tab[i] = w;
        ++g_unknown;
    }
''', 1)
    d = d.replace('int main(int argc, char **argv)\n{\n', KIND_REF + 'int main(int argc, char **argv)\n{\n    if (argc > 1 && !std::strcmp(argv[1], "kinds")) return kinds();\n', 1)
    d = d.replace('@KNOWN@', ', '.join('0x%08xu' % k for k in CASES_KEYS))
    # the old slot as a third side
    d = d.replace('static void exact(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { ctx->pc = 0x10AC6C8u; curve_core::eval<false>(rdram, ctx, rt); }\n',
                  'static void exact(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { ctx->pc = 0x10AC6C8u; curve_core::eval<false>(rdram, ctx, rt); }\n'
                  'static void old(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { ctx->pc = 0x10AC6C8u; curve_core_old::eval<true>(rdram, ctx, rt); }\n', 1)
    for x, y in (
        ('uint8_t *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramC = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);',
         'uint8_t *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramC = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), '
         '*ramD = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);'),
        ('        std::memcpy(ramC, g_ram, PS2_RAM_SIZE);\n', '        std::memcpy(ramC, g_ram, PS2_RAM_SIZE);\n        std::memcpy(ramD, g_ram, PS2_RAM_SIZE);\n'),
        ('alignas(16) R5900Context b = a, c = a;', 'alignas(16) R5900Context b = a, c = a, dd = a;'),
        ('R5900Context *sides[2] = {&b, &c};', 'R5900Context *sides[3] = {&b, &c, &dd};'),
        ('uint8_t *rams[2] = {ramB, ramC};', 'uint8_t *rams[3] = {ramB, ramC, ramD};'),
        ('const char *sideName[2] = {"fast (the slot)", "exact"};', 'const char *sideName[3] = {"new slot", "new exact", "old slot (nb27)"};'),
        ('for (int s = 0; s < 2; ++s)', 'for (int s = 0; s < 3; ++s)'),
        ('(s == 0 ? fast : exact)(rams[s], sides[s], &rt);', '(s == 0 ? fast : (s == 1 ? exact : old))(rams[s], sides[s], &rt);'),
        ('    std::printf("\\nCOV");', '    std::printf(" %u %u %u", g_jumps, g_unknown, g_clob);\n    std::printf("\\nCOV");'),
    ):
        assert d.count(x) == 1, 'driver patch: %r' % x[:60]
        d = d.replace(x, y, 1)
    return d


def build(tmp, mutant):
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(C.STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    hdr = open(os.path.join(WT, 'game/overrides/curve_core.h')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert hdr.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, hdr.count(x))
        hdr = hdr.replace(x, y, 1)
    open(os.path.join(inc, 'curve_core.h'), 'w').write(hdr)
    old = subprocess.check_output(['git', '-C', WT, 'show', BASE + ':game/overrides/curve_core.h'], text=True)
    old = old.replace('namespace curve_core\n', 'namespace curve_core_old\n').replace('::curve_core::g_cov', '::curve_core_old::g_cov')
    old = old.replace('} // namespace curve_core', '} // namespace curve_core_old')
    assert 'namespace curve_core_old' in old and '::curve_core_old::g_cov' in old
    open(os.path.join(inc, 'curve_core_old.h'), 'w').write(old)
    names = []
    src = open(os.path.join(GEN, FN + '.cpp')).read()
    src = C.BRANCH.sub(lambda m: 'const bool %s = cov(%d, %s);' % (m.group(2), names.append('%x' % int(m.group(3), 16)) or len(names) - 1,
                                                                      m.group(1).split('=', 1)[1].strip()[:-1]), src)
    open(os.path.join(inc, 'gen_fn.cpp'), 'w').write(src)
    code = ', '.join('0x%08xu' % (elf.read32(a) or 0) for a in range(0x10AC6C8, 0x10AD048, 4))
    tab = [elf.read32(0x1193230 + 4 * i) for i in range(15)]
    assert tab == C.TARGETS
    drv = driver().replace('@FN@', FN).replace('@CODE@', code).replace('@TABLE@', ', '.join('0x%08xu' % x for x in tab))
    drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
    # the generated function's jr to an unknown word: recorded like curve_core's (nb23's stub runtime aborts)
    stub = C.STUB_H.replace('    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                            '    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target) { stubJump(rdram, ctx, target); }')
    stub = stub.replace('void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);',
                        'void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);\n'
                        'void stubJump(uint8_t *rdram, R5900Context *ctx, uint32_t target);')
    assert 'stubJump(rdram, ctx, target); }' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(drv)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-ffp-contract=off', '-frounding-math', '-DUSE_SSE2NEON', '-DCURVE_HOST_TEST',
           '-I', inc, '-I', C.sse2neon_dir(), dsrc, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), names


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=30000)
    ap.add_argument('--seed', type=int, default=28)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd, names = build(tmp, a.mutant)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        per = [a.cases // a.jobs + (1 if i < a.cases % a.jobs else 0) for i in range(a.jobs)]

        def job(i):
            return subprocess.run(['nice', '-n', '20', 'perl', '-e', 'alarm shift; exec @ARGV', '3000', exe, str(per[i]), str(a.seed * 101 + i)],
                                  capture_output=True, text=True)
        with ThreadPoolExecutor(a.jobs) as ex:
            res = list(ex.map(job, range(a.jobs)))
        kr = subprocess.run(['nice', '-n', '20', 'perl', '-e', 'alarm shift; exec @ARGV', '1800', exe, 'kinds'], capture_output=True, text=True)
    crashed = [r.returncode for r in res if r.returncode not in (0, 1)]
    kl = [l for l in kr.stdout.splitlines() if l.startswith('KIND')]
    for l in kl:
        print(l)
    kline = [l for l in kl if l.startswith('KINDS ')]
    kbad = int(kline[0].split()[2]) if kline else -1
    print('  kindOf against the old switch over all 2^32 words: %s' % ('%s named, %d differ' % (kline[0].split()[1], kbad) if kline else 'did not finish (rc %d)' % kr.returncode))
    if kbad != 0:
        bad_k = 1
    else:
        bad_k = 0
    tot = [0] * 26
    covs = [0] * 24
    br = [[0, 0] for _ in names]
    for r in res:
        for line in r.stdout.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('COV'):
                covs = [x + int(y) for x, y in zip(covs, line.split()[1:])]
            elif line.startswith('BR'):
                for i, it in enumerate(line.split()[1:]):
                    nt, tk = it.split(':')[1].split('/')
                    br[i][0] += int(nt)
                    br[i][1] += int(tk)
    cases, bad, calls, over, odd, perm = tot[:6]
    jumps, unknown, clob = tot[23:26]
    jumps //= 4  # each side's stub counts
    clob //= 4
    print('%d cases (x3: the new slot, the new exact path, the old slot; each against the generated function), %d differ; '
          'iosGetSinCosf calls %d (all registers clobbered in %d); cases with unknown table words %d, jumps to them %d; '
          'out over the channel / key / record / frame %d; edge-value channel words %d; table permuted %d'
          % (cases, bad, calls, clob, unknown, jumps, over, odd, perm))
    print('  formats 0-14, 15-20, 64-bit: ' + ' '.join(str(x) for x in tot[6:23]))
    cn = dict(C.COV_NAMES)
    cn[22] = 'unknown table word (the jump)'
    print('  core paths (new + old headers count separately; these are the new one\'s): ' + ', '.join('%s %d' % (cn[i], covs[i]) for i in sorted(cn)))
    missed = [(n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0]
    cmiss = [cn[i] for i in sorted(cn) if covs[i] == 0]
    print('  branch ways never reached: %s; core paths never reached: %s' % (', '.join('%s %s' % m for m in missed) if missed else 'none',
                                                                            ', '.join(cmiss) if cmiss else 'none'))
    if crashed:
        print('  driver runs ended abnormally (a timeout or a crash: counts as caught for a mutant): %s' % crashed)
    print('nb28_slotcheck%s: %d cases, %d differ%s%s' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, bad, ', CRASH' if crashed else '',
                                                       ', kindOf WRONG' if bad_k else ''))
    sys.exit(1 if bad or crashed or bad_k or ((missed or cmiss) and not a.mutant) else 0)


if __name__ == '__main__':
    main()
