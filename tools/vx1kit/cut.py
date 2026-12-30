#!/usr/bin/env python3
"""cut.py <lo> <hi> <prefix> [...] (round VX1): the scene cut in each run's consecutive pictures: the tick whose picture differs most from the one before."""
import glob, re, sys
import numpy as np
from PIL import Image
lo, hi = int(sys.argv[1]), int(sys.argv[2])
for p in sys.argv[3:]:
    F = {int(re.search(r'_(\d+)\.png$', f)[1]): f for f in glob.glob(p + '*.png')}
    T = sorted(t for t in F if lo <= t <= hi)
    A = {}
    for t in T:
        im = Image.open(F[t]).convert('L')
        if p.endswith('t_'):
            im = im.crop((0, 66, im.width, im.height))
        A[t] = np.asarray(im.resize((64, 48), Image.BOX), dtype=float)[:42]
    d = sorted(((np.abs(A[b] - A[a]).mean(), b, b - a) for a, b in zip(T, T[1:])), reverse=True)[:3]
    print(p, len(T), 'pictures; largest changes:', ', '.join('%d (%.1f, %d after the one before)' % (t, v, g) for v, t, g in d))
