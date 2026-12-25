#!/usr/bin/env python3
"""fontl1.py (round M3, docs/m3.md): the L1 menu pieces' lettering against the game's own English pictures.

  python3 -I tools/m3kit/fontl1.py measure <NICO.DAT> <lang.bin> [<lang.bin> ...]
      per atlas texture: the replacement pieces against the English originals (same region): ink height, ink width and
      ink (alpha sum) as ratios replacement / original, the mean grey of the letters and the share of dark (shadow) texels.
      With a .bin of en.txt rendered as a language (l1_render.swift without PAGE_ONLY) the words are the same, so the
      ratios are size, width and weight alone.
  python3 -I tools/m3kit/fontl1.py side <NICO.DAT> <out.png> <ids|texture regex> <label=lang.bin> [<label=lang.bin> ...]
      a sheet: for each region, the English original and each .bin's piece below it, 3x with point filter (the texels), and
      the same at 2x bilinear (about the on-screen size) at the right.
Needs ImageMagick (magick) for the sheets."""
import collections
import os
import re
import subprocess
import sys
import tempfile

sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
import l1_lang  # noqa: E402
import l1_textures  # noqa: E402

LABEL_FONT = os.environ.get('FONTL1_LABEL_FONT', '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit/font/fonts/NotoSans-Regular.ttf')


def load(nico):
    scratch = os.path.join(tempfile.mkdtemp(prefix='fontl1'), '.l1_module.xff')
    m, entries = l1_lang.collect(nico, scratch)
    try:
        os.remove(scratch)
    except OSError:
        pass
    return [e for e in entries if any(r[5] == 'menu' for r in e[2])]


def stats(px, tw, u, v, w, h):
    s = n = solid = grey = dark = sy = sx = sa = 0
    x0, y0, x1, y1 = w, h, -1, -1
    for y in range(h):
        for x in range(w):
            i = ((v + y) * tw + u + x) * 4
            a = px[i + 3]
            if a == 0:
                continue
            l = (px[i] * 3 + px[i + 1] * 6 + px[i + 2]) // 10
            s += a * l / 255.0
            sy += y * a; sa += a
            sx += x * a
            if a > 40:
                n += 1
                solid += a > 200
                grey += l
                dark += l < 100
                x0, y0, x1, y1 = min(x0, x), min(y0, y), max(x1, x), max(y1, y)
    return dict(ink=s, n=n, solid=solid / max(1, n), grey=grey / max(1, n), dark=dark / max(1, n), w=max(0, x1 - x0 + 1),
                h=max(0, y1 - y0 + 1), x0=x0, y0=y0, cy=sy / max(1, sa), cx=sx / max(1, sa))


def measure(nico, bins):
    entries = load(nico)
    for b in bins:
        code, name, english, pics = l1_lang.read_bin(b)
        print('== %s (%s)' % (os.path.basename(b), code))
        for tname, lst, regs in entries:
            t = lst[0]
            rep = l1_lang.apply_texture(t, regs, pics)
            acc = collections.defaultdict(list)
            for (rid, u, v, w, h, kind, note) in regs:
                if kind != 'menu' or rid not in pics or not pics[rid][3]:
                    continue
                o, r = stats(t.rgba, t.w, u, v, w, h), stats(rep, t.w, u, v, w, h)
                if o['n'] < 20 or r['n'] < 5:
                    continue
                acc['h'].append(r['h'] / o['h']); acc['w'].append(r['w'] / o['w']); acc['ink'].append(r['ink'] / o['ink'])
                acc['cy'].append(r['cy'] - o['cy']); acc['so'].append(o['solid']); acc['sr'].append(r['solid'])
                acc['gr'].append(r['grey']); acc['dr'].append(r['dark'])
            if not acc['h']:
                continue
            med = lambda a: sorted(a)[len(a) // 2]
            print('%-22s %3d pieces  height %.2f  width %.2f  ink %.2f  centre dy %+.2f | solid orig %.2f rep %.2f | rep grey %3.0f dark %.2f' % (
                tname, len(acc['h']), med(acc['h']), med(acc['w']), med(acc['ink']), med(acc['cy']), med(acc['so']), med(acc['sr']),
                med(acc['gr']), med(acc['dr'])))


def side(nico, out, which, specs):
    entries = load(nico)
    bins = []
    for s in specs:
        label, path = s.split('=', 1)
        bins.append((label, l1_lang.read_bin(path)[3]))
    ids = set(which.split(',')) if ',' in which or '.' in which and not any(c in which for c in '|^$*') else None
    rx = None if ids else re.compile(which)
    d = tempfile.mkdtemp(prefix='fontl1side')
    rows = []
    for tname, lst, regs in entries:
        t = lst[0]
        reps = [(label, l1_lang.apply_texture(t, regs, pics)) for label, pics in bins]
        for (rid, u, v, w, h, kind, note) in regs:
            if kind != 'menu' or (ids is not None and rid not in ids) or (rx is not None and not rx.search(tname)):
                continue
            if ids is None and not all(rid in pics for _, pics in bins):
                continue
            cells = []
            for k, (label, px) in enumerate([('en', t.rgba)] + reps):
                row = bytearray()
                for y in range(v, v + h):
                    for x in range(u, u + w):
                        i = (y * t.w + x) * 4
                        a = px[i + 3]
                        for c in range(3):
                            row.append((px[i + c] * a + 48 * (255 - a)) // 255)
                        row.append(255)
                p = os.path.join(d, '%s_%d.png' % (rid, k))
                l1_textures.png(p, w, h, bytes(row))
                cells.append((label, p))
            rows.append((rid, w, h, cells))
    if not rows:
        sys.exit('no regions')
    W = max(w for _, w, _, _ in rows)
    lines = []
    for n, (rid, w, h, cells) in enumerate(rows):
        for k, (label, p) in enumerate(cells):
            o = os.path.join(d, 'line_%d_%d.png' % (n, k))
            subprocess.run(['magick',
                            '(', '-size', '170x%d' % (3 * h), 'xc:#202020', '-font', LABEL_FONT, '-fill', '#ffcc66', '-pointsize', '12', '-gravity', 'west',
                            '-annotate', '+4+0', ('%s  ' % rid if k == 0 else '') + label, ')',
                            '(', p, '-filter', 'point', '-resize', '300%', '-background', '#303030', '-gravity', 'west',
                            '-extent', '%dx%d' % (3 * W + 8, 3 * h), ')',
                            '(', p, '-filter', 'triangle', '-resize', '200%', '-background', '#303030', '-gravity', 'west',
                            '-extent', '%dx%d' % (2 * W + 8, 3 * h), ')',
                            '+append', o], check=True)
            lines.append(o)
        sep = os.path.join(d, 'sep_%d.png' % n)
        subprocess.run(['magick', '-size', '10x6', 'xc:#101010', sep], check=True)
        lines.append(sep)
    subprocess.run(['magick'] + lines + ['-background', '#101010', '-gravity', 'west', '-append', out], check=True)
    print(out, len(rows), 'regions')


if __name__ == '__main__':
    a = sys.argv[1:]
    if len(a) >= 3 and a[0] == 'measure':
        measure(a[1], a[2:])
    elif len(a) >= 5 and a[0] == 'side':
        side(a[1], a[2], a[3], a[4:])
    else:
        sys.exit(__doc__)
