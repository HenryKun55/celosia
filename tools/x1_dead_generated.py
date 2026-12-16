#!/usr/bin/env python3
"""Round X1 (the deletion round, docs/decomp_x1_delete.md): static reachability of the generated function bodies (the
recompiler's <name>_0x<addr>.cpp files) and the list of the dead ones that the Vita build leaves out.

A body is DEAD-default when every table slot register_functions.cpp gives it is its entry, a lifted function
(SOTC_DECOMP_LIFT_FUNCTION_Dn) holds that entry with its switch on by default, and nothing else can call it (no callable
reference, no recompiled() with its address, no hook that saves it, no resume label). Verdicts and reasons per function
in candidates.tsv; the rules in docs/decomp_x1_delete.md section 5.

--write FILE writes the DEAD-default rows held by a lifted function (not those whose holder is in a file listed as busy)
as the list game/runner_dead.txt: PS2Recomp/ps2xRuntime/CMakeLists.txt (PS2X_RUNNER_DEAD_LIST) leaves those files out
of the build and defines each symbol as a stub that runs the lifted copy (game/overrides/sotc_decomp.cpp,
ps2xDeadGenerated). Re-run after the overrides or the runner change.

usage: x1_dead_generated.py [--runner DIR] [--out DIR] [--write FILE]
"""
import argparse
import collections
import os
import re
import sys

WT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
_ap = argparse.ArgumentParser()
_ap.add_argument('--runner', default=None)
_ap.add_argument('--out', default='.')
_ap.add_argument('--write', default=None)
_ap.add_argument('--exclude', action='append', default=[],
                 help='--write leaves these names out (a file of <name>_0x<addr> lines, or a converted-functions list such as '
                      'docs/z2_converted.txt: address name ... ; another round decides their bodies)')
ARGS = _ap.parse_args()
if ARGS.runner:
    RUN = os.path.abspath(ARGS.runner)
else:
    _m = re.match(r'(.*)/\.claude/worktrees/[^/]+$', WT)
    RUN = os.path.join(_m.group(1) if _m else WT, 'build/runner')
OVR = WT + '/game/overrides'
RT = [WT + '/PS2Recomp/ps2xRuntime/src', WT + '/PS2Recomp/ps2xRuntime/include']
OUT = os.path.abspath(ARGS.out)
sys.path.insert(0, WT + '/tools')
from t2_markers import COLS, strip_comments  # noqa: E402
import co1_reach  # noqa: E402

# Round CO1: with the guest threads and the script sub-threads as coroutines nothing is resumed at a label; the labels that
# still matter are the ones another function's own jump enters.
CROSS = co1_reach.cross(RUN)
KEEP = co1_reach.keep(RUN)
REMADE = co1_reach.remade()  # rounds PS1, CW1: no old copy is left; the generated body stays out whoever holds the slot

# Files another round is editing right now (flag holders there). Round Z3a emptied the list (X1's busy files are done).
BUSY = re.compile(r'(?!)')

# Default of each lift switch: sotc_decomp.h switchOn (all SOTC_LIFTDn are "on unless =0").
LIFT_MACRO_SW = {'': 'SOTC_LIFTD1', 'FALLBACK': 'SOTC_LIFTD5'}
for n in (2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 20):
    LIFT_MACRO_SW['_D%d' % n] = 'SOTC_LIFTD%d' % n
    LIFT_MACRO_SW['FALLBACK_D%d' % n] = 'SOTC_LIFTD%d' % n

ENV_HOOK_FILES = {'sotc_prof.cpp', 'sotc_replay.cpp', 'a1_record.cpp', 'sotc_p2.cpp', 'decomp_collcensus.cpp',
                  'decomp_readcensus.cpp', 'sotc_overrides.cpp', 'y3_objanim.cpp', 'b1_sound.cpp', 'b2_load.cpp', 'b3_threads.cpp', 'b6_sync.cpp',
                  'z3_rootdyn.cpp', 'decomp_char104.cpp'}
