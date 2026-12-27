#!/usr/bin/env python3
"""coverage.py <build> <run> <s0> <s1> (round HV1; run in the kit: <build>.elf / .map, prof/<run>.prof.<s>): of the game thread's weight in the
window, the share that runs in functions the compiler's profile (game/pgo) covers, and in functions vita_hot_order.ld lists.
Env: WT = the worktree (the order file), PROFLIST = the sources with a .gcda, one a line.
A function in .text.hot.* / .text.unlikely.* was compiled with counts. A plain .text.* one either had none, or counts of middling heat."""
import bisect
import collections
import os
import re
import subprocess
import sys

build, run, s0, s1 = sys.argv[1:5]


def load(p):
    c = {}
    for l in open(p):
        f = l.split()
        if len(f) == 4:
            c[(f[0], f[1])] = c.get((f[0], f[1]), 0) + int(f[3])
    return c


a, b = load(f'prof/{run}.prof.{s1}'), load(f'prof/{run}.prof.{s0}')
nm = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm'), '-n', '--defined-only', build + '.elf'],
                    capture_output=True, text=True).stdout
ad, na = [], []
for l in nm.splitlines():
    p = l.split(' ', 2)
    if len(p) == 3 and p[1] in 'tTwW':
        ad.append(int(p[0], 16) & ~1)
        na.append(p[2])
by = collections.defaultdict(collections.Counter)
for (t, pc), w in a.items():
    w -= b.get((t, pc), 0)
    if w > 0:
        i = bisect.bisect_right(ad, int(pc, 16) & ~1) - 1
        by[t][i] += w
game = max(by, key=lambda t: sum(w for i, w in by[t].items() if i >= 0 and na[i].startswith('_ZN2nb')))

# the section and the object of every address, from the link map
sec, cur = {}, None
for l in open(build + '.map', errors='ignore'):
    m = re.match(r'^ (\.text\S*)(?:\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(\S.*))?\s*$', l)
    if m:
        cur = m.group(1)
        if not m.group(2):
            continue
        at, size, obj = int(m.group(2), 16), int(m.group(3), 16), m.group(4)
    else:
        m = re.match(r'^\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+(\S.*)$', l)
        if not (m and cur):
            cur = None
            continue
        at, size, obj = int(m.group(1), 16), int(m.group(2), 16), m.group(3)
    if at and size:
        sec[at] = (at + size, cur, obj)
    cur = None
keys = sorted(sec)
order = set(re.findall(r'\*\(\.text\.([^\s)]+)', open(os.path.join(os.environ['WT'], 'game/overrides/vita_hot_order.ld')).read()))
trained = {l.strip() for l in open(os.environ['PROFLIST'])}

tot = sum(by[game].values())
kinds, objs, outside = collections.Counter(), collections.Counter(), []
for i, w in by[game].items():
    if i < 0:
        kinds['no symbol'] += w
        continue
    k = bisect.bisect_right(keys, ad[i]) - 1
    s = sec[keys[k]] if k >= 0 and ad[i] < sec[keys[k]][0] else None
    src = os.path.basename(s[2]).split('.')[0] if s else '?'
    if not s or 'CMakeFiles' not in s[2]:
        kind = 'libraries'
    elif s[1].startswith('.text.hot'):
        kind = 'counted: hot'
    elif s[1].startswith('.text.unlikely'):
        kind = 'counted: UNLIKELY (compiled for size)'
    elif src in trained:
        kind = 'plain, its source has a .gcda'
        objs[src] += w
    else:
        kind = 'plain, its source has NO .gcda'
        objs[src + '*'] += w
    kinds[kind] += w
    if na[i] in order:
        kinds['| in the hot order'] += w
    else:
        kinds['| not in the hot order'] += w
        outside.append((w, na[i]))
for k, w in sorted(kinds.items(), key=lambda x: (x[0][0] == '|', -x[1])):
    print(f'{100 * w / tot:6.1f} %  {k}')
print('plain, by source (* = no .gcda):', ', '.join(f'{k} {100 * w / tot:.1f}' for k, w in objs.most_common(25)))
print('largest outside the order:', ', '.join(f'{n[:70]} {100 * w / tot:.2f}' for w, n in sorted(outside, reverse=True)[:12]))
