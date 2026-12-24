#!/usr/bin/env python3
"""zl11_unittest.py (round ZL11, docs/decomp_zl11.md): ZL10's tools/nb_unittest.py (branch zl10: NBUT_FAST / NBUT_PICK / NBUT_DYN / NOBODY, own
globals first) plus NBUT_REC2=<dir>: the real calls tools/zl11/zl11_rec.cpp recorded (REAL / REALBAD lines). Copy it into a throwaway apply
tree's tools/ (as ZL10 did with nb_unittest.py) and build there with --build-only.

nb_unittest.py: round NB1's host test (docs/decomp_nb1.md section "Checks"): every native of tools/nb_decomp.py against the recompiler's
body of the same MIPS, on the Mac.

Each call runs twice from the same memory and registers: once the generated body (its callees the generated bodies), once the native
(its callees: the natives; a callee outside the set, nb_bound.h, is the generated body on both sides; a runtime stub is the same
stand-in on both sides). Compared: the result, and the whole 32 MB except the dead stack below the entry sp. Integers and
pointers must be equal; a float word may differ by the tolerance (plain C float against the PS2's rules): the largest relative
difference is reported per run. The thread runs round toward zero with denormals flushed, as the game's threads do.

Inputs: the calls recorded in the running game (--rec DIR: nb1rec.bin, nb1ram<N>.bin, written by a debug build: registers at
the entry, RAM at that moment of the run), a native without a record gets synthetic arguments on the same RAM. Every function
runs in a child process with a time limit.
"""
import argparse
import glob
import os
import pickle
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb_abi as A  # noqa: E402
import nb_ssa as S  # noqa: E402
from grand_total import main_repo  # noqa: E402

MAIN = main_repo()
RUN = MAIN + '/build/agent-scratch/x1/runner'
COV = os.environ.get('NBUT_COV') == '1'
# round ZL10 (ZL7's NBUT_DYN, ported): an indirect call of a native (slot::dyn) runs the target's body as the harness finds it (utFind: the
# generated side's jalr finds the same one), not a stop of the whole run
DYN = os.environ.get('NBUT_DYN') == '1'
FLAGS = ['-std=c++20', '-DUSE_SSE2NEON', '-DNB_UNITTEST', '-Wno-everything', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-I' + MAIN + '/build/cmake/_deps/sse2neon-src', '-I' + REPO + '/game/overrides',
         '-I' + REPO + '/PS2Recomp/ps2xRuntime/include', '-I' + REPO + '/PS2Recomp/ps2xRuntime/include/runtime', '-I' + REPO + '/PS2Recomp/ps2xIOP/include', '-I' + RUN]

PRE = r'''
#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
bool utCall(PS2Runtime::RecompiledFunction f, uint32_t target, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ret);
PS2Runtime::RecompiledFunction utFind(uint32_t target); // (round ZL4: a call / jump by address: the harness's own table of the bodies)
PS2Runtime::RecompiledFunction utFindEntry(uint32_t target); // (round ZL10: only a function's first address)
#undef PS2_CALL_GUEST
#undef PS2_CALL_GUEST_KNOWN
#undef PS2_CALL_GUEST_DIRECT
#undef PS2_CALL_GUEST_NOCHK
#undef PS2_CALL_GUEST_DIRECT_NOCHK
#undef PS2_TAIL_GUEST_KNOWN
#undef PS2_TAIL_GUEST_DIRECT
#undef PS2_JUMP_GUEST
#undef PS2_CHECKPOINT_DUE_AT
#define PS2_CALL_GUEST(target, ret, src, kind, name) utCall(utFind(target), target, rdram, ctx, runtime, ret)
#define PS2_CALL_GUEST_KNOWN(target, fn, ret, src, kind, name) utCall(&fn, target, rdram, ctx, runtime, ret)
#define PS2_CALL_GUEST_NOCHK(target, fn, ret, src, kind, name) utCall(&fn, target, rdram, ctx, runtime, ret)
#define PS2_CALL_GUEST_DIRECT(target, fn, ret, src, kind, name) utCall(&fn, target, rdram, ctx, runtime, ret)
#define PS2_CALL_GUEST_DIRECT_NOCHK(target, fn, ret, src, kind, name) utCall(&fn, target, rdram, ctx, runtime, ret)
#define PS2_TAIL_GUEST_KNOWN(target, fn) (ctx->pc = (target), (void)fn(rdram, ctx, runtime))
#define PS2_JUMP_GUEST(target) (void)utCall(utFind(target), target, rdram, ctx, runtime, 0)
#define PS2_CHECKPOINT_DUE_AT(pc) false
extern uint64_t g_unaligned;
uint8_t *utWhere(uint8_t *rdram, uint32_t a, uint32_t n);
template <class T> static inline T utRead(uint8_t *rdram, uint32_t a) { if (a & (sizeof(T) - 1u)) ++g_unaligned; if (sizeof(T) == 16) a &= ~15u; T v; std::memcpy(&v, utWhere(rdram, a, sizeof v), sizeof v); return v; }
template <class T> static inline void utWrite(uint8_t *rdram, uint32_t a, T v) { if (a & (sizeof(T) - 1u)) ++g_unaligned; if (sizeof(T) == 16) a &= ~15u; std::memcpy(utWhere(rdram, a, sizeof v), &v, sizeof v); }
#undef PS2_GUEST_READ
#undef PS2_GUEST_WRITE
#undef PS2_GUEST_READ_B
#undef PS2_GUEST_WRITE_B
#undef READ128
#undef WRITE128
#define PS2_GUEST_READ(T, slow, addr) utRead<T>(rdram, (uint32_t)(addr))
#define PS2_GUEST_WRITE(T, slow, name, addr, val) utWrite<T>(rdram, (uint32_t)(addr), (T)(val))
#define PS2_GUEST_READ_B(T, slow, base, off) utRead<T>(rdram, (uint32_t)(base) + (uint32_t)(int32_t)(off))
#define PS2_GUEST_WRITE_B(T, slow, name, base, off, val) utWrite<T>(rdram, (uint32_t)(base) + (uint32_t)(int32_t)(off), (T)(val))
#define READ128(addr) utRead<__m128i>(rdram, (uint32_t)(addr))
#define WRITE128(addr, val) utWrite<__m128i>(rdram, (uint32_t)(addr), (val))
'''