SW_RANGE = {('SOTC_LIFTD%d' % n): ('SOTC_LIFTD%d_RANGE' % n) for n in range(2, 21)}

def read(p):
    return open(p, errors='replace').read()

# ---------------------------------------------------------------- generated functions and their slots
gen = {}  # sym -> dict
for f in sorted(os.listdir(RUN)):
    if not f.endswith('.cpp') or '_0x' not in f:
        continue
    sym = f[:-4]
    t = read(os.path.join(RUN, f))
    m = re.search(r'// Address: 0x([0-9a-fA-F]+) - 0x([0-9a-fA-F]+)', t)
    stubw = m is None  # a thin wrapper the generator writes around a runtime stub (ps2_stubs:: / ps2_syscalls::)
    if stubw:
        start = end = int(sym.rsplit('_0x', 1)[1], 16)
    else:
        start = int(m.group(1), 16)
        end = int(m.group(2), 16)
    body = strip_comments(t)
    marks = {k: len(re.findall(v, body)) for k, v in COLS.items()}
    gen[sym] = dict(sym=sym, start=start, end=end, marks=marks,
                    has_switch=bool(re.search(r'switch \(ctx->pc\)', body)), slots=[], stubw=stubw)
reg = read(os.path.join(RUN, 'register_functions.cpp'))
slot_holder = {}
for m in re.finditer(r'\] = (\w+); // 0x([0-9a-f]+)', reg):
    a = int(m.group(2), 16)
    gen[m.group(1)]['slots'].append(a)
    slot_holder[a] = m.group(1)
entry_of = {}  # start address -> sym
for s, g in gen.items():
    entry_of[g['start']] = s
    assert g['start'] in g['slots'], s

# ---------------------------------------------------------------- source files
def src_files():
    out = []
    for f in sorted(os.listdir(OVR)):
        if f.endswith(('.cpp', '.h', '.inc', '.hpp')):
            out.append(os.path.join(OVR, f))
    for root in RT:
        for dp, dn, fn in os.walk(root):
            for f in fn:
                if f.endswith(('.cpp', '.h', '.inc', '.hpp', '.c')):
                    out.append(os.path.join(dp, f))
    return out
FILES = src_files()
TEXT = {p: read(p) for p in FILES}
NOCOM = {p: strip_comments(t) for p, t in TEXT.items()}
CONST = re.compile(r'\b(k\w+)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b')
gconst = collections.defaultdict(set)
for p, t in NOCOM.items():
    for k, v in CONST.findall(t):
        gconst[k].add(int(v, 16))

def addr_of(tok, p):
    tok = tok.strip().rstrip('u').rstrip('U')
    if re.match(r'0x[0-9A-Fa-f]+$', tok):
        return int(tok, 16)
    k = tok.split('::')[-1]
    local = {kk: int(v, 16) for kk, v in CONST.findall(NOCOM[p])}
    if k in local:
        return local[k]
    if len(gconst.get(k, ())) == 1:
        return next(iter(gconst[k]))
    return None

def lineno(t, pos):
    return t.count('\n', 0, pos) + 1

# ---------------------------------------------------------------- holders
lifts = collections.defaultdict(list)   # addr -> [(kind, switch, name, fn, original, file:line)]
LIFT = re.compile(r'SOTC_DECOMP_LIFT_(FUNCTION|FALLBACK)(_D\d+)?\(\s*(0x[0-9A-Fa-f]+)u?\s*,\s*(\w+)\s*,\s*([\w:]+)\s*,\s*(\w+)\s*\)')
for p in FILES:
    t = NOCOM[p]
    for m in LIFT.finditer(t):
        kind = 'fallback' if m.group(1) == 'FALLBACK' else 'lift'
        key = ('FALLBACK' + (m.group(2) or '')) if kind == 'fallback' else (m.group(2) or '')
        sw = LIFT_MACRO_SW[key]
        lifts[int(m.group(3), 16)].append((kind, sw, m.group(4), m.group(5), m.group(6), '%s:%d' % (os.path.basename(p), lineno(t, m.start()))))

