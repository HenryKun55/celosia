#!/usr/bin/env python3
"""cramped.py <dir> [ratio] (round L2): the game's menu pieces a language squeezes or shrinks much more than English.
<dir> holds <code>.log from `M3_L1_LOG=1 l1_render ... 2> <code>.log` for en and the others ("fit <id> size S of S0 squeeze X").
A piece is listed when its squeeze is under ratio (default 0.85) x English's for the same id, under 0.75 at all, or its size
under 0.85 x English's. Prints "<code> <id> squeeze <x> (en <y>) size <s> (en <t>) | <text>" with the translation."""
import os
import re
import sys

D = sys.argv[1]
RATIO = float(sys.argv[2]) if len(sys.argv) > 2 else 0.85
LANG = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'PS2Recomp', 'ps2xRuntime', 'vita', 'lang')


def fits(code):
    out = {}
    for line in open(os.path.join(D, code + '.log'), encoding='utf-8', errors='replace'):
        m = re.match(r'fit (\S+) size ([\d.]+) of ([\d.]+) squeeze ([\d.]+)', line)
        if m:
            out[m.group(1)] = (float(m.group(2)), float(m.group(4)))
    return out


def texts(code):
    t = {}
    for line in open(os.path.join(LANG, code + '.txt'), encoding='utf-8'):
        if '=' in line and not line.startswith('#'):
            k, v = line.split('=', 1)
            t[k.strip()] = v.strip()
    return t


en = fits('en')
n = 0
for f in sorted(os.listdir(D)):
    if not f.endswith('.log') or f == 'en.log':
        continue
    code = f[:-4]
    tx = texts(code)
    for rid, (size, sq) in sorted(fits(code).items()):
        if rid not in en:
            continue
        es, eq = en[rid]
        if sq < RATIO * eq or sq < 0.75 or size < 0.85 * es:
            n += 1
            print('%s %s squeeze %.2f (en %.2f) size %.1f (en %.1f) | %s' % (code, rid, sq, eq, size, es, tx.get(rid, '?')))
print('%d pieces' % n, file=sys.stderr)
