#!/usr/bin/env python3
"""full.py <out.png> <ticks, commas> <prefix> [...] (round VX1): whole frames, a row a prefix, a column a tick."""
import os, sys
from PIL import Image, ImageDraw
T, P = sys.argv[2].split(','), sys.argv[3:]
W = 1920 // len(T); H = W * 3 // 4
s = Image.new('RGB', (W * len(T), H * len(P))); d = ImageDraw.Draw(s)
for j, p in enumerate(P):
    for i, t in enumerate(T):
        if os.path.exists(p + t + '.png'):
            im = Image.open(p + t + '.png').convert('RGB')
            if os.path.basename(p) == 't_':
                im = im.crop((0, 66, im.width, im.height))
            s.paste(im.resize((W, H), Image.LANCZOS), (i * W, j * H))
        d.text((i * W + 4, j * H + 4), '/'.join(p.split('/')[-3:]) + t, fill=(255, 255, 0))
s.save(sys.argv[1])
