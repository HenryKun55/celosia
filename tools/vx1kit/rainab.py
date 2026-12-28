#!/usr/bin/env python3
"""rainab.py (round VX1): the opening demo's rain, frame to frame: the corrected reference, 0.6.3's port and the corrected port. Each one's scene cut
first (the port loads later, so the frames are lined up by the cut, not by the tick), then the mean change a frame of a piece of the sky."""
import os
import numpy as np
from PIL import Image
K = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit'
R = {'original (fixed ref)': K + '/runs/rg2/shots/snap_%d.png', 'port 0.6.3': K + '/runs/rv1/g/t_%d.png', 'port fixed': K + '/runs/rv2/g/t_%d.png'}


def load(p):
    im = Image.open(p).convert('L')
    if im.width > 1000:
        im = im.crop((0, 66, im.width, im.height))
    return np.asarray(im.resize((512, 448), Image.BOX), dtype=np.float32)


for n, P in R.items():
    pr, cut = None, None
    for t in range(3440, 3561):
        if os.path.exists(P % t):
            g = load(P % t)
            if pr is not None and abs(g - pr).mean() > 20:
                cut = t
            pr = g
    if cut is None:
        print(n, 'no cut found')
        continue
    d = []
    for t in range(cut + 3, min(cut + 48, 3561)):
        if os.path.exists(P % t) and os.path.exists(P % (t - 1)):
            d.append(abs(load(P % t)[70:150, 110:280] - load(P % (t - 1))[70:150, 110:280]).mean())
    print('%-22s cut at %d, mean change a frame %.2f over %d frames, still frames %d' % (n, cut, np.mean(d), len(d), sum(x < 0.05 for x in d)))
b = Image.open(K + '/runs/rv2/g/t_3560.png').convert('RGB')
b = b.crop((0, 66, b.width, b.height)).resize((960, 544))
s = Image.open(K + '/look/slit3.png').convert('RGB')
o = Image.new('RGB', (max(960, s.width), 550 + s.height))
o.paste(b, (0, 0))
o.paste(s, (0, 550))
o.save(K + '/look/rv2.png')
