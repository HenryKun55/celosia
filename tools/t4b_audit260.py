#!/usr/bin/env python3
# t4b_audit260.py (round T4b, docs/decomp_t4b.md section 7): the recompiled code's whole-word stores to +0x260 (sd / sw at 0x260 off a non-stack base), each with the
# instructions before it in its chunk (up to the load of +0x260 it modifies, if any): which bits the store can change.
# usage: t4b_audit260.py <recomp/game/output dir> <functions.csv>
import re, sys, os, bisect, glob
out, fcsv = sys.argv[1], sys.argv[2]
funcs = []
for line in open(fcsv):
    p = line.strip().split(',')
    if len(p) < 3 or not p[1].startswith('0x'):
        continue
    funcs.append((int(p[1], 16), int(p[2], 16), p[0]))
funcs.sort()
starts = [f[0] for f in funcs]
def owner(a):
    i = bisect.bisect_right(starts, a) - 1
    while i >= 0:
        s, e, n = funcs[i]
        if s <= a < e or (i + 1 < len(funcs) and a < funcs[i + 1][0]):
            return n, s
        i -= 1
    return '?', 0
ins = re.compile(r'// (0x[0-9a-f]+): 0x[0-9a-f]+ +(\S+) *(.*?)(?: \(Delay Slot\))?$')
rows = []
for path in glob.glob(os.path.join(out, '*.cpp')):
    lines = [l.strip() for l in open(path, errors='replace')]
    seq = []
    for l in lines:
        m = ins.match(l)
        if m:
            a = int(m.group(1), 16)
            if not seq or seq[-1][0] != a:
                seq.append((a, m.group(2), m.group(3)))
    for k, (a, op, args) in enumerate(seq):
        m = re.match(r'(\$\w+), 0x260\((\$\w+)\)$', args)
        if op in ('sd', 'sw') and m and m.group(2) not in ('$sp', '$fp'):
            val, base = m.group(1), m.group(2)
            ctx = seq[max(0, k - 14):k]
            # the chain feeding `val` back to a load of +0x260 (same base or any)
            src = []
            want = {val}
            for b, o2, a2 in reversed(ctx):
                regs = [r.strip() for r in a2.split(',')]
                if regs and regs[0] in want:
                    src.append('%s %s' % (o2, a2))
                    for r in regs[1:]:
                        r = re.sub(r'^0x[0-9A-Fa-f]+\((\$\w+)\)$', r'\1', r)
                        if r.startswith('$') and r != '$zero':
                            want.add(r)
                    if o2 in ('ld', 'lw') and '0x260(' in a2:
                        break
            src.reverse()
            fn, fs = owner(a)
            kind = 'store of $zero' if val == '$zero' else ('read-modify-write of +0x260' if any('0x260(' in s for s in src) else 'whole value (not from +0x260 in the chunk)')
            rows.append((fn, a, op, base, kind, '; '.join(src[-8:])))
rows.sort()
print('| function | site | store | kind | feeding instructions (in the chunk, last 8) |')
print('|---|---|---|---|---|')
for fn, a, op, base, kind, src in rows:
    print('| %s | 0x%x | %s %s | %s | %s |' % (fn, a, op, base, kind, src.replace('|', '/')))
print()
print('%d stores in %d functions' % (len(rows), len({r[0] for r in rows})))
