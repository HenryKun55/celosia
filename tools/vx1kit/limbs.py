#!/usr/bin/env python3
"""limbs.py <out.png> <ticks, commas> <picture prefix> [<prefix> ...] (round VX1): Wander in the swim frames, a row a prefix (the Mac runner's
snap_ / native_snap_ or grab.py's t_), a column a tick."""
import os
import sys
from PIL import Image, ImageDraw
out, ticks, pre = sys.argv[1], [int(t) for t in sys.argv[2].split(',')], sys.argv[3:]
C = 1900 // max(1, len(ticks))
s = Image.new('RGB', (C * len(ticks), C * len(pre)))
d = ImageDraw.Draw(s)
for j, p in enumerate(pre):
    for i, t in enumerate(ticks):
        f = f'{p}{t}.png'
        if not os.path.exists(f):
            continue
        im = Image.open(f).convert('RGB')
        if os.path.basename(p) == 't_':
            im = im.crop((0, 66, im.width, im.height))
        w, h = im.size
        r = int(w * .16)
        cx, cy = int(.45 * w), int(.57 * h)
        s.paste(im.crop((cx - r, cy - r, cx + r, cy + r)).resize((C - 2, C - 2), Image.LANCZOS), (i * C, j * C))
        d.text((i * C + 4, j * C + 4), '/'.join(p.split('/')[-3:]) + str(t), fill=(255, 255, 0))
s.save(out)
