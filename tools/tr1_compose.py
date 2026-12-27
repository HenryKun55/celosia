#!/usr/bin/env python3
"""tr1_compose.py (round TR1, docs/tr1.md): every message the game builds from shared pieces of a text texture, in every
language, so a piece that reads right in one message and wrong in another ("Failure" + "complete.") is seen before it ships.

    python3 tools/tr1_compose.py table <disc/NICO.DAT>             screen -> rows -> pieces: ids, English, left edge (x)
    python3 tools/tr1_compose.py text  <disc/NICO.DAT> [code ...]  every screen's rows as text, English first, then each language
    python3 tools/tr1_compose.py draw  <disc/NICO.DAT> <bin dir> <out dir> [code ...]
                                                                   one PNG a language and screen, the parts placed as the game
                                                                   places them, from l1_render's <bin dir>/<code>.bin

Where the pieces come from: each screen of a sprite menu is an xff2 module of NICO.DAT, _SpriteMenuPartsDef<layout>, a list of
128-byte parts. Part + 0x1C: x, y (the CENTRE of the sprite, x 0 = the middle of the screen), + 0x24: scale x, y, + 0x2C: u, v,
w, h in the atlas. The same rectangle (= the same line of lang/<code>.txt) serves every screen that names it. Parts the code
shows, hides or moves by itself (cursor, slot digits) are all listed here.
"""
import collections
import mmap
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import l1_lang  # noqa: E402
import l1_textures  # noqa: E402

LANG = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'PS2Recomp/ps2xRuntime/vita/lang')
ORDER = ['pt-BR', 'es', 'fr', 'de', 'it', 'ru', 'tr', 'id', 'vi', 'zh-Hans', 'ja', 'ko', 'hi', 'bn', 'ar', 'ur']
RTL = ('ar', 'ur')  # their rows are printed in the order they are read: from the right end of the row
Part = collections.namedtuple('Part', 'name x y sx sy u v w h tex')


# the parts that show a slice of a piece (piece, texels in) and what the English shows there
SLICE = {('save.0.150', 0): 'to', ('save.0.0', 112): 'slot'}
# pieces that are the same picture in every language
FIXED = {'save.106.120': '?', 'save.169.30': ',', 'save.225.60': '.', 'save.238.180': 'N', 'save.17.45': 'NNN', 'title.190.15': '?',
         'title.39.45': ',', 'title.220.0': 'N', 'title.233.0': '.', 'ta.96.15': '?', 'ta.106.15': ':', 'save.155.0': '2',
         'save.142.0': '1', 'title.155.0': '2', 'title.142.0': '1', 'area.181.233': '.'}


def layouts(m, texs, scratch):
    """{layout: [Part]} in the file's order, each layout once."""
    regs = regions()
    out = collections.OrderedDict()
    H = {l1_lang.mshash(('SH_TexListDeftex_' + n).encode()): n for n in list(l1_lang.ATLASES) + l1_lang.OTHER_TEX}
    i = 0
    seen = set()
    while True:
        i = m.find(b'_SpriteMenuPartsDef', i)
        if i < 0:
            break
        s0 = m.rfind(b'xff2', 0, i)
        i += 10
        if s0 < 0 or s0 in seen:
            continue
        seen.add(s0)
        sz = struct.unpack_from('<I', m, s0 + 0x14)[0]
        if not 0x60 < sz < 0x400000:
            continue
        try:
            x = l1_lang.Mem(m[s0:s0 + sz], scratch)
        except Exception:
            continue
        name = [s.name for s in x.symbols if s.name.startswith('_SpriteMenuPartsDef')]
        secs = {sc.name: sc for sc in x.sections}
        if not name or '.sdata' not in secs:
            continue
        lay = name[0][len('_SpriteMenuPartsDef'):]
        if lay in out:
            continue
        ro = x.section_bytes(secs['.rodata'])
        sd = secs['.sdata'].index
        rel = {r.offset: r.addend for t in x.reloc_tables if t.sect == sd for r in t.relocs}
        refs = []
        for o in range(0, len(ro) - 8, 4):
            hv, ty = struct.unpack_from('<II', ro, o)
            if ty == 1 and hv in H and H[hv] in texs and H[hv] not in refs:
                refs.append(H[hv])
        parts = []
        for sy in x.symbols:
            if not sy.name.startswith('SpriteMenuPartsDef_') or sy.shndx != sd:
                continue
            p = rel.get(sy.value)
            if p is None or p + 0x3C > len(ro):
                continue
            px, py, sx, sy_, u, v, w, h = struct.unpack_from('<8f', ro, p + 0x1C)
            u, v, w, h = (int(round(a)) for a in (u, v, w, h))
            best = None
            # the atlas: the part's own index (+ 8) into the module's list of 12-byte references at 0x10; 0 = not told: the one
            # with this very rectangle among its regions, else the one whose pixels fit it
            k, = struct.unpack_from('<I', ro, p + 8)
            told = H.get(struct.unpack_from('<I', ro, 0x10 + 12 * k)[0]) if 0 < k < 32 and 0x14 + 12 * k < len(ro) else None
            same = [n for n in refs if any(max(abs(a - b) for a, b in zip(r[1:], (u, v, w, h))) <= 2 for r in regs.get(n, []))]
            for n in ([told] if told in same else same or refs):
                t = texs[n][0]
                if w <= 0 or h <= 0 or u < 0 or v < 0 or u + w > t.w or v + h > t.h:
                    continue
                inside, border = l1_lang.fit_score(t, u, v, w, h)
                if inside >= 6 and (best is None or border / h < best[0]):
                    best = (border / h, n)
            parts.append(Part(sy.name[len('SpriteMenuPartsDef_') + len(lay) + 1:], px, py, sx, sy_, u, v, w, h, best[1] if best else ''))
        out[lay] = parts
    return out