natives = collections.defaultdict(list)  # addr -> [(macro, name, fn, file:line)]
REG = re.compile(r'SOTC_DECOMP_(FUNCTION|AB_FUNCTION|FLOAT_FUNCTION|COROUTINE|UNCHECKED|SWITCH_FUNCTION|SWITCH_ONCE_FUNCTION)\(\s*([\w:]+)\s*,\s*(\w+)\s*,\s*([\w:<>]+)\s*\)')
RES = re.compile(r'SOTC_DECOMP_RESUME\(\s*([\w:]+)\s*,\s*(\w+)\s*,\s*(\w+)\s*,\s*([\w:<>]+)\s*\)')
unresolved = []
for p in FILES:
    t = NOCOM[p]
    if os.path.basename(p) in ('sotc_decomp.h',):
        continue
    for m in REG.finditer(t):
        a = addr_of(m.group(2), p)
        if a is None:
            unresolved.append('%s:%d %s' % (os.path.basename(p), lineno(t, m.start()), m.group(0)[:80]))
            continue
        natives[a].append((m.group(1), m.group(3), m.group(4), '%s:%d' % (os.path.basename(p), lineno(t, m.start()))))
    for m in RES.finditer(t):
        a = addr_of(m.group(1), p)
        if a is None:
            unresolved.append('%s:%d %s' % (os.path.basename(p), lineno(t, m.start()), m.group(0)[:80]))
            continue
        natives[a].append(('RESUME', m.group(2), m.group(4), '%s:%d' % (os.path.basename(p), lineno(t, m.start()))))

adapters = {}  # addr -> (round, rec sym, adapter, file:line)
AD = re.compile(r'\{\s*(0x[0-9A-Fa-f]+)u?\s*,\s*&::(\w+)\s*,\s*&(a\d+ad)::(\w+)\s*\}')
for p in FILES:
    b = os.path.basename(p)
    if not re.match(r'typed_a\d+_adapters\.cpp$', b):
        continue
    t = NOCOM[p]
    for m in AD.finditer(t):
        adapters[int(m.group(1), 16)] = (m.group(3), m.group(2), m.group(4), '%s:%d' % (b, lineno(t, m.start())))

# Addresses named anywhere outside the lifted batches / typed adapter tables / t1 lists, by file (hooks, wrappers,
# tables of hooked sites, recompiled() constants, runtime overrides). Comment-free text.
named = collections.defaultdict(set)  # addr -> files
SKIPNAMED = re.compile(r'^(decomp_lift.*|typed_a\d+.*|t1_holds_list\.cpp|t1_nofold\.inc|a1_typed.*|a\d+_typed_check\.cpp)$')
for p in FILES:
    b = os.path.basename(p)
    if SKIPNAMED.match(b):
        continue
    t = NOCOM[p]
    # sotc_worker's kPure ranges are callee ranges, not slots (as lift_d1.native_addresses)
    if b == 'sotc_worker.cpp':
        t = re.sub(r'(?m)^\s*\{0x[0-9A-Fa-f]+u, 0x[0-9A-Fa-f]+u\},.*$', '', t)
    for m in re.finditer(r'0x([0-9A-Fa-f]{5,8})', t):
        v = int(m.group(1), 16)
        if v in slot_holder:
            named[v].add(b)

