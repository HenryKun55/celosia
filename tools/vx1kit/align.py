#!/usr/bin/env python3
"""align.py (round VX1): the opening demo's frames, original against port, by the game's own camera (the replay's [rstate] lines, one in 30 ticks,
straight lines between them where the camera does not jump): the port loads later, so its tick is the original's plus a lag that changes at loads.

align.py ticks <ref log> <port log> <ticks, commas>   -> the port's ticks for those (commas), a table on stderr
align.py check <ref log> <port log> <ticks> <map file> <out map>  -> keeps the pairs whose cameras agree in THIS port run (the others are not used)
The map file has "original port" a line."""
import re
import sys
import numpy as np


def track(f):
    d = {}
    for line in open(f, errors='replace'):
        m = re.match(r'\[rstate\]\s+(\d+)\s+(.*)', line)
        if m:
            v = m[2].split()
            if len(v) >= 10:
                try:
                    d[int(m[1])] = np.array([float(x) for x in v[6:9]])
                except ValueError:
                    pass
    return d


def at(d, t):
    a = int(t // 30 * 30)
    b = a + 30
    if a in d and t == a:
        return d[a]
    if a in d and b in d and np.abs(d[a] - d[b]).max() < 1500:
        return d[a] + (d[b] - d[a]) * ((t - a) / 30.0)
    return None


def speed(d, t):
    a = int(t // 30 * 30)
    if a in d and a + 30 in d:
        return np.abs(d[a] - d[a + 30]).max() / 30.0
    return 1e9


def best(G, P, t, lo=0, hi=60):
    g = at(G, t)
    if g is None:
        return None
    r = []
    for o in range(lo, hi + 1):
        p = at(P, t + o)
        if p is not None:
            r.append((float(np.abs(g - p).max()), o))
    return min(r) if r else None


def main():
    G, P = track(sys.argv[2]), track(sys.argv[3])
    T = [int(x) for x in sys.argv[4].split(',')]
    if sys.argv[1] == 'ticks':
        lag, out = {}, []
        for t in T:
            b = best(G, P, t)
            # a camera that moves tells the lag; a still one (or a jump) does not
            if b and b[0] < 40 and 1.0 < speed(G, t) < 400:
                lag[t] = b[1]
        known = sorted(lag)
        for t in T:
            near = sorted(known, key=lambda k: abs(k - t))[:5]
            o = int(np.median([lag[k] for k in near])) if near else 36
            out.append((t, t + o))
        for t, p in out:
            print(t, p, file=sys.stderr)
        print(','.join(str(p) for p in sorted({p for _, p in out})))
    else:
        keep = drop = 0
        with open(sys.argv[6], 'w') as f:
            for line in open(sys.argv[5]):
                t, p = [int(x) for x in line.split()]
                g, q = at(G, t), at(P, p)
                # within three frames of the camera's own motion, or 60 units
                if g is not None and q is not None and np.abs(g - q).max() <= max(60.0, 3 * speed(G, t)):
                    f.write('%d %d\n' % (t, p))
                    keep += 1
                else:
                    drop += 1
        print('aligned %d, not aligned (left out) %d' % (keep, drop))


main()
