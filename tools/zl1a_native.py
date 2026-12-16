#!/usr/bin/env python3
"""zl1a_native.py: round ZL1a (docs/decomp_zl1a.md): lifted functions of this round's half of the batches (build/agent-scratch/zl-split.txt
"A") to C++ natives with tools/nb_decomp.py's decompiler (round NB1-NB10's: real parameters and results, SSA locals, structured flow, struct
fields through typed pointers, plain float in the game thread's rounding with the PS2's exponent-255 rule (fin), VU0 lanes as NEON lanes),
written into this round's own files so the NB files (nb_native_*.cpp, nb_structs.h, nb_bound.*) and the other half's batches stay as they are.

  zl1a_native.py --list            the candidates and what the decompiler says (converted / why not), with each one's markers
  zl1a_native.py --write           game/overrides/zl1a_native.h (structs, globals, boundary calls the NB files do not have, prototypes),
                                   zl1a_native_NN.cpp (bodies, the table entries `lift_d1::<name>`), the lifted bodies deleted from the
                                   batches (their registrations stay: they register the entry now), docs/zl1a_native.txt
  --only a,b,..                    hex addresses (default: every A-half lifted function with a body, minus docs/zl1a_keepout.txt)
  --cache FILE                     nb_abi.py's cache

A candidate is a lifted function of an A batch whose body is still the lifted text (`// name (0x..-0x..)` + `void name(uint8_t *rdram, ...)`).
docs/zl1a_keepout.txt (address name reason) lists the ones this round leaves alone after looking at why the NB rounds did (docs/nb1_hostslots.txt).
The entry is the NB entry (nb_entry.h): the arguments from the caller's registers, the native, its results back, pc = ra. The generated
symbol is not defined here: a left-out body's stub (game/runner_dead.txt) runs the registered lifted name, now the entry (sotc_decomp.cpp
ps2xDeadGenerated); a compiled one stays as it was.
"""
import argparse
import collections
import os
import pickle
import re
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb_decomp as ND  # noqa: E402
import nb_abi as A  # noqa: E402
import t2_markers as T  # noqa: E402
from grand_total import main_repo  # noqa: E402

OV = os.path.join(REPO, 'game/overrides')
SPLIT = os.path.join(main_repo(), 'build/agent-scratch/zl-split.txt')
KEEPOUT = os.path.join(REPO, 'docs/zl1a_keepout.txt')
SEC = re.compile(r'(?ms)^// (\w+) \((0x[0-9a-f]+)-0x[0-9a-f]+\)\nvoid (\w+)\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\)\n\{\n.*?^\}\n\n?')
RX = [re.compile(v) for v in T.COLS.values()]
HEAD = '// %s: round ZL1a (tools/zl1a_native.py over tools/nb_decomp.py; docs/decomp_zl1a.md). Generated: do not edit.\n'
CHUNK = 40
# docs/nb1_hostslots.txt's reasons that only name the address (a jal site list, a purity range, the fallback's own registration, a
# census's names): a direct call between two natives bypasses nothing there. Any other (join gates, hooks, wrappers) is called through
# its slot.
SITE_LISTS = {'table sotc_worker.cpp', 'registration decomp_liftd5_50.cpp', 'table decomp_charageo.cpp', 'table decomp_ctrlturn.cpp',
              'table decomp_skeleton.cpp', 'table decomp_x2.cpp', 'table decomp_hot46i.cpp', 'table decomp_gc13b8dc8.cpp', 'table dc1_motion.cpp',
              'table sotc_overrides.cpp'}
BASE = 'bec3f1fc'  # round NB22: the lifted text this round starts from


def afiles():
    return [l.split()[1] for l in open(SPLIT) if l.startswith('A ')]


def sections(rev=BASE):
    """address -> (file, name, text) of the A batches' lifted bodies at the round's base (the text the natives replace)"""
    out = {}
    for f in afiles():
        t = subprocess.run(['git', '-C', REPO, 'show', '%s:game/overrides/%s' % (rev, f)], capture_output=True, text=True, check=True).stdout
        for m in SEC.finditer(t):
            if m.group(1) == m.group(3):
                out[int(m.group(2), 16)] = (f, m.group(1), m.group(0))
    return out


def marks(text):
    s = T.strip_comments(text)
    return sum(len(r.findall(s)) for r in RX)