# ---------------------------------------------------------------- references to generated symbols
COMPARE_CTX = re.compile(r'(PS2_CALL_GUEST_KNOWN|PS2_CALL_GUEST_NOCHK|PS2_TAIL_GUEST_KNOWN|PS2_N4_FAST|A\d+_HOLDSX?|a\d+Is|PS2_CALL_GUEST_DIRECT(_NOCHK)?|PS2_TAIL_GUEST_DIRECT)\s*\(')
symre = re.compile(r'\b(\w+_0x[0-9a-f]+)\b')
refs = collections.defaultdict(list)  # sym -> [(class, file:line, snippet)]
for p in FILES:
    b = os.path.basename(p)
    t = NOCOM[p]
    for m in symre.finditer(t):
        s = m.group(1)
        if s not in gen:
            continue
        ls = t.rfind('\n', 0, m.start()) + 1
        le = t.find('\n', m.end())
        line = t[ls:le if le >= 0 else len(t)]
        col = m.start() - ls
        before = line[:col]
        after = line[col + len(s):]
        ln = lineno(t, m.start())
        where = '%s:%d' % (b, ln)
        cls = None
        if re.search(r'\bvoid\s+(::)?$', before) or re.match(r'\s*\(\s*uint8_t\s*\*', after) and re.search(r'\bvoid\s+$', before):
            cls = 'decl'
        elif re.search(r'SOTC_DECOMP_LIFT_(FUNCTION|FALLBACK)', line) or (b.startswith('decomp_chara10') and re.match(r'\s*\);', after)):
            cls = 'reg-original'
        elif re.match(r'typed_a\d+_adapters\.cpp$', b) and re.search(r'\{\s*0x[0-9A-Fa-f]+u?\s*,\s*&::$', before):
            cls = 'adapter-table'
        elif b == 't1_holds_list.cpp':
            cls = 't1-compare'
        elif re.search(r'==\s*&\s*(::)?$', before) or re.search(r'\bjalNoChk\(', before):
            cls = 'known-compare'  # PS2_GUEST_FN(x) == &S guards (lift_d1 --inline); b2_load's jalNoChk -> callGuestKnownNoCheck
        elif re.match(r'\s*\(\s*rdram\s*,', after):
            cls = 'call'
        else:
            # inside a compare-only macro argument (the known / direct function)?
            k = None
            for mm in COMPARE_CTX.finditer(before):
                k = mm
            if k is not None:
                seg = before[k.end():]
                depth = 0
                ok = True
                for ch in seg:
                    if ch == '(':
                        depth += 1
                    elif ch == ')':
                        depth -= 1
                        if depth < 0:
                            ok = False
                            break
                if ok and depth == 0 and seg.count(',') >= 1:
                    cls = 'known-compare'
            if cls is None:
                if re.search(r'&\s*(::)?$', before) or re.match(r'\s*[,)}]', after):
                    cls = 'pointer'
                else:
                    cls = 'other'
        refs[s].append((cls, where, line.strip()[:160]))

# recompiled() / callRecompiled with constant addresses
rec_const = collections.defaultdict(list)
for p in FILES:
    t = NOCOM[p]
    b = os.path.basename(p)
    for m in re.finditer(r'\b(recompiled|callRecompiled)\(\s*(?:rdram\s*,\s*ctx\s*,\s*runtime\s*,\s*)?([\w:]+)\s*[,)]', t):
        a = addr_of(m.group(2), p)
        if a is not None:
            rec_const[a].append('%s:%d' % (b, lineno(t, m.start())))
# files with recompiled(<variable>) (self-fallback natives and generic callers)
rec_var_files = collections.defaultdict(list)
for p in FILES:
    t = NOCOM[p]
    b = os.path.basename(p)
    for m in re.finditer(r'\brecompiled\(\s*(self|Self|address|target|function|kFn|fn)\s*\)', t):
        rec_var_files[b].append('%s:%d' % (b, lineno(t, m.start())))

