#!/usr/bin/env python3
"""ptmutate.py <tree> <list> (round SP3, docs/sp3.md): the pass-through mutants. In each listed native (address name per line) of the
scratch apply <tree>, every slot::<name>__p<mask>(..) call is put back to slot::<name>(..) (tools/sp3_passthru.py's undo) with each
passed-on register replaced by junk (0x13579bd / -3.5e7): the native now overwrites registers the callee may read with wrong values, the mistake a wrong
pass-through would make. Prints '<address> <name> <what>' per mutant, '<address> <name> none' when the native has no variant call."""
import glob
import os
import re
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
import sp3_passthru as P  # noqa: E402


def main():
    T, lst = sys.argv[1], sys.argv[2]
    d = os.path.join(T, 'game/overrides')
    W = P.wraps(d)
    files = sorted(glob.glob(os.path.join(d, 'nb_native_*.cpp'))) + [os.path.join(d, 'nb_inline.h')]
    text = {p: open(p).read() for p in files}
    for l in open(lst):
        if not l.strip() or l[0] == '#':
            continue
        a, n = l.split()[:2]
        hdr = '// %s (0x%x)\n' % (n, int(a, 16))
        what = 'none'
        for p, t in text.items():
            i = t.find(hdr)
            if i < 0:
                continue
            e = t.find('\n}\n', i)
            rx = re.compile(r'slot::(\w+?)__p([0-9a-f]+)\(')
            body, k, cut = t[i:e], 0, 0
            out, at = [], 0
            for m in rx.finditer(body):
                if m.start() < at or m.group(1) not in W:
                    continue
                j = P.close(body, m.end())
                call = P.undo_text(body[m.start():j], W)
                call, c = re.subn(r'slot::freg\(\d+\)', '-3.5e7f', call)
                call, c2 = re.subn(r'slot::reg\(\d+\)', '0x13579bdu', call)
                out.append(body[at:m.start()])
                out.append(call)
                at = j
                k += 1
                cut += c + c2
            if not k:
                break
            out.append(body[at:])
            text[p] = t[:i] + ''.join(out) + t[e:]
            open(p, 'w').write(text[p])
            what = '%d variant calls, %d passed-on registers -> junk' % (k, cut)
            break
        print(a, n, what)


if __name__ == '__main__':
    main()
