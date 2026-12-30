#!/usr/bin/env python3
"""titlelag.py <port run> <first original tick> <last> <ref prefix> (round VX1): the lag by the pictures themselves (small, the overlay's corner left
out), for a scene whose camera says nothing: how many ticks later the port shows each of the original's pictures best, and the fade's brightness."""
import glob, re, sys
import numpy as np
from PIL import Image
run, lo, hi, pre = sys.argv[1], int(sys.argv[2]), int(sys.argv[3]), sys.argv[4]


def small(f, port):
    im = Image.open(f).convert('L')
    if port:
        im = im.crop((0, 66, im.width, im.height))
    return np.asarray(im.resize((64, 48), Image.BOX), dtype=float)[:42]


n = lambda f: int(re.search(r'_(\d+)\.png$', f)[1])
O = {n(f): small(f, 0) for f in glob.glob(pre + '*.png') if lo <= n(f) <= hi}
P = {n(f): small(f, 1) for f in glob.glob(f'runs/{run}/g/t_*.png') if lo - 10 <= n(f) <= hi + 70}
print(len(O), 'original', len(P), 'port', min(P), max(P))
for t in sorted(O)[::max(1, len(O) // 25)]:
    c = sorted((np.abs(O[t] - P[p]).mean(), p - t) for p in P)[:3]
    print(t, 'mean %.0f' % O[t].mean(), ' best lag:', ' '.join('%+d (%.1f)' % (o, d) for d, o in c))
