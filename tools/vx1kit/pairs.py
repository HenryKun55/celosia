#!/usr/bin/env python3
"""pairs.py <ref log> <port run> <out map> <ref prefix> [...] (round VX1): for each picture of a port run of the demo, the original's tick that shows
the same moment, by the game's camera ([rstate], one in 30 ticks, straight lines between): "original port" a line, only where the cameras agree and
the original has that very tick. Prints how many, the lags, the cameras' distance, and the ticks the original lacks (-> <out map>.want)."""
import glob, re, sys
import numpy as np


def track(f):
    d = {}
    for line in open(f, errors='replace'):
        m = re.match(r'\[rstate\]\s+(\d+)\s+(.*)', line)
        v = m[2].split() if m else []
        if len(v) >= 10:
            try:
                d[int(m[1])] = np.array([float(x) for x in v[6:9]])
            except ValueError:
                pass
    return d


def at(d, t):
    a = t // 30 * 30
    if t == a:
        return d.get(a)
    if a in d and a + 30 in d and np.abs(d[a] - d[a + 30]).max() < 1500:
        return d[a] + (d[a + 30] - d[a]) * ((t - a) / 30.0)
    return None


def speed(d, t):
    a = t // 30 * 30
    return np.abs(d[a] - d[a + 30]).max() / 30.0 if a in d and a + 30 in d else 0.0


G, P = track(sys.argv[1]), track(f'runs/{sys.argv[2]}/err.txt')
have = {int(re.search(r'_(\d+)\.png$', f)[1]) for p in sys.argv[4:] for f in glob.glob(p + '*.png')}
port = sorted(int(re.search(r'_(\d+)\.png$', f)[1]) for f in glob.glob(f'runs/{sys.argv[2]}/g/t_*.png'))
lag = {}
for p in range(90, max(port) + 1, 10):
    q = at(P, p)
    if q is None or not 1.0 < speed(P, p) < 400:
        continue
    c = [(float(np.abs(g - q).max()), o) for o in range(0, 61) if (g := at(G, p - o)) is not None]
    if c and min(c)[0] < 40:
        lag[p] = min(c)[1]
keys = np.array(sorted(lag))
pairs, want, off, dist = [], [], [], []
for p in port:
    near = keys[np.argsort(np.abs(keys - p))[:7]]
    o = int(np.median([lag[k] for k in near]))
    t = p - o
    g, q = at(G, t), at(P, p)
    if g is None or q is None or np.abs(g - q).max() > max(60.0, 3 * speed(G, t)):
        off.append(p)
        continue
    dist.append(float(np.abs(g - q).max()))
    (pairs if t in have else want).append((t, p))
open(sys.argv[3], 'w').write(''.join('%d %d\n' % x for x in pairs))
open(sys.argv[3] + '.want', 'w').write(','.join(str(t) for t, _ in want))
l = [p - t for t, p in pairs + want]
print('%s: %d pictures; %d paired, %d aligned but the original lacks the tick, %d not aligned (left out: %s)' % (sys.argv[2], len(port), len(pairs), len(want), len(off), off[:12]))
print('   lag %d..%d, camera distance median %.1f, largest %.1f' % (min(l), max(l), np.median(dist), max(dist)))
