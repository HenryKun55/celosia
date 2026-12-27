#!/usr/bin/env python3
"""l1_lang.py (round L1, docs/l1.md): the game's text census and the translation template.

Shadow of the Colossus (USA) has no text strings for what it shows: every subtitle, hint, tutorial box, menu and memory card
message is a picture in a texture of disc/NICO.DAT (see docs/l1.md). The port translates by drawing the translated text
into those textures when they are unpacked (PS2Recomp/ps2xRuntime/src/lib/game_text.cpp). This tool finds the places:

    python3 -I tools/l1_lang.py regions <disc/NICO.DAT> <regions.txt>      the region table the port ships (lang/regions.txt)
    python3 -I tools/l1_lang.py template <disc/NICO.DAT> <lang.txt> [<en.txt>]
                                                                           every id, in order, with its place as a comment;
                                                                           with en.txt: its English text as the value (a
                                                                           new language starts as a copy of English)
    python3 -I tools/l1_lang.py crops <disc/NICO.DAT> <dir>                each region's English picture as <dir>/<id>.png and
                                                                           one contact sheet per texture (for translators)
    python3 -I tools/l1_lang.py check <regions.txt> <lang.txt> [<en.txt>]  ids unknown / missing, markup errors

Regions: the caption sheets (wanda_cap_e_*, 512 x 512, eight 64-row slots: one subtitle / hint / tutorial box each) and the
menu atlases (*_font*_us / _e, ...: words and phrases the sprite menus put together). Their rectangles come from the menus'
own part definitions (the xff2 modules of NICO.DAT with _SpriteMenuPartsDef: u, v, w, h at part +0x2C; the layout names its
textures by MakeStrHashValue("SH_TexListDeftex_<name>")); a part whose layout has several textures goes to the one whose
pixels fit its rectangle (ink inside, none on the border). Rectangles inside another are kept, the outer one dropped (its
text is the inner ones side by side, as the game draws them).

Texture identity: FNV-1a 64 over the texture's raw pixel words as the port copies them (the reach of every level, as
texSource in game/overrides/sotc_native.cpp), so the port can tell a text texture from any other by its content.
Needs only the Python standard library; writes no game data into the repository unless you point it there (crops: keep
them under build/).
"""
import collections
import mmap
import os
import re
import struct
import sys
import zlib

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import l1_textures  # noqa: E402  (decode, png)
import xff  # noqa: E402

CAPTION_RX = re.compile(r'^wanda_cap_e_(.+)$')
# menu atlases: name -> id prefix
ATLASES = collections.OrderedDict([
    ('load_title_font2_us', 'title'), ('save_font2_us', 'save'), ('pause_font3_e', 'pause'), ('option_font2_e', 'option'),
    ('save_point_font3_us', 'area'), ('time_attack_font_us', 'ta'), ('game_over_layout_e', 'gameover'), ('end_e', 'end'),
    ('controller_alert', 'pad'),
])
OTHER_TEX = ['button_icon_set', 'menu_window', 'number_set', 'number_set2', 'number_set_10x14', 'map_all', 'map_bg',
             'memoca_access_meter_all', 'memoca_access_meter_bar', 'save_tower_icon', 'loading', 'time_attack_boss_icon',
             'scea_logo', 'scei_C_l', 'e3_logo_l_20050513', 'choose_language', 'progressive_alert_us', 'progressive_alert_e',
             'progressive_alert_j']


def mshash(s):
    v = 0
    for p in (0, 1):
        for i in range(p, len(s), 2):
            c = s[i]; c = c - 256 if c > 127 else c
            v = (v * 77 + c - 0x2d) & 0xFFFFFFFF
    return v


