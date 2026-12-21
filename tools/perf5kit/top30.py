#!/usr/bin/env python3
"""top30.py <wt> <run>... (PERF5, PERF4): from profcmp.sh's <run>.rank.txt and the 75 s / 115 s err copies (current directory: perf5-kit/prof/keep),
each function's Vita3K sampler self weight per game frame (k) on every route and their mean; the top N by the mean, each marked:
  gen   a generated body (<name>_0x<addr>: PS2-shaped, recompiled MIPS), 'gen*' when it is on ZL11's returned list (still returned);
  nb    an NB native (nb::..., C++ written by the generator over guest RAM: gptr / slot calls);
  host  hand-written host C++ (runtime, natives, libc).
Vita3K estimates, not console."""
import re
import sys

wt = sys.argv[1]
top = 30
runs = sys.argv[2:]


def frames(path):
    v = re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(path, errors='ignore').read())
    return int(v[-1])


ret = {}
for l in open(wt + '/docs/zl11_returned.txt', errors='replace'):
    f = l.split()
    if len(f) >= 2 and re.fullmatch(r'[0-9a-f]{8}', f[0]):
        ret[int(f[0], 16)] = f[1]
nat = set()
for l in open(wt + '/docs/zl12_verdicts.txt', errors='replace'):
    f = l.split()
    if len(f) >= 4 and re.fullmatch(r'[0-9a-f]{8}', f[0]) and f[3] == 'native':
        nat.add(int(f[0], 16))
still = {a for a in ret if a not in nat}

res = {}
tot = {}
for n in runs:
    text = open(n + '.rank.txt').read()
    t = float(re.search(r'total weight (\d+)', text).group(1))
    nf = frames(n + '.prof.115.err') - frames(n + '.prof.75.err')
    tot[n] = t / nf / 1e3
    for line in text.split('\n'):
        m = re.match(r'\s+([\d.]+)%\s+(.*?)\s\s', line)
        if m:
            k = m.group(2)
            res.setdefault(k, {})[n] = res.get(k, {}).get(n, 0.0) + float(m.group(1)) / 100 * t / nf / 1e3


def kind(k):
    m = re.search(r'_0x([0-9a-fA-F]+)\(', k)
    if m:
        return 'gen*' if int(m.group(1), 16) in still else 'gen'
    if k.startswith('nb::') or '::nb::' in k:
        return 'nb'
    return 'host'


rows = sorted(res.items(), key=lambda kv: -sum(kv[1].values()) / len(runs))
print('%-4s %-5s %-90s' % ('#', 'kind', 'function') + ''.join('%12s' % r.split('_')[1] for r in runs) + '%10s' % 'mean')
for i, (k, v) in enumerate(rows[:top]):
    mean = sum(v.values()) / len(runs)
    print('%-4d %-5s %-90s' % (i + 1, kind(k), k[:90]) + ''.join('%12.1f' % v.get(r, 0.0) for r in runs) + '%10.1f' % mean)
print('%-4s %-5s %-90s' % ('', '', 'whole game-thread frame') + ''.join('%12.1f' % tot[r] for r in runs) + '%10.1f' % (sum(tot.values()) / len(runs)))
s = {}
for k, v in res.items():
    s[kind(k)] = s.get(kind(k), 0.0) + sum(v.values()) / len(runs)
print('by kind (k a frame, mean of the routes): ' + ', '.join('%s %.1f' % kv for kv in sorted(s.items(), key=lambda kv: -kv[1])))
