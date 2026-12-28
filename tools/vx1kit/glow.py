#!/usr/bin/env python3
"""glow.py <lo> <hi> <picture prefix> [...] (round VX1): the electric glow of the swim frames, a line a run: over the ticks every run has, the mean of
each picture's brightest 1 % and of the excess over its median brightness (0-255), in the lower three quarters of the picture."""
import os
import re
import sys
import glob
import numpy as np
from PIL import Image
lo, hi, pre = int(sys.argv[1]), int(sys.argv[2]), sys.argv[3:]
P = []
for p in pre:
    P.append({int(re.search(r'_(\d+)\.png$', f)[1]): f for f in glob.glob(p + '*.png')})
T = sorted(t for t in set.intersection(*[set(x) for x in P]) if lo <= t <= hi)
print(len(T), 'ticks', T[:3], '..', T[-1:])
for p, x in zip(pre, P):
    top, exc = [], []
    for t in T:
        im = Image.open(x[t]).convert('L')
        if os.path.basename(p) == 't_':
            im = im.crop((0, 66, im.width, im.height))
        a = np.asarray(im.resize((512, 448), Image.BOX), dtype=float)[112:]
        top.append(np.sort(a.ravel())[-a.size // 100:].mean())
        exc.append(np.clip(a - np.median(a) - 12, 0, None).mean())
    print('%-34s top1%% %.1f  excess %.2f  | excess by 4 ticks: %s' % ('/'.join(p.split('/')[-3:]), np.mean(top), np.mean(exc),
          ' '.join('%.1f' % np.mean(exc[i:i + 4]) for i in range(0, len(exc), 4))))