# ---------------------------------------------------------------- hooks installed BEFORE sotc_decomp::install (default config)
# (applySotcOverrides, sotc_overrides.cpp:1212-1252: heap hooks, sound_n2::install, gpReleaseFrame, iosRecvMsg,
# installSotcNative sotc_native.cpp:15696-15849, sysnative::install's table sotc_overrides.cpp:1174-1191). A lifted
# function at such an address is never installed (sotc_decomp.cpp:1923, "left to a hook"); a hook that saved the slot
# (lookupFunction / behindHook) calls the generated function.
prehook = {}  # addr -> (where, saves)
def _scan(path, lo, hi, cond):
    t = TEXT[path].split('\n')
    seg = '\n'.join(t[lo - 1:hi])
    seg = strip_comments(seg)
    saved = set()
    for m in re.finditer(r'lookupFunction\(\s*([\w:]+)\s*\)|behindHook\(\s*runtime\s*,\s*([\w:]+)\s*\)', seg):
        a = addr_of(m.group(1) or m.group(2), path)
        if a is not None:
            saved.add(a)
    for m in re.finditer(r'registerFunction\(\s*([\w:]+)\s*,', seg):
        a = addr_of(m.group(1), path)
        if a is not None:
            prehook[a] = ('%s:%d-%d %s' % (os.path.basename(path), lo, hi, cond), a in saved)
OV = OVR + '/sotc_overrides.cpp'
_scan(OV, 1212, 1252, 'applySotcOverrides')
_scan(OVR + '/sotc_native.cpp', 15696, 15849, 'installSotcNative (SOTC_NATIVE, default 1 on the Vita)')
behind_addrs = set()
for m in re.finditer(r'behindHook\(\s*runtime\s*,\s*([\w:]+)\s*\)', NOCOM[OVR + '/sotc_native.cpp']):
    behind_addrs.add(addr_of(m.group(1), OVR + '/sotc_native.cpp'))
for m in re.finditer(r'\{(0x[0-9A-Fa-f]+)u,\s*(\w+),\s*(&\w+|nullptr)\}', '\n'.join(TEXT[OV].split('\n')[1173:1192])):
    prehook[int(m.group(1), 16)] = ('sotc_overrides.cpp:1174-1191 sysnative (SOTC_NATIVE; SOTC_SYSTEM_SKIP)', m.group(3) != 'nullptr')

