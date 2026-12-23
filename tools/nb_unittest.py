#!/usr/bin/env python3
"""nb_unittest.py: round NB1's host test (docs/decomp_nb1.md section "Checks"): every native of tools/nb_decomp.py against the recompiler's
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
DYN = os.environ.get('NBUT_DYN') == '1'
GLOBALS = os.environ.get('NBUT_GLOBALS') == '1'
# round ZL7 (docs/decomp_zl7.md section 3): NBUT_FROZEN=<file> (hex addresses, at build time): the natives the game's table already holds for
# these functions (zl6's, docs/zl7_freeze.txt) answer the generated side's calls of them too (utFind: their wrapper), as in the game a lifted
# body's call reaches the native through its slot. The function under test is its generated text on one side, its native on the other, both
# over the same callees; a frozen native's own difference from its generated text (round ZL6's proof) no longer shows as its callers'.
FROZEN = {int(l.split()[0], 16) for l in open(os.environ['NBUT_FROZEN']) if l.strip() and l[0] != '#'} if os.environ.get('NBUT_FROZEN') else set()
# round ZL9 (docs/decomp_zl9.md section 1): NBUT_CALLEE_RET=1 (every synthetic call) / 2 (half of them): callee-return injection. In such a
# call every call the function under test makes itself (depth 0: a jal / jalr / tail jump of the generated body, a direct call of another
# native, a slot:: / z2c:: / host:: / slot::dyn call of the native) answers with randomized but plausible results instead of running: v0 / v1,
# f0..f3 and the VU0 lanes (and Q) nb_abi says the callee may write (OUT & MAY), drawn from a per-call seed. The generated side draws the seed
# and records the call (its target, every argument register, the VU0 file); the native side replays the record in order and its call must
# name the same target with the same arguments (those it passes that the callee reads, nb_abi IN; the VU0 lanes the callee reads), so the
# function's callee-dependent branches are walked and what it hands its callees is compared. The C library stand-ins (memset, strcmp, the
# soft-float doubles ...) are not injected: they run on both sides. The natives' direct calls of other natives reach the stubs through a copy
# of the tested function's text (ut_inj.cpp, namespace nb::utj_<address>, where a function object of each callee's name hides the real one;
# NBUT_COV maps its branches back to the native's own lines: ut_inj.map, tools/zl6_cov.py).
INJ = int(os.environ.get('NBUT_CALLEE_RET', '0') or 0)
FLAGS = ['-std=c++20', '-DUSE_SSE2NEON', '-DNB_UNITTEST', '-Wno-everything', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-I' + MAIN + '/build/cmake/_deps/sse2neon-src', '-I' + REPO + '/game/overrides',
         '-I' + REPO + '/PS2Recomp/ps2xRuntime/include', '-I' + REPO + '/PS2Recomp/ps2xRuntime/include/runtime', '-I' + REPO + '/PS2Recomp/ps2xIOP/include', '-I' + RUN]

PRE = r'''
#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
bool utCall(PS2Runtime::RecompiledFunction f, uint32_t target, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ret);
PS2Runtime::RecompiledFunction utFind(uint32_t target); // (round ZL4: a call / jump by address: the harness's own table of the bodies)
[[noreturn]] void utNoBody(); // (round ZL7: a call to an address with no body: the synthetic call is abandoned (NBUT_CALLMS), else the run stops)
bool utDynStop(uint32_t target); // (round ZL9: NBUT_DYNSTOP)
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
#define PS2_TAIL_GUEST_KNOWN(target, fn) (ctx->pc = (target), (void)utTail(&fn, target, rdram, ctx, runtime))
bool utTail(PS2Runtime::RecompiledFunction f, uint32_t target, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // (round ZL9: NBUT_CALLEE_RET)
#define PS2_JUMP_GUEST(target) (void)utCall(utFind(target), target, rdram, ctx, runtime, 0)
#define PS2_CHECKPOINT_DUE_AT(pc) false
extern uint64_t g_unaligned; extern uint32_t g_unalAddr, g_unalSize; void utUnalTrap();
uint8_t *utWhere(uint8_t *rdram, uint32_t a, uint32_t n);
template <class T> static inline T utRead(uint8_t *rdram, uint32_t a) { if (a & (sizeof(T) - 1u)) { if (!g_unaligned++) g_unalAddr = a, g_unalSize = sizeof(T), utUnalTrap(); } if (sizeof(T) == 16) a &= ~15u; T v; std::memcpy(&v, utWhere(rdram, a, sizeof v), sizeof v); return v; }
template <class T> static inline void utWrite(uint8_t *rdram, uint32_t a, T v) { if (a & (sizeof(T) - 1u)) { if (!g_unaligned++) g_unalAddr = a, g_unalSize = 100 + sizeof(T); } if (sizeof(T) == 16) a &= ~15u; std::memcpy(utWhere(rdram, a, sizeof v), &v, sizeof v); }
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


if DYN:
    # (round ZL7: a jal whose word the game's linker writes, PS2_CALL_GUEST_KNOWN(<the word's target>, <the placeholder's body>): the runtime
    # runs what the table holds for the target (ps2_runtime.h callGuestKnownBody: fn, not known, when they differ), as nb_rt.h linkjal does
    # for the native; the harness ran the placeholder's body on the generated side whatever the word said)
    PRE = PRE.replace('#define PS2_CALL_GUEST_KNOWN(target, fn, ret, src, kind, name) utCall(&fn, target, rdram, ctx, runtime, ret)',
                      '#define PS2_CALL_GUEST_KNOWN(target, fn, ret, src, kind, name) utCall(utFind(target), target, rdram, ctx, runtime, ret)')
    assert 'utCall(utFind(target), target, rdram, ctx, runtime, ret)\n#define PS2_CALL_GUEST_NOCHK' in PRE

# round ZL9 (NBUT_CALLEE_RET): the C library stand-ins utStub runs as the library would; never injected (the natives call nb::lib)
NOINJ_NAMES = A.LIBCALLS | {'__kernel_sinf', '__kernel_cosf', 'fptodp', 'dptofp', '__floatdisf', 'litodp', 'dptoli', 'dpcmp', 'dpadd', 'dpsub',
                            'dpmul', 'dpdiv'}
SAVED_G = set(range(16, 24)) | {0, 26, 27, 28, 29, 30, 31}


def split_params(t):
    out, d, cur = [], 0, ''
    for ch in t:
        if ch in '<(':
            d += 1
        elif ch in '>)':
            d -= 1
        if ch == ',' and d == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def inj_build(a, P, nb, tested, gen, stubs, slots, z2, host, h):
    """round ZL9: NBUT_CALLEE_RET's pieces: ut_inj.cpp's text (each tested native's copy over stubs of its native callees, with the line map
    tools/zl6_cov.py reads), the callee table kUtAbi (what each callee reads and may write, nb_abi + the natives' / bound interfaces) and
    kUtNoInj (the library stand-ins) appended to h. Returns (the natives that have a copy, ut_inj.cpp's text)."""
    OVD = os.path.join(REPO, 'game/overrides')
    files = {n: open(os.path.join(OVD, n)).read() for n in sorted(os.listdir(OVD)) if re.fullmatch(r'nb_native_\d+\.cpp', n)}
    byname = {v[0]: k for k, v in nb.items()}
    src = ['// ut_inj.cpp: round ZL9 (tools/nb_unittest.py NBUT_CALLEE_RET): copies of the tested natives over stubs of their callees. Generated.',
           '#include "nb_native.h"', '#include "nb_entry.h"', '#include <type_traits>', '#include <cstring>',
           'R5900Context *utInjNat(uint32_t target, const int16_t *L, const uint64_t *V, int n, const int16_t *outs);',
           'static inline uint64_t utB(float v) { uint32_t b; std::memcpy(&b, &v, 4); return b; }',
           'static inline uint64_t utB(uint64_t v) { return v; }', 'static inline uint64_t utB(int64_t v) { return (uint64_t)v; }',
           'template <class T> static inline uint64_t utB(T v) { return (uint32_t)v; }',
           'template <class T> static inline T utR(R5900Context *c, int loc) { if constexpr (std::is_same_v<T, float>) return c->f[loc - 64]; '
           'else if constexpr (std::is_same_v<T, uint64_t> || std::is_same_v<T, int64_t>) return (T)Ps2GprU64(c, loc); else return T((uint32_t)Ps2GprU32(c, loc)); }']
    lmap, ok, abi, consts = [], set(), {}, {}
    callees = set()

    def outs_of(t):
        f = P.fns.get(t)
        o = {2, 3, A.F}
        if f is not None:
            m = f.OUT & f.MAY
            o |= {l for l in range(1, 26) if m >> l & 1 and l not in SAVED_G}
            o |= {l for l in range(A.F, A.F + 20) if m >> l & 1}
            o |= {l for l in list(range(A.VFL + 4, A.NLOC)) + [A.VQ] if m >> l & 1}
        return o
    for x in sorted(tested):
        name = P.names.get(x)
        if x not in nb or not name:
            continue
        nm = nb[x][0]
        hit = None
        for fnm, txt in files.items():
            m = re.search(r'(?m)^[A-Za-z][^\n;]*?[ *&]%s\([^\n;]*\)\n\{\n' % re.escape(nm), txt)
            if m:
                e = txt.find('\n}\n', m.end())
                hit = (fnm, txt, m.start(), e + 3)
                break
        if not hit:
            print('NBUT_CALLEE_RET: %08x %s: no text found, not injected' % (x, nm))
            continue
        fnm, txt, b0, b1 = hit
        body = txt[b0:b1]
        head, rest = body.split('\n{\n', 1)
        cs = sorted({c for c in re.findall(r'(?<![\w:.>])(\w+)\(', rest) if c in byname})
        if nm in cs or any(re.search(r'&\s*%s\b' % re.escape(c), rest) for c in cs):
            print('NBUT_CALLEE_RET: %08x %s: calls itself or takes a callee\'s address, not injected' % (x, nm))
            continue
        line0 = txt.count('\n', 0, b0) + 1
        # (the integer and float literals of the native's text: values its branches compare against, drawn by utPlaus / the input fill)
        iv = set()
        for m in re.finditer(r'(?<![\w.])(0x[0-9a-f]+|\d+)(?:u|ull|ll)?\b(?!\.)', rest):
            v = int(m.group(1), 0)
            if v < 0x100000:
                iv |= {v, v + 1, v - 1 if v else 0, (-v) & 0xFFFFFFFF}
        fv = {float(m.group(1)) for m in re.finditer(r'(?<![\w.])(\d+\.\d*(?:e[-+]?\d+)?)f\b', rest)}
        fv |= {float(v) for v in iv if v < 4096} | {-x for x in fv}
        consts[x] = (sorted(iv)[:400], sorted(fv)[:400])
        src.append('namespace nb::utj_%x\n{' % x)
        for c in cs:
            t = byname[c]
            cn, ins, pt, outs, rt, decl = nb[t][:6]
            mm = re.match(r'(.*?)\b%s\((.*)\)$' % re.escape(cn), decl.strip())
            ret, ps = mm.group(1).strip(), split_params(mm.group(2))
            pn = [re.search(r'(\w+)$', q).group(1) for q in ps]
            L = [str(l + (1000 if i < len(pt) and pt[i] == 'l' else 0)) for i, l in enumerate(ins)]
            V = ['utB(%s)' % pn[i] for i in range(len(ins))]
            body_s = ['static const int16_t L[] = {%s}; const uint64_t V[] = {%s};' % (', '.join(L + ['-1']), ', '.join(V + ['0'])),
                      'static const int16_t O[] = {%s};' % ', '.join([str(o) for o in outs] + ['-1']),
                      'R5900Context *const c = ::utInjNat(0x%xu, L, V, %d, O);' % (t, len(ins))]
            for i in range(1, len(outs)):
                q = ps[len(ins) + i - 1]
                ty = q.rsplit('&', 1)[0].strip()
                body_s.append('%s = utR<%s>(c, %d);' % (pn[len(ins) + i - 1], ty, outs[i]))
            if ret != 'void':
                body_s.append('return utR<%s>(c, %d);' % (ret, outs[0]))
            src.append('struct T_%s { %s operator()(%s) const { %s } };' % (cn, ret, ', '.join(ps), ' '.join(body_s)))
            src.append('static constexpr T_%s %s{};' % (cn, cn))
            callees.add(t)
            abi.setdefault(t, set()).update(outs)
        start = len('\n'.join(src).split('\n')) + 1
        src.append(body.rstrip('\n'))
        end = start + body.rstrip('\n').count('\n')
        lmap.append((start, end, os.path.join(OVD, fnm), line0))
        src.append('}')
        h.append('namespace nb::utj_%x { %s; }' % (x, head.strip()))
        ok.add(x)
        f = P.fns.get(x)
        for c in (f.calls if f else ()):
            o = P.owner(c)
            if o is not None:
                callees.add(o)
    for e in slots + z2 + host:
        if e[0] in callees or True:
            abi.setdefault(e[0], set()).update(e[-1])
    for t in callees:
        abi.setdefault(t, set()).update(outs_of(t))
    # the table: address, GPR / FPR IN masks, VU0 lanes read, locations written
    rows = []
    for t in sorted(abi):
        f = P.fns.get(t)
        gi = sum(1 << l for l in range(32) if f is not None and f.IN >> l & 1) if f is not None else 0xFFFFFFFF
        fi = sum(1 << (l - A.F) for l in range(A.F, A.F + 32) if f.IN >> l & 1) if f is not None else 0xFFFFFFFF
        vi = [l for l in list(range(A.VFL + 4, A.NLOC)) + [A.VQ] if f is not None and f.IN >> l & 1]
        o = sorted(abi[t] | {2, 3, A.F})
        h.append('static const int16_t kAbiV_%x[] = {%s}; static const int16_t kAbiO_%x[] = {%s};' % (t, ', '.join(map(str, vi + [-1])), t, ', '.join(map(str, o + [-1]))))
        rows.append('{0x%xu, 0x%xu, 0x%xu, kAbiV_%x, kAbiO_%x}' % (t, gi & 0xFFFFFFFF, fi & 0xFFFFFFFF, t, t))
    h.append('struct UtAbi { uint32_t a, gin, fin; const int16_t *vin, *out; }; static const UtAbi kUtAbi[] = {%s};' % (', '.join(rows) or '{0u, 0u, 0u, nullptr, nullptr}'))
    noinj = sorted(x for x in stubs if (P.names.get(x) or gen[x].rsplit('_0x', 1)[0]).replace('ps2_', '') in NOINJ_NAMES)
    h.append('static const uint32_t kUtNoInj[] = {%s};' % ', '.join(['0x%xu' % x for x in noinj] + ['0xFFFFFFFFu']))
    for x in sorted(consts):
        iv, fv = consts[x]
        h.append('static const uint32_t kCI_%x[] = {%s}; static const float kCF_%x[] = {%s};' % (
            x, ', '.join(['0x%xu' % v for v in iv] + ['0u']), x, ', '.join([('%.9g' % v) + ('f' if re.search(r'[.e]', '%.9g' % v) else '.0f') for v in fv] + ['0.0f'])))
    h.append('struct UtConsts { uint32_t a; const uint32_t *ci; int ni; const float *cf; int nf; }; static const UtConsts kUtConsts[] = {%s};' % (
        ', '.join('{0x%xu, kCI_%x, %d, kCF_%x, %d}' % (x, x, len(consts[x][0]) + 1, x, len(consts[x][1]) + 1) for x in sorted(consts)) or '{0u, nullptr, 0, nullptr, 0}'))
    json_map = '\n'.join('%d %d %s %d' % r for r in lmap)
    open(os.path.join(a.out, 'ut_inj.map'), 'w').write(json_map + '\n')
    print('NBUT_CALLEE_RET: %d of %d tested natives have an injection copy, %d callees in the table' % (len(ok), len(tested), len(abi)))
    return ok, '\n'.join(src) + '\n'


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
    # round ZL7 (docs/decomp_zl7.md section 4): NBUT_DYN=1: every function whose address is taken (nb_abi P.taken: a data word, a lui pair,
    # no direct caller) in the harness too, so an indirect call (the generated body's jalr, the native's slot::dyn) finds a body
    if DYN:
        work += sorted(P.taken)
    while work:
        x = work.pop()
        if x in need or x in stubs or x not in gen:
            continue
        txt = open(os.path.join(RUN, gen[x] + '.cpp')).read()
        if '// Address: 0x' not in txt or P.names.get(x) in S.SOFT:
            stubs.add(x)
            continue
        need.add(x)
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
    h = [PRE, '#include "nb_native.h"', '#include "nb_entry.h"', '#include <csetjmp>', '#include <execinfo.h>', '#include <cstdio>', '#include <cstdlib>', '#include <cmath>', '#include <unistd.h>',
         '#include <sys/wait.h>', '#include <sys/mman.h>', '#include <sys/time.h>', '#include <ctime>', '#include <csignal>', '#include <vector>', '#include <string>', '#include <fstream>', '#include <map>', HARNESS]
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
    for x, n, r, ps, ins, outs in slots:
        if x not in gen and not INJ:  # (round NB9: the sub-thread switch's second entries, host code with no generated body: a sleep or a jump ends the run on both sides)
            h.append('%s %s(%s) { std::fprintf(stderr, "UTSTOP slot %s\\n"); ::_Exit(9); }' % (r, n, ', '.join(ps + ['uint32_t ra']), n))
            continue
        s = ['UtSlot u;']
        for p, loc in zip(ps, ins):
            v = p.rsplit(' ', 1)[1]
            if loc == 29:
                s.append('u.gm |= 1ull << 29;')  # (round ZL9: the callee takes sp: compared under NBUT_CALLEE_RET)
                continue
            s.append(('u.f(%d, %s);' % (loc - A.F, v)) if loc >= A.F else ('u.l(%d, %s);' % (loc, v)) if p.startswith('uint64') else 'u.i(%d, %s);' % (loc, v))
        # (round ZL7: NBUT_FROZEN: what utFind gives, a frozen native's wrapper as on the generated side's calls)
        fx = ('(utFind(0x%xu) ? utFind(0x%xu) : &::%s)' % (x, x, gen[x])) if x in FROZEN else '&::%s' % gen[x] if x in gen else 'nullptr'  # (round ZL9: no body: only an injected call gets past UtSlot::run)
        s.append('u.run(%s, 0x%x, %s, ra);' % (fx, x, 'sp' if 29 in ins else '(uint32_t)u.sp0'))
        for i in range(1, len(outs)):
            v = ps[len(ins) + i - 1].split('&')[1]
            s.append('%s = %s;' % (v, 'u.c->f[%d]' % (outs[i] - A.F) if outs[i] >= A.F else 'GPR_U64(u.c, %d)' % outs[i]))
        if outs:
            s.append('return u.c->f[%d];' % (outs[0] - A.F) if outs[0] >= A.F else 'return GPR_U64(u.c, %d);' % outs[0])
        h.append('%s %s(%s) { %s }' % (r, n, ', '.join(ps + ['uint32_t ra']), ' '.join(s)))
    h.append('uint32_t reg(int r) { g_injRegRead |= 1ull << r; return GPR_U32(g_utCtx, r); } float freg(int r) { g_injFRegRead |= 1u << r; return g_utCtx->f[r]; }  // (round ZL9: the pass-through registers of a slot::dyn call)')
    h.append('void sreg(int r, uint32_t v) { SET_GPR_U64(g_utCtx, r, (uint64_t)(int64_t)(int32_t)v); } void sregl(int r, uint64_t v) { SET_GPR_U64(g_utCtx, r, v); } '
             'void sfreg(int r, float v) { g_utCtx->f[r] = v; }  // (round ZL13: as nb_rt.cpp)')
    h.append('Vu vufile() { return {reinterpret_cast<float *>(&g_utCtx->vu0_vf[0]), reinterpret_cast<float *>(&g_utCtx->vu0_acc), &g_utCtx->vu0_q, reinterpret_cast<char *>(&g_utCtx->r[0])}; }  // (round NB6; NB8: the GPRs)')
    if DYN:
        # (round ZL7: slot::dyn as nb_rt.cpp's: the arguments in a0-a3 / t0-t3 / f12-f19, t9 the target, through the target's body as the
        # harness finds it (utFind, the generated side's jalr finds the same one); no body: the run stops, as on the generated side)
        h.append('uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12, '
                 'float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra) { '
                 'if (utDynStop(target)) { std::fprintf(stderr, "UTDYNSTOP %08x\\n", (unsigned)target); ::utNoBody(); } PS2Runtime::RecompiledFunction fn = utFind(target); if (!fn && !utInjHere(target)) { std::fprintf(stderr, "UTSTOP slot::dyn %08x (no body in the harness)\\n", (unsigned)target); ::utNoBody(); } '
                 'UtSlot u; u.i(4, a0); u.i(5, a1); u.i(6, a2); u.i(7, a3); u.i(8, t0); u.i(9, t1); u.i(10, t2); u.i(11, t3); '
                 'u.f(12, f12); u.f(13, f13); u.f(14, f14); u.f(15, f15); u.f(16, f16); u.f(17, f17); u.f(18, f18); u.f(19, f19); u.i(25, target); '
                 'g_injDyn = true; u.run(fn, target, sp, ra); g_injDyn = false; r_f0 = u.c->f[0]; return GPR_U32(u.c, 2); }')
    else:
        # an indirect call stops the run on both sides (the generated body's jalr has no function in the harness either)
        h.append('uint32_t dyn(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float, float, float, float, float, float, float, '
                 'uint32_t, float &, uint32_t) { std::fprintf(stderr, "UTSTOP slot::dyn\\n"); ::_Exit(9); }')
    h.append('}')
    h.append('namespace nb\n{\nvoid tick(uint32_t) {}\n}')
    only = {int(x, 16) for x in a.only.split(',') if x}
    # (the ones the generated side reaches by direct calls from the functions under test: their whole direct-call closure)
    reach, todo = set(only), list(only)
    while todo and FROZEN:
        f = P.fns.get(todo.pop())
        for t in (f.calls if f else ()):
            o = P.owner(t)
            if o is not None and o not in reach:
                reach.add(o)
                todo.append(o)
    froz = sorted(x for x in FROZEN if x in nb and x not in only and x in reach and x in bodies)
    for x in froz:
        h.append('static void a_%x(uint8_t *, R5900Context *, PS2Runtime *);' % x)
    h.append('static const struct { uint32_t a; PS2Runtime::RecompiledFunction f; } kUtFrozen[] = {%s};' % (
        ', '.join('{0x%xu, &a_%x}' % (x, x) for x in froz) or '{0u, nullptr}'))
    # round ZL4: utFind(address): the bodies and stubs of the harness by address, for calls / jumps the generated text makes by address
    for x in bodies:
        h.append('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % gen[x])
    # (a target inside a body (a second entry: the generated body switches on ctx->pc, as the runtime's table maps such an address to it): the
    # body whose range holds it)
    h.append('static const struct { uint32_t a, e; PS2Runtime::RecompiledFunction f; } kUtFind[] = {%s};' % ', '.join(
        '{0x%xu, 0x%xu, &::%s}' % (x, P.fns[x].end if x in P.fns else x + 4, n) for x, n in utf))
    if DYN:
        # (round ZL7: the placeholder 0x1b7b60, nb_abi.PLACEHOLDER: a jal the game's linker writes before the module runs. Its target is
        # not in the ELF; the placeholder's own body (the kernel's unresolved-import handler, 0x1b7798) is never what the game runs there
        # and does not keep the callee-saved registers, so the harness models the linked function as an ABI one: v0 / f0 from its
        # first argument (a0, f12: what every site sets; which others a linked function reads the harness does not know, and natives pass 0
        # where the linked function's interface has no argument), every other register and the memory kept. Both sides reach it the same way: the generated jal through utFind, the
        # native's slot::dyn(linkjal<pc>()) through utFind)
        # (round ZL7: NBUT_PHMEM=1: the model also reads 64 bytes behind each argument register a0..a3 that looks like a RAM pointer and
        # answers with them in v0 / f0, so what a function hands the linked function (a matrix on its stack: DEBUG_disp_box_object) shows)
        h.append('static void utPlaceholder(uint8_t *rd, R5900Context *c, PS2Runtime *) { uint32_t fb; std::memcpy(&fb, &c->f[12], 4); '
                 'uint32_t h = (GPR_U32(c, 4) * 0x9E3779B1u ^ fb * 0x85EBCA77u) * 0xC2B2AE3Du; float add = 1.0f; '
                 + ('for (int r = 4; r < 8; ++r) { const uint32_t p = GPR_U32(c, r); if (p >= 0x100000u && p <= 0x2000000u - 64u && !(p & 3u)) '
                    'for (int i = 0; i < 16; ++i) { uint32_t w; std::memcpy(&w, rd + p + 4u * (uint32_t)i, 4); h = (h ^ w) * 0x9E3779B1u + (uint32_t)r; } } '
                    'add = (float)(h >> 28); { uint32_t k; std::memcpy(&k, rd + 0x1F70000u, 4); const uint32_t at = 0x1F70010u + (k++ % 64u) * 256u; std::memcpy(rd + 0x1F70000u, &k, 4); '
                    'for (int r = 4; r < 8; ++r) { const uint32_t p = GPR_U32(c, r); if (p >= 0x100000u && p <= 0x2000000u - 64u && !(p & 3u)) std::memcpy(rd + at + 64u * (uint32_t)(r - 4), rd + p, 64); } } '
                    if os.environ.get('NBUT_PHMEM') == '1' else '') +  # (and copies those bytes to a ring at 0x1F70010, compared: the callers of a
                    # debug draw read neither its v0 nor its f0)
                 'Ps2SetGpr64(c, 2, (h & 3) == 0 ? 0ull : (uint64_t)(int64_t)(int32_t)(h >> 2)); c->f[0] = c->f[12] * 0.5f + add; }')
    h.append(('PS2Runtime::RecompiledFunction utFind(uint32_t t) { %s%sconst size_t N' % ('if (t == 0x1b7b60u) return &utPlaceholder; ' if DYN else '',
              '{ size_t lo = 0, hi = sizeof kUtFrozen / sizeof kUtFrozen[0]; while (lo < hi) { const size_t m = (lo + hi) / 2; if (kUtFrozen[m].a < t) lo = m + 1; else hi = m; } '
              'if (lo < sizeof kUtFrozen / sizeof kUtFrozen[0] && kUtFrozen[lo].a == t && kUtFrozen[lo].f) return kUtFrozen[lo].f; } ' if FROZEN else '')) +
             ' = sizeof kUtFind / sizeof kUtFind[0]; size_t lo = 0, hi = N; while (lo < hi) { const size_t m = (lo + hi) / 2; '
             'if (kUtFind[m].a <= t) lo = m + 1; else hi = m; } return lo > 0 && t < kUtFind[lo - 1].e ? kUtFind[lo - 1].f : nullptr; }')
    injok, injsrc = set(), ''
    if INJ:
        injok, injsrc = inj_build(a, P, nb, only - FROZEN, gen, stubs, slots, z2, host, h)
    else:
        h.append('struct UtAbi { uint32_t a, gin, fin; const int16_t *vin, *out; }; static const UtAbi kUtAbi[] = {{0u, 0u, 0u, nullptr, nullptr}}; '
                 'static const uint32_t kUtNoInj[] = {0xFFFFFFFFu}; '
                 'struct UtConsts { uint32_t a; const uint32_t *ci; int ni; const float *cf; int nf; }; static const UtConsts kUtConsts[] = {{0u, nullptr, 0, nullptr, 0}};')
    h.append('static const UtFn kFns[] = {')
    nat = []
    for k, x in enumerate(sorted(nb)):
        name, ins, pt, outs, rt, decl, hold, part = nb[x][:8]
        if only and x not in only and x not in froz:
            continue
        args = ['e.f(%d)' % (l - A.F) if l >= A.F else ('e.l(%d)' if pt[i] == 'l' else 'e.i(%d)') % l for i, l in enumerate(ins)]
        pre = post = ''
        for i in range(1, len(outs)):
            pre += '%s r%d; ' % ({'f': 'float', 'i': 'uint32_t', 'l': 'uint64_t'}[rt[i]], i)
            args.append('r%d' % i)
            post += ' e.sf(%d, r%d);' % (outs[i] - A.F, i)
        def callf(ns):
            c = '%s::%s(%s)' % (ns, name, ', '.join(args))
            return c + ';' if not outs else ('e.sf(0, %s);' if outs[0] == A.F else 'e.sl(2, %s);' if rt[0] == 'l' else 'e.si(2, %s);') % c
        c = callf('nb')
        if x in injok:  # (round ZL9: NBUT_CALLEE_RET: an injected call runs the copy whose callees are the stubs)
            c = 'if (g_inj) { %s%s%s } else { %s%s%s }' % (pre, callf('nb::utj_%x' % x), post, pre, c, post)
            pre = post = ''
        nat.append('static void n_%x(R5900Context *cx) { g_utCtx = cx; Entry e(cx, cx->pc); %s%s%s }' % (x, pre, c, post))
        if x in froz:
            nat.append("static void a_%x(uint8_t *rdram, R5900Context *c, PS2Runtime *) { R5900Context *const o = g_utCtx; uint8_t *const m = g_ps2gmRdram; g_ps2gmRdram = rdram; n_%x(c); g_utCtx = o; g_ps2gmRdram = m; }  // (the native over the calling side's memory)" % (x, x))
            continue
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
        h.append('    {0x%xu, "%s", &::%s, &n_%x, %d, 0x%xu, vu_%x, %d},' % (x, P.names[x], gen[x], x, m, mask, x, 1 if x in injok else 0))
    h.append('};')
    # round ZL7: NBUT_GLOBALS=1: the scalar globals each tested native names (g::i32_XXXXXXXX ...: its text in game/overrides), so the
    # synthetic calls vary them (the ELF image alone walks every branch on a global one way only)
    gl = []
    if GLOBALS:
        txt = ''.join(open(os.path.join(REPO, 'game/overrides', n)).read() for n in sorted(os.listdir(os.path.join(REPO, 'game/overrides')))
                      if n.startswith('nb_native_') and n.endswith('.cpp'))
        for x in sorted(only):
            m = re.search(r'(?m)^[A-Za-z][^\n;]*?[ *&]%s\([^\n;]*\)\n\{\n' % re.escape(P.names.get(x, '')), txt) if x in P.names else None
            if not m:
                continue
            e = txt.find('\n}\n', m.end())
            sz = {'i32': 4, 'u32': 4, 'f32': 4, 'p': 4, 'i16': 2, 'u16': 2, 'i8': 1, 'u8': 1, 'u64': 8, 'i64': 8}
            gs = sorted({(int(a_, 16), sz[t]) for t, a_ in re.findall(r'\bg::([a-z0-9]+)_([0-9a-f]{8})\b', txt[m.end():e]) if t in sz})
            if gs:
                gl.append('{0x%xu, {%s}}' % (x, ', '.join('{0x%xu, %d, %d}' % (a_, n_, 1 if t_ else 0) for (a_, n_), t_ in
                                                           zip(gs, [re.search(r'\bg::f32_%08x\b' % a_, txt[m.end():e]) is not None for a_, n_ in gs]))))
    h.append('struct UtGlob { uint32_t a; int n, fl; }; static const std::vector<std::pair<uint32_t, std::vector<UtGlob>>> kGlobs = {%s};' % ', '.join(gl))
    h.append(MAINC)
    i = h.index('static const UtFn kFns[] = {')
    h[i:i] = nat
    p = os.path.join(a.out, 'ut_main.cpp')
    open(p, 'w').write('\n'.join(h))
    tus.append((p, '-O1'))
    for n in sorted(os.listdir(os.path.join(REPO, 'game/overrides'))):
        if re.fullmatch(r'nb_native_\d+\.cpp', n):
            tus.append((os.path.join(REPO, 'game/overrides', n), '-O1'))
    pi = os.path.join(a.out, 'ut_inj.cpp')  # (round ZL9: NBUT_CALLEE_RET's copies; empty without it)
    if not os.path.exists(pi) or open(pi).read() != injsrc:
        open(pi, 'w').write(injsrc)
    tus.append((pi, '-O1'))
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
        cov = ['-fprofile-instr-generate', '-fcoverage-mapping'] if COV and re.search(r'(nb_native_\d+|ut_inj)\.cpp$', src) else []
        r = subprocess.run(['nice', 'clang++'] + FLAGS + cov + [o, '-c', src, '-o', obj] + (['-Druntime=((UtRt*)runtime_)'] if False else []), capture_output=True, text=True)
        return '%s\n%s' % (src, '\n'.join([l for l in r.stderr.split('\n') if 'error' in l][:8])) if r.returncode else None
    with ThreadPoolExecutor(a.jobs) as ex:
        bad = [x for x in ex.map(cc, tus) if x]
    if bad:
        print('\n'.join(bad[:8]))
        return 1
    exe = os.path.join(a.out, 'ut')
    r = subprocess.run(['clang++', '-o', exe] + (['-fprofile-instr-generate'] if COV else ['-Wl,-U,___llvm_profile_write_file', '-Wl,-U,___llvm_profile_set_filename']) + objs, capture_output=True, text=True)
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
bool g_ps2FpuSetcsrNearest = false, g_ps2xFpuZeroFast = false;
static const uint32_t kRam = 0x2000000u, kGuard = 0x10000u;
static uint8_t *g_bufA, *g_bufB, *g_spr;
static uint32_t g_sp = 0x1F00000u; // the native side's stack for callees that get none (inside the part not compared)
static uint64_t g_outside = 0;
static uint32_t g_outAddr = 0;
uint64_t g_unaligned = 0; uint32_t g_unalAddr = 0, g_unalSize = 0;
// (round ZL9: NBUT_UNALTRAP=1: SIGTRAP at a call's first unaligned read, for a debugger's backtrace)
__attribute__((noinline)) void utUnalTrap() { static const bool t = [] { const char *e = std::getenv("NBUT_UNALTRAP"); return e && e[0] == '1'; }(); static int n = 0; if (t && n++ < 6) { void *f[14]; const int k = backtrace(f, 14); std::printf("UNALBT %08x size %u\\n", g_unalAddr, g_unalSize); std::fflush(stdout); backtrace_symbols_fd(f, k, 1); } }
static uint8_t *where(uint8_t *rdram, uint32_t a, uint32_t n)
{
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
// round ZL9 (NBUT_CALLEE_RET): this synthetic call injects (g_inj); the depth of calls below the function under test (0: its own calls);
// the generated side's record of its calls, the native side's place in it, the first difference found
bool g_inj = false;
int g_injDepth = 0;
// round ZL9: NBUT_DYNSTOP=1: in a synthetic call that does not inject, a slot::dyn into game code (>= 0x1000000) abandons the call (NOBODY): the
// target is a synthetic word (an argument or a field), not a callback of that site, and its body reads registers the native passes as it found
// them (slot::reg) where the generated side's hold the lifted body's temporaries (updateVolumeShapePQSGeo 2691, charrootdyn_HslidecollisionCB
// 2223). The injected half compares those sites (the target and the interface's arguments)
bool g_synthCall = false;
static const bool g_dynStop = [] { const char *e = std::getenv("NBUT_DYNSTOP"); return e && e[0] == '1'; }();
bool utDynStop(uint32_t target) { return g_dynStop && g_synthCall && !g_inj && target >= 0x1000000u; }
bool g_injDyn = false; // (round ZL9: the native side's call is a slot::dyn one)
uint64_t g_injRegRead = 0; uint32_t g_injFRegRead = 0; // (round ZL9: the registers the native read with slot::reg / freg since its last call)
bool utInjHere(uint32_t target); // (MAINC: g_inj, depth 0, not a library stand-in)
void utInjGen(uint32_t target, R5900Context *ctx);
R5900Context *utInjNat(uint32_t target, const int16_t *L, const uint64_t *V, int n, const int16_t *outs);
R5900Context *utInjCtx(uint32_t target, R5900Context *c, uint64_t gm, uint64_t wm, uint32_t fm, bool vu);
void utInjAgain(); // (the last native-side injection's writes once more, on the thread's context)
bool utCall(PS2Runtime::RecompiledFunction f, uint32_t target, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ret)
{
    if (utInjHere(target)) { utInjGen(target, ctx); ctx->pc = ret; return true; } // (round ZL9: the callee's results injected, the call recorded)
    if (!f)
    { std::fprintf(stderr, "UTSTOP call of %08x (no body in the harness), ra %08x\n", (unsigned)target, (unsigned)ret); utNoBody(); }  // (round ZL4: why a run stops)
    ctx->pc = target;
    ++g_injDepth;
    f(rdram, ctx, runtime);
    --g_injDepth;
    ctx->pc = ret;
    return true;
}
bool utTail(PS2Runtime::RecompiledFunction f, uint32_t target, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (utInjHere(target)) { utInjGen(target, ctx); return true; }
    ++g_injDepth;
    f(rdram, ctx, runtime);
    --g_injDepth;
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
void PS2Runtime::jumpGuestSlow(PS2Runtime::RecompiledFunction, uint8_t *rdram, R5900Context *ctx) { if (utInjHere(ctx->pc)) { utInjGen(ctx->pc, ctx); return; } const auto f = utFind(ctx->pc); if (!f) { std::fprintf(stderr, "UTSTOP jump to %08x (no body)\n", (unsigned)ctx->pc); utNoBody(); } f(rdram, ctx, this); }  // (round ZL4: a jump / fall-through into the next function: run it, as the runtime nests it)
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
    int inj; // round ZL9: the native has an injection copy (ut_inj.cpp): NBUT_CALLEE_RET may stub its callees
};
struct UtCall
{
    R5900Context c;
    uint64_t gm = 0, wm = 0; uint32_t fm = 0; // (round ZL9: the arguments set, for NBUT_CALLEE_RET's comparison)
    UtCall() { std::memset(&c, 0, sizeof c); i(28, 0x141d70u); i(29, g_sp - 0x1000u); i(31, 4); c.vu0_vf[0] = _mm_set_ps(1, 0, 0, 0); gm = 0; }
    void i(int r, uint32_t v) { SET_GPR_S32(&c, r, (int32_t)v); gm |= 1ull << r; }
    void l(int r, uint64_t v) { SET_GPR_U64(&c, r, v); gm |= 1ull << r; wm |= 1ull << r; }
    void f(int r, float v) { c.f[r] = v; fm |= 1u << r; }
    void run(PS2Runtime::RecompiledFunction fn, uint32_t a)
    {
        if (utInjHere(a)) { utInjCtx(a, &c, gm, wm, fm, false); utInjAgain(); return; } // (the thread's scratch registers too, as the generated side's callee leaves them)
        const uint32_t old = g_sp;
        g_sp -= 0x1000u;
        c.pc = a;
        ++g_injDepth;
        fn(g_ps2gmRdram, &c, nullptr);
        --g_injDepth;
        g_sp = old;
    }
};
// round NB3: the game's nb_host.h Slot on the harness: the native's entry context stands for the running thread's register file
static R5900Context *g_utCtx = nullptr;
struct UtSlot
{
    R5900Context *c;
    uint64_t sp0, ra0;
    uint64_t gm = 0, wm = 0; uint32_t fm = 0; // (round ZL9: the arguments set, for NBUT_CALLEE_RET's comparison)
    UtSlot() : c(g_utCtx) { sp0 = GPR_U64(c, 29); ra0 = GPR_U64(c, 31); }
    void i(int r, uint32_t v) { SET_GPR_S32(c, r, (int32_t)v); gm |= 1ull << r; }
    void l(int r, uint64_t v) { SET_GPR_U64(c, r, v); gm |= 1ull << r; wm |= 1ull << r; }
    void f(int r, float v) { c->f[r] = v; fm |= 1u << r; }
    void run(PS2Runtime::RecompiledFunction fn, uint32_t a, uint32_t sp, uint32_t ra)
    {
        SET_GPR_S32(c, 29, (int32_t)sp);
        SET_GPR_S32(c, 31, (int32_t)(ra ? ra : (uint32_t)ra0));
        c->pc = a;
        if (utInjHere(a)) utInjCtx(a, c, gm, wm, fm, true);
        else
        {
            if (!fn) { std::fprintf(stderr, "UTSTOP slot %08x (no body in the harness)\n", (unsigned)a); utNoBody(); }
            ++g_injDepth;
            fn(g_ps2gmRdram, c, nullptr);
            --g_injDepth;
        }
        SET_GPR_U64(c, 29, sp0);
        SET_GPR_U64(c, 31, ra0);
    }
};
static void utStub(const char *name, uint32_t addr, uint8_t *rdram, R5900Context *ctx, int args)
{
    const uint32_t a0 = GPR_U32(ctx, 4), a1 = GPR_U32(ctx, 5), a2 = GPR_U32(ctx, 6);
    uint8_t *save = g_ps2gmRdram;
    g_ps2gmRdram = rdram;
    uint32_t v = 0;
    const std::string n = name;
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
    }
    std::fclose(f);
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
struct Stat { uint64_t calls, bad, fdiff; double maxrel; int side; uint64_t inj, tgen, tnat; }; // (round ZL9: tgen / tnat: host ns of each side, the speed estimate)
static sigjmp_buf g_jb; // (round ZL6: NBUT_CALLMS)
static volatile sig_atomic_t g_inCall = 0;
static const int g_callms = [] { const char *e = std::getenv("NBUT_CALLMS"); return e && *e ? std::atoi(e) : 0; }();
static void onSlow(int) { if (g_inCall) siglongjmp(g_jb, 1); }
static volatile int g_genSide = 0; // (round ZL9: 1 while the generated body runs)
static const bool g_gcrash = [] { const char *e = std::getenv("NBUT_GENCRASH"); return e && e[0] == '1'; }();
static void onFault(int sig) { if (g_inCall && g_genSide) { g_genSide = 0; siglongjmp(g_jb, 3); } std::signal(sig, SIG_DFL); raise(sig); }
// round ZL7: an indirect call through a synthetic pointer to an address with no body abandons only that call (counted apart: NOBODY, not
// compared), as a slow one; the next synthetic call runs (it ended the whole function's run before: InitCharacterObj stopped after 19 calls)
[[noreturn]] void utNoBody() { if (g_inCall) siglongjmp(g_jb, 2); _Exit(9); }
[[noreturn]] void utInjAbandon() { if (g_inCall) siglongjmp(g_jb, 1); _Exit(9); } // (round ZL9: NBUT_CALLEE_RET's endless loop: as a slow call)
static const bool g_wide = [] { const char *e = std::getenv("NBUT_WIDE"); return e && e[0] == '1'; }(); // (round ZL6)
static const bool g_mag = [] { const char *e = std::getenv("NBUT_MAG"); return e && e[0] == '1'; }(); // (round ZL6)
// round ZL6 (docs/decomp_zl6.md section 3): NBUT_STR=1: half the synthetic calls get text in two argument registers (the same bytes on both
// sides, at 0x1F00000 / 0x1F01000): numbers as strtod reads them and printf formats, so the string routines' branches are walked
static const int g_str = [] { const char *e = std::getenv("NBUT_STR"); return e && (e[0] == '1' || e[0] == '2') ? e[0] - '0' : 0; }(); // (2: every call)
// round ZL7 (docs/decomp_zl7.md section 4): NBUT_STRFILE=<file>: texts of its own (one a line) for half of mkstr()'s strings (with a random
// sign / leading blanks / trailing garbage), NBUT_STRREG=<r>: the first string always in register r (strtod's a1 = 5)
static const std::vector<std::string> g_strfile = [] { std::vector<std::string> v; const char *e = std::getenv("NBUT_STRFILE"); if (!e || !*e) return v;
    // (round ZL7: whole lines, any length; fgets into 512 bytes split the long exact half-way texts into pieces)
    std::ifstream f(e); std::string t; while (std::getline(f, t)) { while (!t.empty() && t.back() == '\r') t.pop_back(); if (!t.empty() && t[0] != '#') v.push_back(t); } return v; }();
static const int g_strreg = [] { const char *e = std::getenv("NBUT_STRREG"); return e && *e ? std::atoi(e) : 0; }();
// round ZL7: NBUT_STRPTR=<r>[,<r>...]: with the texts, these registers hold aligned words of RAM of their own (0x1F02000 + 0x100 * i, zeroed): a
// reentrancy structure / an end pointer the function writes (_strtod_r's a0 / a2), not a random word that leaves the call out (hardware, unaligned)
static const std::vector<int> g_strptr = [] { std::vector<int> v; const char *e = std::getenv("NBUT_STRPTR"); while (e && *e) { v.push_back(std::atoi(e)); e = std::strchr(e, ','); if (e) ++e; } return v; }();
// round ZL7: NBUT_STRPOOL=1: the first NBUT_STRPTR register is newlib's struct _reent with its Bigint free lists filled (the word at +0x4c: an
// array of 16 lists, k 0..9 with 16 blocks each, 0x1F03000..): _Balloc takes a block from a list and never reaches _calloc_r (the game's heap,
// which the harness does not have), so the dtoa routines' whole correction loop runs and is compared
static const bool g_strpool = [] { const char *e = std::getenv("NBUT_STRPOOL"); return e && e[0] == '1'; }();
static void strpool(uint8_t *M, uint32_t reent)
{
    const uint32_t arr = 0x1F03000u;
    std::memset(M + arr, 0, 0x12000);
    uint32_t at = arr + 0x40;
    auto w32 = [&](uint32_t a, uint32_t v) { std::memcpy(M + a, &v, 4); };
    w32(reent + 0x4c, arr);
    for (uint32_t k = 0; k < 10; ++k)
    {
        uint32_t head = 0;
        for (int i = 0; i < 16; ++i)
        {
            const uint32_t sz = (20u + 4u * (1u << k) + 15u) & ~15u;
            w32(at, head);
            w32(at + 4, k);
            w32(at + 8, 1u << k);
            head = at;
            at += sz;
        }
        w32(arr + 4 * k, head);
    }
}
static int mkstr(char *s, int cap)
{
    int n = 0;
    if (!g_strfile.empty() && rnd() % 2)
    {
        auto put = [&](char ch) { if (n < cap - 1) s[n++] = ch; };
        for (int k = rnd() % 4 == 0 ? rnd() % 3 : 0; k; --k) put(" \t\n"[rnd() % 3]);
        if (rnd() % 4 == 0) put("+-"[rnd() % 2]);
        for (const char ch : g_strfile[rnd() % g_strfile.size()]) put(ch);
        if (rnd() % 4 == 0) put(" x,e+.-0"[rnd() % 8]);
        s[n] = 0;
        return n;
    }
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
static std::vector<std::pair<uint32_t, uint64_t>> g_poke; // (round ZL7: NBUT_GLOBALS: this synthetic call's global values, both sides)
// round ZL9 (docs/decomp_zl9.md section 1): NBUT_CALLEE_RET=1 / 2: callee-return injection (tools/nb_unittest.py INJ)
[[noreturn]] void utInjAbandon();
static const int g_vcall = [] { const char *e = std::getenv("NBUT_VCALL"); return e && *e ? std::atoi(e) : -1; }(); // (round ZL9: NBUT_VCALL=<k>: call k's injected calls and every differing word printed)
static bool g_vb = false;
static const bool g_nullw = [] { const char *e = std::getenv("NBUT_NULLW"); return e && e[0] == '1'; }(); // (round ZL9)
static const bool g_deepMem = [] { const char *e = std::getenv("NBUT_DEEPMEM"); return e && e[0] == '1'; }(); // (round ZL9)
static const bool g_argMem = [] { const char *e = std::getenv("NBUT_ARGMEM"); return e && e[0] == '1'; }(); // (round ZL9)
static const int g_injMode = [] { const char *e = std::getenv("NBUT_CALLEE_RET"); return e && *e ? std::atoi(e) : 0; }();
struct InjRec { uint32_t target; uint64_t seed; uint64_t g[32]; uint32_t f[32]; uint32_t vf[33][4]; uint32_t q; uint32_t ph[4]; };
static std::vector<InjRec> g_injRec;
static size_t g_injPos = 0;
static const char *g_injWhy = nullptr; static uint32_t g_injW = 0, g_injX = 0, g_injY = 0, g_injL = 0;
static const uint8_t *g_injImg = nullptr;
static uint32_t g_injLastT = 0; static uint64_t g_injLastSeed = 0;
static uint64_t mix64(uint64_t z) { z += 0x9E3779B97F4A7C15ull; z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull; z = (z ^ (z >> 27)) * 0x94D049BB133111EBull; return z ^ (z >> 31); }
bool utInjHere(uint32_t t)
{
    if (!g_inj || g_injDepth != 0) return false;
    size_t lo = 0, hi = sizeof kUtNoInj / sizeof kUtNoInj[0];
    while (lo < hi) { const size_t m = (lo + hi) / 2; if (kUtNoInj[m] < t) lo = m + 1; else hi = m; }
    return !(lo < sizeof kUtNoInj / sizeof kUtNoInj[0] && kUtNoInj[lo] == t);
}
static const UtAbi *utAbi(uint32_t t)
{
    size_t lo = 0, hi = sizeof kUtAbi / sizeof kUtAbi[0];
    while (lo < hi) { const size_t m = (lo + hi) / 2; if (kUtAbi[m].a < t) lo = m + 1; else hi = m; }
    return lo < sizeof kUtAbi / sizeof kUtAbi[0] && kUtAbi[lo].a == t && kUtAbi[lo].out ? &kUtAbi[lo] : nullptr;
}
// a plausible result for location loc (nb_abi numbering: GPR 0-31, FPR 64-95, Q 136, VU0 lanes 160 + 4 * register + lane), from the call's seed
static const UtConsts *g_injK = nullptr; // (round ZL9: the tested native's literals)
static bool g_deep = false; // (round ZL9: NBUT_DEEPMEM: this call's 0x1C00000-0x1C40000 holds plausible words, pointers into itself)
static const bool g_mixMem = [] { const char *e = std::getenv("NBUT_MIXMEM"); return e && e[0] == '1'; }(); // (round ZL9: NBUT_MIXMEM=1: ARGMEM / CALLEE_MEM words int or float by a hash, not by parity: an odd word (offset 4, a kind field) gets ints too)
static std::vector<uint32_t> g_globVals; // (round ZL9: NBUT_GLOBMEM=1: this call's values of the globals the native names)
static uint32_t utPlaus(uint64_t seed, int loc)
{
    uint64_t h = mix64(seed ^ (uint64_t)(loc + 1) * 0xD1B54A32D192ED03ull);
    const uint32_t k = (uint32_t)(h >> 40);
    if (loc < 32 && !g_globVals.empty() && ((h >> 52) & 7u) == 0u) // (NBUT_GLOBMEM: one word in 8 equals a global's value: a sentinel pointer
        return g_globVals[k % (uint32_t)g_globVals.size()];       // the native compares a loaded word with, e.g. p != g::i32_001e0ed4)
    if (g_injK && (h >> 60) < 4) // (a quarter of the values: a literal of the function's own text, or one off)
    {
        if (loc < 32 && g_injK->ni) return g_injK->ci[k % (uint32_t)g_injK->ni];
        if (loc >= 32 && g_injK->nf) { const float f = g_injK->cf[k % (uint32_t)g_injK->nf]; uint32_t b; std::memcpy(&b, &f, 4); return b; }
    }
    if (loc < 32)
        switch (h % 16)
        {
        case 0: case 1: case 2: case 3: return 0;
        case 4: case 5: return 1;
        case 6: return 0xFFFFFFFFu;
        case 7: return 2 + k % 3;
        case 8: return k % 64;
        case 13: return g_deep ? 0x1C00000u + (k % 0x3C00u) * 16u : 0x1466000u + (k % 0x1000u) * 16u; // (NBUT_DEEPMEM: into the filled region)
        case 14: return (k % 1024u) * 16u;
        case 15: return (uint32_t)(h >> 7);
        default: // a word of the image that looks like a pointer
            for (int t = 0; t < 64 && g_injImg; ++t)
            {
                h = mix64(h); uint32_t v; std::memcpy(&v, g_injImg + 0x150000u + (uint32_t)(h % 0x600000u) * 4u, 4);
                if (v >= 0x1100000u && v < 0x1F00000u && (v & 3u) == 0u) return v & ~15u;
            }
            return 0x1480000u + (k % 0x10000u) * 16u;
        }
    float f;
    switch (h % 10)
    {
    case 0: f = 0.0f; break;
    case 1: f = 1.0f; break;
    case 2: f = -1.0f; break;
    case 3: f = 0.5f; break;
    case 4: f = (float)(k % 1000u) / 4096.0f; break;
    default: f = (float)((int)(k % 4000u) - 2000) / 64.0f; break;
    }
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void utInjWrite(R5900Context *c, uint32_t target, uint64_t seed, const int16_t *extra)
{
    static const int16_t kDef[] = {2, 3, 64, -1};
    const UtAbi *ab = utAbi(target);
    // the scratch registers a real callee may leave anything in (nb_abi SCRATCH: at, v1, a0-t7, t8, t9, f1-f19): the same seeded words on
    // both sides, so a value read from one after the call (slot::reg(9), a pass-through argument) is garbage alike on both
    for (int l = 1; l < 26; ++l) if (l != 2 && (l < 16 || l > 23)) Ps2SetGpr64(c, l, (uint64_t)(int64_t)(int32_t)utPlaus(seed ^ 0x5CA7C4ull, l));
    for (int l = 1; l < 20; ++l) { const uint32_t v = utPlaus(seed ^ 0x5CA7C4ull, 64 + l); std::memcpy(&c->f[l], &v, 4); }
    for (int pass = 0; pass < 2; ++pass)
        for (const int16_t *o = pass ? extra : (ab ? ab->out : kDef); o && *o >= 0; ++o)
        {
            const int l = *o; const uint32_t v = utPlaus(seed, l);
            if (l < 32) { if (l) Ps2SetGpr64(c, l, (uint64_t)(int64_t)(int32_t)v); }
            else if (l >= 64 && l < 96) std::memcpy(&c->f[l - 64], &v, 4);
            else if (l == 136) std::memcpy(&c->vu0_q, &v, 4);
            else if (l >= 160 && l < 160 + 4 * 33) { const int n = (l - 160) >> 2, ln = (l - 160) & 3; std::memcpy((char *)(n < 32 ? (void *)&c->vu0_vf[n] : (void *)&c->vu0_acc) + 4 * ln, &v, 4); }
        }
}
// NBUT_CALLEE_MEM=1: the callee also writes plausible words (64 bytes) behind each pointer-looking result and argument it reads, the same on
// both sides (the side's own RAM, g_injMem): the fields of a returned / filled-in structure its caller branches on
static const bool g_injMemOn = [] { const char *e = std::getenv("NBUT_CALLEE_MEM"); return e && e[0] == '1'; }();
static uint8_t *g_injMem = nullptr;
static void utInjFill(uint64_t seed, uint32_t p)
{
    static const uint32_t nw = [] { const char *e = std::getenv("NBUT_CALLEE_MEMN"); const int b = e && *e ? std::atoi(e) : 64; return (uint32_t)(b < 4 ? 1 : b > 1024 ? 256 : b / 4); }(); // (round ZL9: NBUT_CALLEE_MEMN=<bytes>, default 64: a callee's out structure past its first 64 bytes, e.g. a geometry pointer's 80th byte)
    if (!g_injMem || p < 0x100000u || p > 0x2000000u - 4u * nw || (p & 3u)) return;
    for (uint32_t i = 0; i < nw; ++i) { const uint32_t v = utPlaus(seed ^ (uint64_t)p * 0x9E37ull, (g_mixMem ? mix64(seed ^ (uint64_t)p ^ i) % 3 == 2 : (i & 1)) ? 64 + (int)(i % 30) : 1 + (int)(i % 30)); std::memcpy(g_injMem + p + 4u * i, &v, 4); }
}
static void utInjSnap(InjRec &r, const R5900Context *c)
{
    for (int i = 0; i < 32; ++i) { r.g[i] = GPR_U64(c, i); std::memcpy(&r.f[i], &c->f[i], 4); std::memcpy(r.vf[i], &c->vu0_vf[i], 16); }
    std::memcpy(r.vf[32], &c->vu0_acc, 16); std::memcpy(&r.q, &c->vu0_q, 4);
}
// round ZL9: NBUT_INJPTR=1: an injected callee's pointer arguments a0..a3 (RAM, aligned) also compare the 16 bytes behind them at the
// call (a vector the caller built on its stack and hands to ClipCollisionDirect / a draw call: with the callee injected nothing else
// reads it, so a wrong lane there was invisible: ZL9's vx mutants)
static const bool g_injPtr = [] { const char *e = std::getenv("NBUT_INJPTR"); return e && e[0] == '1'; }();
static uint32_t utPtrHash(uint32_t p)
{
    if (!g_injMem || p < 0x100000u || p > 0x2000000u - 16u || (p & 3u)) return 0;
    uint32_t h = 0x811C9DC5u, w;
    for (int i = 0; i < 4; ++i) { std::memcpy(&w, g_injMem + p + 4u * (uint32_t)i, 4); h = (h ^ w) * 0x01000193u; }
    return h;
}
static void utInjMemAll(uint32_t target, const InjRec &r)
{
    if (!g_injMemOn) return;
    const UtAbi *ab = utAbi(target);
    for (int l = 4; l < 8; ++l) if (!ab || (ab->gin >> l & 1)) utInjFill(r.seed ^ (uint64_t)l, (uint32_t)r.g[l]);
    utInjFill(r.seed ^ 2ull, utPlaus(r.seed, 2));
}
void utInjGen(uint32_t target, R5900Context *ctx)
{
    // (a loop over injected results may not end: past 20 000 calls the synthetic call is abandoned as a slow one, not compared)
    if (g_injRec.size() >= 20000) utInjAbandon();
    InjRec r; r.target = target; r.seed = mix64(((uint64_t)rnd() << 32) ^ rnd() ^ (uint64_t)g_injRec.size() << 20); utInjSnap(r, ctx); for (int l = 4; l < 8; ++l) r.ph[l - 4] = g_injPtr ? utPtrHash((uint32_t)r.g[l]) : 0;
    g_injRec.push_back(r);
    if (g_vb) std::printf("  gen call %zu: %08x a0 %08x a1 %08x a2 %08x a3 %08x f12 %08x -> v0 %08x f0 %08x\n", g_injRec.size() - 1, target, (uint32_t)r.g[4], (uint32_t)r.g[5], (uint32_t)r.g[6], (uint32_t)r.g[7], r.f[12], utPlaus(r.seed, 2), utPlaus(r.seed, 64));
    utInjWrite(ctx, target, r.seed, nullptr);
    utInjMemAll(target, r);
}
static void injBad(const char *why, uint32_t w, uint32_t x, uint32_t y, uint32_t l) { if (!g_injWhy) { g_injWhy = why; g_injW = w; g_injX = x; g_injY = y; g_injL = l; } }
// the native side's call: the next record must name this target, the arguments it passes (L: locations, + 1000 a 64-bit one; V: values)
// that the callee reads must be the generated side's, and the VU0 lanes the callee reads too (vu: the context holding the thread's file)
// round ZL9: the game's printf-like callees (the format in a1; kprintfContext 0x1090ff8, kprintfContextCentering 0x10910b0, iosSPrintf
// 0x1b2920): the variadic registers a2.. the format string consumes (its % conversions, %% not one); the registers past those are not
// read by the callee (its va_list walks only as far as the format goes), so a value the generated side leaves there is not an argument
static int utFmtArgs(uint32_t target, const InjRec &r)
{
    if (target != 0x1090ff8u && target != 0x10910b0u && target != 0x1b2920u) return 99;
    const uint32_t f = (uint32_t)r.g[5];
    if (f < 0x100000u || f >= 0x1F00000u || !g_injImg) return 99;
    // (round ZL9: the format as the image holds it: the game's formats are constant text, and NBUT_ARGMEM / CALLEE_MEM / DEEPMEM's plausible
    // words may land on .data (gamecore_sub_0133D0D0 501: a clobbered format counted a conversion the real text does not have))
    const uint8_t *M = g_injImg;
    int n = 0;
    for (uint32_t i = 0; i < 512 && M[f + i]; ++i)
        if (M[f + i] == '%') { if (M[f + i + 1] == '%') ++i; else ++n; }
    return n;
}
static R5900Context *utInjCheck(uint32_t target, const int16_t *L, const uint64_t *V, int n, R5900Context *c, bool vu, const int16_t *outs)
{
    const UtAbi *ab = utAbi(target);
    uint64_t seed = mix64(target ^ (uint64_t)g_injPos << 32);
    if (g_vb) { std::printf("  nat call %zu: %08x", g_injPos, target); for (int i = 0; i < n; ++i) std::printf(" L%d=%08x", L[i] % 1000, (uint32_t)V[i]); std::printf("\n"); }
    if (g_injPos >= g_injRec.size()) injBad("callee not called by the generated side", target, 0, 0, 0);
    else
    {
        const InjRec &r = g_injRec[g_injPos];
        if (r.target != target) injBad("callee order", target, r.target, target, 0);
        else
        {
            seed = r.seed;
            for (int i = 0; i < n; ++i)
            {
                const int l = L[i] % 1000; const bool wide = L[i] >= 1000;
                if (l == 28 || l == 31 || l == 0) continue;
                if (!ab) continue; // (a target nb_abi does not know, an indirect call through a synthetic word: only the target is compared)
                if (l < 32)
                {
                    if (ab && !(ab->gin >> l & 1)) continue;
                    // (slot::dyn: an argument the native passes as 0 is one the linked function's interface does not have (nb_linked: the natives pass
                    // 0 there; the generated side leaves whatever the register held); a 64-bit argument the native passes zero-extended where the
                    // generated register holds the same low word sign-extended is the same 32-bit value (slot::reg() of a scratch register))
                    if (g_injDyn && (V[i] == 0 || (g_injRegRead >> l & 1))) continue; // (and one it passes on as it found it, slot::reg: the caller's register on both sides, which F never set)
                    if (l > 5 && l < 12 && utFmtArgs(target, r) < l - 5) continue; // (a printf-like callee: a register past the format's conversions)
                    if (wide && (uint32_t)r.g[l] == (uint32_t)V[i] && (V[i] >> 32) == 0 && r.g[l] == (uint64_t)(int64_t)(int32_t)(uint32_t)V[i]) continue;
                    if (wide ? r.g[l] != V[i] : (uint32_t)r.g[l] != (uint32_t)V[i]) injBad("callee argument", target, (uint32_t)r.g[l], (uint32_t)V[i], (uint32_t)l);
                    else if (g_injPtr && l >= 4 && l < 8 && r.ph[l - 4] != utPtrHash((uint32_t)V[i])) injBad("callee pointed-to memory (16 bytes)", target, r.ph[l - 4], utPtrHash((uint32_t)V[i]), (uint32_t)l);
                }
                else if (l >= 64 && l < 96)
                {
                    if (ab && !(ab->fin >> (l - 64) & 1)) continue;
                    if (g_injDyn && (V[i] == 0 || (g_injFRegRead >> (l - 64) & 1))) continue;
                    // (round ZL9: a printf-like callee's FPRs: the PS2's FPU is single precision, so a variadic float is promoted to a double and
                    // passed in GPRs (the natives pass asbits((double)x) in a2..); va_start only spills f12-f19, va_arg never reads them back)
                    if (target == 0x1090ff8u || target == 0x10910b0u || target == 0x1b2920u) continue;
                    if (r.f[l - 64] != (uint32_t)V[i]) injBad("callee float argument", target, r.f[l - 64], (uint32_t)V[i], (uint32_t)l);
                }
            }
            if (vu && ab)
                for (const int16_t *v = ab->vin; *v >= 0; ++v)
                {
                    const int l = *v; uint32_t p, q;
                    if (l == 136) { p = r.q; std::memcpy(&q, &c->vu0_q, 4); }
                    else { const int nn = (l - 160) >> 2, ln = (l - 160) & 3; p = r.vf[nn][ln]; std::memcpy(&q, (const char *)(nn < 32 ? (const void *)&c->vu0_vf[nn] : (const void *)&c->vu0_acc) + 4 * ln, 4); }
                    if (p != q) injBad("callee VU0 argument", target, p, q, (uint32_t)l);
                }
        }
    }
    g_injRegRead = 0; g_injFRegRead = 0;
    if (g_injPos < g_injRec.size() && g_injRec[g_injPos].target == target) utInjMemAll(target, g_injRec[g_injPos]);
    ++g_injPos;
    utInjWrite(c, target, seed, outs);
    g_injLastT = target; g_injLastSeed = seed;
    return c;
}
void utInjAgain() { if (g_utCtx) utInjWrite(g_utCtx, g_injLastT, g_injLastSeed, nullptr); }
R5900Context *utInjNat(uint32_t target, const int16_t *L, const uint64_t *V, int n, const int16_t *outs) { return utInjCheck(target, L, V, n, g_utCtx, true, outs); }
R5900Context *utInjCtx(uint32_t target, R5900Context *c, uint64_t gm, uint64_t wm, uint32_t fm, bool vu)
{
    int16_t L[64]; uint64_t V[64]; int n = 0;
    for (int r = 1; r < 32; ++r) if (gm >> r & 1) { L[n] = (int16_t)(r + (wm >> r & 1 ? 1000 : 0)); V[n++] = GPR_U64(c, r); }
    for (int r = 0; r < 32; ++r) if (fm >> r & 1) { uint32_t b; std::memcpy(&b, &c->f[r], 4); L[n] = (int16_t)(64 + r); V[n++] = b; }
    return utInjCheck(target, L, V, n, c, vu, nullptr);
}
static int test(const UtFn &fn, const R5900Context &c0, const uint8_t *img, Stat &st, int it, const char *src, bool verbose)
{
    uint8_t *A = g_bufA + kGuard, *B = g_bufB + kGuard;
    std::memcpy(A, img, kRam); std::memcpy(B, img, kRam);
    if (!std::strcmp(src, "synthetic"))
        for (const auto &pk : g_poke) { const int n = (int)(pk.second >> 56); const uint64_t v = pk.second & 0x00FFFFFFFFFFFFFFull; std::memcpy(A + pk.first, &v, (size_t)n); std::memcpy(B + pk.first, &v, (size_t)n); }
        static const bool globMem = [] { const char *e = std::getenv("NBUT_GLOBMEM"); return e && e[0] == '1'; }(); // (round ZL9: NBUT_GLOBMEM: the values
        g_globVals.clear();                                                                                              // of the globals the native names, from this call's RAM)
        if (globMem && !std::strcmp(src, "synthetic"))
            for (const auto &fg : kGlobs)
                if (fg.first == fn.addr)
                    for (const UtGlob &gg : fg.second)
                        if (gg.n == 4 && gg.a >= 0x1000u && gg.a + 4u <= kRam) { uint32_t v; std::memcpy(&v, A + gg.a, 4); g_globVals.push_back(v); }
    const uint32_t sp = GPR_U32(&c0, 29) & (kRam - 1u);
    R5900Context a = c0, b = c0;
    a.pc = b.pc = fn.addr;
    if (g_str && !std::strcmp(src, "synthetic") && (g_str == 2 || rnd() % 2))
        for (int k = 0; k < 2; ++k)
        {
            char s[1024]; // (round ZL7: 1024, strtod_hard.py's exact half-way points run to ~770 digits)
            const int n = mkstr(s, (int)sizeof s);
            const uint32_t at = 0x1F00000u + 0x1000u * (uint32_t)k;
            std::memcpy(A + at, s, (size_t)n + 1); std::memcpy(B + at, s, (size_t)n + 1);
            const int r = k == 0 && g_strreg ? g_strreg : 4 + (int)(rnd() % 4);
            SET_GPR_U32(&a, r, at); SET_GPR_U32(&b, r, at);
            if (k == 1)
                for (size_t i = 0; i < g_strptr.size(); ++i)
                {
                    const uint32_t p = i > 0 && rnd() % 8 == 0 ? 0u : 0x1F02000u + 0x100u * (uint32_t)i; // (after the first: a null pointer one call in 8, _strtod_r's endptr)
                    if (p) { std::memset(A + p, 0, 0x100); std::memset(B + p, 0, 0x100); }
                    SET_GPR_U32(&a, g_strptr[i], p); SET_GPR_U32(&b, g_strptr[i], p);
                    if (i == 0 && g_strpool) { strpool(A, p); strpool(B, p); }
                }
        }
    g_sp = 0x000F0000u; // (the kernel's own memory: nothing of the game's is there; left out of the comparison)
    // round ZL9: NBUT_CALLEE_RET: this call injects its callees' results (1: every synthetic call, 2: half of them)
    g_inj = g_injMode && fn.inj && !std::strcmp(src, "synthetic") && (g_injMode == 1 || rnd() % 2);
    g_synthCall = !std::strcmp(src, "synthetic");
    g_injK = nullptr;
    g_vb = it == g_vcall && !std::strcmp(src, "synthetic");
    if (g_vb) std::printf("VCALL %08x %s call %d: injected %d\n", fn.addr, fn.name, it, (int)g_inj);
    for (const UtConsts &kc : kUtConsts) if (kc.a == fn.addr && kc.ci) g_injK = &kc;
    if (g_argMem && !std::strcmp(src, "synthetic") && rnd() % 2) // (round ZL9: NBUT_ARGMEM=1: in half the synthetic calls, 256 bytes of plausible
    {                                                            // words behind each pointer-looking argument a0-a3 (both sides): the input structures' fields
        const uint64_t sd = ((uint64_t)rnd() << 32) ^ rnd();
        for (int g = 4; g < 8; ++g)
        {
            const uint32_t p = GPR_U32(&a, g);
            if (p < 0x100000u || p > 0x1F00000u - 256u || (p & 3u)) continue; // (round ZL9: p + 256 wrapped for p = -4 (NBUT_ARGK's -1 - 3), a write outside the buffer)
            for (uint32_t i = 0; i < 64; ++i) { const uint32_t v = utPlaus(sd ^ (uint64_t)p, (g_mixMem ? mix64(sd ^ (uint64_t)p ^ i) % 3 == 2 : (i & 1)) ? 64 + (int)(i % 30) : 1 + (int)(i % 30)); std::memcpy(A + p + 4u * i, &v, 4); std::memcpy(B + p + 4u * i, &v, 4); }
        }
    }
    g_injImg = img;
    g_deep = g_deepMem && !std::strcmp(src, "synthetic") && rnd() % 2;
    if (g_deep) // (round ZL9: NBUT_DEEPMEM=1: in half the synthetic calls a 256 KB region of plausible words (ints, floats, pointers into the
    {           // region itself) on both sides, and each pointer-looking argument a0-a3 moved into it one time in two: chains of fields
        const uint64_t sd = ((uint64_t)rnd() << 32) ^ rnd(); // (p->q->r + 440) read plausible values at every step
        for (uint32_t i = 0; i < 0x10000u; ++i)
        {
            const uint32_t v = utPlaus(sd ^ (uint64_t)i << 20, i % 3 == 2 ? 64 + (int)(i % 30) : 1 + (int)(i % 30));
            std::memcpy(A + 0x1C00000u + 4u * i, &v, 4); std::memcpy(B + 0x1C00000u + 4u * i, &v, 4);
        }
        for (int g = 4; g < 8; ++g)
        {
            const uint32_t p = GPR_U32(&a, g);
            if (p >= 0x100000u && p < 0x2000000u && rnd() % 2) { const uint32_t q = 0x1C00000u + (rnd() % 0x3C00u) * 16u; SET_GPR_U32(&a, g, q); SET_GPR_U32(&b, g, q); }
        }
    }
    g_injRec.clear(); g_injPos = 0; g_injDepth = 0; g_injWhy = nullptr; g_injImg = img; g_injMem = A; g_injRegRead = 0; g_injFRegRead = 0;
    fpmode();
    g_outside = 0;
    g_unaligned = 0;
    st.side = 1;
    const uint64_t t0 = clock_gettime_nsec_np(CLOCK_UPTIME_RAW);
    g_genSide = 1;
    fn.gen(A, &a, nullptr);
    g_genSide = 0;
    const uint64_t t1 = clock_gettime_nsec_np(CLOCK_UPTIME_RAW);
    st.side = 2;
    g_injDepth = 0; g_injMem = B;
    const bool hw = g_outside != 0 || g_unaligned != 0;
    const bool g_outsideGen = g_outside != 0;
    const uint32_t hwAddr = g_outAddr;
    g_ps2gmRdram = B;
    fn.nat(&b);
    const uint64_t t2 = clock_gettime_nsec_np(CLOCK_UPTIME_RAW);
    st.tgen += t1 - t0; st.tnat += t2 - t1;
    st.side = 3;
    ++st.calls;
    if (g_inj && g_injPos != g_injRec.size()) injBad("callee not called by the native", g_injPos < g_injRec.size() ? g_injRec[g_injPos].target : 0, (uint32_t)g_injRec.size(), (uint32_t)g_injPos, 0);
    const bool injected = g_inj;
    g_inj = false;
    if (injected) ++st.inj;
    if (g_outsideGen) { g_outAddr = hwAddr; return 4; }
    { static const bool hl = [] { const char *e = std::getenv("NBUT_HWLOG"); return e && e[0] == '1'; }(); static int nh = 0; // (round ZL9: NBUT_HWLOG=1: the first 40 left-out calls' first address)
      if (hl && (hw || g_outsideGen) && nh++ < 40) std::printf("HWADDR %08x %s: first outside address %08x (generated side), unaligned %d (first %08x, size %u, +100: a store)\n", fn.addr, fn.name, hwAddr, (int)g_unaligned, g_unalAddr, g_unalSize); }
    if (hw) return 2; // scratchpad / hardware registers, unaligned addresses (stale or random memory): not this test's
    // round ZL9: NBUT_NULLW=1: a synthetic call that stores below 0x80000 (through a null pointer plus an offset: the PS2 kernel's memory, which
    // the game never writes) on either side is not compared (5): two null structures overlap there, and a value one side keeps in a register
    // while the other reads it back after an overlapping store is an input the game cannot give
    if (g_nullw && !std::strcmp(src, "synthetic") && (std::memcmp(A, img, 0x80000) != 0 || std::memcmp(B, img, 0x80000) != 0)) return 5;
    const char *why = nullptr; uint32_t w = 0, x = 0, y = 0;
    if (injected && g_injWhy) why = g_injWhy, w = g_injW, x = g_injX, y = g_injY; // (round ZL9: the callee's target / argument (location g_injL))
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
    const uint64_t *pa = (const uint64_t *)A, *pb = (const uint64_t *)B;
    for (uint32_t i = 0; i < kRam / 8 && !why; ++i)
        if (pa[i] != pb[i])
            for (int h = 0; h < 2 && !why; ++h)
            {
                const uint32_t ad = i * 8 + 4 * h, p = ((const uint32_t *)A)[ad / 4], q = ((const uint32_t *)B)[ad / 4];
                if (p == q || (ad >= lo && ad < sp) || (ad >= 0xD0000u && ad < 0xF0000u)) continue;
                if (closeF(p, q, st.maxrel)) { ++st.fdiff; continue; }
                if (g_vb) { static int nv = 0; if (nv++ < 40) std::printf("  differ at %08x: generated %08x native %08x\n", ad, p, q); continue; }
                why = "memory", w = ad, x = p, y = q;
            }
    if (why)
    {
        ++st.bad;
        if (verbose && st.bad <= 2)
        {
            std::printf("BAD %08x %s call %d (%s%s): %s at %08x: generated %08x native %08x sp %08x\n", fn.addr, fn.name, it, src, injected ? ", injected" : "", why, w, x, y, sp);
            if (injected && why == g_injWhy && g_injL) std::printf("   callee location %u (nb_abi numbering)\n", g_injL);
        }
        return 1;
    }
    return 0;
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
    const int N = sizeof(kFns) / sizeof(kFns[0]);
    struct Res { int state; Stat st; int recs, synth, hw, pid, sig, slow, nobody, gcrash, nullw; };
    Res *res = (Res *)mmap(nullptr, sizeof(Res) * N, PROT_READ | PROT_WRITE, MAP_ANON | MAP_SHARED, -1, 0);
    int running = 0, next = 0;
    std::fflush(stdout);
    while (next < N || running)
    {
        if (next < N && running < jobs)
        {
            const int k = next++;
            if (const char *of = std::getenv("NBUT_ONLYFN"); of && *of && std::strtoul(of, nullptr, 16) != kFns[k].addr) { res[k].state = 2; continue; } // (round ZL9: one function of the harness)
            if (fork() == 0)
            {
                alarm(secs);
                const time_t t0 = time(nullptr); // (round ZL7: the synthetic loop ends itself 10% before the alarm, so the child writes its coverage)
                if (g_callms) std::signal(SIGVTALRM, onSlow);
                if (g_callms && g_gcrash) // (round ZL9: NBUT_GENCRASH=1: a synthetic call whose GENERATED body faults (SIGSEGV / SIGBUS on random
                {                         // words: no reference to compare with) is abandoned and counted apart; a fault in the native still stops the run)
                    static char alt[1 << 16]; stack_t ss{}; ss.ss_sp = alt; ss.ss_size = sizeof alt; sigaltstack(&ss, nullptr);
                    struct sigaction sa{}; sa.sa_handler = onFault; sa.sa_flags = SA_ONSTACK | SA_NODEFER; sigaction(SIGSEGV, &sa, nullptr); sigaction(SIGBUS, &sa, nullptr);
                }
                g_bufA = (uint8_t *)mmap(nullptr, kRam + 2 * kGuard, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
                g_bufB = (uint8_t *)mmap(nullptr, kRam + 2 * kGuard, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
                g_spr = (uint8_t *)std::calloc(1, 0x4000);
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
                if (it == g_recs.end())
                    for (int j = 0; j < iters; ++j)
                    {
                        if (time(nullptr) - t0 >= secs - secs / 10 - 1)
                        {
                            std::printf("DEADLINE %08x %s: %d synthetic calls run before NBUT's soft deadline (%d s)\n", fn.addr, fn.name, j, secs - secs / 10 - 1);
                            break;
                        }
                        R5900Context c; std::memset(&c, 0, sizeof c);
                        const uint8_t *im = imgs[imgs.size() > 1 ? 1 + rnd() % (imgs.size() - 1) : 0];
                        g_poke.clear();
                        for (const auto &fg : kGlobs) // (round ZL7: NBUT_GLOBALS=1: each global the native names, in half the calls: 0, 1, 2, 3,
                            if (fg.first == fn.addr) // -1, a small number, a float, a pointer-looking word of the image; the same on both sides)
                                for (const UtGlob &gg : fg.second)
                                    if (rnd() % 2 && gg.a + gg.n <= kRam)
                                    {
                                        uint64_t v;
                                        switch (rnd() % 8)
                                        {
                                        case 0: v = 0; break;
                                        case 1: v = 1; break;
                                        case 2: v = 2 + rnd() % 2; break;
                                        case 3: v = (uint64_t)-1; break;
                                        case 4: v = rnd() % 64; break;
                                        case 5: { float f = (float)((int)(rnd() % 4000) - 2000) / 16.0f; uint32_t b; std::memcpy(&b, &f, 4); v = b; break; }
                                        default: { uint32_t w; std::memcpy(&w, im + 0x150000u + (rnd() % 0x600000u) * 4u, 4); v = w; break; }
                                        }
                                        if (gg.fl && rnd() % 2) { float f = (float)((int)(rnd() % 4000) - 2000) / 16.0f; uint32_t b; std::memcpy(&b, &f, 4); v = b; }
                                        g_poke.push_back({gg.a, (v & 0x00FFFFFFFFFFFFFFull) | (uint64_t)gg.n << 56});
                                    }
                        auto word = [&]() -> uint32_t {
                            switch (rnd() % 8)
                            {
                            case 0: return rnd() % 4 ? (rnd() % 64u) * 16u : rnd() % 8;
                            case 1: return (rnd() % 1024u) * 16u;
                            case 2: { float v = (float)((int)(rnd() % 4000) - 2000) / 16.0f; uint32_t b; std::memcpy(&b, &v, 4); return b; }
                            case 3: return 0x1466000u + (rnd() % 0x1000u) * 16u;
                            default:
                                // a word of the image that looks like a pointer
                                for (int t = 0; t < 4000; ++t)
                                {
                                    uint32_t v; std::memcpy(&v, im + 0x150000u + (rnd() % 0x600000u) * 4u, 4);
                                    if (v >= 0x1100000u && v < 0x1F00000u && (v & 3u) == 0u) return v & ~15u;
                                }
                                return 0x1480000u + (rnd() % 0x10000u) * 16u;
                            }
                        };
                        for (int g = 1; g < 32; ++g) SET_GPR_S32(&c, g, (int32_t)word());
                        static const bool argK = [] { const char *e = std::getenv("NBUT_ARGK"); return e && e[0] == '1'; }();
                        if (argK) // (round ZL9: NBUT_ARGK=1: an argument register a0..t3 gets, one time in 6, an integer literal of the tested function's
                            for (const UtConsts &kc : kUtConsts) // own text, or one off (a mode / kind number the function compares an argument with, e.g. == 10))
                                if (kc.a == fn.addr && kc.ci && kc.ni)
                                    for (int g = 4; g < 12; ++g)
                                        if (rnd() % 6 == 0) { const uint32_t v = kc.ci[rnd() % (uint32_t)kc.ni] + (uint32_t)((int)(rnd() % 3) - 1); SET_GPR_S32(&c, g, (int32_t)v); }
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
                            if (const int jv = sigsetjmp(g_jb, 1)) { g_inCall = 0; itimerval z{}; setitimer(ITIMER_VIRTUAL, &z, nullptr); if (jv == 2) ++r.nobody; else if (jv == 3) ++r.gcrash; else ++r.slow; continue; }
                            itimerval it{}; it.it_value.tv_sec = g_callms / 1000; it.it_value.tv_usec = (g_callms % 1000) * 1000;
                            setitimer(ITIMER_VIRTUAL, &it, nullptr);
                            g_inCall = 1;
                        }
                        const int t = test(fn, c, im, r.st, j, "synthetic", true);
                        if (g_callms) { g_inCall = 0; itimerval it{}; setitimer(ITIMER_VIRTUAL, &it, nullptr); }
                        ++r.synth;
                        if (t == 2 || t == 4 || t == 5) ++r.hw;
                        if (t == 5) ++r.nullw;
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
    for (int k = 0; k < N; ++k)
    {
        Res &r = res[k];
        calls += r.st.calls; rc += r.recs; bad += r.st.bad; fd += r.st.fdiff; hw += r.hw; recfn += r.recs > 0;
        if (r.st.maxrel > mr) mr = r.st.maxrel;
        if (r.st.bad) { ++fb; recbad += r.recs > 0; }
        if (r.state != 2) { ++dead; std::printf("STOPPED %08x %s after %llu calls (%s): %s, signal %d\n", kFns[k].addr, kFns[k].name, (unsigned long long)r.st.calls, r.recs ? "recorded" : "synthetic", r.st.side == 1 ? "in the generated body" : r.st.side == 2 ? "IN THE NATIVE" : "between", r.sig); }
        if (r.slow) std::printf("SLOW %08x %s %d synthetic calls abandoned after NBUT_CALLMS=%d ms (not compared)\n", kFns[k].addr, kFns[k].name, r.slow, g_callms); // (round ZL6)
        if (r.nullw) std::printf("NULLW %08x %s %d synthetic calls not compared: a store below 0x80000 (through a null pointer)\n", kFns[k].addr, kFns[k].name, r.nullw); // (round ZL9)
        if (r.gcrash) std::printf("GENCRASH %08x %s %d synthetic calls abandoned: the generated body faulted (not compared)\n", kFns[k].addr, kFns[k].name, r.gcrash); // (round ZL9)
        if (r.nobody) std::printf("NOBODY %08x %s %d synthetic calls abandoned at a call with no body in the harness (not compared)\n", kFns[k].addr, kFns[k].name, r.nobody); // (round ZL7)
        std::printf("CALLS %08x %s %llu compared, %d of them on hardware or unaligned addresses (left out), %d slow (not compared), %llu bad\n", kFns[k].addr, kFns[k].name, (unsigned long long)r.st.calls, r.hw, r.slow, (unsigned long long)r.st.bad); // (round ZL6: per function)
        if (r.st.maxrel > 1e-6) std::printf("FLOAT %08x %s max rel %.2e\n", kFns[k].addr, kFns[k].name, r.st.maxrel);
        if (r.st.calls) std::printf("TIME %08x %s generated %.3f us native %.3f us a call (host, estimate)\n", kFns[k].addr, kFns[k].name, r.st.tgen / 1e3 / r.st.calls, r.st.tnat / 1e3 / r.st.calls); // (round ZL9)
        if (r.st.inj) std::printf("INJ %08x %s %llu of the compared calls with injected callee results (NBUT_CALLEE_RET)\n", kFns[k].addr, kFns[k].name, (unsigned long long)r.st.inj); // (round ZL9)
        if (r.st.fdiff) std::printf("FDIFF %08x %s %llu float words in %llu calls, max rel %.2e\n", kFns[k].addr, kFns[k].name, (unsigned long long)r.st.fdiff, (unsigned long long)r.st.calls, r.st.maxrel); // (round ZL2)
    }
    std::printf("[nbut] functions %d (%llu with recorded calls), calls %llu (%llu recorded, %llu on hardware or unaligned addresses left out), bad %llu in %llu functions (%llu recorded), stopped %llu, float words that differ %llu, max rel %.2e\n", N,
                (unsigned long long)recfn, (unsigned long long)calls, (unsigned long long)rc, (unsigned long long)hw, (unsigned long long)bad, (unsigned long long)fb, (unsigned long long)recbad, (unsigned long long)dead, (unsigned long long)fd, mr);
    return bad ? 1 : 0;
}
'''

if __name__ == '__main__':
    sys.exit(main())
