#!/usr/bin/env python3
"""Make the animated boot splash's two pictures (round AS1, docs/decomp_as1.md).

    tools/make_vita_splash.py <poster.png> <logo.png> [out directory]

poster.png: the picture under the logo (the user's choice: Conor Smyth's poster of the bridge); logo.png: the thin logo
with its alpha (the remake's). Out (default vita/art_local/splash, git-ignored like the rest of the game's pictures:
they are not ours, never committed):

    bg.png    998x566  the poster without the logo, cut as the old pic0.png was but 4 % larger (the animation's first frame is
                       pushed in by 1.04), 8-bit palette
    pic0.png  960x544  bg.png's middle (19, 11), the same palette and pixels: the system shows it from the bubble tap and the
                       animation's first frame draws bg.png 1:1 there, so the one continues the other without a seam
    logo.png  the logo 430 px wide, in four levels of blur (Gaussian 4, 2, 1, 0 px) one under the other, each with
              PAD px of room around it; colour and alpha blurred premultiplied, so the edges keep the logo's colour

boot_splash.cpp draws them (the spec: build/agent-scratch/art-final/README.txt, "ANIMATED SPLASH"; the approved preview
art-final/anim.py): the poster fades up from black with a push-in, the logo fades in from blurred to sharp and settles
12 px upwards; the last picture is the old pic0's (the logo at 265, 26). Copy pic0.png into art_local/sce_sys (and keep the
old one: art-final/pic0_with_logo.png). Without bg.png and logo.png the splash is the still pic0.

Needs Pillow and numpy.
"""
import os
import sys

import numpy as np
from PIL import Image, ImageFilter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'PS2Recomp', 'ps2xRuntime', 'vita', 'art_local', 'splash')
W, H = 960, 544
ZOOM = 1.04             # the first frame's push-in (boot_splash.cpp: kZoomStart)
BW, BH = 998, 566       # round(W * ZOOM) and round(H * ZOOM) made even: the first frame is the middle W x H, 1:1
LOGO_W = 430            # boot_splash.cpp: kLogoX/kLogoY place it, kLogoW checks it
LEVELS = (4.0, 2.0, 1.0, 0.0)  # boot_splash.cpp: kBlur
PAD = 12                # boot_splash.cpp: kPad (three times the largest blur)


def trim(im):
    bb = im.getchannel('A').point(lambda a: 255 if a > 8 else 0).getbbox()
    return im.crop(bb)


def cover(im, size, cx=.5, cy=.5):
    s = max(size[0] / im.width, size[1] / im.height)
    im = im.resize((round(im.width * s), round(im.height * s)), Image.LANCZOS)
    x = round((im.width - size[0]) * cx)
    y = round((im.height - size[1]) * cy)
    return im.crop((x, y, x + size[0], y + size[1]))


def blurred(logo, radius):
    """The logo blurred with its colour premultiplied by its alpha, back to straight alpha; fully clear pixels take
    the logo's mean colour (bilinear filtering then brings no dark or light fringe in)."""
    a = np.asarray(logo, dtype=np.float32) / 255.0
    pre = a.copy()
    pre[..., :3] *= pre[..., 3:4]
    if radius > 0:
        chans = [Image.fromarray(np.clip(pre[..., c] * 255.0 + 0.5, 0, 255).astype(np.uint8)) for c in range(4)]
        # (Pillow's 8-bit blur on each premultiplied channel; enough for a picture that only shows while it fades in)
        chans = [c.filter(ImageFilter.GaussianBlur(radius)) for c in chans]
        pre = np.stack([np.asarray(c, dtype=np.float32) / 255.0 for c in chans], axis=-1)
    alpha = pre[..., 3]
    weights = a[..., 3]
    mean = (a[..., :3] * weights[..., None]).sum(axis=(0, 1)) / max(1e-6, weights.sum())
    out = np.empty_like(pre)
    out[..., 3] = alpha
    safe = np.maximum(alpha, 1e-6)[..., None]
    out[..., :3] = np.where(alpha[..., None] > 1.0 / 255.0, pre[..., :3] / safe, mean)
    return Image.fromarray(np.clip(out * 255.0 + 0.5, 0, 255).astype(np.uint8), 'RGBA')


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 2
    out = sys.argv[3] if len(sys.argv) > 3 else OUT
    os.makedirs(out, exist_ok=True)
    poster = Image.open(sys.argv[1]).convert('RGB')
    # As the old pic0.png (art-final/final.py): the bridge cut out of the poster, covering 960x544, here at 1.04 times that.
    bg = cover(poster.crop((0, 150, 1267, 1150)), (BW, BH), .5, .45).quantize(256, method=Image.MEDIANCUT, dither=Image.FLOYDSTEINBERG)
    bg.save(os.path.join(out, 'bg.png'), optimize=True)
    x, y = (BW - W) // 2, (BH - H) // 2
    bg.crop((x, y, x + W, y + H)).save(os.path.join(out, 'pic0.png'), optimize=True)
    thin = trim(Image.open(sys.argv[2]).convert('RGBA'))
    logo = thin.resize((LOGO_W, round(thin.height * LOGO_W / thin.width)), Image.LANCZOS)
    padded = Image.new('RGBA', (logo.width + 2 * PAD, logo.height + 2 * PAD), (0, 0, 0, 0))
    padded.paste(logo, (PAD, PAD))
    cell = padded.height
    atlas = Image.new('RGBA', (padded.width, cell * len(LEVELS)), (0, 0, 0, 0))
    for i, radius in enumerate(LEVELS):
        atlas.paste(blurred(padded, radius), (0, i * cell))
    atlas.save(os.path.join(out, 'logo.png'), optimize=True)
    print(f'{out}: bg.png {BW}x{BH}, pic0.png {W}x{H} (its middle), logo.png {atlas.width}x{atlas.height} ({len(LEVELS)} levels of {padded.width}x{cell}, '
          f'logo {logo.width}x{logo.height}, pad {PAD})')
    return 0


if __name__ == '__main__':
    sys.exit(main())
