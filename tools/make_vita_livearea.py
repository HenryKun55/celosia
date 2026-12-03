#!/usr/bin/env python3
"""Make the Vita's LiveArea pictures (Shadow of the Colossus for PS Vita).

    tools/make_vita_livearea.py <scene> [art_src directory]   the game's pictures, into vita/art_local (git-ignored)
    tools/make_vita_livearea.py --logo <texture.rgba>         logo.png and logo_stacked.png from the title texture
    tools/make_vita_livearea.py --generic                     the text-only ones, into vita/sce_sys (committed)
    tools/make_vita_livearea.py --sheet <out.jpg> [scene ...] one row a scene: icon (as the round bubble shows it),
                                                              bg.png with the start gate over it, pic0.png, startup.png

Out (all 8-bit palette PNGs, as the LiveArea wants them):

    icon0.png                       128x128  bubble icon (the system cuts it round)
    pic0.png                        960x544  shown from the bubble tap, then by the boot splash
    livearea/contents/bg.png        840x500  LiveArea background, the credits at the bottom
    livearea/contents/startup.png   280x158  start gate

art_src (default vita/art_src, git-ignored) holds pictures of the game running, 960x544 or a multiple
(scene_<scene>.png), and the game's own title logo: logo.png (one line, as on the title screen) and logo_stacked.png
(the same letters on three lines, for the small start gate). docs/decomp_up1.md says how they were captured. They are Sony's: never committed, and neither is what this makes of them. No version on any of them: an
update made from the game replaces its files but not sce_sys, so it would go stale (the boot splash and About show it).

Needs Pillow. The credits use Oswald (vita/fonts, SIL Open Font License).
"""
import json
import os
import sys

from PIL import Image, ImageDraw, ImageEnhance, ImageFilter, ImageFont

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VITA = os.path.join(ROOT, 'PS2Recomp', 'ps2xRuntime', 'vita')
FONT = os.path.join(VITA, 'fonts', 'Oswald.ttf')
SRC = os.path.join(VITA, 'art_src')
TITLE = ('SHADOW', 'OF THE', 'COLOSSUS')
CREDITS = [
    'Shadow of the Colossus for PS Vita  -  PS Vita port by HenryKun55, made with love',
    'Shadow of the Colossus (c) Sony Interactive Entertainment. Not affiliated with Sony.',
    'Needs your own copy of the game. Free software (GPL v3): github.com/HenryKun55/celosia',
]

# Where each picture is cut from the scene, in 960x544 coordinates, and where the logo goes in the result.
#   cut:  (x, y, width): the height follows from the picture's shape
#   from: another scene_<from>.png for this picture only
#   logo: (centre x, centre y, width) as fractions of the result
# A scene's entry changes only what it needs; art_src/scenes.json (same shape) adds or changes scenes.
BASE = {
    'pic0': {'cut': (0, 0, 960), 'logo': (0.5, 0.24, 0.52)},
    'bg': {'cut': (0, 0, 960), 'logo': (0.5, 0.16, 0.56)},  # fills only BG_SCENE: the credits are under it, not over it
    'startup': {'cut': (0, 0, 960), 'logo': (0.5, 0.26, 0.5), 'stacked': True},
    'icon0': {'cut': (300, 100, 340)},
    'grade': (1.08, 1.06, 0.98),  # colour, contrast, brightness
}
SIZES = {'icon0': (128, 128), 'pic0': (960, 544), 'bg': (840, 500), 'startup': (280, 158)}
BG_SCENE = (840, 414)
PATHS = {'icon0': 'icon0.png', 'pic0': 'pic0.png', 'bg': 'livearea/contents/bg.png', 'startup': 'livearea/contents/startup.png'}


def scene_config(name, src):
    conf = {k: (dict(v) if isinstance(v, dict) else v) for k, v in BASE.items()}
    path = os.path.join(src, 'scenes.json')
    if os.path.exists(path):
        with open(path) as f:
            for key, value in json.load(f).get(name, {}).items():
                if isinstance(value, dict):
                    conf[key].update(value)
                else:
                    conf[key] = value
    return conf