def regions():
    """atlas -> [(id, u, v, w, h)]"""
    out = collections.defaultdict(list)
    tex = ''
    for line in open(os.path.join(LANG, 'regions.txt'), encoding='utf-8'):
        f = line.split()
        if not f or f[0] == '#':
            continue
        if f[0] == 'tex':
            tex = f[1]
        elif f[1] == 'menu':
            out[tex].append((f[0],) + tuple(int(a) for a in f[2:6]))
    return out


def pieces(part, regs):
    """The regions (ids) a part shows, left to right."""
    r = []
    for (rid, u, v, w, h) in regs.get(part.tex, []):
        ox = min(u + w, part.u + part.w) - max(u, part.u)
        oy = min(v + h, part.v + part.h) - max(v, part.v)
        if ox > 0.6 * w and oy > 0.6 * h:
            r.append((u, rid))
    if not r:  # a slice of a piece: SAVE_START_ALERT's "to", SLOT_SELECT's "slot"
        for (rid, u, v, w, h) in regs.get(part.tex, []):
            if (rid, part.u - u) in SLICE and abs(part.v - v) <= 2:
                r.append((u, '%s@%d' % (rid, part.u - u)))
    return [b for a, b in sorted(r)]


def shows(part, regs):
    """True for a part that is (mostly) some region's pixels, a slice of one too."""
    if any(k in part.name for k in ('MAKEWINDOW', 'METER', 'CURSOR')):  # frames and meters: other pictures
        return False
    return any(max(0, min(u + w, part.u + part.w) - max(u, part.u)) * max(0, min(v + h, part.v + part.h) - max(v, part.v))
               > 0.5 * part.w * part.h for (rid, u, v, w, h) in regs.get(part.tex, []))


def rows(parts, regs):
    """The screen's lines of text: [(y, [(part, [ids])])], top to bottom, left to right."""
    tx = [(p, pieces(p, regs)) for p in parts]
    out = []
    for p, i in sorted(((p, i) for p, i in tx if i), key=lambda a: a[0].y):
        if out and abs(out[-1][0] - p.y) <= 6:
            out[-1][1].append((p, i))
        else:
            out.append([p.y, [(p, i)]])
    return [(y, sorted(r, key=lambda a: a[0].x - a[0].w * a[0].sx / 2)) for y, r in out]


def word(d, en, rid):
    """A piece's text in a language ('' = left empty); a piece no file translates (digits, marks) as <x.y>."""
    if rid in FIXED:
        return FIXED[rid]
    if '@' in rid:  # a slice: what the text's own {@n} puts there; none = whatever letters fall in it
        rid, at = rid.split('@')
        v = d.get(rid, en.get(rid, ''))
        if d is en or v == en.get(rid):
            return SLICE[(rid, int(at))]
        seg = {int(n): t for n, t in re.findall(r'\{@(\d+)\}([^{]*)', v)}
        return seg.get(int(at), '') if seg else ('~' + v if v != '-' else '')
    if rid in d:
        return '' if d[rid] == '-' else re.sub(r'\{@\d+\}', ' ', d[rid]).strip()
    return '[%s]' % en[rid] if rid in en else '<%s>' % rid.split('.', 1)[1]


