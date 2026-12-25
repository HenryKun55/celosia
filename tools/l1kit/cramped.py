#!/usr/bin/env python3
"""cramped.py <code> [...] (round L1): renders each language (tools/l1_build_langs.sh) and lists the pieces whose letters had to
shrink below 80% (or that do not fit) with the English, the translation and a length to aim for."""
import os, re, subprocess, sys

WT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
L = os.path.join(WT, 'PS2Recomp/ps2xRuntime/vita/lang')


def read(path):
    out = {}
    for line in open(path, encoding='utf-8'):
        if '=' in line and not line.startswith(('#', '@')):
            k, v = line.split('=', 1)
            out[k.strip()] = v.strip()
    return out


en = read(os.path.join(L, 'en.txt'))
for code in sys.argv[1:]:
    r = subprocess.run(['bash', os.path.join(WT, 'tools/l1_build_langs.sh'), code], capture_output=True, text=True)
    tr = read(os.path.join(L, code + '.txt'))
    m = re.search(r'cramped \(size left\): (.*)', r.stderr)
    items = m.group(1).split(', ') if m else []
    print('%s: %d cramped. %s' % (code, len(items), r.stdout.strip().split(':')[-1]))
    for it in items:
        rid, pct = it.split(' ', 1)
        e = en.get(rid, '')
        print('  %s | %s | English "%s" | now "%s" | aim <= %d characters' % (rid, pct, e, tr.get(rid, ''), max(2, round(len(e) * 1.3))))