def grade(img, g):
    for enhancer, v in zip((ImageEnhance.Color, ImageEnhance.Contrast, ImageEnhance.Brightness), g):
        img = enhancer(img).enhance(v)
    return img


def vignette(img, edge):
    w, h = img.size
    m = Image.new('L', (w, h), 0)
    ImageDraw.Draw(m).ellipse((-w * 0.22, -h * 0.28, w * 1.22, h * 1.28), fill=255)
    m = m.filter(ImageFilter.GaussianBlur(w / 9))
    return Image.composite(img, ImageEnhance.Brightness(img).enhance(edge), m)


def cut(scene, box, size):
    """The part of the scene (960x544 coordinates) that fills size."""
    k = scene.width / 960.0
    x, y, w = box
    h = w * size[1] / size[0]
    if w > 960 or h > 544.5:
        raise ValueError('cut %s is larger than the scene' % (box,))
    x, y = min(max(x, 0), 960 - w), min(max(y, 0), max(544 - h, 0))
    img = scene.resize(size, Image.LANCZOS, box=(x * k, y * k, (x + w) * k, min((y + h) * k, scene.height)))
    # Scaled down, a little sharpness is lost; scaled up, there is none to add.
    return img.filter(ImageFilter.UnsharpMask(radius=0.8, percent=45, threshold=2)) if w * k > size[0] * 1.05 else img


def put_logo(img, logo, place):
    """The game's logo, pale, over a soft dark glow of its own shape."""
    cx, cy, frac = place
    w = round(img.width * frac)
    lg = logo.resize((w, round(logo.height * w / logo.width)), Image.LANCZOS)
    x, y = round(img.width * cx - lg.width / 2), round(img.height * cy - lg.height / 2)
    alpha = Image.new('L', img.size, 0)
    alpha.paste(lg.getchannel('A'), (x, y))
    out = img.convert('RGB')
    for radius, strength in ((w / 18, 0.55), (w / 60, 0.8), (max(0.8, w / 260), 0.75)):
        glow = alpha.filter(ImageFilter.GaussianBlur(radius)).point(lambda v, s=strength: min(255, int(v * s * 2)))
        out.paste(Image.composite(Image.new('RGB', img.size, (8, 9, 10)), out, glow.point(lambda v: int(v * 0.62))), (0, 0))
    out.paste(lg.convert('RGB'), (x, y), lg.getchannel('A'))
    return out


def text_logo():
    """Plain text in place of the logo (the generic pictures, or no logo.png)."""
    big, small = ImageFont.truetype(FONT, 150), ImageFont.truetype(FONT, 62)
    for f in (big, small):
        f.set_variation_by_name('Regular')
    img = Image.new('RGBA', (1100, 470), (236, 232, 220, 0))
    d = ImageDraw.Draw(img)
    y = 0
    for text, f, step in zip(TITLE, (big, small, big), (190, 60, 0)):
        sp = f.size * 0.16
        x = (1100 - (sum(d.textlength(c, font=f) + sp for c in text) - sp)) / 2
        for c in text:
            d.text((x, y), c, font=f, fill=(236, 232, 220, 255))
            x += d.textlength(c, font=f) + sp
        y += step
    return img.crop(img.getchannel('A').getbbox())


