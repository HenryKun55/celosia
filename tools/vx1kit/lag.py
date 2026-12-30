#!/usr/bin/env python3
"""lag.py <run> (round VX1): in a reference run (SOTC_NATIVE=2) snap_<t> (the GS raster) and native_snap_<t> are not always the same moment:
for each native_snap_<t> the snap_<u> it is most like (u - t), its likeness, and the likeness at u = t."""
import glob, re, sys
import numpy as np
from PIL import Image
D = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit/runs/%s/shots/' % sys.argv[1]
T = sorted(int(re.findall(r'snap_(\d+)', f)[0]) for f in glob.glob(D + 'snap_*.png'))


def load(p, t):
    a = np.asarray(Image.open(D + p + '%d.png' % t).convert('L').resize((128, 112)), float)[18:94]
    return (a - a.mean()) / (a.std() + 1e-6)


R = {t: load('snap_', t) for t in T}
for t in T:
    n = load('native_snap_', t)
    b = max((float((n * R[u]).mean()), u - t) for u in T if abs(u - t) <= 200)
    print(t, 'lag', b[1], 'like %.3f' % b[0], 'at 0 %.3f' % float((n * R[t]).mean()))
