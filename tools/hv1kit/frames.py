#!/usr/bin/env python3
"""frames.py <err.txt> [step] (round HV1, from DX1): the medians of the [frame] lines (SOTC_FRAME_LOG=1), `step` frames a row: the frame's ms, the game
thread's cpu ms, the workers' ... The lines every 60 frames and the slow ones apart."""
import re
import statistics as S
import sys

P = dict(render=r'render ([\d.]+)', wait=r' wait ([\d.]+)', draws=r'draws (\d+)', jobs=r'jobs ([\d.]+)', join=r'join ([\d.]+)', busy=r'\| game ([\d.]+)',
         game=r'cpu game ([\d.]+)', worker=r'worker ([\d.]+) \(', lane=r'lane ([\d.]+)', off=r'offload ([\d.]+)', rcpu=r'\), render ([\d.]+)')


def rows(path):
    out = []
    for l in open(path, errors='replace'):
        m = re.match(r'\[frame\] (?:slow )?(\d+): ([\d.]+) ms', l)
        if not m:
            continue
        d = {'n': int(m[1]), 'ms': float(m[2]), 'slow': 'slow' in l[:14]}
        for k, p in P.items():
            x = re.search(p, l)
            d[k] = float(x[1]) if x else None
        out.append(d)
    return out


if __name__ == '__main__':
    step = int(sys.argv[2]) if len(sys.argv) > 2 else 2000
    all_rows = rows(sys.argv[1])
    for slow in (False, True):
        r = [x for x in all_rows if x['slow'] == slow]
        print('slow frames' if slow else 'every 60 frames', len(r))
        for a in range(0, max([x['n'] for x in r], default=0) + 1, step):
            q = [x for x in r if a <= x['n'] < a + step]
            if q:
                print(a, len(q), ' '.join(f"{k} {S.median([x[k] for x in q if x[k] is not None]):.1f}" for k in ['ms'] + list(P)
                                         if any(x[k] is not None for x in q)))