def jumpTables(txt):
    """round ZL13 (docs/decomp_zl13.md): the switch tables a body jumps through (`lui $r, HI` ... `lw $r, LO($r)` then `jr $r` and the
    recompiler's `switch (jumpTarget)`): (base, the case targets). A recorded call's RAM is its window's dump plus the pages the native
    touched; a native's C switch touches no table, so in a dump taken before the module was loaded the generated side read 0 and jumped
    to address 0 (manager_sub_0110EF60's table at 0x11952e0). The harness reads these words from the ELF on both sides (utJumpTables)."""
    out = []
    lines = txt.split('\n')
    for i, l in enumerate(lines):
        m = re.search(r'// 0x[0-9a-f]+: 0x[0-9a-f]+\s+jr\s+\$(\w+)\s*$', l)
        if not m or m.group(1) == 'ra':
            continue
        r = m.group(1)
        cases = []
        for k in range(i + 1, min(i + 40, len(lines))):
            if 'default:' in lines[k]:
                break
            c = re.search(r'case 0x([0-9A-Fa-f]+)u:', lines[k])
            if c:
                cases.append(int(c.group(1), 16))
        if not cases:
            continue
        lo = hi = None
        for k in range(i - 1, max(i - 60, -1), -1):
            q = lines[k]
            if lo is None:
                c = re.search(r'// 0x[0-9a-f]+: 0x[0-9a-f]+\s+lw\s+\$' + r + r',\s*(-?0x[0-9A-Fa-f]+|-?\d+)\(\$' + r + r'\)', q)
                if c:
                    lo = int(c.group(1), 0)
            elif hi is None:
                c = re.search(r'// 0x[0-9a-f]+: 0x[0-9a-f]+\s+lui\s+\$' + r + r',\s*(0x[0-9A-Fa-f]+|\d+)\s*$', q)
                if c:
                    hi = int(c.group(1), 0)
                    break
        if lo is None or hi is None:
            continue
        out.append((((hi << 16) + lo) & 0xFFFFFFFF, tuple(sorted(set(cases)))))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--nb', required=True, help='the pickle of nb_decomp.py --write')
    ap.add_argument('--cache', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--rec', action='append', default=[])
    ap.add_argument('--only', default='')
    ap.add_argument('--iters', type=int, default=12, help='synthetic calls of a function without a record')
    ap.add_argument('--jobs', type=int, default=4)
    ap.add_argument('--secs', type=int, default=20)
    ap.add_argument('--build-only', action='store_true')
    ap.add_argument('--read', action='store_true', help='round ZL1b: compare only the results some direct caller reads (nb_abi reads: '
                    'docs/nb1_outs.txt\'s second column), as round NB4 accepted a v0 / f0 no caller reads')
    a = ap.parse_args()
    inc = os.path.join(a.out, 'inc')
    os.makedirs(inc, exist_ok=True)
    for n in ('ps2_stubs.h', 'ps2_syscalls.h', 'ps2_recompiled_stubs.h'):
        open(os.path.join(inc, n), 'w').write('#pragma once\n')
    FLAGS.insert(0, '-I' + inc)
    global PRE
    if DYN:  # (round ZL10: an indirect call (jalr) whose synthetic target is inside a function, not its entry, has no body: jumping into the
        # middle of a function reads registers no caller set, which differ between the two sides (the native's slot::dyn starts from the
        # native's entry registers): a false difference. Such a call is abandoned on both sides (NOBODY).)
        PRE = PRE.replace('#define PS2_CALL_GUEST(target, ret, src, kind, name) utCall(utFind(target)', '#define PS2_CALL_GUEST(target, ret, src, kind, name) utCall(utFindEntry(target)')
    P = A.load(a.cache)
    nb = pickle.load(open(a.nb, 'rb'))
    bnd = pickle.load(open(a.nb + '.b', 'rb'))
    z2, host = bnd[:2]
    slots = bnd[2] if len(bnd) > 2 else []  # round NB3: the calls through slots
    gen = {}
    for n in os.listdir(RUN):
        m = re.match(r'(\w+_0x([0-9a-f]+))\.cpp$', n)
        if m and (not n.startswith('entry_') or int(m.group(2), 16) not in gen):
            gen[int(m.group(2), 16)] = n[:-4]
    # the closure of generated bodies: the functions their text names
    need, stubs, work = set(), set(), list(nb) + [x[0] for x in z2 + host + slots]
    # round ZL13 (docs/decomp_zl13.md): NBUT_EXTRA=<file>[,<file>] (hex addresses, first column): more generated bodies in the harness (and
    # what they call), e.g. the targets of slot::dyn calls the recorded calls make (no body: the call stopped on both sides, not compared)
    jtabs = []
    for q in filter(None, os.environ.get('NBUT_EXTRA', '').split(',')):
        work += [int(l.split()[0], 16) for l in open(q) if l.strip() and l[0] != '#']
    while work:
        x = work.pop()
        if x in need or x in stubs or x not in gen:
            continue
        txt = open(os.path.join(RUN, gen[x] + '.cpp')).read()
        if '// Address: 0x' not in txt or P.names.get(x) in S.SOFT:
            stubs.add(x)
            continue
        need.add(x)
        jtabs.extend(jumpTables(txt))
        work.extend(int(m, 16) for m in set(re.findall(r'\b[A-Za-z_]\w*_0x([0-9a-f]+)\b', txt.split('// Address: 0x', 1)[-1])))
        # (round ZL4: a jump or fall-through into another function by address: PS2_JUMP_GUEST(0x..) / ctx->pc = 0x..u; then jumpGuest)
        body = txt.split('// Address: 0x', 1)[-1]
        # (a target inside a function, a second entry the body's switch on ctx->pc takes: its owner)
        work.extend(P.owner(int(m, 16)) or 0 for m in set(re.findall(r'PS2_JUMP_GUEST\(0x([0-9A-Fa-f]+)', body) +
                                                       re.findall(r'ctx->pc = 0x([0-9A-Fa-f]+)u;\s*\n(?:[^\n]*\n)?\s*runtime->jumpGuest\(', body)))
    bodies, stubs = sorted(need), sorted(stubs)
    # symbols the bodies name besides: link-time stand-ins
    tus = []
    chunk = 80
    for i in range(0, len(bodies), chunk):
        p = os.path.join(a.out, 'gen_%02d.cpp' % (i // chunk))
        t = PRE + '\n'.join('#include "%s.cpp"' % gen[x] for x in bodies[i:i + chunk]) + '\n'
        # the members of PS2Runtime the bodies call: ours
        t = t.replace('#include "', '#include "', 1)
        if not os.path.exists(p) or open(p).read() != t:
            open(p, 'w').write(t)
        tus.append((p, '-O1'))
    for n in os.listdir(a.out):
        if re.match(r'(gen|nb_native)_\d+\.(cpp|o)$', n) and not any(os.path.basename(x)[:-4] == n.rsplit('.', 1)[0] for x, o in tus) and n.startswith('gen'):
            os.remove(os.path.join(a.out, n))
    # wrappers
    h = [PRE, '#include "nb_native.h"', '#include "nb_entry.h"', '#include <csetjmp>', '#include <cstdio>', '#include <cstdlib>', '#include <cmath>', '#include <unistd.h>',
         '#include <sys/wait.h>', '#include <sys/mman.h>', '#include <zlib.h>', '#include <fcntl.h>', '#include <algorithm>', '#include <sys/time.h>', '#include <csignal>', '#include <vector>', '#include <string>', '#include <map>', HARNESS]
    h.append('// runtime stubs: the same stand-in for both sides')
    utf = [(x, gen[x]) for x in sorted(set(bodies) | set(stubs))]
    for x in stubs:
        n = (P.names.get(x) or gen[x].rsplit('_0x', 1)[0]).replace('ps2_', '')
        h.append('void %s(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { utStub("%s", 0x%x, rdram, ctx, %d); }' % (gen[x], n, x, A.stubargs(n) or 0))

    def bound(ns, L):
        h.append('namespace nb::%s\n{' % ns)
        for x, n, r, ps, ins, outs in L:
            s = ['UtCall u;']
            for p, loc in zip(ps, ins):
                v = p.rsplit(' ', 1)[1]
                s.append(('u.f(%d, %s);' % (loc - A.F, v)) if loc >= A.F else ('u.l(%d, %s);' % (loc, v)) if p.startswith('uint64') else 'u.i(%d, %s);' % (loc, v))
            s.append('u.run(&::%s, 0x%x);' % (gen[x], x))
            for i in range(1, len(outs)):
                v = ps[len(ins) + i - 1].split('&')[1]
                s.append('%s = u.c.f[%d];' % (v, outs[i] - A.F))
            if outs:
                s.append('return u.c.f[0];' if outs[0] == A.F else 'return GPR_U64(&u.c, 2);')
            h.append('%s %s(%s) { %s }' % (r, n, ', '.join(ps), ' '.join(s)))
        h.append('}')
    bound('z2c', z2)
    bound('host', host)
    # round NB3: slot::<name>(arguments, sp, ra): what the slot holds (the generated body or the stub's stand-in) on the native's own entry
    # context (g_utCtx, as the game's Slot takes the running thread's), sp and ra put back after it
    h.append('namespace nb::slot\n{')
    # round SP3 (tools/sp3_passthru.py, docs/sp3.md): the pass-through variants the natives call (slot::<name>__p<mask>): the wrapper's
    # stand-in without the parameters of the masked registers (bit k GPR k, bit 32 + k f k) and without their writes
    pvar = {}
    for q in sorted(glob.glob(os.path.join(REPO, 'game/overrides/nb_native_*.cpp'))) + [os.path.join(REPO, 'game/overrides/nb_inline.h')]:
        if os.path.exists(q):
            for m in re.finditer(r'slot::(\w+?)__p([0-9a-f]+)\(', open(q, errors='replace').read()):
                pvar.setdefault(m.group(1), set()).add(int(m.group(2), 16))
    for x, n, r, ps, ins, outs in slots:
        for mask in [0] + sorted(pvar.get(n, ())):
            vn = n if not mask else '%s__p%x' % (n, mask)
            cut = {i for i, loc in enumerate(ins) if loc != 29 and mask >> ((32 + loc - A.F) if loc >= A.F else loc) & 1}
            vps = [p for i, p in enumerate(ps) if i not in cut]
            if x not in gen:  # (round NB9: the sub-thread switch's second entries, host code with no generated body: a sleep or a jump ends the run on both sides)
                h.append('%s %s(%s) { std::fprintf(stderr, "UTSTOP slot %s\\n"); ::_Exit(9); }' % (r, vn, ', '.join(vps + ['uint32_t ra']), vn))
                continue
            s = ['UtSlot u;']
            for i, (p, loc) in enumerate(zip(ps, ins)):
                v = p.rsplit(' ', 1)[1]
                if loc == 29 or i in cut:
                    continue
                s.append(('u.f(%d, %s);' % (loc - A.F, v)) if loc >= A.F else ('u.l(%d, %s);' % (loc, v)) if p.startswith('uint64') else 'u.i(%d, %s);' % (loc, v))
            s.append('u.run(&::%s, 0x%x, %s, ra);' % (gen[x], x, 'sp' if 29 in ins else '(uint32_t)u.sp0'))
            for i in range(1, len(outs)):
                v = ps[len(ins) + i - 1].split('&')[1]
                s.append('%s = %s;' % (v, 'u.c->f[%d]' % (outs[i] - A.F) if outs[i] >= A.F else 'GPR_U64(u.c, %d)' % outs[i]))
            if outs:
                s.append('return u.c->f[%d];' % (outs[0] - A.F) if outs[0] >= A.F else 'return GPR_U64(u.c, %d);' % outs[0])
            h.append('%s %s(%s) { %s }' % (r, vn, ', '.join(vps + ['uint32_t ra']), ' '.join(s)))
    h.append('uint32_t reg(int r) { return GPR_U32(g_utCtx, r); } float freg(int r) { return g_utCtx->f[r]; }')
    h.append('void sreg(int r, uint32_t v) { SET_GPR_U64(g_utCtx, r, (uint64_t)(int64_t)(int32_t)v); } void sregl(int r, uint64_t v) { SET_GPR_U64(g_utCtx, r, v); } '
             'void sfreg(int r, float v) { g_utCtx->f[r] = v; }  // (round ZL13: as nb_rt.cpp)')
    h.append('Vu vufile() { return {reinterpret_cast<float *>(&g_utCtx->vu0_vf[0]), reinterpret_cast<float *>(&g_utCtx->vu0_acc), &g_utCtx->vu0_q, reinterpret_cast<char *>(&g_utCtx->r[0])}; }  // (round NB6; NB8: the GPRs)')
    if DYN:
        # (rounds ZL7 / ZL10: slot::dyn as nb_rt.cpp's: the arguments in a0-a3 / t0-t3 / f12-f19, t9 the target, through the target's body as
        # the harness finds it; no body: utNoBody())
        h.append('uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, '
                 'float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra) { '
                 'PS2Runtime::RecompiledFunction fn = utFindEntry(target); if (!fn) { std::fprintf(stderr, "UTSTOP slot::dyn %08x (no body in the harness)\\n", (unsigned)target); ::utNoBody(); } '
                 'UtSlot u; u.i(4, a0); u.i(5, a1); u.i(6, a2); u.i(7, a3); u.i(8, t0); u.i(9, t1); u.i(10, t2); u.i(11, t3); '
                 'u.f(12, f12); u.f(13, f13); u.f(14, f14); u.f(15, f15); u.f(16, f16); u.f(17, f17); u.f(18, f18); u.f(19, f19); u.i(25, target); '
                 'u.run(fn, target, sp, ra); r_f0 = u.c->f[0]; return GPR_U32(u.c, 2); }')
    else:
        # an indirect call stops the run on both sides (the generated body's jalr has no function in the harness either)
        h.append('uint32_t dyn(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float, float, float, float, float, float, float, '
                 'uint32_t, float &, uint32_t) { std::fprintf(stderr, "UTSTOP slot::dyn\\n"); ::_Exit(9); }')
    h.append('}')
    h.append('namespace nb\n{\nvoid tick(uint32_t) {}\n}')
    only = {int(x, 16) for x in a.only.split(',') if x}
    # round ZL4: utFind(address): the bodies and stubs of the harness by address, for calls / jumps the generated text makes by address
    for x in bodies:
        h.append('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % gen[x])
    # (a target inside a body (a second entry: the generated body switches on ctx->pc, as the runtime's table maps such an address to it): the
    # body whose range holds it)
    h.append('static const struct { uint32_t a, e; PS2Runtime::RecompiledFunction f; } kUtFind[] = {%s};' % ', '.join(
        '{0x%xu, 0x%xu, &::%s}' % (x, P.fns[x].end if x in P.fns else x + 4, n) for x, n in utf))
    h.append('PS2Runtime::RecompiledFunction utFindEntry(uint32_t t) { const size_t N = sizeof kUtFind / sizeof kUtFind[0]; size_t lo = 0, hi = N; while (lo < hi) { const size_t m = (lo + hi) / 2; '
             'if (kUtFind[m].a <= t) lo = m + 1; else hi = m; } return lo > 0 && t == kUtFind[lo - 1].a ? kUtFind[lo - 1].f : nullptr; }')
    h.append('PS2Runtime::RecompiledFunction utFind(uint32_t t) { const size_t N = sizeof kUtFind / sizeof kUtFind[0]; size_t lo = 0, hi = N; while (lo < hi) { const size_t m = (lo + hi) / 2; '
             'if (kUtFind[m].a <= t) lo = m + 1; else hi = m; } return lo > 0 && t < kUtFind[lo - 1].e ? kUtFind[lo - 1].f : nullptr; }')
    # round ZL13: the bodies' switch tables (base, number of targets, the targets): utJumpTables() keeps the ELF's words there
    jt = []
    for base, cases in sorted(set(jtabs)):
        jt += [base, len(cases)] + list(cases)
    h.append('extern const uint32_t kUtJt[] = {%s};' % ', '.join('0x%xu' % v for v in jt + [0, 0]))
    h.append('static const UtFn kFns[] = {')
    nat = []
    # round ZL8 (docs/decomp_zl8.md): each native's own text (// <name> (0x...) sections of nb_native_*.cpp / nb_inline.h), for the globals it reads
    utsec = {}
    for q in sorted(glob.glob(os.path.join(REPO, 'game/overrides/nb_native_*.cpp')) + [os.path.join(REPO, 'game/overrides/nb_inline.h')]):
        tq = open(q, errors='replace').read() if os.path.exists(q) else ''
        hs = list(re.finditer(r'(?m)^// (\w+) \(0x([0-9a-f]+)\)', tq))
        for i, hh in enumerate(hs):
            utsec[hh.group(1)] = utsec.get(hh.group(1), '') + tq[hh.start():hs[i + 1].start() if i + 1 < len(hs) else len(tq)]
    for k, x in enumerate(sorted(nb)):
        name, ins, pt, outs, rt, decl, hold, part = nb[x][:8]
        if only and x not in only:
            continue
        args = ['e.f(%d)' % (l - A.F) if l >= A.F else ('e.l(%d)' if pt[i] == 'l' else 'e.i(%d)') % l for i, l in enumerate(ins)]
        pre = post = ''
        for i in range(1, len(outs)):
            pre += '%s r%d; ' % ({'f': 'float', 'i': 'uint32_t', 'l': 'uint64_t'}[rt[i]], i)
            args.append('r%d' % i)
            post += ' e.sf(%d, r%d);' % (outs[i] - A.F, i)
        c = 'nb::%s(%s)' % (name, ', '.join(args))
        c = c + ';' if not outs else ('e.sf(0, %s);' if outs[0] == A.F else 'e.sl(2, %s);' if rt[0] == 'l' else 'e.si(2, %s);') % c
        nat.append('static void n_%x(R5900Context *cx) { g_utCtx = cx; Entry e(cx, cx->pc); %s%s%s }' % (x, pre, c, post))
        m = 0
        for i, l in enumerate(outs):
            if a.read and not (P.reads.get(x, 0) >> l & 1):
                continue
            m |= 1 if l == 2 else 2
            if part[i]:
                m |= 4 if l == 2 else 8  # some path leaves the result unset: there the native answers 0
        mask = 0
        for l in ins:
            if l < 32:
                mask |= 1 << l
        f = P.fns[x]
        vl = [132 if l == A.VQ else l - A.VFL for l in [A.VQ] + list(range(A.VFL + 4, A.NLOC)) if (f.OUT & f.MAY) >> l & 1] if getattr(f, 'vu', False) else []
        nat.append('static const uint8_t vu_%x[] = {%s};' % (x, ', '.join(str(i) for i in vl + [255])))
        # (round ZL8) the globals of the native's own text and of the natives it calls directly (one level: getFogMode() and the like
        # return a global's address), and the first word at each g::a_ address (heap partitions, flag blocks); at most 96
        own = utsec.get(name, '')
        txt = own + ''.join(utsec.get(c, '') for c in set(re.findall(r'\b(\w+)\(', own)) if c != name and c in utsec)
        gre = r'\bg::(?:i32|u32|f32|i16|u16|i8|u8|a)_([0-9a-f]{8})\b'
        if DYN:  # (round ZL10: the native's own globals first, then its callees'; the cap 160. The address-sorted cut at 96 dropped a
            # native's own globals when its callees named many lower ones: gamecore_sub_013402E0's 0x14655xx block, whose values make it differ)
            go = sorted({int(g, 16) & ~3 for g in re.findall(gre, own)})
            gl = (go + sorted({int(g, 16) & ~3 for g in re.findall(gre, txt)} - set(go)))[:160]
        else:
            gl = sorted({int(g, 16) & ~3 for g in re.findall(gre, txt)})[:96]
        nat.append('static const uint32_t gl_%x[] = {%s};' % (x, ', '.join(['0x%xu' % g for g in gl] + ['0'])))
        h.append('    {0x%xu, "%s", &::%s, &n_%x, %d, 0x%xu, vu_%x, gl_%x},' % (x, P.names[x], gen[x], x, m, mask, x, x))
    h.append('};\n' + MAINC)
    i = h.index('static const UtFn kFns[] = {')
    h[i:i] = nat
    p = os.path.join(a.out, 'ut_main.cpp')
    open(p, 'w').write('\n'.join(h))
    tus.append((p, '-O1'))
    for n in sorted(os.listdir(os.path.join(REPO, 'game/overrides'))):
        if re.fullmatch(r'nb_native_\d+\.cpp', n):
            tus.append((os.path.join(REPO, 'game/overrides', n), '-O1'))
    objs = []

    def cc(x):
        src, o = x
        obj = os.path.join(a.out, os.path.basename(src)[:-4] + '.o')
        objs.append(obj)
        dep = [src] + ([os.path.join(REPO, 'game/overrides', n) for n in os.listdir(os.path.join(REPO, 'game/overrides')) if n.startswith('nb_') and n.endswith('.h')] if 'gen_' not in src else [])
        if os.path.exists(obj) and all(os.path.getmtime(obj) > os.path.getmtime(d) for d in dep):
            return None
        # round ZL6 (docs/decomp_zl6.md section 3): NBUT_COV=1 builds the natives' units with clang's source coverage (their branches
        # walked: tools/zl6_cov.py reads the run's default.profraw with llvm-profdata / llvm-cov)
        cov = ['-fprofile-instr-generate', '-fcoverage-mapping'] if COV and re.search(r'nb_native_\d+\.cpp$', src) else []
        # round ZL12 (docs/decomp_zl12.md section 2): the natives' units with -frounding-math, as the release's nb_*.cpp are since ZL12
        # (PS2Recomp/ps2xRuntime/CMakeLists.txt): no compile-time folding of an inexact float operation in round to nearest (the thread
        # rounds toward zero; set_parameter_camera_target_visible_angle_manager(p, 15, 180.0f, 2.0f) folded 180 * 0.017453292 to
        # 0x40490FDB, the recompiled body computes 0x40490FDA). NBUT_RMATH=0: without it, as before ZL12
        if os.environ.get('NBUT_RMATH', '1') != '0' and re.search(r'(nb_native_\d+|ut_main)\.cpp$', src):
            cov = cov + ['-frounding-math']
        r = subprocess.run(['nice', 'clang++'] + FLAGS + cov + [o, '-c', src, '-o', obj] + (['-Druntime=((UtRt*)runtime_)'] if False else []), capture_output=True, text=True)
        return '%s\n%s' % (src, '\n'.join([l for l in r.stderr.split('\n') if 'error' in l][:8])) if r.returncode else None
    with ThreadPoolExecutor(a.jobs) as ex:
        bad = [x for x in ex.map(cc, tus) if x]
    if bad:
        print('\n'.join(bad[:8]))
        return 1
    exe = os.path.join(a.out, 'ut')
    r = subprocess.run(['clang++', '-o', exe] + (['-fprofile-instr-generate'] if COV else ['-Wl,-U,___llvm_profile_write_file', '-Wl,-U,___llvm_profile_set_filename']) + objs + ['-lz'], capture_output=True, text=True)
    if r.returncode:
        print(r.stderr[-6000:])
        return 1
    print('built: %d natives, %d generated bodies, %d stubs' % (len(nat), len(bodies), len(stubs)))
    if a.build_only:
        return 0
    elf = MAIN + '/build/recomp/game/SOTC.elf'
    r = subprocess.run([exe, elf, str(a.iters), str(a.secs), str(a.jobs)] + a.rec, capture_output=True, text=True)
    open(os.path.join(a.out, 'ut.log'), 'w').write(r.stdout + r.stderr)
    print(r.stdout[-5000:] + r.stderr[-2000:])
    return r.returncode


HARNESS = r'''
extern "C" uint8_t *g_ps2gmRdram;
extern "C" PS2Runtime *g_ps2gmRuntime;
uint8_t *g_ps2gmRdram = nullptr;
PS2Runtime *g_ps2gmRuntime = nullptr;
// round ZL13 (docs/decomp_zl13.md): the runtime the bodies get, a zeroed shell as the game's worker thread's (game/overrides/sotc_worker.cpp,
// PS2Memory::bindWorkerShell): its VU0 data (the matrix stack's vsqi / vlqi) one per side, zeroed at each call's start, compared at its end.
// Before, the bodies got no runtime: the first VU0 data access crashed (both sides, never compared). NBUT_VU0MEM=0: no shell, as before.
static const bool g_vu0mem = [] { const char *e = std::getenv("NBUT_VU0MEM"); return !e || e[0] != '0'; }();
alignas(64) static unsigned char g_rtA[sizeof(PS2Runtime)], g_rtB[sizeof(PS2Runtime)];
alignas(64) static uint8_t g_vu0A[4096], g_vu0B[4096];
static PS2Runtime *utShell(int side)
{
    if (!g_vu0mem) return nullptr;
    PS2Runtime *r = reinterpret_cast<PS2Runtime *>(side == 1 ? g_rtA : g_rtB);
    r->memory().bindWorkerShell(nullptr, nullptr, side == 1 ? g_vu0A : g_vu0B);
    return r;
}
bool g_ps2FpuSetcsrNearest = false, g_ps2xFpuZeroFast = false;
static const uint32_t kRam = 0x2000000u, kGuard = 0x10000u;
static uint8_t *g_bufA, *g_bufB, *g_spr;
static uint32_t g_sp = 0x1F00000u; // the native side's stack for callees that get none (inside the part not compared)
static uint64_t g_outside = 0;
static uint32_t g_outAddr = 0;
uint64_t g_unaligned = 0;
// round ZL12 (docs/decomp_zl12.md): the program's code segments (the ELF's executable PT_LOADs), kept apart. A recompiled body reads some of its
// own instructions at run time (`_dynInsn = READ32(<its address>)`: a lui / addiu whose immediate the loader may relocate); a recorded call's
// RAM is its window's dump plus the pages the NATIVE touched, and a dump taken before the module was loaded (the first window) holds zeros
// there: the recompiled side then built address 0 (GetStageContext's lq of 0x1E0FD0 read 0 instead of (0, 0, 0, 1)). Reads inside a code
// segment come from the ELF image on both sides (the game never writes its code). NBUT_CODE=0: the old reading.
static uint32_t g_codeN = 0, g_codeLo[16], g_codeHi[16];
static uint8_t *g_code = nullptr;
static uint8_t *g_jtBits = nullptr; // (round ZL13: a bit per word of the switch tables read from the ELF, utJumpTables)
extern const uint32_t kUtJt[];
static uint8_t *where(uint8_t *rdram, uint32_t a, uint32_t n)
{
    if (g_jtBits && a < kRam && n <= 4 && (g_jtBits[a >> 5] >> (a >> 2 & 7u) & 1u))
        return g_code + a;
    for (uint32_t i = 0; i < g_codeN; ++i)
        if (a - g_codeLo[i] < g_codeHi[i] - g_codeLo[i] && a + n <= g_codeHi[i])
        {
            // round ZL13c (docs/decomp_zl13.md): the dump's bytes when it holds any there (the code as the game's loader relocated it: the
            // native's linked<> / linkjal<> read rdram directly, so the recompiled side must read the same words), the ELF's only where the
            // dump holds zeros (ZL12's case: a window dumped before the module was loaded). CAM_doit_slope_cntrl / gamecore_sub_01412CB0 on
            // the ride routes: the native compared GetCharacterClass(...)->+0x750 with the relocated words, the recompiled side with the
            // ELF's placeholder 0x1b7b60, and GAMEUTIL_get_object_move_noise gave 0.3 against 1.0. NBUT_CODEDUMP=0: ZL12's reading.
            static const bool dump = [] { const char *e = std::getenv("NBUT_CODEDUMP"); return !(e && e[0] == '0'); }();
            uint8_t *r = rdram + (a & (kRam - 1u));
            if (dump)
                for (uint32_t k = 0; k < n; ++k)
                    if (r[k])
                        return r;
            return g_code + a;
        }
    if (a - 0x70000000u < 0x4000u && a - 0x70000000u + n <= 0x4000u)
        return g_outAddr = g_outside++ ? g_outAddr : a, g_spr + (a - 0x70000000u);
    if (a - 0x10000000u < 0x3000000u)
        g_outAddr = g_outside++ ? g_outAddr : a;
    return rdram + (a & (kRam - 1u));
}
uint8_t *utWhere(uint8_t *rdram, uint32_t a, uint32_t n) { return where(rdram, a, n); }
namespace ps2_guest_mem
{
    uint8_t read8(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { return *where(rdram, a, 1); }
    uint16_t read16(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint16_t v; std::memcpy(&v, where(rdram, a, 2), 2); return v; }
    uint32_t read32(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint32_t v; std::memcpy(&v, where(rdram, a, 4), 4); return v; }
    uint64_t read64(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { uint64_t v; std::memcpy(&v, where(rdram, a, 8), 8); return v; }
    __m128i read128(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { __m128i v; std::memcpy(&v, where(rdram, a & ~15u, 16), 16); return v; }
    void write8(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint8_t v) { *where(rdram, a, 1) = v; }
    void write16(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint16_t v) { std::memcpy(where(rdram, a, 2), &v, 2); }
    void write32(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint32_t v) { std::memcpy(where(rdram, a, 4), &v, 4); }
    void write64(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, uint64_t v) { std::memcpy(where(rdram, a, 8), &v, 8); }
    void write128(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, __m128i v) { std::memcpy(where(rdram, a & ~15u, 16), &v, 16); }
}
[[noreturn]] void utNoBody();
// round ZL13 (docs/decomp_zl13.md): the generated calls open now (a stack of targets), for NBUT_SLOWWHY=1: where a slow call was when it was cut
uint32_t g_utStack[64]; int g_utDepth = 0;
bool utCall(PS2Runtime::RecompiledFunction f, uint32_t target, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ret)
{
    if (!f)
    {
        std::fprintf(stderr, "UTSTOP call of %08x (no body in the harness), ra %08x\n", (unsigned)target, (unsigned)ret);  // (round ZL4: why a run stops)
        static const bool why = [] { const char *e = std::getenv("NBUT_SLOWWHY"); return e && e[0] == '1'; }();
        if (why) { std::fprintf(stderr, "STOPAT pc %08x depth %d:", (unsigned)ctx->pc, g_utDepth); for (int i = 0; i < g_utDepth && i < 64; ++i) std::fprintf(stderr, " %08x", (unsigned)g_utStack[i]); std::fprintf(stderr, "\n"); }
        utNoBody();
    }
    ctx->pc = target;
    if (g_utDepth < 64) g_utStack[g_utDepth] = target;
    ++g_utDepth;
    f(rdram, ctx, runtime);
    --g_utDepth;
    ctx->pc = ret;
    return true;
}
// the members of the runtime the generated bodies call
void PS2Runtime::handleBreak(uint8_t *, R5900Context *) {}
void PS2Runtime::handleTrap(uint8_t *, R5900Context *) {}
void PS2Runtime::SignalException(R5900Context *c, PS2Exception) { std::fprintf(stderr, "UTSTOP exception at %08x\n", (unsigned)c->pc); _Exit(9); }  // (round ZL4: an overflow trap in a body utFind reaches: the run stops on both sides)
void PS2Runtime::clearLLBit(R5900Context *) {}
void PS2Runtime::handleSyscall(uint8_t *, R5900Context *c) { std::fprintf(stderr, "UTSTOP syscall at %08x\n", (unsigned)c->pc); _Exit(9); }
// round NB3: what the generated bodies of the callees through slots name besides: a kernel call answers 0 on both sides (the wait is not made),
// a jump out of the body stops the run, the checkpoints and the table are nothing
void PS2Runtime::handleSyscall(uint8_t *, R5900Context *ctx, uint32_t) { SET_GPR_U64(ctx, 2, 0); }
void PS2Runtime::jumpGuestSlow(PS2Runtime::RecompiledFunction, uint8_t *rdram, R5900Context *ctx) { const auto f = utFind(ctx->pc); if (!f) { std::fprintf(stderr, "UTSTOP jump to %08x (no body)\n", (unsigned)ctx->pc); utNoBody(); } f(rdram, ctx, this); }  // (round ZL4: a jump / fall-through into the next function: run it, as the runtime nests it)
void PS2Runtime::eeCheckpointSlow() noexcept {}
const uint32_t g_ps2RecompiledFunctionTableBase = 0, g_ps2RecompiledFunctionTableEnd = 0, g_ps2RecompiledFunctionTableSlotCount = 0;
PS2Runtime::RecompiledFunction g_ps2RecompiledFunctionTable[1] = {nullptr};
struct UtFn
{
    uint32_t addr;
    const char *name;
    PS2Runtime::RecompiledFunction gen;
    void (*nat)(R5900Context *);
    int outs; // 1 v0, 2 f0
    uint32_t ins;
    const uint8_t *vu; // round NB6: the VU0 lanes the native leaves for its callers (4 * register + lane, ACC 128-131, Q 132; 255 ends)
    const uint32_t *glob; // round ZL8: the globals the native's own text reads (g::i32_/f32_/u8_... addresses; 0 ends): NBUT_GLOB=1 sets them
};
struct UtCall
{
    R5900Context c;
    UtCall() { std::memset(&c, 0, sizeof c); i(28, 0x141d70u); i(29, g_sp - 0x1000u); i(31, 4); c.vu0_vf[0] = _mm_set_ps(1, 0, 0, 0); }
    void i(int r, uint32_t v) { SET_GPR_S32(&c, r, (int32_t)v); }
    void l(int r, uint64_t v) { SET_GPR_U64(&c, r, v); }
    void f(int r, float v) { c.f[r] = v; }
    void run(PS2Runtime::RecompiledFunction fn, uint32_t a)
    {
        const uint32_t old = g_sp;
        g_sp -= 0x1000u;
        c.pc = a;
        fn(g_ps2gmRdram, &c, g_ps2gmRuntime);
        g_sp = old;
    }
};
// round NB3: the game's nb_host.h Slot on the harness: the native's entry context stands for the running thread's register file
static R5900Context *g_utCtx = nullptr;
struct UtSlot
{
    R5900Context *c;
    uint64_t sp0, ra0;
    UtSlot() : c(g_utCtx) { sp0 = GPR_U64(c, 29); ra0 = GPR_U64(c, 31); }
    void i(int r, uint32_t v) { SET_GPR_S32(c, r, (int32_t)v); }
    void l(int r, uint64_t v) { SET_GPR_U64(c, r, v); }
    void f(int r, float v) { c->f[r] = v; }
    void run(PS2Runtime::RecompiledFunction fn, uint32_t a, uint32_t sp, uint32_t ra)
    {
        SET_GPR_S32(c, 29, (int32_t)sp);
        SET_GPR_S32(c, 31, (int32_t)(ra ? ra : (uint32_t)ra0));
        c->pc = a;
        fn(g_ps2gmRdram, c, g_ps2gmRuntime);
        SET_GPR_U64(c, 29, sp0);
        SET_GPR_U64(c, 31, ra0);
    }
};
static const bool g_waits = [] { const char *e = std::getenv("NBUT_WAITS"); return e && e[0] == '1'; }();
static void utStub(const char *name, uint32_t addr, uint8_t *rdram, R5900Context *ctx, int args)
{
    const uint32_t a0 = GPR_U32(ctx, 4), a1 = GPR_U32(ctx, 5), a2 = GPR_U32(ctx, 6);
    uint8_t *save = g_ps2gmRdram;
    g_ps2gmRdram = rdram;
    uint32_t v = 0;
    struct Nm { const char *s; bool operator==(const char *o) const { return std::strcmp(s, o) == 0; } }; // (round ZL10: no std::string per call:
    const Nm n{name};                                                                                           // the stubs of loops were most of a run)
    auto cap = [](uint32_t x) { return x > 0x100000u ? 0x100000u : x; };
    if (n == "memset") v = nb::lib::memset(a0, (int)a1, cap(a2));
    else if (n == "memcpy") v = nb::lib::memcpy(a0, a1, cap(a2));
    else if (n == "memmove") v = nb::lib::memmove(a0, a1, cap(a2));
    else if (n == "memcmp") v = (uint32_t)nb::lib::memcmp(a0, a1, cap(a2));
    else if (n == "strlen") v = nb::lib::strlen(a0);
    else if (n == "strcmp") v = (uint32_t)nb::lib::strcmp(a0, a1);
    else if (n == "strncmp") v = (uint32_t)nb::lib::strncmp(a0, a1, a2);
    else if (n == "strcpy") v = nb::lib::strcpy(a0, a1);
    else if (n == "strncpy") v = nb::lib::strncpy(a0, a1, cap(a2));
    else if (n == "strcat") v = nb::lib::strcat(a0, a1);
    else if (n == "strchr") v = nb::lib::strchr(a0, (int)a1);
    else if (n == "strrchr") v = nb::lib::strrchr(a0, (int)a1);
    else if (n == "strstr") v = nb::lib::strstr(a0, a1);
    else if (n == "__kernel_sinf") { ctx->f[0] = sinf(ctx->f[12] + (a0 ? ctx->f[13] : 0.0f)); g_ps2gmRdram = save; return; }
    else if (n == "__kernel_cosf") { ctx->f[0] = cosf(ctx->f[12] + ctx->f[13]); g_ps2gmRdram = save; return; }
    // the SDK's soft-float doubles truncate: the host's double in this rounding mode (game/overrides/decomp_softfloat.cpp has the exact copy the
    // game runs; the recompiler's bodies of these are not a reference: they get opposite signs wrong)
    else if (n == "fptodp") { SET_GPR_U64(ctx, 2, nb::asbits((double)ctx->f[12])); g_ps2gmRdram = save; return; }
    else if (n == "dptofp") { ctx->f[0] = (float)nb::asdouble(GPR_U64(ctx, 4)); g_ps2gmRdram = save; return; }
    else if (n == "__floatdisf") { ctx->f[0] = (float)(int64_t)GPR_U64(ctx, 4); g_ps2gmRdram = save; return; }
    else if (n == "litodp") { SET_GPR_U64(ctx, 2, nb::asbits((double)(int32_t)a0)); g_ps2gmRdram = save; return; }
    else if (n == "dptoli") v = (uint32_t)nb::toint(nb::asdouble(GPR_U64(ctx, 4)));
    else if (n == "dpcmp") v = (uint32_t)nb::cmp(nb::asdouble(GPR_U64(ctx, 4)), nb::asdouble(GPR_U64(ctx, 5)));
    else if (n == "dpadd" || n == "dpsub" || n == "dpmul" || n == "dpdiv")
    {
        const double x = nb::asdouble(GPR_U64(ctx, 4)), y = nb::asdouble(GPR_U64(ctx, 5));
        SET_GPR_U64(ctx, 2, nb::asbits(n == "dpadd" ? x + y : n == "dpsub" ? x - y : n == "dpmul" ? x * y : x / y));
        g_ps2gmRdram = save;
        return;
    }
    // round ZL13 (docs/decomp_zl13.md): NBUT_WAITS=1: the answers that end the SDK's wait loops, the same on both sides (the hash below never
    // ends a "while (sceSifDmaStat(id) >= 0)" or a "while (sceCdDiskReady(1) != 2) DelayThread(...)": those calls were cut as slow)
    else if (g_waits && (n == "sceSifDmaStat")) v = (uint32_t)-1;                                          // the transfer is over
    else if (g_waits && (n == "sceCdSync" || n == "sceCdSyncS" || n == "sceCdGetError" || n == "sceDmaSync" || n == "sceGsSyncPath"
                         || n == "sceSifCheckStatRpc")) v = 0;                                              // done, no error, not busy
    else if (g_waits && (n == "sceCdDiskReady")) v = 2;                                                    // SCECdComplete
    else if (g_waits && (n == "sceCdRead" || n == "sceCdReadIOPm" || n == "sceCdSearchFile")) v = 1;       // the command was taken
    else
    {
        // a stand-in whose answer depends on every argument the stub reads: a native that passes a wrong one gets another answer
        v = addr * 2654435761u;
        for (int i = 0; i < (args < 4 ? args : 4); ++i)
            v = (v ^ GPR_U32(ctx, 4 + i)) * 16777619u;
        v = v >> 7 & 0xFFFFu;
    }
    g_ps2gmRdram = save;
    SET_GPR_S32(ctx, 2, (int32_t)v);
    ctx->pc = GPR_U32(ctx, 31);
}
namespace nb
{
    void trapped(uint32_t) {}
    void badEntry(const R5900Context *, uint32_t) {}
}
'''

MAINC = r'''
extern "C" __attribute__((weak)) int __llvm_profile_write_file(void);
extern "C" __attribute__((weak)) void __llvm_profile_set_filename(const char *); // (round ZL6: the coverage runtime when NBUT_COV=1 linked it)
static uint64_t g_seed = [] { const char *e = std::getenv("NBUT_SEED"); return e && *e ? 88172645463325252ull ^ std::strtoull(e, nullptr, 10) * 0x9E3779B97F4A7C15ull : 88172645463325252ull; }(); // (round ZL5: NBUT_SEED=<n>: other synthetic calls; unset: the old ones)
static uint32_t rnd() { g_seed ^= g_seed << 13; g_seed ^= g_seed >> 7; g_seed ^= g_seed << 17; return (uint32_t)(g_seed >> 16); }
struct Rec { uint32_t phase; R5900Context c; };
static std::map<uint32_t, std::vector<std::pair<int, Rec>>> g_recs; // by address: (memory image, registers)
static std::vector<std::string> g_images; // file names
static std::vector<uint8_t *> g_mem;
static void loadElf(const char *path, uint8_t *ram)
{
    FILE *f = std::fopen(path, "rb");
    uint8_t h[52];
    std::fread(h, 1, 52, f);
    uint32_t ph; uint16_t n;
    std::memcpy(&ph, h + 28, 4); std::memcpy(&n, h + 44, 2);
    for (int i = 0; i < n; ++i)
    {
        uint32_t p[8];
        std::fseek(f, ph + 32 * i, SEEK_SET); std::fread(p, 4, 8, f);
        if (p[0] == 1) { std::fseek(f, p[1], SEEK_SET); std::fread(ram + p[2], 1, p[4], f); }
        // (round ZL12) only for recorded calls (NBUT_REC2): the overlay is one buffer, outside the synthetic cases' saved / restored image
        static const bool code = [] { const char *e = std::getenv("NBUT_CODE"), *r = std::getenv("NBUT_REC2"); return r && r[0] && !(e && e[0] == '0'); }();
        if (code && p[0] == 1 && (p[6] & 1) && g_codeN < 16)
        {
            if (!g_code) g_code = (uint8_t *)std::calloc(1, kRam);
            std::fseek(f, p[1], SEEK_SET); std::fread(g_code + p[2], 1, p[4], f);
            g_codeLo[g_codeN] = p[2]; g_codeHi[g_codeN] = p[2] + p[4]; ++g_codeN;
        }
    }
    std::fclose(f);
    // round ZL13 (docs/decomp_zl13.md): the switch tables of the bodies (kUtJt), as the ELF holds them, beside the code: each table's words
    // from its base while they are targets of that switch (the recompiler's cases); recorded calls only (NBUT_REC2), NBUT_JT=0: not
    static const bool jt = [] { const char *e = std::getenv("NBUT_JT"), *r = std::getenv("NBUT_REC2"); return r && r[0] && !(e && e[0] == '0'); }();
    if (jt && !g_jtBits)
    {
        if (!g_code) g_code = (uint8_t *)std::calloc(1, kRam);
        g_jtBits = (uint8_t *)std::calloc(1, kRam / 32u);
        uint32_t words = 0, tabs = 0;
        for (const uint32_t *q = kUtJt; q[0]; q += 2 + q[1])
        {
            uint32_t k = 0;
            for (; k < 1024u; ++k)
            {
                const uint32_t a = q[0] + 4u * k;
                if (a >= kRam - 4u) break;
                uint32_t w; std::memcpy(&w, ram + a, 4);
                if (!std::count(q + 2, q + 2 + q[1], w)) break;
                std::memcpy(g_code + a, &w, 4);
                g_jtBits[a >> 5] |= (uint8_t)(1u << (a >> 2 & 7u));
            }
            words += k; tabs += k != 0;
        }
        std::printf("JT %u switch tables, %u words from the ELF\n", tabs, words);
    }
}
static void fpmode()
{
#if defined(__aarch64__)
    uint64_t x;
    __asm__ volatile("mrs %0, fpcr" : "=r"(x));
    x |= (3ull << 22) | (1ull << 24);
    __asm__ volatile("msr fpcr, %0" : : "r"(x));
#endif
}
struct Stat { uint64_t calls, bad, fdiff; double maxrel; int side; };
static sigjmp_buf g_jb; // (round ZL6: NBUT_CALLMS)
static volatile sig_atomic_t g_inCall = 0;
static const int g_callms = [] { const char *e = std::getenv("NBUT_CALLMS"); return e && *e ? std::atoi(e) : 0; }();
static const bool g_slowWhy = [] { const char *e = std::getenv("NBUT_SLOWWHY"); return e && e[0] == '1'; }();
extern uint32_t g_utStack[64]; extern int g_utDepth;
static void onSlow(int)
{
    if (!g_inCall) return;
    if (g_slowWhy) // (round ZL13: the open generated calls, innermost last; not async-signal-safe, a debug aid only)
    {
        char b[600]; int n = std::snprintf(b, sizeof b, "SLOWAT depth %d:", g_utDepth);
        for (int i = 0; i < g_utDepth && i < 64 && n < 560; ++i) n += std::snprintf(b + n, sizeof b - n, " %08x", (unsigned)g_utStack[i]);
        b[n++] = '\n'; write(1, b, n);
    }
    g_utDepth = 0;
    siglongjmp(g_jb, 1);
}
// rounds ZL7 / ZL10: a call to an address with no body in the harness (a synthetic pointer) abandons only that synthetic call (needs
// NBUT_CALLMS, which sets the jump point): reached by the generated side, it is counted apart (NOBODY, not compared); reached by the native
// after the generated side finished without it, the two took different paths: a BAD call (round ZL10)
static Stat *g_curStat = nullptr;
[[noreturn]] void utNoBody() { if (g_slowWhy) std::fprintf(stderr, "STOPSIDE %d\n", g_curStat ? g_curStat->side : -1); if (g_inCall) siglongjmp(g_jb, g_curStat && g_curStat->side == 2 ? 3 : 2); _Exit(9); }
static const bool g_wide = [] { const char *e = std::getenv("NBUT_WIDE"); return e && e[0] == '1'; }(); // (round ZL6)
// round ZL8 (docs/decomp_zl8.md): NBUT_GLOB=1: half the synthetic calls start with the globals the native's own text reads set to other
// (and its direct native callees', and the first word at each g::a_ address it names)
// values (0, 1, small numbers, -1, floats, pointer-like words), the same on both sides: the branches on game state get walked
static const bool g_glob = [] { const char *e = std::getenv("NBUT_GLOB"); return e && e[0] == '1'; }();
static bool g_alldiffBad = false; // (round ZL12: NBUT_ALLDIFF)
static const bool g_fedge = [] { const char *e = std::getenv("NBUT_FEDGE"); return e && e[0] == '1'; }(); // (round ZL8)
static const bool g_mag = [] { const char *e = std::getenv("NBUT_MAG"); return e && e[0] == '1'; }(); // (round ZL6)
// round ZL6 (docs/decomp_zl6.md section 3): NBUT_STR=1: half the synthetic calls get text in two argument registers (the same bytes on both
// sides, at 0x1F00000 / 0x1F01000): numbers as strtod reads them and printf formats, so the string routines' branches are walked
static const int g_str = [] { const char *e = std::getenv("NBUT_STR"); return e && (e[0] == '1' || e[0] == '2') ? e[0] - '0' : 0; }(); // (2: every call)
static int mkstr(char *s, int cap)
{
    int n = 0;
    auto put = [&](char ch) { if (n < cap - 1) s[n++] = ch; };
    auto digits = [&](int k) { for (int i = 0; i < k; ++i) put((char)('0' + rnd() % 10)); };
    const int parts = 1 + rnd() % 4;
    for (int p = 0; p < parts; ++p)
        switch (rnd() % 6)
        {
        case 0: case 1: // a number as strtod / atof read it
        {
            for (int k = rnd() % 3; k; --k) put(" \t\n"[rnd() % 3]);
            if (rnd() % 3 == 0) put("+-"[rnd() % 2]);
            const int r = rnd() % 16;
            if (r == 0) { const char *w[] = {"inf", "INF", "nan", "NaN", "infinity", "0x1f", "0X", "."}; for (const char *q = w[rnd() % 8]; *q; ++q) put(*q); break; }
            if (g_mag && r == 1) // (round ZL6, NBUT_MAG=1: the double's edges: subnormals, the largest, halfway cases, 17+ digits)
            {
                const char *w[] = {"2.2250738585072014e-308", "2.2250738585072011e-308", "4.9406564584124654e-324", "2.4703282292062327e-324",
                                   "2.4703282292062328e-324", "1.7976931348623157e308", "1.7976931348623158e308", "1.7976931348623159e308",
                                   "9007199254740993", "9007199254740992.5", "123456789012345678901234567890", "1e23", "8.98846567431158e307",
                                   "0.000000000000000000000000000001", "1e-400", "1e400", "5e-324", "1e-320", "1.5e-316", "0.5", "1.0000000000000002",
                                   "0.99999999999999989", "4503599627370496.5", "4503599627370497.5", "2.225073858507201e-308", "3.4028235e38"};
                for (const char *q = w[rnd() % 26]; *q; ++q) put(*q);
                break;
            }
            if (g_mag && (r == 3 || r == 4)) // (round ZL6, NBUT_MAG=1: 16 to 40 digits, any exponent of the double's range: strtod's
            {                                // correction loop, the approximation one ulp off either way)
                digits(1 + rnd() % 20); put('.'); digits(rnd() % 20 + (rnd() % 4 == 0 ? 20 : 0));
                put('e'); const int e = (int)(rnd() % 660) - 345; if (e < 0) put('-'); const int a = e < 0 ? -e : e;
                if (a >= 100) put((char)('0' + a / 100)); if (a >= 10) put((char)('0' + a / 10 % 10)); put((char)('0' + a % 10));
                break;
            }
            if (g_mag && r == 2) // (round ZL6, NBUT_MAG=1: 1 to 25 digits with an exponent near the double's range ends)
            {
                digits(1); if (rnd() % 2) { put('.'); digits(rnd() % 25); }
                put('e'); put("+-"[rnd() % 2]); const int e = 280 + rnd() % 60; put((char)('0' + e / 100)); put((char)('0' + e / 10 % 10)); put((char)('0' + e % 10));
                break;
            }
            digits(rnd() % 4 == 0 ? rnd() % 30 : rnd() % 6);
            if (rnd() % 2) { put('.'); digits(rnd() % 4 == 0 ? rnd() % 30 : rnd() % 6); }
            if (rnd() % 3 == 0) { put("eE"[rnd() % 2]); if (rnd() % 2) put("+-"[rnd() % 2]); digits(rnd() % 5 == 0 ? 3 + rnd() % 3 : rnd() % 3); }
            break;
        }
        case 2: case 3: // a printf conversion
        {
            put('%');
            for (int k = rnd() % 3; k; --k) put("-+ #0"[rnd() % 5]);
            if (rnd() % 3 == 0) { if (rnd() % 4 == 0) put('*'); else digits(1 + rnd() % 2); }
            if (rnd() % 3 == 0) { put('.'); if (rnd() % 4 == 0) put('*'); else digits(rnd() % 3); }
            if (rnd() % 3 == 0) { const char *w[] = {"h", "l", "ll", "q", "L", "hh"}; for (const char *q = w[rnd() % 6]; *q; ++q) put(*q); }
            put("diouxXcspfeEgGn%DOUa"[rnd() % 20]);
            break;
        }
        case 4: // plain text
            for (int k = 1 + rnd() % 8; k; --k) put((char)(32 + rnd() % 95));
            break;
        default: // any byte
            for (int k = 1 + rnd() % 4; k; --k) put((char)(1 + rnd() % 255));
            break;
        }
    s[n] = 0;
    return n;
}
// round ZL2: NBUT_EXACT=1 at run time: a float word must be bit-equal too (every difference is BAD, with its place)
static const bool g_exactF = [] { const char *e = std::getenv("NBUT_EXACT"); return e && e[0] == '1'; }();
static bool closeF(uint32_t a, uint32_t b, double &rel)
{
    if (g_exactF) return false;
    float x, y; std::memcpy(&x, &a, 4); std::memcpy(&y, &b, 4);
    const uint32_t ea = a >> 23 & 255, eb = b >> 23 & 255;
    if (ea == 255 || eb == 255) return false;
    const double d = std::fabs((double)x - (double)y), m = std::fmax(std::fabs((double)x), std::fabs((double)y));
    if (d < 1e-30) return true;
    const double r = d / m;
    if (r <= 1e-4 || (d < 1e-6 && m < 1e6 && ea > 64)) { if (r <= 1e-4 && r > rel) rel = r; return true; }
    return false;
}
// round ZL10 (docs/decomp_zl10.md): NBUT_FAST=1: both 32 MB buffers stay write-protected; the first write to a page (either side, the
// setup's NBUT_STR / NBUT_GLOB writes too) faults, the handler marks the page dirty for that side and opens it. Before the next call only
// the dirty pages are copied back from the image (and shut again), and only they are compared: a page neither side wrote equals the image on
// both sides. Same calls, same results, same first difference (the pages are walked in address order); off = the old full copy and full
// compare. A fault outside the buffers is a real crash: it is printed (UTFAULT), the default action put back and the access repeated (the
// child dies with its own signal, as before).
static const bool g_fast = [] { const char *e = std::getenv("NBUT_FAST"); return e && e[0] == '1'; }();
static uint32_t g_pg = 16384u;
static uint8_t g_dirty[0x2000000u / 4096u]; // bit 1: A open, bit 2: B open
static uint32_t g_dlist[0x2000000u / 4096u], g_dn = 0;
static const uint8_t *g_fastImg = nullptr;
static bool g_r2fault = false; // (round ZL11)
static void fastFault(int sig, siginfo_t *si, void *)
{
    uint8_t *x = (uint8_t *)si->si_addr;
    uint8_t *A = g_bufA + kGuard, *B = g_bufB + kGuard;
    uint8_t *base = x >= A && x < A + kRam ? A : x >= B && x < B + kRam ? B : nullptr;
    if (base) // (inside the buffers every page is mapped read-write but for this protection: always ours)
    {
        const uint32_t p = (uint32_t)(x - base) / g_pg;
        if (!g_dirty[p]) g_dlist[g_dn++] = p;
        g_dirty[p] |= base == A ? 1 : 2;
        mprotect(base + (size_t)p * g_pg, g_pg, PROT_READ | PROT_WRITE);
        return;
    }
    if (g_r2fault && g_inCall && g_curStat)
    {
        if (g_slowWhy) // (round ZL13: NBUT_SLOWWHY=1: where it crashed: the address, the open generated calls)
        {
            char b[640]; int n = std::snprintf(b, sizeof b, "FAULTAT side %d addr %p (A %p) depth %d:", g_curStat->side, (void *)x, (void *)A, g_utDepth);
            for (int i = 0; i < g_utDepth && i < 64 && n < 600; ++i) n += std::snprintf(b + n, sizeof b - n, " %08x", (unsigned)g_utStack[i]);
            b[n++] = '\n'; write(1, b, n);
        }
        g_inCall = 0; siglongjmp(g_jb, g_curStat->side == 2 ? 5 : 3);
    } // (round ZL11, NBUT_REC2: a real call that crashes is counted, the next runs)
    { char m[160]; const int n = std::snprintf(m, sizeof m, "UTFAULT sig %d at %p (A %p B %p)\n", sig, (void *)x, (void *)A, (void *)B); write(2, m, (size_t)n); }
    signal(sig, SIG_DFL);
}
static const uint64_t *ptrMap(const uint8_t *im) // (NBUT_FAST: bit k: the image's word at 0x150000 + 4k looks like a pointer)
{
    static std::vector<std::pair<const uint8_t *, std::vector<uint64_t>>> maps;
    for (auto &m : maps) if (m.first == im) return m.second.data();
    std::vector<uint64_t> b(0x600000u / 64u, 0);
    for (uint32_t k = 0; k < 0x600000u; ++k)
    {
        uint32_t v; std::memcpy(&v, im + 0x150000u + k * 4u, 4);
        if (v >= 0x1100000u && v < 0x1F00000u && (v & 3u) == 0u) b[k >> 6] |= 1ull << (k & 63);
    }
    maps.emplace_back(im, std::move(b));
    return maps.back().second.data();
}
static void fastInit()
{
    g_pg = (uint32_t)getpagesize();
    struct sigaction sa{};
    sa.sa_sigaction = fastFault;
    sa.sa_flags = SA_SIGINFO;
    // (round ZL15: with NBUT_SYNREC the handler runs on its own stack: a changed argument can send a body into endless recursion, and a
    // host stack overflow then reached no handler (the child died, STOPPED); now it is a fault of that side, counted, and the run goes on)
    if (const char *e = std::getenv("NBUT_SYNREC"); e && *e)
    {
        static std::vector<uint8_t> alt(1u << 20);
        stack_t ss{}; ss.ss_sp = alt.data(); ss.ss_size = alt.size(); ss.ss_flags = 0;
        sigaltstack(&ss, nullptr);
        sa.sa_flags |= SA_ONSTACK;
    }
    sigemptyset(&sa.sa_mask);
    sigaddset(&sa.sa_mask, SIGVTALRM); // (NBUT_CALLMS's jump never leaves a page marked open but still shut)
    sigaction(SIGSEGV, &sa, nullptr);
    sigaction(SIGBUS, &sa, nullptr);
}
static void fastLoad(uint8_t *A, uint8_t *B, const uint8_t *img) // (a new image: everything copied, then everything shut)
{
    mprotect(A, kRam, PROT_READ | PROT_WRITE); mprotect(B, kRam, PROT_READ | PROT_WRITE);
    for (uint32_t i = 0; i < g_dn; ++i) g_dirty[g_dlist[i]] = 0;
    g_dn = 0;
    std::memcpy(A, img, kRam); std::memcpy(B, img, kRam);
    mprotect(A, kRam, PROT_READ); mprotect(B, kRam, PROT_READ);
    g_fastImg = img;
}
static void fastRestore(uint8_t *A, uint8_t *B, const uint8_t *img)
{
    for (uint32_t i = 0; i < g_dn; ++i)
    {
        const uint32_t p = g_dlist[i];
        const size_t o = (size_t)p * g_pg;
        if (g_dirty[p] & 1) { std::memcpy(A + o, img + o, g_pg); mprotect(A + o, g_pg, PROT_READ); }
        if (g_dirty[p] & 2) { std::memcpy(B + o, img + o, g_pg); mprotect(B + o, g_pg, PROT_READ); }
        g_dirty[p] = 0;
    }
    g_dn = 0;
}
static int test(const UtFn &fn, const R5900Context &c0, const uint8_t *img, Stat &st, int it, const char *src, bool verbose)
{
    uint8_t *A = g_bufA + kGuard, *B = g_bufB + kGuard;
    if (!g_fast) { std::memcpy(A, img, kRam); std::memcpy(B, img, kRam); }
    else if (img != g_fastImg) fastLoad(A, B, img);
    else fastRestore(A, B, img);
    const uint32_t sp = GPR_U32(&c0, 29) & (kRam - 1u);
    R5900Context a = c0, b = c0;
    a.pc = b.pc = fn.addr;
    if (g_str && !std::strcmp(src, "synthetic") && (g_str == 2 || rnd() % 2))
        for (int k = 0; k < 2; ++k)
        {
            char s[256];
            const int n = mkstr(s, (int)sizeof s);
            const uint32_t at = 0x1F00000u + 0x1000u * (uint32_t)k;
            std::memcpy(A + at, s, (size_t)n + 1); std::memcpy(B + at, s, (size_t)n + 1);
            const int r = 4 + (int)(rnd() % 4);
            SET_GPR_U32(&a, r, at); SET_GPR_U32(&b, r, at);
        }
    if (g_glob && !std::strcmp(src, "synthetic") && rnd() % 2)
        for (const uint32_t *g = fn.glob; *g; ++g)
            if (*g < kRam - 4u && rnd() % 4)
            {
                uint32_t v;
                switch (rnd() % 7)
                {
                case 0: v = 0; break;
                case 1: v = 1; break;
                case 2: v = rnd() % 16; break;
                case 3: v = 0xFFFFFFFFu - rnd() % 4; break;
                case 4: { float f = (float)((int)(rnd() % 4000) - 2000) / 16.0f; std::memcpy(&v, &f, 4); break; }
                case 5: v = 0x1466000u + (rnd() % 0x1000u) * 16u; break;
                default: v = (uint32_t)rnd(); break;
                }
                std::memcpy(A + *g, &v, 4); std::memcpy(B + *g, &v, 4);
            }
    g_sp = 0x000F0000u; // (the kernel's own memory: nothing of the game's is there; left out of the comparison)
    fpmode();
    g_outside = 0;
    g_unaligned = 0;
    if (g_vu0mem) { std::memset(g_vu0A, 0, sizeof g_vu0A); std::memset(g_vu0B, 0, sizeof g_vu0B); }
    st.side = 1;
    g_ps2gmRuntime = utShell(1);
    fn.gen(A, &a, g_ps2gmRuntime);
    g_ps2gmRuntime = utShell(2);
    st.side = 2;
    const bool hw = g_outside != 0 || g_unaligned != 0;
    const bool g_outsideGen = g_outside != 0;
    const uint32_t hwAddr = g_outAddr;
    g_ps2gmRdram = B;
    fn.nat(&b);
    st.side = 3;
    ++st.calls;
    if (g_outsideGen) { g_outAddr = hwAddr; return 4; }
    if (hw) return 2; // scratchpad / hardware registers, unaligned addresses (stale or random memory): not this test's
    const char *why = nullptr; uint32_t w = 0, x = 0, y = 0;
    if ((fn.outs & 1) && GPR_U64(&a, 2) != GPR_U64(&b, 2) && !((fn.outs & 4) && GPR_U64(&b, 2) == 0))
        why = "v0", x = GPR_U32(&a, 2), y = GPR_U32(&b, 2);
    if (!why && (fn.outs & 2))
    {
        uint32_t p, q; std::memcpy(&p, &a.f[0], 4); std::memcpy(&q, &b.f[0], 4);
        if (p != q && !((fn.outs & 8) && q == 0)) { if (closeF(p, q, st.maxrel)) ++st.fdiff; else why = "f0", x = p, y = q; }
    }
    for (const uint8_t *v = fn.vu; !why && *v != 255; ++v) // (round NB6: the VU0 lanes a caller reads after the call)
    {
        const int i = *v;
        uint32_t p, q;
        if (i == 132) { std::memcpy(&p, &a.vu0_q, 4); std::memcpy(&q, &b.vu0_q, 4); }
        else { std::memcpy(&p, (const char *)(i < 128 ? (const void *)&a.vu0_vf[i >> 2] : (const void *)&a.vu0_acc) + 4 * (i & 3), 4);
               std::memcpy(&q, (const char *)(i < 128 ? (const void *)&b.vu0_vf[i >> 2] : (const void *)&b.vu0_acc) + 4 * (i & 3), 4); }
        if (p != q) { if (closeF(p, q, st.maxrel)) ++st.fdiff; else why = "vu0 lane", w = (uint32_t)i, x = p, y = q; }
    }
    const uint32_t lo = sp > 0x40000u ? sp - 0x8000u : 0u;
    // round ZL14 (docs/zl14.md): the game's one alternate stack. initstage, SCRSimpleExecCharaGeometry, gamecore_sub_013CFEF0 / 013CFF98 /
    // 013D0440 save sp at 0x11F7140, move sp there and run their callees on it (lui 0x11F; addiu 0x7140; daddu sp), then load sp back:
    // the callees' frames below 0x11F7140 are dead once the call returns, as the frames below the entry sp are. A native keeps its
    // frames on the caller's stack, so the two sides left different garbage there. When the call starts outside that stack, its 32 KB
    // below the top are not compared (NBUT_ALTSTACK=0: ZL13's reading); a call already on it keeps the rule above.
    static const bool altOn = [] { const char *e = std::getenv("NBUT_ALTSTACK"); return !e || std::atoi(e) != 0; }();
    const uint32_t altTop = 0x11F7140u, altLo = altTop - 0x8000u;
    const bool alt = altOn && !(sp > altLo && sp <= altTop);
    const uint64_t *pa = (const uint64_t *)A, *pb = (const uint64_t *)B;
    for (uint32_t i = 0; i < kRam / 8 && !why; ++i)
        if (g_fast && !g_dirty[i * 8u / g_pg]) i = (i * 8u / g_pg + 1u) * (g_pg / 8u) - 1u; // (round ZL10, NBUT_FAST: a page neither side wrote is the image on both)
        else if (pa[i] != pb[i])
            for (int h = 0; h < 2 && !why; ++h)
            {
                const uint32_t ad = i * 8 + 4 * h, p = ((const uint32_t *)A)[ad / 4], q = ((const uint32_t *)B)[ad / 4];
                if (p == q || (ad >= lo && ad < sp) || (alt && ad >= altLo && ad < altTop) || (ad >= 0xD0000u && ad < 0xF0000u)) continue;
                if (closeF(p, q, st.maxrel)) { ++st.fdiff; continue; }
                static const int alldiff = [] { const char *e = std::getenv("NBUT_ALLDIFF"); return e ? std::atoi(e) : 0; }(); // (round ZL12, debug: the first N differing words of a call)
                if (alldiff > 0 && verbose)
                {
                    static int shown = 0;
                    if (shown < alldiff) { ++shown; std::printf("DIFF %08x %s call %d: memory at %08x: generated %08x native %08x (sp %08x)\n", fn.addr, fn.name, it, ad, p, q, sp); }
                    if (!why) why = "memory", w = ad, x = p, y = q;
                    why = nullptr; // (keep walking; the verdict is set after the loop)
                    st.fdiff += 0;
                    g_alldiffBad = true;
                    continue;
                }
                why = "memory", w = ad, x = p, y = q;
            }
    if (g_alldiffBad) { g_alldiffBad = false; if (!why) why = "memory"; }
    if (!why && g_vu0mem && std::memcmp(g_vu0A, g_vu0B, sizeof g_vu0A))
        for (uint32_t k = 0; k < sizeof g_vu0A; k += 4)
        {
            uint32_t p, q; std::memcpy(&p, g_vu0A + k, 4); std::memcpy(&q, g_vu0B + k, 4);
            if (p == q) continue;
            if (closeF(p, q, st.maxrel)) { ++st.fdiff; continue; }
            why = "vu0 data", w = k, x = p, y = q; break;
        }
    if (why)
    {
        ++st.bad;
        if (verbose && st.bad <= 2)
            std::printf("BAD %08x %s call %d (%s): %s at %08x: generated %08x native %08x sp %08x\n", fn.addr, fn.name, it, src, why, w, x, y, sp);
        return 1;
    }
    return 0;
}

// round ZL11 (docs/decomp_zl11.md): NBUT_REC2=<dir>: the real calls tools/zl11/zl11_rec.cpp recorded in the running game (rec-*.bin, dump-*.bin).
// A call runs on its dump (the whole block at the start of its window) with every page the call touched put back as it was when the call
// started (the record's pages, XOR the dump, zlib). Its registers: the thread's register file at the call, the native's arguments in theirs.
// No synthetic call runs. Per function: REAL lines (compared, bad, left out), the first BADs with the call's game frame.
struct R2 { int file; long off; uint32_t dump, frame, np; };
static std::map<uint32_t, std::vector<R2>> g_r2;
static std::vector<std::string> g_r2files;
static std::string g_r2dir;
static void r2Index(const char *dir)
{
    g_r2dir = dir;
    for (int n = 0; n < 1000; ++n)
    {
        char p[1024]; std::snprintf(p, sizeof p, "%s/rec-%03d.bin", dir, n);
        FILE *f = std::fopen(p, "rb");
        if (!f) { if (n > 0 || true) { char q[1024]; std::snprintf(q, sizeof q, "%s/rec-%03d.bin", dir, n + 1); if (FILE *g = std::fopen(q, "rb")) { std::fclose(g); continue; } } break; }
        const int fi = (int)g_r2files.size();
        g_r2files.push_back(p);
        uint32_t h[8];
        for (;;)
        {
            const long off = std::ftell(f);
            if (std::fread(h, 4, 8, f) != 8 || h[0] != 0x31314c5au || h[7] != sizeof(R5900Context)) break;
            if (std::fseek(f, (long)sizeof(R5900Context), SEEK_CUR)) break;
            bool ok = true;
            for (uint32_t i = 0; i < h[6] && ok; ++i)
            {
                uint32_t ph[2];
                if (std::fread(ph, 4, 2, f) != 2 || std::fseek(f, (long)ph[1], SEEK_CUR)) ok = false;
            }
            if (!ok) break;
            g_r2[h[1]].push_back({fi, off, h[3], h[4], h[6]});
        }
        std::fclose(f);
    }
    size_t n = 0; for (auto &e : g_r2) n += e.second.size();
    std::printf("[nbut] NBUT_REC2 %s: %zu calls of %zu functions in %zu files\n", dir, n, g_r2.size(), g_r2files.size());
}
static const uint8_t *r2Dump(uint32_t k) // (the dump file mapped, the current one only)
{
    static uint32_t cur = 0; static uint8_t *m = nullptr; static size_t len = 0;
    if (k == cur && m) return m;
    if (m) munmap(m, len), m = nullptr;
    char p[1024]; std::snprintf(p, sizeof p, "%s/dump-%04u.bin", g_r2dir.c_str(), k);
    const int fd = open(p, O_RDONLY);
    if (fd < 0) return nullptr;
    len = kRam + 0x4000u;
    m = (uint8_t *)mmap(nullptr, len, PROT_READ, MAP_PRIVATE, fd, 0);
    close(fd);
    if (m == MAP_FAILED) { m = nullptr; return nullptr; }
    cur = k;
    return m;
}
// round ZL15 (docs/zl15.md section 4): NBUT_SYNREC=<n> (with NBUT_REC2): about n synthetic calls a function built from its recorded real calls:
// each one runs on a real call's memory (the window's dump and the call's pages) with that call's registers, half the argument registers
// (a0..t3, f12..f19) and v0 / f0 changed: a pointer only to another real call's word of that register; a count / index / flag to another
// real call's, a small step, 0 or a small number; a float scaled / shifted / zeroed / random or another real call's. At most 64 slow ones. The loaders that spin on random memory (ZL14's class f) see real tables this way.
// Counted apart: a SYNREC line a function, BAD lines marked (synrec).
static const long g_synrec = [] { const char *e = std::getenv("NBUT_SYNREC"); return e && *e ? std::atol(e) : 0L; }();
static void synMutate(R5900Context &c, const std::vector<R5900Context> &pool)
{
    const R5900Context &o = pool[rnd() % pool.size()];
    for (int g = 2; g < 12; ++g)
        if (g != 3 && rnd() % 2)
        {
            const uint32_t w = GPR_U32(&c, g);
            if (w >= 0x100000u && w < 0x2000000u) // (a pointer: another real call's word of that register, or as it is)
            {
                if (rnd() % 2) SET_GPR_U64(&c, g, GPR_U64(&o, g));
                continue;
            }
            switch (rnd() % 4) // (a count, an index, a flag: a small step, 0, a small number, another real call's)
            {
            case 0: SET_GPR_U64(&c, g, GPR_U64(&o, g)); break;
            case 1: SET_GPR_S32(&c, g, (int32_t)w + (int32_t)(rnd() % 9) - 4); break;
            case 2: SET_GPR_S32(&c, g, (int32_t)(rnd() % 8)); break;
            default: SET_GPR_S32(&c, g, 0); break;
            }
        }
    for (int g = 0; g < 20; ++g)
        if ((g == 0 || g >= 12) && rnd() % 2)
            switch (rnd() % 5)
            {
            case 0: c.f[g] = o.f[g]; break;
            case 1: c.f[g] = c.f[g] * ((float)((int)(rnd() % 4000) - 2000) / 1000.0f); break;
            case 2: c.f[g] = c.f[g] + (float)((int)(rnd() % 200) - 100) / 16.0f; break;
            case 3: c.f[g] = 0.0f; break;
            default: c.f[g] = (float)((int)(rnd() % 4000) - 2000) / 64.0f; break;
            }
}
int main(int argc, char **argv)
{
    const int iters = std::atoi(argv[2]), secs = std::atoi(argv[3]), jobs = std::atoi(argv[4]);
    uint8_t *img0 = (uint8_t *)mmap(nullptr, kRam, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
    loadElf(argv[1], img0);
    std::vector<uint8_t *> imgs{img0};
    for (int i = 5; i < argc; ++i)
    {
        int base[8] = {};
        for (int p = 1; p < 6; ++p)
        {
            char n[512];
            std::snprintf(n, sizeof n, "%s/nb1ram%d.bin", argv[i], p);
            if (FILE *f = std::fopen(n, "rb"))
            {
                uint8_t *m = (uint8_t *)mmap(nullptr, kRam, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
                std::fread(m, 1, kRam, f); std::fclose(f);
                imgs.push_back(m);
                base[p] = (int)imgs.size() - 1;
            }
        }
        char n[512];
        std::snprintf(n, sizeof n, "%s/nb1rec.bin", argv[i]);
        FILE *f = std::fopen(n, "rb");
        if (!f) { std::printf("no %s\n", n); continue; }
        uint32_t h[4];
        while (std::fread(h, 4, 4, f) == 4 && h[0] == 0x4e423131u)
        {
            Rec r; std::memset(&r.c, 0, sizeof r.c); r.phase = h[2];
            uint32_t m[4]; float q[4];
            std::fread(r.c.r, 1, 512, f); std::fread(r.c.f, 1, 128, f); std::fread(m, 4, 4, f);
            std::fread(r.c.vu0_vf, 1, 512, f); std::fread(&r.c.vu0_acc, 1, 16, f); std::fread(q, 4, 4, f);
            r.c.fcr31 = m[0]; r.c.hi = m[1]; r.c.lo = m[2]; r.c.vu0_q = q[0]; r.c.vu0_i = q[1]; r.c.f_acc = q[2];
            // before the first dump: the first image of the run; after dump p: that image
            const int im = h[2] && base[h[2]] ? base[h[2]] : base[1];
            if (im) g_recs[h[1]].push_back({im, r});
        }
        std::fclose(f);
    }
    if (const char *e = std::getenv("NBUT_REC2"); e && *e) r2Index(e); // (round ZL11)
    const int N = sizeof(kFns) / sizeof(kFns[0]);
    struct Res { int state; Stat st; int recs, synth, hw, pid, sig, slow, nobody; };
    Res *res = (Res *)mmap(nullptr, sizeof(Res) * N, PROT_READ | PROT_WRITE, MAP_ANON | MAP_SHARED, -1, 0);
    int running = 0, next = 0;
    std::fflush(stdout);
    // round ZL10: NBUT_PICK=<file>: only the functions whose address starts a line of the file run (one build, many chunks)
    std::vector<char> pick(N, 1);
    if (const char *pf = std::getenv("NBUT_PICK"); pf && *pf)
    {
        std::fill(pick.begin(), pick.end(), 0);
        if (FILE *f = std::fopen(pf, "r"))
        {
            char ln[512];
            while (std::fgets(ln, sizeof ln, f))
            {
                if (ln[0] == '#') continue;
                const uint32_t a = (uint32_t)std::strtoul(ln, nullptr, 16);
                for (int k = 0; k < N; ++k) if (kFns[k].addr == a) pick[k] = 1;
            }
            std::fclose(f);
        }
    }
    while (next < N && !pick[next]) ++next;
    while (next < N || running)
    {
        if (next < N && running < jobs)
        {
            const int k = next++;
            while (next < N && !pick[next]) ++next;
            if (fork() == 0)
            {
                alarm(secs);
                if (g_callms) std::signal(SIGVTALRM, onSlow);
                g_bufA = (uint8_t *)mmap(nullptr, kRam + 2 * kGuard, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
                g_bufB = (uint8_t *)mmap(nullptr, kRam + 2 * kGuard, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
                g_spr = (uint8_t *)std::calloc(1, 0x4000);
                if (g_fast) fastInit();
                const UtFn &fn = kFns[k];
                Res &r = res[k];
                r.state = 1;
                r.pid = (int)getpid();
                g_seed += fn.addr * 7919ull;
                auto it = g_recs.find(fn.addr);
                int i = 0;
                if (it != g_recs.end())
                    for (auto &e : it->second)
                    {
                        const int t = test(fn, e.second.c, imgs[e.first], r.st, i++, "recorded", true);
                        ++r.recs;
                        if (t == 2 || t == 4) ++r.hw;
                        if (t == 4 && !r.synth++) std::printf("HARDWARE %08x %s: recorded call %d (phase %u) first address %08x\n", fn.addr, fn.name, i - 1, (unsigned)e.second.phase, g_outAddr);
                        std::fflush(stdout);
                    }
                if (!g_r2dir.empty()) // (round ZL11: NBUT_REC2: the real calls only)
                {
                    static uint8_t *cur = (uint8_t *)mmap(nullptr, kRam, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
                    std::vector<R2> v = g_r2.count(fn.addr) ? g_r2[fn.addr] : std::vector<R2>();
                    std::stable_sort(v.begin(), v.end(), [](const R2 &x, const R2 &y) { return x.dump < y.dump; });
                    uint32_t curDump = 0, pg = (uint32_t)getpagesize();
                    std::vector<uint32_t> prev, now;
                    std::vector<uint8_t> zb, xb(pg);
                    int left = 0, slow = 0, nob = 0, genf = 0, natf = 0, nodump = 0, nfirst = 0;
                    Stat sst{}; std::vector<R5900Context> pool; long srun = 0, shw = 0, sslow = 0, snob = 0, sgf = 0, snf = 0; // (round ZL15: NBUT_SYNREC)
                    g_r2fault = true; g_curStat = &r.st; if (!g_callms) std::signal(SIGVTALRM, onSlow);
                    FILE *f = nullptr; int ffile = -1;
                    for (size_t q = 0; q < v.size(); ++q)
                    {
                        if (slow >= 4) { slow += (int)(v.size() - q); break; } // (round ZL11: 4 calls past NBUT_CALLMS: the rest are not run, counted slow)
                        const R2 &e = v[q];
                        const uint8_t *dm = r2Dump(e.dump);
                        if (!dm) { ++nodump; continue; }
                        if (ffile != e.file) { if (f) std::fclose(f); f = std::fopen(g_r2files[e.file].c_str(), "rb"); ffile = e.file; }
                        uint32_t h[8];
                        std::fseek(f, e.off, SEEK_SET);
                        std::fread(h, 4, 8, f);
                        R5900Context c; std::fread(&c, 1, sizeof c, f);
                        // round ZL12 (docs/decomp_zl12.md): VU0's vf0 is wired to (0, 0, 0, 1). A recorded register file can hold another
                        // vf0 (the copy pf12::ctx() gave the recorder); the generated body reads it from the context, the native knows the
                        // constant. NBUT_VF0=0: the recorded vf0 as it is (round ZL11's replay)
                        {
                            static const bool fix = [] { const char *e = std::getenv("NBUT_VF0"); return !(e && e[0] == '0'); }();
                            static int said = 0;
                            alignas(16) float v[4]; std::memcpy(v, &c.vu0_vf[0], 16);
                            if (!(v[0] == 0.0f && v[1] == 0.0f && v[2] == 0.0f && v[3] == 1.0f) && said++ < 3)
                                std::printf("VF0 %08x %s real call %zu: recorded vf0 %g %g %g %g%s\n", fn.addr, fn.name, q, v[0], v[1], v[2], v[3], fix ? " (set to 0 0 0 1)" : "");
                            if (fix) c.vu0_vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
                        }
                        if (e.dump != curDump) { std::memcpy(cur, dm, kRam); curDump = e.dump; prev.clear(); g_fastImg = nullptr; }
                        else for (uint32_t p : prev) std::memcpy(cur + (size_t)p * pg, dm + (size_t)p * pg, pg);
                        now.clear();
                        for (uint32_t i = 0; i < e.np; ++i)
                        {
                            uint32_t ph[2]; std::fread(ph, 4, 2, f);
                            zb.resize(ph[1]); std::fread(zb.data(), 1, ph[1], f);
                            uLongf dl = pg; uncompress(xb.data(), &dl, zb.data(), ph[1]);
                            uint8_t *d = cur + (size_t)ph[0] * pg; const uint8_t *b = dm + (size_t)ph[0] * pg;
                            for (uint32_t k = 0; k < pg; ++k) d[k] = xb[k] ^ b[k];
                            now.push_back(ph[0]);
                        }
                        std::memcpy(g_spr, dm + kRam, 0x4000);
                        if (g_fast && g_fastImg == cur) // (NBUT_FAST: the pages the last call and this one put back, into both buffers)
                        {
                            uint8_t *A = g_bufA + kGuard, *B = g_bufB + kGuard;
                            fastRestore(A, B, cur);
                            for (int s = 0; s < 2; ++s)
                                for (uint32_t p : s ? now : prev)
                                {
                                    const size_t o = (size_t)p * pg;
                                    mprotect(A + o, pg, PROT_READ | PROT_WRITE); mprotect(B + o, pg, PROT_READ | PROT_WRITE);
                                    std::memcpy(A + o, cur + o, pg); std::memcpy(B + o, cur + o, pg);
                                    mprotect(A + o, pg, PROT_READ); mprotect(B + o, pg, PROT_READ);
                                }
                        }
                        prev = now;
                        if (const int jv = sigsetjmp(g_jb, 1))
                        {
                            g_inCall = 0; g_utDepth = 0; itimerval z{}; setitimer(ITIMER_VIRTUAL, &z, nullptr);
                            if (jv == 3) { ++genf; if (genf <= 3) std::printf("GENFAULT %08x %s real call %zu frame %u: the generated body crashed in the harness\n", fn.addr, fn.name, q, e.frame); }
                            else if (jv == 5) { ++natf; if (natf <= 3) std::printf("NATFAULT %08x %s real call %zu frame %u: the native crashed in the harness\n", fn.addr, fn.name, q, e.frame); }
                            else if (jv == 2) ++nob; else ++slow;
                            if (g_fast) { g_fastImg = nullptr; } // (a call cut off: the buffers are reloaded whole)
                            std::fflush(stdout);
                            continue;
                        }
                        itimerval it{}; const int ms = g_callms ? g_callms : 2000; r.st.side = 0; it.it_value.tv_sec = ms / 1000; it.it_value.tv_usec = (ms % 1000) * 1000;
                        setitimer(ITIMER_VIRTUAL, &it, nullptr);
                        g_inCall = 1;
                        const uint64_t bad0 = r.st.bad;
                        const int t = test(fn, c, cur, r.st, (int)q, "real", true);
                        g_inCall = 0; { itimerval z{}; setitimer(ITIMER_VIRTUAL, &z, nullptr); }
                        ++r.recs;
                        if (t == 2 || t == 4) { ++r.hw; ++left; }
                        if (r.st.bad > bad0 && ++nfirst <= 3) std::printf("REALBAD %08x %s call %zu frame %u dump %u pages %u\n", fn.addr, fn.name, q, e.frame, e.dump, e.np);
                        std::fflush(stdout);
                        if (g_synrec > 0 && t != 2 && t != 4) // (round ZL15: NBUT_SYNREC, the synthetic calls on this real call's memory)
                        {
                            if (pool.size() < 256) pool.push_back(c);
                            const int per = std::max(1, std::min(2000, (int)((g_synrec + (long)v.size() - 1) / (long)v.size())));
                            g_curStat = &sst;
                            for (int u = 0; u < per && sslow < 64; ++u)
                            {
                                R5900Context cv = c;
                                synMutate(cv, pool);
                                if (const int jv = sigsetjmp(g_jb, 1))
                                {
                                    g_inCall = 0; g_utDepth = 0; itimerval z{}; setitimer(ITIMER_VIRTUAL, &z, nullptr);
                                    if (jv == 3) ++sgf; else if (jv == 5) { ++snf; if (snf <= 2) std::printf("BAD %08x %s call %d (synrec): the native crashed in the harness\n", fn.addr, fn.name, u); }
                                    else if (jv == 2) ++snob; else ++sslow;
                                    if (g_fast) g_fastImg = nullptr;
                                    std::fflush(stdout);
                                    continue;
                                }
                                itimerval it2{}; const int ms2 = g_callms ? g_callms : 2000; sst.side = 0; it2.it_value.tv_sec = ms2 / 1000; it2.it_value.tv_usec = (ms2 % 1000) * 1000;
                                setitimer(ITIMER_VIRTUAL, &it2, nullptr);
                                g_inCall = 1;
                                const int t2 = test(fn, cv, cur, sst, u, "synrec", true);
                                g_inCall = 0; { itimerval z{}; setitimer(ITIMER_VIRTUAL, &z, nullptr); }
                                ++srun; if (t2 == 2 || t2 == 4) ++shw;
                                std::fflush(stdout);
                            }
                            g_curStat = &r.st;
                        }
                    }
                    if (g_synrec > 0)
                        std::printf("SYNREC %08x %s run %ld compared %ld bad %llu hw %ld slow %ld nobody %ld genfault %ld natfault %ld\n", fn.addr, fn.name, srun, srun - shw,
                                    (unsigned long long)sst.bad + (unsigned long long)snf, shw, sslow, snob, sgf, snf);
                    if (f) std::fclose(f);
                    r.slow = slow; r.nobody = nob;
                    std::printf("REAL %08x %s recorded %zu compared %llu bad %llu hw %d slow %d nobody %d genfault %d natfault %d nodump %d\n", fn.addr, fn.name, v.size(),
                                (unsigned long long)(r.st.calls - (uint64_t)left), (unsigned long long)r.st.bad, left, slow, nob, genf, natf, nodump);
                    std::fflush(stdout);
                    r.state = 2;
                    _Exit(0);
                }
                if (it == g_recs.end())
                    for (int j = 0; j < iters; ++j)
                    {
                        R5900Context c; std::memset(&c, 0, sizeof c);
                        const uint8_t *im = imgs[imgs.size() > 1 ? 1 + rnd() % (imgs.size() - 1) : 0];
                        auto word = [&]() -> uint32_t {
                            switch (rnd() % 8)
                            {
                            case 0: return rnd() % 4 ? (rnd() % 64u) * 16u : rnd() % 8;
                            case 1: return (rnd() % 1024u) * 16u;
                            case 2: { float v = (float)((int)(rnd() % 4000) - 2000) / 16.0f; uint32_t b; std::memcpy(&b, &v, 4); return b; }
                            case 3: return 0x1466000u + (rnd() % 0x1000u) * 16u;
                            default:
                                // a word of the image that looks like a pointer
                                if (g_fast) // (round ZL10: the same draws, each a bit test of the image's pointer map, not a cache miss)
                                {
                                    const uint64_t *pm = ptrMap(im);
                                    for (int t = 0; t < 4000; ++t)
                                    {
                                        const uint32_t k = rnd() % 0x600000u;
                                        if (pm[k >> 6] >> (k & 63) & 1) { uint32_t v; std::memcpy(&v, im + 0x150000u + k * 4u, 4); return v & ~15u; }
                                    }
                                }
                                else
                                for (int t = 0; t < 4000; ++t)
                                {
                                    uint32_t v; std::memcpy(&v, im + 0x150000u + (rnd() % 0x600000u) * 4u, 4);
                                    if (v >= 0x1100000u && v < 0x1F00000u && (v & 3u) == 0u) return v & ~15u;
                                }
                                return 0x1480000u + (rnd() % 0x10000u) * 16u;
                            }
                        };
                        for (int g = 1; g < 32; ++g) SET_GPR_S32(&c, g, (int32_t)word());
                        if (g_wide) // (round ZL6: NBUT_WIDE=1: half the argument registers get an upper word of their own: the 64-bit
                            for (int g = 2; g < 12; ++g) // library routines (__moddi3, _strtod_r's) see more than sign extensions)
                                if (rnd() % 2)
                                {
                                    const uint32_t up = rnd() % 4 == 0 ? (uint32_t)(rnd() % 16) : rnd() % 4 == 0 ? 0xFFFFFFFFu - (uint32_t)(rnd() % 16) : (uint32_t)rnd();
                                    SET_GPR_U64(&c, g, (uint64_t)up << 32 | GPR_U32(&c, g));
                                }
                        if (g_mag && rnd() % 4) // (round ZL6: NBUT_MAG=1: 64-bit numbers of every size in a0..a3, and pairs that share
                            for (int g = 4; g < 8; ++g) // their upper word or their top bits: the long-division routines' every step)
                            {
                                uint64_t v = ((uint64_t)rnd() << 32 | (uint32_t)rnd()) >> (rnd() % 64);
                                switch (rnd() % 8)
                                {
                                case 0: v = 0 - v; break;
                                case 1: if (g > 4) v = GPR_U64(&c, g - 1) + (uint64_t)((int)(rnd() % 7) - 3); break;
                                case 2: if (g > 4) v = (GPR_U64(&c, g - 1) & 0xFFFFFFFF00000000ull) | (uint32_t)rnd(); break;
                                case 3: if (g > 4) v = GPR_U64(&c, g - 1) >> (rnd() % 33) | (uint64_t)(rnd() % 2) << 63; break;
                                case 4: v = (uint64_t)1 << (rnd() % 64); if (rnd() % 2) v -= 1; break;
                                case 5: v = (uint64_t)(0xFFFF0000u | (rnd() % 0x10000u)) << (rnd() % 33); break;
                                case 6: v = rnd() % 2 ? 0x8000000000000000ull : (uint64_t)(rnd() % 2 ? 0xFFFFFFFFu : 0x80000000u) << (rnd() % 2 ? 32 : 0); break;
                                default: break;
                                }
                                SET_GPR_U64(&c, g, v);
                            }
                        for (int g = 0; g < 32; ++g) c.f[g] = (float)((int)(rnd() % 4000) - 2000) / 64.0f;
                        if (g_fedge && rnd() % 2) // (round ZL8: NBUT_FEDGE=1: float arguments at the edges: subnormals, +-0, the largest, huge / tiny)
                            for (int g = 12; g < 20; ++g)
                                if (rnd() % 2)
                                {
                                    static const uint32_t kE[] = {0x00000001u, 0x007FFFFFu, 0x80000010u, 0x00400000u, 0x80000000u, 0x00000000u, 0x7F7FFFFFu, 0xFF7FFFFFu,
                                                                  0x00800000u, 0x80800000u, 0x7F000000u, 0x01000000u, 0x0C800000u, 0x4B000000u, 0x7F800000u};
                                    uint32_t b = rnd() % 3 ? kE[rnd() % (sizeof kE / 4)] : ((rnd() % 256u) << 23 | (rnd() & 0x807FFFFFu));
                                    std::memcpy(&c.f[g], &b, 4);
                                }
                        SET_GPR_U32(&c, 28, 0x141d70u); SET_GPR_U32(&c, 29, 0x1FE0000u); SET_GPR_U32(&c, 31, 4u);
                        for (int g = 1; g < 32; ++g) // (round NB6: VU0 lanes in, the same on both sides)
                            c.vu0_vf[g] = _mm_set_ps((float)((int)(rnd() % 4000) - 2000) / 64.0f, (float)((int)(rnd() % 4000) - 2000) / 64.0f,
                                                     (float)((int)(rnd() % 4000) - 2000) / 64.0f, (float)((int)(rnd() % 4000) - 2000) / 64.0f);
                        c.vu0_acc = c.vu0_vf[1];
                        c.vu0_q = 1.5f;
                        c.vu0_vf[0] = _mm_set_ps(1, 0, 0, 0);
                        // round ZL6: NBUT_CALLMS=<ms>: a synthetic call that takes more CPU time than that (a loop over random memory on
                        // either side) is abandoned, counted apart (SLOW: not compared), and the run goes on with the next call
                        if (g_callms)
                        {
                            if (const int jv = sigsetjmp(g_jb, 1))
                            {
                                g_inCall = 0; g_utDepth = 0; itimerval z{}; setitimer(ITIMER_VIRTUAL, &z, nullptr);
                                if (jv == 3) { ++r.synth; ++r.st.calls; if (++r.st.bad <= 2) std::printf("BAD %08x %s call %d (synthetic): the native called an address with no body, the generated side did not\n", fn.addr, fn.name, j); std::fflush(stdout); }
                                else if (jv == 2) ++r.nobody; else ++r.slow;
                                continue;
                            }
                            g_curStat = &r.st;
                            itimerval it{}; it.it_value.tv_sec = g_callms / 1000; it.it_value.tv_usec = (g_callms % 1000) * 1000;
                            setitimer(ITIMER_VIRTUAL, &it, nullptr);
                            g_inCall = 1;
                        }
                        const int t = test(fn, c, im, r.st, j, "synthetic", true);
                        if (g_callms) { g_inCall = 0; itimerval it{}; setitimer(ITIMER_VIRTUAL, &it, nullptr); }
                        ++r.synth;
                        if (t == 2 || t == 4) ++r.hw;
                        std::fflush(stdout);
                    }
                r.state = 2;
                if (__llvm_profile_write_file) // (round ZL6: NBUT_COV=1: each child its own file, cov-<pid>.profraw beside the harness)
                {
                    static char pf[64];
                    std::snprintf(pf, sizeof pf, "cov-%d.profraw", (int)getpid());
                    __llvm_profile_set_filename(pf);
                    __llvm_profile_write_file();
                }
                _Exit(0);
            }
            ++running;
            continue;
        }
        int s;
        const int p = wait(&s);
        --running;
        for (int k = 0; k < next; ++k)
            if (res[k].pid == p) res[k].sig = WIFSIGNALED(s) ? WTERMSIG(s) : 0;
    }
    uint64_t calls = 0, rc = 0, bad = 0, fb = 0, dead = 0, hw = 0, fd = 0, recfn = 0, recbad = 0; double mr = 0;
    int NP = 0;
    for (int k = 0; k < N; ++k)
    {
        if (!pick[k]) continue;
        ++NP;
        Res &r = res[k];
        calls += r.st.calls; rc += r.recs; bad += r.st.bad; fd += r.st.fdiff; hw += r.hw; recfn += r.recs > 0;
        if (r.st.maxrel > mr) mr = r.st.maxrel;
        if (r.st.bad) { ++fb; recbad += r.recs > 0; }
        if (r.state != 2) { ++dead; std::printf("STOPPED %08x %s after %llu calls (%s): %s, signal %d\n", kFns[k].addr, kFns[k].name, (unsigned long long)r.st.calls, r.recs ? "recorded" : "synthetic", r.st.side == 1 ? "in the generated body" : r.st.side == 2 ? "IN THE NATIVE" : "between", r.sig); }
        if (r.nobody) std::printf("NOBODY %08x %s %d synthetic calls abandoned at a call with no body in the harness (not compared)\n", kFns[k].addr, kFns[k].name, r.nobody); // (rounds ZL7 / ZL10)
        if (r.slow) std::printf("SLOW %08x %s %d synthetic calls abandoned after NBUT_CALLMS=%d ms (not compared)\n", kFns[k].addr, kFns[k].name, r.slow, g_callms); // (round ZL6)
        std::printf("CALLS %08x %s %llu compared, %d of them on hardware or unaligned addresses (left out), %d slow (not compared), %llu bad\n", kFns[k].addr, kFns[k].name, (unsigned long long)r.st.calls, r.hw, r.slow, (unsigned long long)r.st.bad); // (round ZL6: per function)
        if (r.st.maxrel > 1e-6) std::printf("FLOAT %08x %s max rel %.2e\n", kFns[k].addr, kFns[k].name, r.st.maxrel);
        if (r.st.fdiff) std::printf("FDIFF %08x %s %llu float words in %llu calls, max rel %.2e\n", kFns[k].addr, kFns[k].name, (unsigned long long)r.st.fdiff, (unsigned long long)r.st.calls, r.st.maxrel); // (round ZL2)
    }
    std::printf("[nbut] functions %d (%llu with recorded calls), calls %llu (%llu recorded, %llu on hardware or unaligned addresses left out), bad %llu in %llu functions (%llu recorded), stopped %llu, float words that differ %llu, max rel %.2e\n", NP,
                (unsigned long long)recfn, (unsigned long long)calls, (unsigned long long)rc, (unsigned long long)hw, (unsigned long long)bad, (unsigned long long)fb, (unsigned long long)recbad, (unsigned long long)dead, (unsigned long long)fd, mr);
    return bad ? 1 : 0;
}
'''

if __name__ == '__main__':
    sys.exit(main())
