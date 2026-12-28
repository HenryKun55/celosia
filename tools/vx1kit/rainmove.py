#!/usr/bin/env python3
"""rainmove.py <out.png> <prefix> <from> <to> <x0,y0,x1,y1 in 512x448> (round VX1): does the rain move every frame? Each frame's difference from the
frame before inside the box (mean, and the share of pixels that changed by over 6 of 255), and a picture: the box of each frame, one below the other."""
import sys
import numpy as np
from PIL import Image
out, pre, a, b, box = sys.argv[1], sys.argv[2], int(sys.argv[3]), int(sys.argv[4]), [int(v) for v in sys.argv[5].split(',')]
import os
BAR = 64
prev, rows, ims = None, [], []
for t in range(a, b + 1):
    f = f'{pre}{t}.png'
    if not os.path.exists(f):
        prev = None
        continue
    im = Image.open(f).convert('RGB')
    if im.size[0] > 1000:
        im = im.crop((0, BAR, im.size[0], im.size[1]))
    im = im.resize((512, 448), Image.BOX).crop(box)
    g = np.asarray(im.convert('L'), dtype=np.float32)
    if prev is not None:
        d = np.abs(g - prev)
        rows.append((t, d.mean(), (d > 6).mean() * 100))
    prev = g
    ims.append(im)
for r in rows:
    print('%d  mean %.2f  changed %.1f%%' % r)
print('all: mean %.2f, least %.2f, frames that did not change: %d of %d' % (np.mean([r[1] for r in rows]), min(r[1] for r in rows), sum(r[1] < 0.05 for r in rows), len(rows)))
n = min(8, len(ims))
sh = Image.new('RGB', (ims[0].width * 3, ims[0].height * 3 * n + 6 * n))
for i in range(n):
    sh.paste(ims[i].resize((ims[0].width * 3, ims[0].height * 3), Image.NEAREST), (0, i * (ims[0].height * 3 + 6)))
sh.save(out)