def reach(m, h):
    fmt, = struct.unpack_from('<I', m, h + 0x1C)
    psm, w, hh = fmt & 0x3F, 1 << ((fmt >> 16) & 15), 1 << ((fmt >> 20) & 15)
    levels = min(max((fmt >> 12) & 15, 1), 7)
    swz = m[h + 0x1F]
    at = r = 0
    for lv in range(levels):
        if w < 1 or hh < 1:
            break
        n = w * hh * 4 if psm == 0 else (w * hh if psm == 0x13 else w * hh // 2)
        rd = n
        if psm != 0 and (swz >> lv) & 1:
            rd = max(w // 2, 1) * max(hh // 2 if psm == 0x13 else hh // 4, 1) * 4
        r = max(r, at + rd); at += n
        w //= 2; hh //= 2
    return r


def fnv_words(b):
    import array
    a = array.array('I'); a.frombytes(b[:len(b) // 4 * 4])
    if sys.byteorder != 'little':
        a.byteswap()
    v = 0xCBF29CE484222325
    for x in a:
        v = ((v ^ x) * 0x100000001B3) & 0xFFFFFFFFFFFFFFFF
    return v


class Tex:
    def __init__(self, name, off, fmt, hsh, w, h):
        self.name, self.off, self.fmt, self.hash, self.w, self.h = name, off, fmt, hsh, w, h
        self.rgba = None


def textures(m):
    """name -> [Tex] (distinct contents) for the caption sheets and the atlases."""
    want = set(ATLASES) | set(OTHER_TEX)
    pat = re.compile(rb'[ -~]{3,}')
    out = collections.OrderedDict()
    pos = 0
    while True:
        h = m.find(b'NTO2', pos)
        if h < 0:
            break
        pos = h + 4
        names = pat.findall(m[max(0, h - 0x200):h])
        if not names:
            continue
        name = names[-1].decode()
        if name not in want and not CAPTION_RX.match(name):
            continue
        fmt, = struct.unpack_from('<I', m, h + 0x1C)
        if fmt & 0x3F not in (0x00, 0x13, 0x14):
            continue
        pix = h + struct.unpack_from('<I', m, h + 0x14)[0]
        hsh = fnv_words(m[pix:pix + reach(m, h)])
        lst = out.setdefault(name, [])
        if any(t.hash == hsh for t in lst):
            continue
        t = Tex(name, h, fmt, hsh, 1 << ((fmt >> 16) & 15), 1 << ((fmt >> 20) & 15))
        t.rgba = l1_textures.decode(m, h)[2]
        lst.append(t)
    return out


def ink(t, x, y):
    return t.rgba[(y * t.w + x) * 4 + 3] > 40


def fit_score(t, u, v, w, h):
    """(ink inside, ink on the 1-texel border just outside): the part's rectangle in this texture."""
    inside = border = 0
    for y in range(max(v, 0), min(v + h, t.h)):
        for x in range(max(u, 0), min(u + w, t.w)):
            inside += ink(t, x, y)
        for x in (u - 1, u + w):
            if 0 <= x < t.w:
                border += ink(t, x, y)
    return inside, border


class Mem(xff.Xff):
    def __init__(self, data, scratch):
        open(scratch, 'wb').write(data)
        xff.Xff.__init__(self, scratch)


def parts(m, texs, scratch):
    """atlas name -> {(u, v, w, h): [part names]}"""
    H = {mshash(('SH_TexListDeftex_' + n).encode()): n for n in list(ATLASES) + OTHER_TEX}
    res = collections.defaultdict(lambda: collections.defaultdict(list))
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
        if not (0x60 < sz < 0x400000):
            continue
        try:
            x = Mem(m[s0:s0 + sz], scratch)
        except Exception:
            continue
        secs = {sc.name: sc for sc in x.sections}
        if '.rodata' not in secs or '.sdata' not in secs:
            continue
        ro = x.section_bytes(secs['.rodata'])
        sdi = secs['.sdata'].index
        rel = {r.offset: r.addend for t in x.reloc_tables if t.sect == sdi for r in t.relocs}
        refs = []
        for o in range(0, len(ro) - 8, 4):
            hv, ty = struct.unpack_from('<II', ro, o)
            if ty == 1 and hv in H and H[hv] not in refs:
                refs.append(H[hv])
        cands = [n for n in refs if n in texs]
        if not any(n in ATLASES for n in cands):
            continue
        for sy in x.symbols:
            if not sy.name.startswith('SpriteMenuPartsDef_') or sy.shndx != sdi or SKIP_PART_RX.search(sy.name):
                continue
            p = rel.get(sy.value)
            if p is None or p + 0x3C > len(ro):
                continue
            u, v, w, h = (int(round(a)) for a in struct.unpack_from('<4f', ro, p + 0x2C))
            if w <= 0 or h <= 0 or w > 512 or h > 512:
                continue
            best = None
            for n in cands:
                if n not in texs:
                    continue
                t = texs[n][0]
                if u + w > t.w or v + h > t.h:
                    continue
                inside, border = fit_score(t, u, v, w, h)
                if inside < 6:
                    continue
                score = border / max(h, 1)
                if best is None or score < best[0]:
                    best = (score, n)
            if best is None or best[0] > 1.5 or best[1] not in ATLASES:
                continue
            res[best[1]][(u, v, w, h)].append(sy.name[len('SpriteMenuPartsDef_'):])
    return res


SKIP_PART_RX = re.compile(r'WINDOW|METER|CURSOR|sizeaffect|SMOKE|WAKU|SLIDER|CHECKBOX')


def merge_near(rects):
    """Rectangles of nearly the same place (a texel or two apart: two layouts' rounding) become their union."""
    out = []
    for r in sorted(rects):
        for i, o in enumerate(out):
            if all(abs(r[k] - o[k]) <= 2 for k in range(4)):
                u, v = min(r[0], o[0]), min(r[1], o[1])
                out[i] = (u, v, max(r[0] + r[2], o[0] + o[2]) - u, max(r[1] + r[3], o[1] + o[3]) - v)
                break
        else:
            out.append(r)
    return out


def nest(t, rects):
    """A rectangle holding others: when the inner ones cover (nearly) all of its ink, the game puts its text together from
    them, so they are kept and it is dropped; otherwise the inner ones are strays (another texture's parts that fit here by
    chance) and are dropped. Partly overlapping ones: the larger wins."""
    def inked(r):
        return {(x, y) for y in range(r[1], min(r[1] + r[3], t.h)) for x in range(r[0], min(r[0] + r[2], t.w)) if ink(t, x, y)}
    rs = sorted(set(rects), key=lambda r: -r[2] * r[3])
    drop = set()
    for r in rs:
        inner = [o for o in rs if o != r and o[0] >= r[0] and o[1] >= r[1] and o[0] + o[2] <= r[0] + r[2] and o[1] + o[3] <= r[1] + r[3]]
        if not inner:
            continue
        mine = inked(r)
        covered = set().union(*(inked(o) for o in inner)) & mine
        if mine and len(covered) >= 0.95 * len(mine):
            drop.add(r)
        else:
            drop.update(inner)
    keep = [r for r in rs if r not in drop]
    out = []
    for r in keep:  # larger first
        u, v, w, h = r
        if any(not (u + w <= o[0] or o[0] + o[2] <= u or v + h <= o[1] or o[1] + o[3] <= v) for o in out):
            continue
        out.append(r)
    return out


# Places no part definition gives cleanly (the item menu's names: two columns of 128 texels, rows of 15): they replace any
# rectangle they overlap.
MANUAL = {
    'pause_font3_e': [(128, 29, 128, 16)] + [(c, 15 * k - 1, 128, 16) for k in range(3, 10) for c in (0, 128)] + [(0, 149, 128, 16)],
}


def manual(name, rects):
    add = MANUAL.get(name, [])
    keep = [r for r in rects if not any(not (r[0] + r[2] <= o[0] or o[0] + o[2] <= r[0] or r[1] + r[3] <= o[1] or o[1] + o[3] <= r[1])
                                        for o in add)]
    return keep + add


def uncovered(t, rects, gap=7):
    """Ink no part rectangle covers (the item menu's names, which no _SpriteMenuPartsDef lists): text lines by the rows'
    ink, cut into runs at gaps of at least `gap` texels."""
    cov = bytearray(t.w * t.h)
    for (u, v, w, h) in rects:
        for y in range(v, min(v + h, t.h)):
            cov[y * t.w + u:y * t.w + min(u + w, t.w)] = b'\1' * (min(u + w, t.w) - u)
    free = lambda x, y: ink(t, x, y) and not cov[y * t.w + x]
    rows = [any(free(x, y) for x in range(t.w)) for y in range(t.h)]
    out = []
    y = 0
    while y < t.h:
        if not rows[y]:
            y += 1; continue
        y0 = y
        while y < t.h and rows[y]:
            y += 1
        y1 = y
        if y1 - y0 < 6:
            continue
        cols = [any(free(x, yy) for yy in range(y0, y1)) for x in range(t.w)]
        x = 0
        while x < t.w:
            if not cols[x]:
                x += 1; continue
            x0 = x; last = x
            while x < t.w and (cols[x] or x - last < gap):
                if cols[x]:
                    last = x
                x += 1
            if last - x0 >= 8:
                out.append((x0, max(y0 - 1, 0), last - x0 + 1, min(y1 - y0 + 2, t.h - y0)))
    return out


def slot_has_ink(t, y0, y1):
    for y in range(y0, y1, 2):
        row = t.rgba[y * t.w * 4:(y + 1) * t.w * 4]
        if any(row[i] > 40 for i in range(3, len(row), 16)):
            return True
    return False


def metrics(t, u, v, w, h, kind):
    """How the English text sits in a region, for laying the translation out alike: (kind, ink box, lines, line height,
    box). A caption slot whose ground is mostly opaque and dark is a tutorial / alert box ('box'): its box rectangle, and the
    ink measured is the bright text inside it."""
    px = lambda x, y: t.rgba[(y * t.w + x) * 4:(y * t.w + x) * 4 + 4]
    box = (0, 0, 0, 0)
    if kind == 'cap':
        solid = [(x, y) for y in range(v, v + h, 2) for x in range(u, u + w, 2) if px(x, y)[3] >= 100 and sum(px(x, y)[:3]) < 200]
        if len(solid) * 4 > 0.12 * w * h:
            xs = [p[0] for p in solid]; ys = [p[1] for p in solid]
            b = (min(xs), min(ys), max(xs) - min(xs) + 2, max(ys) - min(ys) + 2)
            if len(solid) * 4 >= 0.7 * b[2] * b[3]:  # a filled rectangle, not a text's dark glow
                box, kind = b, 'box'
    if kind == 'menu':
        isink = lambda x, y: px(x, y)[3] > 40
    else:  # the glyphs' light cores (captions have a dark glow around them)
        isink = lambda x, y: px(x, y)[3] > 40 and sum(px(x, y)[:3]) > 330
    rows = [y for y in range(v, v + h) if any(isink(x, y) for x in range(u, u + w))]
    if not rows:
        return kind, (u, v, 0, 0), 0, 0, box
    cols = [x for x in range(u, u + w) if any(isink(x, y) for y in rows)]
    bands, start, prev = [], rows[0], rows[0]
    for y in rows[1:] + [None]:
        if y is None or y - prev > 2:
            bands.append((start, prev + 1))
            if y is not None:
                start = y
        if y is not None:
            prev = y
    bands = [b for b in bands if b[1] - b[0] >= 3] or bands
    hs = sorted(b[1] - b[0] for b in bands)
    return kind, (min(cols), rows[0], max(cols) - min(cols) + 1, rows[-1] - rows[0] + 1), len(bands), hs[len(hs) // 2], box


def collect(nico, scratch):
    f = open(nico, 'rb'); m = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)
    texs = textures(m)
    entries = []  # (texture name, [hashes], w, h, fmt, [(id, u, v, w, h, kind, note)])
    for name, lst in texs.items():
        mt = CAPTION_RX.match(name)
        if not mt:
            continue
        t = lst[0]
        regs = []
        for k in range(t.h // 64):
            if slot_has_ink(t, k * 64, k * 64 + 64):
                regs.append(('cap.%s.%d' % (mt.group(1), k + 1), 0, k * 64, t.w, 64, 'cap', ''))
        entries.append((name, lst, regs))
    pr = parts(m, texs, scratch)
    for name, short in ATLASES.items():
        if name not in pr:
            continue
        merged = merge_near(list(pr[name].keys()))
        rects = nest(texs[name][0], merged)
        rects = manual(name, rects)
        rects += uncovered(texs[name][0], rects)
        regs = []
        for (u, v, w, h) in sorted(rects, key=lambda r: (r[1], r[0])):
            names = [n for r, ns in pr[name].items() for n in ns
                     if r[0] >= u and r[1] >= v and r[0] + r[2] <= u + w and r[1] + r[3] <= v + h]
            regs.append(('%s.%d.%d' % (short, u, v), u, v, w, h, 'menu', min(names, key=len) if names else 'no part: ink found by line'))
        entries.append((name, texs[name], regs))
    return m, entries


def write_regions(path, entries):
    with open(path, 'w', encoding='utf-8') as f:
        f.write('# Celosia translation regions (round L1, generated by tools/l1_lang.py regions; do not edit by hand).\n')
        f.write('# tex <name> <width> <height> <format> <hash> [<hash> ...]   the texture (FNV-1a 64 of its raw pixel words)\n')
        f.write('# <id> <kind> <x> <y> <w> <h> <ink x y w h> <lines> <line height> <box x y w h>\n')
        f.write('#   a region of it: kind cap (a 64-row caption slot), box (a slot holding a tutorial / alert box) or menu (a word\n')
        f.write('#   or phrase of a menu atlas); the English ink, its line count and height and the box: the layout to match\n')
        for name, lst, regs in entries:
            t = lst[0]
            f.write('tex %s %d %d %08x %s\n' % (name, t.w, t.h, t.fmt, ' '.join('%016x' % x.hash for x in lst)))
            for (rid, u, v, w, h, kind, note) in regs:
                k, ib, lines, lh, box = metrics(t, u, v, w, h, kind)
                f.write('%s %s %d %d %d %d %d %d %d %d %d %d %d %d %d %d\n' % ((rid, k, u, v, w, h) + ib + (lines, lh) + box))
    print('wrote', path, sum(len(e[2]) for e in entries), 'regions in', len(entries), 'textures')


def read_lang(path):
    d = collections.OrderedDict()
    if not path or not os.path.exists(path):
        return d
    for line in open(path, encoding='utf-8'):
        line = line.rstrip('\n')
        if not line.strip() or line.lstrip().startswith('#'):
            continue
        if '=' not in line:
            continue
        k, v = line.split('=', 1)
        d[k.strip()] = v.strip()
    return d


def write_template(path, entries, en):
    with open(path, 'w', encoding='utf-8') as f:
        f.write('# Celosia translation file (UTF-8). One line per text: id = text. See CONTRIBUTING-translations.md.\n')
        f.write('@code = xx\n@name = Language name in that language\n@font = \n\n')
        for name, lst, regs in entries:
            f.write('\n# ---- %s (%dx%d) ----\n' % (name, lst[0].w, lst[0].h))
            for (rid, u, v, w, h, kind, note) in regs:
                f.write('# %s %dx%d at %d,%d%s\n' % (kind, w, h, u, v, (' (' + note + ')') if note else ''))
                f.write('%s = %s\n' % (rid, en.get(rid, '')))
    print('wrote', path)


def write_crops(d, entries):
    os.makedirs(d, exist_ok=True)
    for name, lst, regs in entries:
        t = lst[0]
        for (rid, u, v, w, h, kind, note) in regs:
            rows = bytearray()
            for y in range(v, v + h):
                rows += t.rgba[(y * t.w + u) * 4:(y * t.w + u + w) * 4]
            # over a grey background
            out = bytearray(len(rows))
            for i in range(0, len(rows), 4):
                a = rows[i + 3]
                for c in range(3):
                    out[i + c] = (rows[i + c] * a + 48 * (255 - a)) // 255
                out[i + 3] = 255
            l1_textures.png(os.path.join(d, rid + '.png'), w, h, bytes(out))
    print('wrote crops to', d)


MARK_RX = re.compile(r'\{([^}]*)\}')
ICONS = {'tri', 'cir', 'x', 'sq', 'L1', 'L2', 'R1', 'R2', 'L3', 'R3', 'ls', 'rs', 'start', 'select', 'dl', 'dr', 'du', 'dd', 'dpad'}


def check(regions, path, enpath):
    ids = [l.split()[0] for l in open(regions, encoding='utf-8') if l.strip() and not l.startswith('#') and not l.startswith('tex ')]
    d = read_lang(path)
    en = read_lang(enpath) if enpath else {}
    bad = 0
    for k, v in d.items():
        if k.startswith(('@', 'menu: ', 'page: ')):  # (the port's own menus: M2's strings, not regions)
            continue
        if k not in ids:
            print('unknown id', k); bad += 1
        for mk in MARK_RX.findall(v):
            if mk not in ICONS and not re.fullmatch(r'@\d+', mk):  # {@n}: what follows starts n texels in (round TR1)
                print('%s: unknown markup {%s}' % (k, mk)); bad += 1
        if v.count('*') % 2:
            print('%s: odd number of * (bold)' % k); bad += 1
    missing = [i for i in ids if i not in d]
    print('%s: %d texts, %d of %d ids missing (shown in English)%s, %d problems' % (
        path, len([k for k in d if not k.startswith('@')]), len(missing), len(ids),
        (': ' + ' '.join(missing[:12]) + (' ...' if len(missing) > 12 else '')) if missing else '', bad))
    return bad


def read_bin(path):
    """lang/<code>.bin (tools/l1_render.swift) -> (code, name, english, {id: (format, x, y, w, h, pixels)})"""
    d = open(path, 'rb').read()
    assert d[:4] == b'CLT1'
    if struct.unpack_from('<I', d, 4)[0] >= 3:  # round L2: formats 4 / 5 and references (tools/l2_lang.py decodes them)
        sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
        import l2_lang
        f = l2_lang.read(path)
        return f['code'], f['name'], f['english'], {rid: (p['plain'][0], p['x'], p['y'], p['w'], p['h'], p['plain'][1])
                                                    for rid, p in f['pieces'].items()}
    o = 8

    def s():
        nonlocal o
        n, = struct.unpack_from('<H', d, o); o += 2
        v = d[o:o + n].decode('utf-8'); o += n
        return v
    code, name, english = s(), s(), s()
    n, = struct.unpack_from('<I', d, o); o += 4
    out = {}
    for _ in range(n):
        rid = s()
        fmt, _z, x, y, w, h, zn = struct.unpack_from('<BBhhHHI', d, o); o += 14
        out[rid] = (fmt, x, y, w, h, zlib.decompress(d[o:o + zn], -15) if zn else b''); o += zn
    return code, name, english, out


def apply_texture(t, regs, pics):
    """The port's game_text::apply in Python (the same steps): the texture's RGBA with the translated regions drawn."""
    px = bytearray(t.rgba)
    for (rid, u, v, w, h, kind, note) in regs:
        if rid not in pics:
            continue
        k, ib, lines, lh, box = metrics(t, u, v, w, h, kind)
        fmt, ox, oy, pw, ph, data = pics[rid]
        if k == 'box':
            bx, by, bw, bh = box
            fill = px[((by + bh // 2) * t.w + bx + 4) * 4:((by + bh // 2) * t.w + bx + 4) * 4 + 4]
            for y in range(by + 3, by + bh - 3):
                for x in range(bx + 3, bx + bw - 3):
                    px[(y * t.w + x) * 4:(y * t.w + x) * 4 + 4] = fill
        else:
            for y in range(v, v + h):
                px[(y * t.w + u) * 4:(y * t.w + u + w) * 4] = bytes(w * 4)
        for yy in range(ph):
            for xx in range(pw):
                X, Y = u + ox + xx, v + oy + yy
                if not (0 <= X < t.w and 0 <= Y < t.h):
                    continue
                if fmt == 1:
                    b = data[yy * pw + xx]; r = g = bl = (b >> 4) * 17; a = (b & 15) * 17
                else:
                    r, g, bl, a = data[(yy * pw + xx) * 4:(yy * pw + xx) * 4 + 4]
                if not a:
                    continue
                i = (Y * t.w + X) * 4
                if k == 'menu':
                    # (round M3: a menu piece's colour "over" by both alphas, as game_text::apply)
                    under = px[i + 3] * (255 - a) // 255
                    out = a + under
                    for c, sv in enumerate((r, g, bl)):
                        px[i + c] = (sv * a + px[i + c] * under) // out if out else 0
                else:
                    for c, sv in enumerate((r, g, bl)):
                        px[i + c] = (sv * a + px[i + c] * (255 - a)) // 255
                px[i + 3] = min(255, (a * 255 + px[i + 3] * (255 - a)) // 255)  # (alpha 0-255 here: l1_textures doubles the PS2's)
    return bytes(px)


def preview(entries, binpath, outdir, which):
    """<out dir>/<texture>.png: the texture as the port draws it in that language (which: a regex of texture names)."""
    os.makedirs(outdir, exist_ok=True)
    code, name, english, pics = read_bin(binpath)
    rx = re.compile(which)
    for tname, lst, regs in entries:
        if not rx.search(tname):
            continue
        t = lst[0]
        rgba = apply_texture(t, regs, pics)
        out = bytearray(len(rgba))
        for i in range(0, len(rgba), 4):
            a = rgba[i + 3]
            for c in range(3):
                out[i + c] = (rgba[i + c] * a + 48 * (255 - a)) // 255
            out[i + 3] = 255
        l1_textures.png(os.path.join(outdir, '%s_%s.png' % (code, tname)), t.w, t.h, bytes(out))
    print('preview of', code, name, 'in', outdir)


def main():
    a = sys.argv[1:]
    if len(a) < 3:
        sys.exit(__doc__)
    scratch = os.path.join(os.path.dirname(os.path.abspath(a[2])) or '.', '.l1_module.xff')
    if a[0] == 'check':
        sys.exit(1 if check(a[1], a[2], a[3] if len(a) > 3 else None) else 0)
    m, entries = collect(a[1], scratch)
    try:
        os.remove(scratch)
    except OSError:
        pass
    if a[0] == 'regions':
        write_regions(a[2], entries)
    elif a[0] == 'template':
        write_template(a[2], entries, read_lang(a[3]) if len(a) > 3 else {})
    elif a[0] == 'crops':
        write_crops(a[2], entries)
    elif a[0] == 'preview':
        preview(entries, a[2], a[3], a[4])
    else:
        sys.exit(__doc__)


if __name__ == '__main__':
    main()
