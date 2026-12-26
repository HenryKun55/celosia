#!/usr/bin/env python3
"""hitch.py [--from N] [--to N] [--list MS] <err.txt>... (round UP1): what the slow frames are. From the [frame] slow / each lines: the count over
50 and 100 ms, the worst, and for each frame over 50 ms the loading work in it: textures decoded or copied, uploads, meshes' uploads, disc reads,
models built, models left late. "nothing" = none of these. The cpu column (console logs only) is the game / render / loader threads' own cpu ms: a
frame long with little cpu is waiting, one long with much cpu is computing. --list: the frames over that many ms, one a line."""
import argparse
import re
import statistics as S

F = {
    'decode': r'decode ([\d.]+)', 'tex': r'decode [\d.]+, (\d+) textures', 'texKB': r'textures (\d+) KB, up', 'up': r'textures(?: \d+ KB)?, up ([\d.]+)', 'mup': r'meshes(?: \d+ KB)?, up ([\d.]+)',
    'render': r'render ([\d.]+) \(', 'rlock': r'\(lock ([\d.]+)', 'rup': r'\(lock [\d.]+ up ([\d.]+)', 'present': r'present ([\d.]+)', 'wait': r' wait ([\d.]+) draws', 'draws': r'draws (\d+) targets',
    'cd': r'cd ([\d.]+) \(', 'reads': r'cd [\d.]+ \((\d+) reads', 'jobs': r'\| jobs ([\d.]+)', 'join': r'\) join ([\d.]+)', 'sync': r'\| sync ([\d.]+)',
    'game': r'cpu game ([\d.]+)', 'rcpu': r'\), render ([\d.]+) \(', 'loader': r'loader ([\d.]+) \(', 'build': r'build ([\d.]+) \(', 'disc': r'main ([\d.]+) \(',
    'late': r'tris \w+ late (\d+)', 'copied': r'copied (\d+)', 'copyKB': r'copied \d+ \((\d+) KB', 'ctex': r'KB\) and (\d+) textures', 'ctexKB': r'and \d+ textures \((\d+) KB', 'cms': r'textures \(\d+ KB\), ([\d.]+) ms',
    'built': r'built (\d+)', 'bms': r'built \d+ \(([\d.]+) ms',
}
ap = argparse.ArgumentParser()
ap.add_argument('--from', dest='a', type=int, default=0)
ap.add_argument('--to', type=int, default=10**9)
ap.add_argument('--list', type=float, default=0)
ap.add_argument('files', nargs='+')
o = ap.parse_args()


def work(d):
    w = []
    if (d['decode'] or 0) + (d['up'] or 0) + (d['rup'] or 0) >= 2 or (d['tex'] or 0) >= 4:
        w.append('texture')
    if (d['mup'] or 0) >= 2:
        w.append('mesh-upload')
    if (d['cd'] or 0) >= 2:
        w.append('disc')
    if (d['bms'] or 0) >= 2 or (d['late'] or 0) > 0:
        w.append('model')
    if (d['cms'] or 0) >= 2:
        w.append('copy')
    return w


for path in o.files:
    rows = {}
    for l in open(path, errors='replace'):
        m = re.match(r'\[frame\] (?:slow |each )?(\d+): ([\d.]+) ms', l)
        if not m or not o.a <= int(m[1]) <= o.to:
            continue
        d = {'n': int(m[1]), 'ms': float(m[2])}
        for k, p in F.items():
            x = re.search(p, l)
            d[k] = float(x[1]) if x else None
        if d['n'] not in rows or 'slow' in l[:14]: # (the slow line has more in it)
            rows[d['n']] = d
    r = list(rows.values())
    s50 = [d for d in r if d['ms'] > 50]
    s100 = [d for d in r if d['ms'] > 100]
    span = max((d['n'] for d in r), default=0) - min((d['n'] for d in r), default=0) + 1
    print(f"{path.split('/')[-2]}: frames {span}, over 50 ms {len(s50)}, over 100 ms {len(s100)}, worst {max((d['ms'] for d in r), default=0):.0f}")
    for name, q in (('>50', s50), ('>100', s100)):
        c = {}
        for d in q:
            k = '+'.join(work(d)) or 'nothing'
            c.setdefault(k, []).append(d)
        for k, v in sorted(c.items(), key=lambda kv: -len(kv[1])):
            med = lambda f: S.median([x[f] for x in v if x[f] is not None] or [0])
            print(f"   {name} {k}: {len(v)} frames, {sum(x['ms'] for x in v):.0f} ms; medians ms {med('ms'):.0f} game cpu {med('game'):.0f} render {med('render'):.0f} (cpu {med('rcpu'):.0f}) jobs {med('jobs'):.0f} loader {med('loader'):.0f} disc {med('cd'):.0f}")
    if o.list:
        for d in r:
            if d['ms'] > o.list:
                print('     ', d['n'], ' '.join(f"{k} {v:g}" for k, v in d.items() if k != 'n' and v), '|', '+'.join(work(d)) or 'nothing')
