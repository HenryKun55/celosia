#!/usr/bin/env python3
"""Same-frame pictures of the GS (CPU raster) and the native renderer (round W2).

A Mac run with SOTC_NATIVE=2 SOTC_NATIVE_GL=1 PS2X_GS_GPU=0 PS2X_GS_MIPS=1
SOTC_PAIR_DUMP=<dir>:<from>:<to>[:<every>] leaves, per game frame f,
v_<f>.bin (the GS's 4 MB of local memory once everything drawn so far is in it)
and n_<f>.rgba (the native picture of the same frame). Run it in a directory
whose celosia_settings.cfg is the Vita's: the checkout's own settings made the
water read the last frame shown (dbg_water_source=2) and drew at 4 x.

Usage: w2_pairs.py <dir> <out.png> <frame> [<frame> ...]     GS | native, a row a frame
       w2_pairs.py <dir> --luma [x0,y0,x1,y1]                mean luma of both and their mean
                                                             difference, every frame dumped
Needs numpy and pillow.
"""
import glob
import re
import sys

import numpy as np
from PIL import Image, ImageDraw

BLOCK = np.array([[0, 1, 4, 5, 16, 17, 20, 21], [2, 3, 6, 7, 18, 19, 22, 23], [8, 9, 12, 13, 24, 25, 28, 29], [10, 11, 14, 15, 26, 27, 30, 31]])
COLUMN = np.array([[0, 1, 4, 5, 8, 9, 12, 13], [2, 3, 6, 7, 10, 11, 14, 15]])


def ct32(words, fbp, fbw, w, h):
    """A PSMCT32 buffer (fbp in 8 KB pages, fbw in 64 pixels) as h x w x 4 bytes."""
    y, x = np.mgrid[0:h, 0:w]
    at = (fbp + (y // 32) * fbw + x // 64) * 2048 + BLOCK[(y % 32) // 8, (x % 64) // 8] * 64 + COLUMN[y % 2, x % 8] + 16 * ((y % 8) // 2)
    return words[at % (1 << 20)].view(np.uint8).reshape(h, w, 4)


def gs(d, f):
    """SotC's draw buffer (page 224), complete at the frame's end."""
    return np.ascontiguousarray(ct32(np.fromfile(f'{d}/v_{f}.bin', np.uint32), 224, 8, 512, 448)[:, :, :3])


def native(d, f):
    b = open(f'{d}/n_{f}.rgba', 'rb').read()
    n = b.index(b'\n')
    w, h = map(int, b[:n].split())
    a = np.frombuffer(b, np.uint8, offset=n + 1, count=w * h * 4).reshape(h, w, 4)
    return np.asarray(Image.fromarray(np.ascontiguousarray(a[:, :, :3])).resize((512, 448), Image.BOX))


def main():
    d = sys.argv[1]
    if sys.argv[2] == '--luma':
        x0, y0, x1, y1 = map(int, sys.argv[3].split(',')) if len(sys.argv) > 3 else (0, 235, 380, 435)
        k = np.array([0.299, 0.587, 0.114])
        for f in sorted(int(re.findall(r'v_(\d+)\.bin', p)[0]) for p in glob.glob(f'{d}/v_*.bin')):
            a, b = (p(d, f)[y0:y1, x0:x1].astype(float) @ k for p in (gs, native))
            print(f'{f} GS {a.mean():.1f} native {b.mean():.1f} |d| {np.abs(a - b).mean():.1f}')
        return
    frames = sys.argv[3:]
    sheet = Image.new('RGB', (1026, 450 * len(frames)))
    for i, f in enumerate(frames):
        for k, a in enumerate((gs(d, f), native(d, f))):
            sheet.paste(Image.fromarray(a), (514 * k, 450 * i))
        ImageDraw.Draw(sheet).text((4, 450 * i + 4), f'frame {f}: GS | native', fill=(255, 255, 0))
    sheet.save(sys.argv[2])


if __name__ == '__main__':
    main()
