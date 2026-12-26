#!/usr/bin/env python3
"""hot_order.py (round C1, docs/c1.md section 6): game/overrides/vita_hot_order.ld against the round's changes.

--alias        the listed sections of table names that are aliases now (entry_alias.py) renamed to the function that holds the code
--check <elf>  the listed functions the ELF does not hold
"""
import glob
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
LD = os.path.join(ROOT, 'game/overrides/vita_hot_order.ld')
LINE = re.compile(r'(?m)^  \*\(\.text\.(\S+) \.text\.hot\.(\S+)\)\n')


def aliases():
    out = {}
    for p in glob.glob(os.path.join(ROOT, 'game/overrides/nb_native_*.cpp')):
        for a, b in re.findall(r'(?m)^void (\w+_0x[0-9a-f]+)\(.*?\) NB_SAME\("(\w+)"', open(p).read()):
            out['_Z%d%sPhP12R5900ContextP10PS2Runtime' % (len(a), a)] = b
    return out


def main():
    t = open(LD).read()
    if sys.argv[1] == '--alias':
        al = aliases()
        have = {m.group(1) for m in LINE.finditer(t)}
        n = [0, 0]

        def sub(m):
            b = al.get(m.group(1))
            if not b or m.group(1) != m.group(2):
                return m.group(0)
            if b in have:
                n[1] += 1
                return ''
            have.add(b)
            n[0] += 1
            return '  *(.text.%s .text.hot.%s)\n' % (b, b)
        t = LINE.sub(sub, t)
        open(LD, 'w').write(t)
        print('hot_order --alias: %d renamed, %d already listed under the other name' % tuple(n))
    else:
        nm = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm'), '--defined-only', sys.argv[2]], capture_output=True, text=True).stdout
        have = {l.split()[-1] for l in nm.split('\n') if l.split()}
        l = [m.group(1) for m in LINE.finditer(t)]
        miss = [x for x in l if x not in have]
        print('hot_order --check: %d listed, %d missing' % (len(l), len(miss)))
        for x in miss:
            print('  ' + x)


if __name__ == '__main__':
    main()
