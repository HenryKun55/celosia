#!/usr/bin/env python3
"""zl6_cov.py (round ZL6, docs/decomp_zl6.md section 3): which branches of the natives a tools/nb_unittest.py run walked.

  NBUT_COV=1 nb_unittest.py ... --out <ut dir> --build-only      (the natives' units with clang's source coverage)
  cd <ut dir>; LLVM_PROFILE_FILE=<ut dir>/cov-%p.profraw ./ut ...  (every child writes its counters before it exits)
  zl6_cov.py <ut dir> <name>[,<name>...] [--list FILE]          (names: the natives, as nb_native_*.cpp writes them: nb::<name>)

For each function: its branch conditions (clang's branch regions: an `if`, a loop's test, each operand of && / || and ?:), how many have
been taken both ways, and every one that was not with its source line, so the report can say why it cannot be taken. An inline native
(nb_inline.h) is counted over every unit that has a copy of it (its counters summed by source position).
"""
import collections
import glob
import json
import os
import re
import subprocess
import sys


def tool(n):
    return subprocess.check_output(['xcrun', '-f', n], text=True).strip()


def main():
    d = sys.argv[1]
    names = set()
    for x in sys.argv[2:]:
        if x.startswith('--list='):
            names |= {l.split()[1] for l in open(x[7:]) if l.strip() and l[0] != '#'}
        elif x != '--list':
            names |= set(filter(None, x.split(',')))
    prof = os.path.join(d, 'cov.profdata')
    raws = glob.glob(os.path.join(d, 'cov-*.profraw'))
    if not raws:
        print('zl6_cov: no cov-*.profraw in %s' % d)
        return 2
    subprocess.check_call([tool('llvm-profdata'), 'merge', '-sparse', '-o', prof] + raws)
    js = json.loads(subprocess.check_output([tool('llvm-cov'), 'export', os.path.join(d, 'ut'), '-instr-profile', prof, '-skip-expansions'],
                                            text=True))
    dem = {}
    fns = js['data'][0]['functions']
    mangled = [f['name'] for f in fns]
    out = subprocess.run(['c++filt'], input='\n'.join(mangled), capture_output=True, text=True).stdout.split('\n')
    for m, n in zip(mangled, out):
        dem[m] = n
    agg = collections.defaultdict(lambda: collections.defaultdict(lambda: [0, 0]))
    imap = []  # (round ZL9: NBUT_CALLEE_RET's copies: first line, last line in ut_inj.cpp, the native's file, its first line there)
    if os.path.exists(os.path.join(d, 'ut_inj.map')):
        for l in open(os.path.join(d, 'ut_inj.map')):
            if l.strip():
                w = l.split()
                imap.append((int(w[0]), int(w[1]), w[2], int(w[3])))
    files = {}
    for f in fns:
        n = dem.get(f['name'], f['name'])
        mm = re.match(r'(?:[\w:<>]+ )?nb::(?:utj_[0-9a-f]+::)?(\w+)\(', n)  # (round ZL9: nb::utj_<address>::<name>, NBUT_CALLEE_RET's copy)
        if not mm:
            mm = re.match(r'nb::(?:utj_[0-9a-f]+::)?(\w+)\(', n)
        if not mm or mm.group(1) not in names:
            continue
        nm = mm.group(1)
        for b in f.get('branches', []):
            fid = b[6] if len(b) > 6 else 0
            fn = f['filenames'][fid]
            l0, l1 = b[0], b[2]
            if os.path.basename(fn) == 'ut_inj.cpp':  # (round ZL9: the copy's lines are the native's own: ut_inj.map)
                for s0, e0, orig, o0 in imap:
                    if s0 <= l0 <= e0:
                        fn, l0, l1 = orig, o0 + l0 - s0, o0 + l1 - s0
                        break
            key = (fn, l0, b[1], l1, b[3])
            agg[nm][key][0] += b[4]
            agg[nm][key][1] += b[5]
            files[fn] = None
    for fn in files:
        try:
            files[fn] = open(fn, errors='replace').read().split('\n')
        except OSError:
            files[fn] = []
    tot = full = 0
    for nm in sorted(names):
        bs = agg.get(nm)
        if not bs:
            print('%s: no branch (straight-line, or not in this run)' % nm)
            continue
        ok = sum(1 for v in bs.values() if v[0] and v[1])
        tot += len(bs)
        full += ok
        print('%s: %d of %d branch conditions taken both ways' % (nm, ok, len(bs)))
        for (fn, l0, c0, l1, c1), (t, f) in sorted(bs.items()):
            if t and f:
                continue
            src = files[fn][l0 - 1] if 0 < l0 <= len(files[fn]) else ''
            cond = src[c0 - 1:c1 - 1] if l0 == l1 else src[c0 - 1:]
            print('   %s:%d  true %d false %d  | %s' % (os.path.basename(fn), l0, t, f, cond.strip()[:160]))
    print('[cov] %d of %d branch conditions taken both ways' % (full, tot))
    return 0


if __name__ == '__main__':
    sys.exit(main())