def blit(dst, W, H, t, rgba, p):
    """The part's rectangle, scaled, over the canvas (the layout's 0,0 = the screen's centre)."""
    w, h = int(round(p.w * p.sx)), int(round(p.h * p.sy))
    x0, y0 = int(round(256 + p.x - p.w * p.sx / 2)), int(round(H / 2 + p.y - p.h * p.sy / 2))
    for y in range(max(0, -y0), min(h, H - y0)):
        sy = p.v + y * p.h // h
        for x in range(max(0, -x0), min(w, W - x0)):
            s = (sy * t.w + p.u + x * p.w // w) * 4
            a = rgba[s + 3]
            if not a:
                continue
            d = ((y0 + y) * W + x0 + x) * 4
            for c in range(3):
                dst[d + c] = (rgba[s + c] * a + dst[d + c] * (255 - a)) // 255


def draw(nico, texs, lays, regs, bins, out, codes):
    m, entries = l1_lang.collect(nico, os.path.join(out, '.module%d.xff' % os.getpid()))
    ent = {n: (lst[0], rg) for n, lst, rg in entries}
    for c in codes:
        atl = {}
        pics = l1_lang.read_bin(os.path.join(bins, c + '.bin'))[3] if c != 'en' else None
        for lay, parts in lays.items():
            use = [p for p in parts if shows(p, regs)]
            if not use:
                continue
            W, H = 512, 448
            img = bytearray(bytes((56, 54, 50, 255)) * (W * H))
            for p in use:
                if p.tex not in atl:
                    t, rg = ent[p.tex]
                    atl[p.tex] = (t, l1_lang.apply_texture(t, rg, pics) if pics else t.rgba)
                blit(img, W, H, *atl[p.tex], p)
            os.makedirs(os.path.join(out, c), exist_ok=True)
            l1_textures.png(os.path.join(out, c, lay + '.png'), W, H, bytes(img))
        print(c, flush=True)


def main():
    a = sys.argv[1:]
    if len(a) < 2:
        sys.exit(__doc__)
    nico = open(a[1], 'rb')
    m = mmap.mmap(nico.fileno(), 0, access=mmap.ACCESS_READ)
    scratch = os.path.join(os.environ.get('TMPDIR', '/tmp'), 'tr1_module_%d.xff' % os.getpid())
    texs = l1_lang.textures(m)
    lays = layouts(m, texs, scratch)
    os.remove(scratch)
    regs = regions()
    en = l1_lang.read_lang(os.path.join(LANG, 'en.txt'))
    scr = [(n, r) for n, r in ((n, rows(p, regs)) for n, p in lays.items()) if r]
    if a[0] == 'table':
        for n, rr in scr:
            print('\n== %s' % n)
            for y, r in rr:
                print('  y%4.0f  %s' % (y, '  '.join('%s x%.0f' % ('+'.join('%s "%s"' % (i, en.get(i, '#')) for i in ids),
                                                                   p.x - p.w * p.sx / 2) for p, ids in r)))
    elif a[0] == 'text':
        ds = [(c, l1_lang.read_lang(os.path.join(LANG, c + '.txt'))) for c in ['en'] + (a[2:] or ORDER)]
        done = {}
        for n, rr in scr:
            key = tuple(tuple(i for p, ids in r for i in ids) for y, r in rr)
            if key in done:
                print('\n== %s: as %s' % (n, done[key]))
                continue
            done[key] = n
            print('\n== %s' % n)
            for c, d in ds:
                print('  %-8s%s' % (c, ' / '.join(' '.join(w for w in (word(d, en, i) for i in (r[::-1] if c in RTL else r)) if w) for r in key)))
    elif a[0] == 'draw' and len(a) > 3:
        os.makedirs(a[3], exist_ok=True)
        draw(a[1], texs, lays, regs, a[2], a[3], a[4:] or ORDER)
    else:
        sys.exit(__doc__)


if __name__ == '__main__':
    main()