# ---------------------------------------------------------------- verdicts
rows = []
counts = collections.Counter()
msum = collections.defaultdict(lambda: collections.Counter())
strict_sw = collections.Counter()
for s in sorted(gen, key=lambda x: gen[x]['start']):
    g = gen[s]
    A = g['start']
    mids = [x for x in g['slots'] if x != A]
    L = [x for x in lifts.get(A, []) if x[0] == 'lift' and x[4] == s]
    Lfb = [x for x in lifts.get(A, []) if x[0] == 'fallback']
    N = natives.get(A, [])
    AD_ = adapters.get(A)
    # holder of the entry slot in the default configuration (install order: hooks before sotc_decomp::install; registry:
    # natives always, lifts only over the generated function; adapters only over the generated function, after both)
    if N and not (A in prehook and A in behind_addrs):
        kind = 'native'
    elif A in prehook:
        kind = 'hook'
    elif g['stubw']:
        kind = 'stub-wrapper'
    elif L:
        kind = 'lifted'
    elif AD_ and AD_[1] == s:
        kind = 'typed-adapter'
    else:
        kind = 'none'
    hookfiles = sorted(named.get(A, set()) - {os.path.basename(x[3].split(':')[0]) for x in N})
    # mid slots overwritten by a holder (RESUME registrars at labels, a native / lift registered at a label)
    mids_kept = [x for x in mids if x in CROSS.get(s, ()) and not natives.get(x) and not [y for y in lifts.get(x, []) if y[0] == 'lift'] and x not in prehook]
    callable_refs = [r for r in refs.get(s, []) if r[0] in ('call', 'pointer', 'other')]
    compare_refs = [r for r in refs.get(s, []) if r[0] not in ('call', 'pointer', 'other')]
    reasons = []
    sw = []
    busy = []
    for x in L + Lfb:
        if BUSY.match(x[5].split(':')[0]):
            busy.append(x[5])
    for x in N:
        if BUSY.match(x[3].split(':')[0]):
            busy.append(x[3])
    if AD_ and BUSY.match(AD_[3].split(':')[0]):
        busy.append(AD_[3])
    verdict = None
    if A in REMADE:
        kind = 'remade'
        verdict = 'DEAD-default'
        reasons.append('remade on host data or reached by nothing (docs/ps1_*.txt, cw1_removed.txt, wv1_models.txt, ld1_removed.txt, nb*_removed.txt, gb*_removed.txt): its old copies are deleted')
    if verdict is None and s in KEEP and kind != 'none':
        verdict = 'LIVE'
        reasons.append('co1_reach: ' + KEEP[s])
    if verdict is None and kind == 'hook':
        ph = prehook[A]
        if ph[1]:
            verdict = 'LIVE'
            reasons.append('hook installed before sotc_decomp::install saves the slot and calls it: ' + ph[0])
        else:
            reasons.append('slot held by a hook that does not keep the original: ' + ph[0])
    if kind == 'stub-wrapper' and not N and not L:
        verdict = 'LIVE'
        reasons.append('generated wrapper around a runtime stub: it is the slot holder')
    if kind == 'none':
        verdict = 'LIVE'
        reasons.append('entry slot keeps the generated function (no holder)')
    if verdict is None and mids_kept:
        if kind == 'lifted':
            verdict = 'LIVE'
            reasons.append('%d mid-function slots keep it: a lifted holder returns on any unfinished call / loop checkpoint and the dispatcher resumes at the label in the generated body (lift_d1.py docstring)' % len(mids_kept))
        else:
            verdict = 'LIVE' if kind in ('typed-adapter', 'hook') else 'UNSURE'
            reasons.append('%d mid-function slots keep it (resume by pc / jumps to labels)' % len(mids_kept))
    if verdict is None and kind == 'typed-adapter' and callable_refs:
        verdict = 'LIVE'
        reasons.append('adapter %s falls back to ::%s when A*_GO()/HOLDS fail (NOCHK floor, deep stack, switch off)' % (AD_[3], s))
    # Round CO1: a label of the function that the hand-written code names (a native that goes on in the recompiled code there:
    # pc set to the label, then recompiled() or the table): the generated body stays.
    named_mids = sorted(x for x in mids if named.get(x) and not natives.get(x))
    if verdict is None and named_mids and kind == 'native':
        verdict = 'LIVE'
        reasons.append('labels named in the natives: ' + ' '.join('%x %s' % (x, ','.join(sorted(named[x]))) for x in named_mids[:4]))
    served = [x for x in lifts.get(A, []) if x[1]]  # recompiled() gives the lifted copy (sotc_decomp.cpp, applyLiftFallbacks)
    if verdict is None and kind == 'native' and served:
        pass
    elif verdict is None and kind == 'native':
        if rec_const.get(A):
            verdict = 'LIVE'
            reasons.append('recompiled()/callRecompiled() with its address: ' + ','.join(rec_const[A][:3]))
        else:
            nfiles = {x[3].split(':')[0] for x in N}
            selfs = [f for f in nfiles if rec_var_files.get(f)]
            if selfs:
                verdict = 'UNSURE'
                reasons.append('native file calls recompiled(self/address...) (%s)' % ','.join(rec_var_files[selfs[0]][:2]))
            elif not [x for x in Lfb + [y for y in lifts.get(A, []) if y[0] == 'lift'] if x[1]]:
                verdict = 'UNSURE'
                reasons.append('native-held, no lifted copy for recompiled(): variable recompiled() callers (sotc_worker.cpp ownFunction, decomp_reloc, scriptvm ...) may return it')
    if verdict is None and kind == 'lifted' and hookfiles:
        # Every hook that runs before sotc_decomp::install is in prehook (handled above). Elsewhere the address is a call
        # target (callGuest / g.call / m.jal through the table: the slot's lifted function), a code-site compare, a
        # recompiled(k) constant (the lifted copy while liftServe and the switch are on, sotc_decomp.cpp:2243-2267), or
        # a wrapper installed after sotc_decomp::install (it saves the lifted function), or an env-only hook.
        envhook = sorted(set(hookfiles) & ENV_HOOK_FILES)
        reasons.append('address also named in %s (call target / compare / post-install wrapper; not a default holder)' % ','.join(hookfiles[:5]))
        if envhook:
            sw.extend('env hooks in ' + f for f in envhook)
    if verdict is None and kind == 'native' and hookfiles and not served:
        verdict = 'UNSURE'
        reasons.append('address also named in %s' % ','.join(hookfiles[:4]))
    if verdict is None and callable_refs:
        verdict = 'UNSURE' if all(r[0] == 'pointer' for r in callable_refs) else 'LIVE'
        reasons.append('referenced: ' + '; '.join('%s %s' % (r[0], r[1]) for r in callable_refs[:3]))
    if verdict is None:
        # DEAD-default: what puts it back with env
        if kind == 'lifted':
            sw = sorted({x[1] for x in L}) + sw
            sw += ['SOTC_DECOMP=0', 'SOTC_DECOMP_SKIP=' + L[0][2], 'SOTC_DIFFTEST', 'SOTC_LIFT_SERVE=0 (recompiled() then serves it)',
                   SW_RANGE.get(L[0][1], ''), 'SOTC_AB_FLAG/SOTC_AB_MIX windows']
        elif kind == 'hook':
            sw = ['SOTC_NATIVE=0', 'SOTC_SYSTEM_SKIP=0x%x' % A]
        elif kind == 'native':
            sw = ['SOTC_DECOMP=0', 'SOTC_DECOMP_SKIP=' + N[0][1], 'SOTC_DIFFTEST'] + sorted({x[1] + '=0 (lifted copy off: recompiled() serves the generated one)' for x in Lfb})
        verdict = 'DEAD-default'
        reasons.append('entry slot held by %s, no other slot, no callable reference' % kind)
    sw = [x for x in sw if x]
    for x in sw:
        strict_sw[x.split('=')[0] if 'SKIP' not in x else 'SOTC_DECOMP_SKIP'] += 1 if verdict == 'DEAD-default' else 0
    holder_files = ','.join(sorted({x[5] for x in L} | {x[3] for x in N} | ({AD_[3]} if AD_ else set())))
    counts[verdict] += 1
    for k, v in g['marks'].items():
        msum[verdict][k] += v
    rows.append([s, '0x%x' % A, kind, holder_files or '-', str(len(g['slots'])), str(len(mids_kept)),
                 ('yes' if verdict == 'DEAD-default' else 'no') + (' (' + ';'.join(sw) + ')' if sw else ''),
                 '; '.join('%s %s' % (r[0], r[1]) for r in callable_refs[:4]) or 'none',
                 ('compare-only: %d' % len(compare_refs)),
                 verdict, ' | '.join(reasons) + (' | BUSY holder file: ' + ','.join(busy) if busy else ''),
                 ' '.join('%s=%d' % (k, v) for k, v in g['marks'].items())])

