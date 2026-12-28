#!/usr/bin/env python3
# console.py <err.txt> (round MI1): a console log's GPU scenes by [hy1] window (300 frames): the q29 scenes against what the renderer left
# in the picture, then MI1's estimate a frame. Rates: 1.68 M pixel-instructions a ms (round HY2's fit).
import re, sys
RATE = 1.68
frames, wins = [], []
for l in open(sys.argv[1], errors='replace'):
    if l.startswith('[gpu86s] present'):
        n = int(l.split()[2].rstrip(':'))
        s = [(int(a), w, float(ms), lab) for a, w, ms, lab in re.findall(r'(\d+): (?:fbo \d+ )?(\S+?) ([\d.]+) \[([^\]]*)\]', l)]
        disp = re.search(r'display ([\d.]+)', l)
        frames.append((n, s, sum(x[2] for x in s) + (float(disp[1]) if disp else 0)))
    elif l.startswith('[hy1] per frame'):
        m = re.search(r'left in the picture: ([\d.]+) with draws in the way \(([\d.]+) pictures', l)
        wins.append((float(m[1]), float(m[2]), frames)); frames = []
small = lambda s: any(w == '352x308' for _, w, _, _ in s)
q = lambda s, w: sum(ms for _, x, ms, lab in s if x == w and lab == 'q29')
print('presents      in the way a frame (pictures) | q29 in the picture 352x308 | q29 176x154 | the frame\'s ten slowest scenes, ms')
slow = []
for a, p, fr in wins:
    fr = [f for f in fr if small(f[1])]
    if not fr:
        continue
    A, B, C = ([q(f[1], '352x308') for f in fr], [q(f[1], '176x154') for f in fr], [f[2] for f in fr])
    av = lambda v: sum(v) / len(v)
    print(f'{fr[0][0]:6}-{fr[-1][0]:<6} {a:4.2f} ({p:4.1f}) | {av(A):5.1f} max {max(A):4.1f} | {av(B):5.1f} max {max(B):4.1f} | {av(C):5.1f} max {max(C):4.1f}')
    slow += [(f[0], a * (p >= 6), q(f[1], '352x308'), q(f[1], '176x154'), f[2]) for f in fr]
base = sorted(x[2] for x in slow if not x[1] and x[2] > 5)
b = base[len(base) // 2]
print(f'q29 in the picture with nothing in the way: median {b:.1f} ms ({len(base)} frames) = the water, the foam and the rest: taken as fixed')
print('present: q29 full + half -> half size, own depth (bits 1 + 2) -> thick ones at a third (all); the frame (ten slowest scenes) ms')
tot = [[], [], []]
for n, blocked, f, h, t in slow:
    over = max(f - b, 0.0) if blocked else 0.0
    half = over * (22 / 18) / 4 + (1.0 if over else 0.0)       # 18 instructions a full pixel -> 22 a quarter of the pixels, + the scene's split
    g2 = h * 22 / 29
    third = over * (22 / 18) / 4 * 0.46 + (1.0 if over else 0.0)
    g3 = g2 * (0.46 if h > 6 else 1.0)
    f2, f3 = t - over - h + half + g2, t - over - h + third + g3
    for v, x in zip(tot, (t, f2, f3)):
        v.append(x)
    if t > 40 or f + h > 20:
        print(f'{n}: {f:4.1f} + {h:4.1f} -> {f - over + half + g2:4.1f} -> {f - over + third + g3:4.1f}; frame {t:4.1f} -> {f2:4.1f} -> {f3:4.1f}')
for name, v in zip(('0.6.0', 'bits 1 + 2', 'all'), tot):
    v.sort()
    print(f'{name:10}: median {v[len(v) // 2]:.1f}, p90 {v[int(len(v) * .9)]:.1f}, worst {v[-1]:.1f} ms; over 40 ms: {sum(x > 40 for x in v)} of {len(v)}')