def keepout():
    if not os.path.exists(KEEPOUT):
        return {}
    return {int(l.split()[0], 16): ' '.join(l.split()[2:]) for l in open(KEEPOUT) if l.strip() and l[0] != '#'}


def hostslots():
    out = {}
    for l in open(os.path.join(REPO, 'docs/nb1_hostslots.txt')):
        if l[0] != '#' and l.strip():
            out[int(l.split()[0], 16)] = l.split('#', 1)[1].strip() if '#' in l else ''
    return out


def decomp(cache, cand):
    class Args:
        pass
    a = Args()
    a.cache, a.co, a.debug, a.why = cache, True, False, True
    a.purehost = ND.purehosts()
    P = A.load(cache)
    D = ND.Decomp(P, a)
    D.open = {'VX1'}
    D.run(set(cand))
    return P, D


def existing(path):
    """namespace -> {name: declaration line} of nb_bound.h"""
    out = collections.defaultdict(dict)
    ns = None
    for l in open(path):
        m = re.match(r'namespace (\w+)$', l.strip())
        if m:
            ns = m.group(1)
            continue
        m = re.match(r'.*? (\w+)\(.*\);$', l.strip())
        if m and ns:
            out[ns][m.group(1)] = l.strip()
    return out


def write(P, D, secs):
    fs = sorted(D.text)
    have = existing(os.path.join(OV, 'nb_bound.h'))
    # the boundary calls the NB files do not declare (or declare another way): ours, renamed
    bh = ND.bound_h(D).split('\n')
    bc = ND.bound_cpp(D).split('\n')
    mine = {'z2c': set(), 'host': set(), 'slot': set()}
    ns = None
    for l in bh:
        m = re.match(r'namespace (\w+)$', l.strip())
        if m:
            ns = m.group(1)
            continue
        m = re.match(r'.*? (\w+)\(.*\);$', l.strip())
        if m and ns in mine and have.get(ns, {}).get(m.group(1)) != l.strip():
            mine[ns].add(m.group(1))
    defs = []
    ns = None
    for l in bc:
        m = re.match(r'namespace (\w+)', l.strip())
        if m and m.group(1) in mine:
            ns = m.group(1)
            continue
        m = re.match(r'(.*?) (\w+)\((.*)\) \{ (.*)\}$', l)
        if m and ns and m.group(2) in mine[ns]:
            defs.append((ns, 'inline ' + l.replace('{ Slot c;', '{ ZSlot c;')))
    ren = {'z2c': 'zz2c', 'host': 'zhost', 'slot': 'zslot'}

    def fix(t):
        for k, v in mine.items():
            for n in v:
                t = re.sub(r'\b%s::%s\(' % (k, n), '%s::%s(' % (ren[k], n), t)
        return t
    # structs and globals of this set (its own copies inside nb::zl1a: the NB headers' classes may lack a member this set uses)
    st = ND.structs(D)
    st = st[st.index('namespace nb\n{') + len('namespace nb\n{'):]
    st = st[:st.rstrip().rfind('}')]
    inl = set()
    h = [HEAD % 'zl1a_native.h', '// The natives of the lifted functions this round converted (zl1a_native_NN.cpp); their own struct views and globals.\n#pragma once\n'
         '#include "nb_native.h"\n#include "nb_host.h"\n#include "typed_a11.h"\n#include "z2_native.h"\n'
         '#ifdef ZL1A_UT\n#include "zl1a_ut.h" // tools/zl1a_check.py: the host check\'s stand-in for the slot calls\n#endif\n\nnamespace nb\n{\nnamespace zl1a\n{\n'
         '#ifndef ZL1A_UT\nusing ZSlot = nb::Slot; // a call through the function table on the running thread\'s register file (nb_host.h)\n#endif', st]
    for k in ('z2c', 'host', 'slot'):
        b = [d for n, d in defs if n == k]
        if b:
            h.append('namespace %s\n{\n%s\n}' % (ren[k], '\n'.join(b)))
    for a in fs:
        h.append('%s;' % fix(D.text[a][0]))
    h.append('}\n}\n')
    ND.wfile('zl1a_native.h', '\n'.join(h))
    names = []
    for i in range(0, len(fs), CHUNK):
        c = fs[i:i + CHUNK]
        nm = 'zl1a_native_%02d.cpp' % (i // CHUNK)
        names.append(nm)
        t = [HEAD % nm + '#include "zl1a_native.h"\n#include "nb_entry.h"\n\nnamespace nb\n{\nnamespace zl1a\n{']
        for a in c:
            d, l = D.text[a]
            t.append('// %s (0x%x)\n%s\n{\n%s\n}\n' % (P.names[a], a, fix(d), fix('\n'.join(l))) if l else '// %s (0x%x)\n%s {}\n' % (P.names[a], a, fix(d)))
        t.append('}\n}\n\n// the function table\'s entries (the registrations in the lifted batches name them)')
        for a in c:
            e = ND.entry(D, a, None, 'lift_d1::' + secs[a][1]).replace('nb::%s(' % D.sigs[a].name, 'nb::zl1a::%s(' % D.sigs[a].name)
            t.append(e)
        ND.wfile(nm, '\n'.join(t) + '\n')
    for f in os.listdir(OV):
        if re.fullmatch(r'zl1a_native_\d+\.cpp', f) and f not in names:
            os.remove(os.path.join(OV, f))
    # the lifted bodies go
    byfile = collections.defaultdict(list)
    for a in fs:
        byfile[secs[a][0]].append(secs[a][2])
    for f, texts in byfile.items():
        p = os.path.join(OV, f)
        t = open(p).read()
        for x in texts:
            if x in t:
                t = t.replace(x, '', 1)
            elif re.search(r'(?m)^void %s\(uint8_t \*rdram' % re.escape(x.split('\n')[1].split()[1].split('(')[0]), t):
                print('warning: %s: the lifted body differs from the base text: not deleted' % f)
        open(p, 'w').write(t)
    L = ['# zl1a_native.txt: the lifted functions tools/zl1a_native.py converted (docs/decomp_zl1a.md). Generated: do not edit.',
         '# address name batch | lifted markers | native lines | gotos | guest frame | calls']
    for a in fs:
        i = D.info[a]
        L.append('%08x %s %s | %d | %d | %d | %s | %d' % (a, P.names[a], secs[a][0], marks(secs[a][2]), i['lines'], i['goto'], 'sp' if i['frame'] else '-', len(i['calls'])))
    open(os.path.join(REPO, 'docs/zl1a_native.txt'), 'w').write('\n'.join(L) + '\n')
    print('written: %d natives in %d files; %d boundary calls of our own' % (len(fs), len(names), len(defs)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cache', required=True)
    ap.add_argument('--only', default='')
    ap.add_argument('--list', action='store_true')
    ap.add_argument('--write', action='store_true')
    a = ap.parse_args()
    secs = sections()
    ko = keepout()
    cand = [int(x, 16) for x in a.only.split(',') if x] if a.only else [x for x in secs if x not in ko]
    cand = [x for x in cand if x in secs]
    hs = hostslots()
    while True:
        P, D = decomp(a.cache, cand)
        # a native calls another native of the set directly (not through the function table): never one whose slot hand code wraps or
        # holds (docs/nb1_hostslots.txt: join gates, profilers' wrappers, hooks), which the direct call would bypass; that callee is
        # dropped from the set (its callers then call its slot)
        names = {D.sigs[x].name: x for x in D.text}
        bad = set()
        for x in D.text:
            body = '\n'.join(D.text[x][1])
            for m in re.finditer(r'(?<![:\w])(\w+)\(', body):
                y = names.get(m.group(1))
                if y is not None and y != x and y in hs and hs[y] not in SITE_LISTS:
                    bad.add(y)
        if not bad:
            break
        print('called directly but wrapped or held by hand code (left out): %s' % ' '.join('%x %s' % (y, P.names[y]) for y in sorted(bad)))
        cand = [x for x in cand if x not in bad]
    if a.list:
        tot = 0
        for x in sorted(cand, key=lambda y: -marks(secs[y][2])):
            m = marks(secs[x][2])
            ok = x in D.text
            tot += m if ok else 0
            print('%08x %-48s %-22s %6d %s | %s' % (x, secs[x][1], secs[x][0], m, 'NATIVE' if ok else 'no: ' + D.why.get(x, '?'), hs.get(x, '')))
        print('converted %d of %d, %d markers' % (len(D.text), len(cand), tot))
    if a.write:
        write(P, D, secs)


if __name__ == '__main__':
    main()