if __name__ == '__main__':
    hdr = ['name', 'address', 'holder_kind', 'holder_files', 'slots', 'mid_slots_kept', 'unconditional_in_default (switches that restore it)',
           'callable_refs', 'compare_refs', 'verdict', 'reason', 'markers']
    with open(os.path.join(OUT, 'candidates.tsv'), 'w') as f:
        f.write('\t'.join(hdr) + '\n')
        for r in rows:
            f.write('\t'.join(x.replace('\t', ' ') for x in r) + '\n')
    print('unresolved registrars:', len(unresolved))
    for u in unresolved[:30]:
        print('  ', u)
    print('lift addrs', len(lifts), 'native addrs', len(natives), 'adapter addrs', len(adapters))
    print(counts)
    for v in counts:
        print(v, dict(msum[v]))
    kinds = collections.Counter((r[2], r[9]) for r in rows)
    for k in sorted(kinds):
        print(k, kinds[k])
    rc = collections.Counter(r[0] for s in refs for r in refs[s])
    print('ref classes', rc)
    for s in refs:
        for r in refs[s]:
            if r[0] in ('pointer', 'other'):
                print('REF', r[0], s, r[1], r[2][:140])
    cf = collections.Counter(r[1].split(':')[0] for s in refs for r in refs[s] if r[0] == 'call')
    print('call-ref files', cf.most_common(30))
    bad = [r[0] for r in rows if r[9] == 'DEAD-default' and gen[r[0]]['has_switch']]
    print('DEAD-default with a resume switch in the body:', len(bad), bad[:5])
    print('DEAD-default with PS2_CHECKPOINT / non-tail calls:', sum(1 for r in rows if r[9] == 'DEAD-default' and re.search(r'PS2_CHECKPOINT_DUE_AT|PS2_CALL_GUEST', read(os.path.join(RUN, r[0] + '.cpp')))))
    swc = collections.Counter()
    for r in rows:
        if r[9] == 'DEAD-default':
            for x in re.findall(r'SOTC_LIFTD\d+(?![_\d])', r[6]):
                swc[x] += 1
    print('DEAD-default lifted by lift switch:', sorted(swc.items(), key=lambda kv: int(kv[0][10:])))
    mk = collections.defaultdict(collections.Counter)
    for r in rows:
        if r[9] == 'DEAD-default':
            sw_ = re.findall(r'SOTC_LIFTD\d+(?![_\d])', r[6])
            key = sw_[0] if sw_ else r[2]
            for kv in r[11].split():
                k, v = kv.split('=')
                mk[key][k] += int(v)
    for k in sorted(mk):
        print('  markers', k, dict(mk[k]))
    print('busy-flagged DEAD-default:', sum(1 for r in rows if r[9] == 'DEAD-default' and 'BUSY' in r[10]))
    if ARGS.write:
        excl = set()  # addresses
        for xf in ARGS.exclude:
            for line in open(xf):
                p_ = line.split()
                if not p_ or p_[0].startswith('#'):
                    continue
                if re.match(r'^\w+_0x[0-9a-f]+$', p_[0]):
                    excl.add(int(p_[0].rsplit('_0x', 1)[1], 16))
                elif re.match(r'^[0-9a-fA-F]{8}$', p_[0]):
                    excl.add(int(p_[0], 16))

        def excluded(n):
            return int(n.rsplit('_0x', 1)[1], 16) in excl
        # an excluded name keeps the line it has in the list now (in or out): another round decides it
        kept = set()
        if os.path.exists(ARGS.write):
            kept = {x.strip() for x in open(ARGS.write) if re.match(r'^\w+_0x[0-9a-f]+$', x.strip()) and excluded(x.strip())}
        dead = sorted(set(r[0] for r in rows if r[9] == 'DEAD-default' and r[2] in ('lifted', 'typed-adapter', 'remade') and 'BUSY' not in r[10] and not excluded(r[0])) | kept)
        print('left out by --exclude:', sum(1 for r in rows if r[9] == 'DEAD-default' and r[2] in ('lifted', 'typed-adapter', 'remade') and excluded(r[0])))
        with open(ARGS.write, 'w') as f:
            f.write('# Generated bodies left out of the build (tools/x1_dead_generated.py; docs/decomp_x1_delete.md section 5).\n')
            f.write('# Each is held by a lifted or typed function that never gives its slot back by default; CMake defines every one\n')
            f.write('# of these symbols as the same stub (sotc_decomp.cpp, ps2xDeadGenerated). One <name>_0x<addr> a line.\n')
            for n in dead:
                f.write(n + '\n')
        print('wrote', len(dead), 'names to', ARGS.write)
