#!/usr/bin/env python3
"""smallsheet.py <render dir> <out dir> (round L2): per language, the menu pieces drawn smaller than 85 % of that language's
usual size against English (renderall.sh's fit logs; the median ratio of the language is its usual size), each next to the
English piece, 3x, on the game's grey, labelled "<id> <ratio>" -> <out>/small_<code>.png. Needs ImageMagick (magick)."""
import os
import re
import statistics
import subprocess
import sys

R, O = sys.argv[1], sys.argv[2]
os.makedirs(O, exist_ok=True)
WT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
FONT = os.path.join(WT, 'build', 'lang-fonts', 'SourceSans3-Regular.ttf')


def fits(c):
    o = {}
    for l in open(os.path.join(R, c + '.log'), errors='replace'):
        m = re.match(r'fit (\S+) size ([\d.]+) of ([\d.]+) squeeze ([\d.]+)', l)
        if m:
            o[m.group(1)] = float(m.group(2))
    return o


en = fits('en')
for c in 'pt-BR es fr de it ru tr id vi zh-Hans ja ko hi bn ar ur'.split():
    f = fits(c)
    ratios = [s / en[k] for k, s in f.items() if k in en]
    med = statistics.median(ratios)
    bad = sorted((s / en[k] / med, k) for k, s in f.items() if k in en and s / en[k] < 0.85 * med)
    tiles = []
    for r, k in bad:
        lp = os.path.join(R, 'prev', c, k + '.png')
        ep = os.path.join(R, 'prev', 'en', k + '.png')
        if not os.path.exists(lp):
            continue
        t = os.path.join(O, '_t_%s_%s.png' % (c, k))
        cmd = ['magick', '(', ep if os.path.exists(ep) else 'xc:none', '+repage', '-background', '#5a5650', '-flatten', ')',
               '(', '-size', '8x1', 'xc:#222', ')', '(', lp, '+repage', '-background', '#5a5650', '-flatten', ')',
               '-background', '#222', '-gravity', 'center', '+append', '+repage', '-type', 'TrueColor', '-scale', '300%', '+repage',
               '-gravity', 'north', '-background', '#333', '-font', FONT, '-fill', 'white', '-pointsize', '16',
               '-splice', '0x20', '-annotate', '+0+2', '%s %.2f' % (k, r), t]
        subprocess.run(cmd, check=False, capture_output=True)
        if os.path.exists(t):
            tiles.append(t)
    out = os.path.join(O, 'small_%s.png' % c)
    if tiles:
        subprocess.run(['magick', 'montage'] + tiles + ['-tile', '4x', '-geometry', '+6+6', '-background', '#222', out], check=False)
        for t in tiles:
            os.remove(t)
    print(c, len(bad), 'pieces', out if tiles else '(none)')
