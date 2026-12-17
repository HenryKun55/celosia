#!/usr/bin/env python3
"""liftsec.py: (round ZL7) the lifted sections (`// name (0x..-0x..)` + its `void name(...)` body) of game/overrides/decomp_liftd*.cpp.

  liftsec.py diff <dir A> <dir B>            sections only in A / only in B (two applies' game/overrides: what the apply deleted / added)
  liftsec.py drop <dir> <list> [--apply]     delete the sections of the list's functions (hex address, name) from <dir>'s files, as
                                             nb_apply.py does for a new native (its entry defines lift_d1::<name>; the registration stays)
  liftsec.py add <from dir> <dir> <name> [--apply]   copy <name>'s section from <from dir>'s file into <dir>'s same file, before the
                                             section that follows it there (a native sent back to lifted)
"""
import os
import re
import sys

SEC = re.compile(r'(?ms)^// (\w+) \(0x([0-9a-f]+)-0x[0-9a-f]+\)\nvoid \1\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\)\n\{\n.*?^\}\n\n?')


def secs(d):
    out = {}
    for n in sorted(os.listdir(d)):
        if re.match(r'decomp_liftd.*\.cpp$', n):
            t = open(os.path.join(d, n), errors='replace').read()
            for m in SEC.finditer(t):
                out[m.group(1)] = (n, m.start(), m.end(), m.group(0))
    return out


def main():
    cmd = sys.argv[1]
    if cmd == 'diff':
        A, B = secs(sys.argv[2]), secs(sys.argv[3])
        for k in sorted(set(A) - set(B)):
            print('ONLY-A %s %s' % (A[k][0], k))
        for k in sorted(set(B) - set(A)):
            print('ONLY-B %s %s' % (B[k][0], k))
        return
    if cmd == 'drop':
        d, lst = sys.argv[2], sys.argv[3]
        names = {l.split()[1] for l in open(lst) if l.strip() and l[0] != '#'}
        S = secs(d)
        byfile = {}
        for k in names:
            if k in S:
                byfile.setdefault(S[k][0], []).append(S[k])
            else:
                print('no section: %s' % k)
        for n, L in sorted(byfile.items()):
            p = os.path.join(d, n)
            t = open(p, errors='replace').read()
            for (_, a, e, _) in sorted(L, key=lambda x: -x[1]):
                t = t[:a] + t[e:]
            print('%s: %d sections dropped (%s)' % (n, len(L), ', '.join(sorted(x[3].split('\n', 1)[0][3:].split(' ')[0] for x in L))))
            if '--apply' in sys.argv:
                open(p, 'w').write(t)
        return
    if cmd == 'add':
        src, d, name = sys.argv[2], sys.argv[3], sys.argv[4]
        S = secs(src)
        n, a, e, text = S[name]
        st = open(os.path.join(src, n), errors='replace').read()
        follow = SEC.search(st, e)
        p = os.path.join(d, n)
        t = open(p, errors='replace').read()
        if SEC.search(t) and name in secs(d):
            print('already there: %s' % name)
            return
        i = t.find(follow.group(0).split('\n', 1)[0] + '\n') if follow else -1
        if i < 0:
            print('no anchor for %s in %s' % (name, n))
            sys.exit(1)
        print('%s: %s added before %s' % (n, name, follow.group(1)))
        if '--apply' in sys.argv:
            open(p, 'w').write(t[:i] + text + t[i:])


main()
