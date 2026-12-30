#!/usr/bin/env python3
"""shsheet.py <out> <cols> <picture|crop spec> ... (round VX1): pictures side by side, each `path` or `path@x0,y0,x1,y1` (fractions)."""
import sys
from PIL import Image, ImageDraw
K = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit/'
out, cols, items = sys.argv[1], int(sys.argv[2]), sys.argv[3:]
W, H = 1900 // cols, int(1900 // cols * 0.6)
s = Image.new('RGB', (W * cols, H * ((len(items) + cols - 1) // cols)))
d = ImageDraw.Draw(s)
for i, it in enumerate(items):
    p, _, c = it.partition('@')
    try:
        m = Image.open(K + p).convert('RGB')
    except OSError:
        print('no', p)
        continue
    if c:
        a = [float(v) for v in c.split(',')]
        m = m.crop((int(a[0] * m.width), int(a[1] * m.height), int(a[2] * m.width), int(a[3] * m.height)))
    x, y = i % cols * W, i // cols * H
    s.paste(m.resize((W, H)), (x, y))
    d.text((x + 4, y + 4), p, fill=(255, 0, 0))
s.save(K + out)
