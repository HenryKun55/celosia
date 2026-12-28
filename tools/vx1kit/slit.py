#!/usr/bin/env python3
"""slit.py <out.png> <prefix> <from> <to> <y0> <y1> <x> [<x> ...] (round VX1): columns of the picture over time (one block a column: across, the
frames, 6 pixels each; down, the picture's rows; the block's mean over time taken off, x6), so rain that falls draws slanted lines, still rain none."""
import os, sys
import numpy as np
from PIL import Image
out, pre, a, b, y0, y1 = sys.argv[1], sys.argv[2], *[int(v) for v in sys.argv[3:7]]
xs = [int(v) for v in sys.argv[7:]]
F = []
for t in range(a, b + 1):
    f = f'{pre}{t}.png'
    if os.path.exists(f):
        im = Image.open(f).convert('L')
        if im.size[0] > 1000:
            im = im.crop((0, 64, im.size[0], im.size[1]))
        F.append(np.asarray(im.resize((512, 448), Image.BOX), dtype=np.float32)[y0:y1])
F = np.stack(F)
blocks = []
for x in xs:
    c = F[:, :, x].T
    d = c - c.mean(axis=1, keepdims=True)
    print('x %d: spread over time %.2f' % (x, d.std()))
    blocks.append(np.kron(np.clip(128 + 6 * d, 0, 255), np.ones((2, 6))))
    blocks.append(np.zeros((blocks[0].shape[0], 6)))
Image.fromarray(np.hstack(blocks).astype(np.uint8)).save(out)