def logo_from_texture(path):
    """The title screen's texture (256x128 RGBA, SOTC_TEXDUMP_DIR's nat_*_psm14_256x128.rgba): the logo's letters are in
    its alpha, on two rows ("Shadow of the Co" over "olossus"). Joined, enlarged, the edges made firm again."""
    with open(path, 'rb') as f:
        alpha = Image.frombytes('RGBA', (256, 128), f.read()).getchannel('A').point(lambda v: min(255, v * 2))
    joined = Image.new('L', (400, 44), 0)
    joined.paste(alpha.crop((0, 0, 256, 42)), (0, 0))
    joined.paste(alpha.crop((0, 63, 144, 105)), (256, 0))
    k = 8
    # The PS2's 512x448 picture is shown 4:3: a texel is 7/6 as wide as it is high.
    big = joined.resize((round(400 * k * 7 / 6), 44 * k), Image.BICUBIC).filter(ImageFilter.GaussianBlur(k * 0.3))
    big = big.point(lambda v: max(0, min(255, (v - 128) * 3 + 128)))
    box = big.getbbox()
    big = big.crop(box)

    def coloured(a):
        out = Image.new('RGBA', a.size, (238, 233, 220, 255))
        out.putalpha(a)
        return out
    x = [round(v * k * 7 / 6) - box[0] for v in (0, 171, 205, 400)]
    parts = [big.crop((max(0, x[i]), 0, min(big.width, x[i + 1]), big.height)) for i in range(3)]
    parts = [p.crop(p.getbbox()) for p in parts]
    gap = parts[1].height // 4
    h = sum(p.height for p in parts) + 2 * gap
    stack = Image.new('L', (max(p.width for p in parts), h), 0)
    y = 0
    for p in parts:
        stack.paste(p, ((stack.width - p.width) // 2, y))
        y += p.height + gap
    return coloured(big), coloured(stack)


def put_credits(img):
    font = ImageFont.truetype(FONT, 16)
    font.set_variation_by_name('Regular')
    w, h = img.size
    line, top = 21, h - 21 * len(CREDITS) - 9
    band = Image.new('L', (w, h), 0)
    bd = ImageDraw.Draw(band)
    for y in range(top - 26, h):
        bd.line([(0, y), (w, y)], fill=min(255, max(0, (y - (top - 26)) * 255 // 30)))
    img.paste(Image.new('RGB', (w, h), (0, 0, 0)), (0, 0), band)
    d = ImageDraw.Draw(img)
    for i, text in enumerate(CREDITS):
        x, y = (w - d.textlength(text, font=font)) / 2, top + i * line
        d.text((x + 1, y + 1), text, font=font, fill=(0, 0, 0))
        d.text((x, y), text, font=font, fill=(255, 205, 120) if i == 0 else (225, 225, 225))
    return img


def make(scene, logo, conf, src=SRC):
    """{name: picture} of one scene."""
    out = {}
    for name, size in SIZES.items():
        c = conf[name]
        source = load_picture(c['from'], src) if 'from' in c else scene  # (one picture from another shot of the scene)
        img = grade(cut(source, c['cut'], BG_SCENE if name == 'bg' else size), conf['grade'])
        if name == 'icon0':
            img = ImageEnhance.Contrast(img).enhance(1.08)
        else:
            img = vignette(img, 0.5 if name != 'startup' else 0.62)
            if name == 'bg':
                whole = Image.new('RGB', size, (0, 0, 0))
                whole.paste(img, (0, 0))
                img = put_credits(whole)
            img = put_logo(img, logo[1 if c.get('stacked') else 0], c['logo'])
        out[name] = img
    return out


def make_generic():
    """Nothing of the game: a dusk-coloured gradient, and text."""
    g = Image.new('RGB', (960, 544))
    d = ImageDraw.Draw(g)
    for y in range(544):
        t = y / 543.0
        d.line([(0, y), (960, y)], fill=tuple(int(a + (b - a) * t) for a, b in zip((34, 40, 44), (92, 88, 74))))
    logo = text_logo()
    conf = {k: (dict(v) if isinstance(v, dict) else v) for k, v in BASE.items()}
    conf['pic0']['logo'], conf['bg']['logo'], conf['startup']['logo'] = (0.5, 0.45, 0.42), (0.5, 0.17, 0.26), (0.5, 0.5, 0.66)
    out = make(g, (logo, logo), conf)
    icon = vignette(g.resize((128, 128)), 0.6)
    out['icon0'] = put_logo(icon, logo, (0.5, 0.5, 0.74))
    return out


def save(pics, out):
    for name, img in pics.items():
        path = os.path.join(out, PATHS[name])
        os.makedirs(os.path.dirname(path), exist_ok=True)
        img.convert('RGB').quantize(colors=256, method=Image.MEDIANCUT, dither=Image.FLOYDSTEINBERG).save(path, optimize=True)
        print('wrote %s (%dx%d, %d bytes)' % (path, img.width, img.height, os.path.getsize(path)))


def load_picture(name, src):
    scene = Image.open(os.path.join(src, 'scene_%s.png' % name)).convert('RGB')
    if abs(scene.width * 544 - scene.height * 960) > scene.width * 4:
        sys.exit('scene_%s.png: %dx%d is not 960x544 or a multiple' % (name, scene.width, scene.height))
    return scene


def load(name, src):
    scene = load_picture(name, src)
    return scene, [Image.open(p).convert('RGBA') if os.path.exists(p) else text_logo()
                   for p in (os.path.join(src, 'logo.png'), os.path.join(src, 'logo_stacked.png'))]


def sheet(out, names, src):
    """What each scene gives, as the Vita shows it: the icon cut round, the start gate over the background."""
    rows = []
    for name in names:
        scene, logo = load(name, src)
        p = {k: v.convert('RGB').quantize(colors=256, method=Image.MEDIANCUT, dither=Image.FLOYDSTEINBERG).convert('RGB')
             for k, v in make(scene, logo, scene_config(name, src), src).items()}
        row = Image.new('RGB', (1960, 560), (26, 28, 32))
        d = ImageDraw.Draw(row)
        d.text((24, 16), name.upper(), font=ImageFont.truetype(FONT, 54), fill=(255, 205, 120))
        mask = Image.new('L', (512, 512), 0)
        ImageDraw.Draw(mask).ellipse((4, 4, 508, 508), fill=255)
        row.paste(p['icon0'].resize((200, 200), Image.LANCZOS), (24, 110), mask.resize((200, 200), Image.LANCZOS))
        row.paste(p['icon0'], (60, 350), mask.resize((128, 128), Image.LANCZOS))
        bg = p['bg'].copy()
        gx, gy = (840 - 280) // 2, (500 - 158) // 2
        bg.paste(p['startup'], (gx, gy))
        ImageDraw.Draw(bg).rectangle((gx - 1, gy - 1, gx + 280, gy + 158), outline=(240, 240, 240))
        row.paste(bg, (250, 30))
        row.paste(p['pic0'].resize((810, 459), Image.LANCZOS), (1120, 30))
        for text, xy in (('icon', (24, 490)), ('LiveArea (bg.png, the start gate in the middle)', (250, 534)), ('pic0.png, boot splash', (1120, 494))):
            d.text(xy, text, font=ImageFont.truetype(FONT, 16), fill=(170, 170, 170))
        rows.append(row)
    img = Image.new('RGB', (1960, 560 * len(rows)))
    for i, row in enumerate(rows):
        img.paste(row, (0, 560 * i))
    img.save(out, quality=90)
    print('wrote', out)


def main():
    a = sys.argv[1:]
    if not a:
        sys.exit(__doc__)
    if a[0] == '--generic':
        return save(make_generic(), os.path.join(VITA, 'sce_sys'))
    if a[0] == '--logo':
        for img, name in zip(logo_from_texture(a[1]), ('logo.png', 'logo_stacked.png')):
            img.save(os.path.join(SRC, name))
            print('wrote %s (%dx%d)' % (os.path.join(SRC, name), img.width, img.height))
        return None
    if a[0] == '--sheet':
        names = a[2:] or sorted(f[6:-4] for f in os.listdir(SRC) if f.startswith('scene_') and f.endswith('.png'))
        return sheet(a[1], names, SRC)
    src = a[1] if len(a) > 1 else SRC
    scene, logo = load(a[0], src)
    save(make(scene, logo, scene_config(a[0], src), src), os.path.join(VITA, 'art_local', 'sce_sys'))


if __name__ == '__main__':
    main()
