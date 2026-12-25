#!/usr/bin/env python3
"""l1_textures.py (round L1): the textures of disc/NICO.DAT that carry text, as PNG files, for the translation census.

    python3 -I tools/l1_textures.py <disc/NICO.DAT> <out dir> [--all] [--match REGEX]

Every NTO2 texture header in NICO.DAT is found by its magic; its name is the last printable run in the 0x200 bytes before it
(the texture list's own name: 'wanda_cap_e_op2_01', 'save_font2_us', ...). Without --all only names matching the text
textures (captions, menu fonts, alerts, the credits font, game over, the language choice, logos) are written, one PNG per
distinct (name, size) at its first offset: <out>/<name>_<w>x<h>_<offset>.png. The PNG is the texture's level 0 in RGBA, the
PS2 alpha (0x80 = opaque) doubled. Pure Python (zlib, struct), no Pillow.

Decoding as the port's decodeTexture (game/overrides/sotc_native.cpp): NTO2 +0x14 pixels / +0x18 CLUT offsets from the
header, +0x1C format (bits 0-5 PSM: 0x00 CT32, 0x13 T8, 0x14 T4; 16-19 / 20-23 log2 width / height), byte +0x1F a swizzle
bit per level (uploaded as PSMCT32, read back as T8 / T4: the GS address tables of runtime/gs/ps2_gs_psm*.h).
Writes no game data into the repository: the out dir is the caller's (keep it under build/).
"""
import mmap
import os
import re
import struct
import sys
import zlib

TEXT_NAMES = (r'wanda_cap_|_font|choose_language|controller_alert|progressive_alert|game_over_layout|end_e$|scea_logo|scei_C_l|'
              r'e3_logo|e_top|button_icon_set|memoca_access|loading$|loading_white|menu_window|number_set|map_all|map_bg|'
              r'save_tower_icon|time_attack_boss_icon')

BLOCK32 = [[0, 1, 4, 5, 16, 17, 20, 21], [2, 3, 6, 7, 18, 19, 22, 23], [8, 9, 12, 13, 24, 25, 28, 29], [10, 11, 14, 15, 26, 27, 30, 31]]
COLUMN32 = [[0, 1, 4, 5, 8, 9, 12, 13], [2, 3, 6, 7, 10, 11, 14, 15], [16, 17, 20, 21, 24, 25, 28, 29], [18, 19, 22, 23, 26, 27, 30, 31],
            [32, 33, 36, 37, 40, 41, 44, 45], [34, 35, 38, 39, 42, 43, 46, 47], [48, 49, 52, 53, 56, 57, 60, 61], [50, 51, 54, 55, 58, 59, 62, 63]]
BLOCK8 = BLOCK32
COLUMN8 = [
    [0, 4, 16, 20, 32, 36, 48, 52, 2, 6, 18, 22, 34, 38, 50, 54], [8, 12, 24, 28, 40, 44, 56, 60, 10, 14, 26, 30, 42, 46, 58, 62],
    [33, 37, 49, 53, 1, 5, 17, 21, 35, 39, 51, 55, 3, 7, 19, 23], [41, 45, 57, 61, 9, 13, 25, 29, 43, 47, 59, 63, 11, 15, 27, 31],
    [96, 100, 112, 116, 64, 68, 80, 84, 98, 102, 114, 118, 66, 70, 82, 86], [104, 108, 120, 124, 72, 76, 88, 92, 106, 110, 122, 126, 74, 78, 90, 94],
    [65, 69, 81, 85, 97, 101, 113, 117, 67, 71, 83, 87, 99, 103, 115, 119], [73, 77, 89, 93, 105, 109, 121, 125, 75, 79, 91, 95, 107, 111, 123, 127],
    [128, 132, 144, 148, 160, 164, 176, 180, 130, 134, 146, 150, 162, 166, 178, 182], [136, 140, 152, 156, 168, 172, 184, 188, 138, 142, 154, 158, 170, 174, 186, 190],
    [161, 165, 177, 181, 129, 133, 145, 149, 163, 167, 179, 183, 131, 135, 147, 151], [169, 173, 185, 189, 137, 141, 153, 157, 171, 175, 187, 191, 139, 143, 155, 159],
    [224, 228, 240, 244, 192, 196, 208, 212, 226, 230, 242, 246, 194, 198, 210, 214], [232, 236, 248, 252, 200, 204, 216, 220, 234, 238, 250, 254, 202, 206, 218, 222],
    [193, 197, 209, 213, 225, 229, 241, 245, 195, 199, 211, 215, 227, 231, 243, 247], [201, 205, 217, 221, 233, 237, 249, 253, 203, 207, 219, 223, 235, 239, 251, 255]]
BLOCK4 = [[0, 2, 8, 10], [1, 3, 9, 11], [4, 6, 12, 14], [5, 7, 13, 15], [16, 18, 24, 26], [17, 19, 25, 27], [20, 22, 28, 30], [21, 23, 29, 31]]
_C4 = [
    [0, 8, 32, 40, 64, 72, 96, 104, 2, 10, 34, 42, 66, 74, 98, 106, 4, 12, 36, 44, 68, 76, 100, 108, 6, 14, 38, 46, 70, 78, 102, 110],
    [16, 24, 48, 56, 80, 88, 112, 120, 18, 26, 50, 58, 82, 90, 114, 122, 20, 28, 52, 60, 84, 92, 116, 124, 22, 30, 54, 62, 86, 94, 118, 126],
    [65, 73, 97, 105, 1, 9, 33, 41, 67, 75, 99, 107, 3, 11, 35, 43, 69, 77, 101, 109, 5, 13, 37, 45, 71, 79, 103, 111, 7, 15, 39, 47],
    [81, 89, 113, 121, 17, 25, 49, 57, 83, 91, 115, 123, 19, 27, 51, 59, 85, 93, 117, 125, 21, 29, 53, 61, 87, 95, 119, 127, 23, 31, 55, 63]]
# the T4 column table of runtime/gs/ps2_gs_psmt4.h (rows 8-11 are rows 0-3 + 256)
COLUMN4 = [
    _C4[0], _C4[1], _C4[2], _C4[3],
    [192, 200, 224, 232, 128, 136, 160, 168, 194, 202, 226, 234, 130, 138, 162, 170, 196, 204, 228, 236, 132, 140, 164, 172, 198, 206, 230, 238, 134, 142, 166, 174],
    [208, 216, 240, 248, 144, 152, 176, 184, 210, 218, 242, 250, 146, 154, 178, 186, 212, 220, 244, 252, 148, 156, 180, 188, 214, 222, 246, 254, 150, 158, 182, 190],
    [129, 137, 161, 169, 193, 201, 225, 233, 131, 139, 163, 171, 195, 203, 227, 235, 133, 141, 165, 173, 197, 205, 229, 237, 135, 143, 167, 175, 199, 207, 231, 239],
    [145, 153, 177, 185, 209, 217, 241, 249, 147, 155, 179, 187, 211, 219, 243, 251, 149, 157, 181, 189, 213, 221, 245, 253, 151, 159, 183, 191, 215, 223, 247, 255],
    [v + 256 for v in _C4[0]], [v + 256 for v in _C4[1]], [v + 256 for v in _C4[2]], [v + 256 for v in _C4[3]],
    [448, 456, 480, 488, 384, 392, 416, 424, 450, 458, 482, 490, 386, 394, 418, 426, 452, 460, 484, 492, 388, 396, 420, 428, 454, 462, 486, 494, 390, 398, 422, 430],
    [464, 472, 496, 504, 400, 408, 432, 440, 466, 474, 498, 506, 402, 410, 434, 442, 468, 476, 500, 508, 404, 412, 436, 444, 470, 478, 502, 510, 406, 414, 438, 446],
    [385, 393, 417, 425, 449, 457, 481, 489, 387, 395, 419, 427, 451, 459, 483, 491, 389, 397, 421, 429, 453, 461, 485, 493, 391, 399, 423, 431, 455, 463, 487, 495],
    [401, 409, 433, 441, 465, 473, 497, 505, 403, 411, 435, 443, 467, 475, 499, 507, 405, 413, 437, 445, 469, 477, 501, 509, 407, 415, 439, 447, 471, 479, 503, 511]]


def addr32(width, x, y):
    page = (y >> 5) * max(width, 1) + (x >> 6)
    b = BLOCK32[(y >> 3) & 3][(x >> 3) & 7]
    return (page << 13) + b * 256 + COLUMN32[y & 7][x & 7] * 4


def addr8(width, x, y):
    page = (y >> 6) * max(width >> 1, 1) + (x >> 7)
    b = BLOCK8[(y >> 4) & 3][(x >> 4) & 7]
    return (page << 13) + b * 256 + COLUMN8[y & 15][x & 15]


def addr4(width, x, y):  # in nibbles
    page = (y >> 7) * max(width >> 1, 1) + (x >> 7)
    b = BLOCK4[(y >> 4) & 7][(x >> 5) & 3]
    return (page << 14) + b * 512 + COLUMN4[y & 15][x & 31]


INV32 = [0] * 2048
for _y in range(32):
    for _x in range(64):
        INV32[addr32(1, _x, _y) >> 2] = _x | (_y << 6)


def decode(m, h):
    fmt, = struct.unpack_from('<I', m, h + 0x1C)
    psm, w, hh = fmt & 0x3F, 1 << ((fmt >> 16) & 15), 1 << ((fmt >> 20) & 15)
    pix = h + struct.unpack_from('<I', m, h + 0x14)[0]
    if psm not in (0x00, 0x13, 0x14) or w > 2048 or hh > 2048:
        return None
    swz = m[h + 0x1F] & 1
    pal = []
    if psm != 0:
        clut = h + struct.unpack_from('<I', m, h + 0x18)[0]
        n = 16 if psm == 0x14 else 256
        for i in range(n):
            frm = ((i & ~0x18) | ((i & 8) << 1) | ((i & 16) >> 1)) if n == 256 else i
            pal.append(bytes(m[clut + frm * 4: clut + frm * 4 + 4]))
    out = bytearray(w * hh * 4)
    if psm == 0:
        out[:] = m[pix: pix + w * hh * 4]
    elif not swz:
        o = 0
        for y in range(hh):
            for x in range(w):
                if psm == 0x14:
                    b = m[pix + (y * w + x) // 2]
                    c = pal[(b >> 4) if (x & 1) else (b & 15)]
                else:
                    c = pal[m[pix + y * w + x]]
                out[o:o + 4] = c; o += 4
    else:
        cw, ch = max(w // 2, 1), max(hh // 2 if psm == 0x13 else hh // 4, 1)
        bw32 = max(cw // 64, 1); shift = bw32.bit_length() - 1
        tbw = max(w // 64, 2)
        scratch = max(w, 64) * max(hh, 64) + 0x4000
        raw = m[pix: pix + cw * ch * 4]

        def byte_at(a):
            if a >= scratch:
                return 0
            page, q = a >> 13, INV32[(a & 8191) >> 2]
            cx = ((page & (bw32 - 1)) << 6) + (q & 63); cy = ((page >> shift) << 5) + (q >> 6)
            if cx >= cw or cy >= ch:
                return 0
            f = (cy * cw + cx) * 4 + (a & 3)
            return raw[f] if f < len(raw) else 0
        o = 0
        for y in range(hh):
            for x in range(w):
                if psm == 0x14:
                    n = addr4(tbw, x, y); b = byte_at(n >> 1)
                    c = pal[(b >> 4) if (n & 1) else (b & 15)]
                else:
                    c = pal[byte_at(addr8(tbw, x, y))]
                out[o:o + 4] = c; o += 4
    for i in range(3, len(out), 4):
        out[i] = min(255, out[i] * 2)
    return w, hh, bytes(out)


def png(path, w, h, rgba):
    rows = b''.join(b'\x00' + rgba[y * w * 4:(y + 1) * w * 4] for y in range(h))

    def chunk(t, d):
        return struct.pack('>I', len(d)) + t + d + struct.pack('>I', zlib.crc32(t + d) & 0xFFFFFFFF)
    with open(path, 'wb') as f:
        f.write(b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', w, h, 8, 6, 0, 0, 0)) +
                chunk(b'IDAT', zlib.compress(rows, 6)) + chunk(b'IEND', b''))


def main():
    args = sys.argv[1:]
    if len(args) < 2:
        sys.exit(__doc__)
    src, out = args[0], args[1]
    allnames = '--all' in args
    rx = re.compile(args[args.index('--match') + 1] if '--match' in args else TEXT_NAMES)
    os.makedirs(out, exist_ok=True)
    f = open(src, 'rb'); m = mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ)
    pat = re.compile(rb'[ -~]{3,}')
    seen = set(); pos = 0; count = 0
    while True:
        h = m.find(b'NTO2', pos)
        if h < 0:
            break
        pos = h + 4
        names = pat.findall(m[max(0, h - 0x200):h])
        name = names[-1].decode().replace(' ', '_').replace('/', '_') if names else 'unnamed'
        if not allnames and not rx.search(name):
            continue
        fmt, = struct.unpack_from('<I', m, h + 0x1C)
        key = (name, fmt & 0xFF0000 | (fmt & 0xF00000))
        if key in seen:
            continue
        seen.add(key)
        try:
            r = decode(m, h)
        except (IndexError, struct.error):
            r = None
        if not r:
            continue
        w, hh, rgba = r
        png(os.path.join(out, '%s_%dx%d_%d.png' % (name, w, hh, h)), w, hh, rgba)
        count += 1
    print('wrote', count, 'textures to', out)


if __name__ == '__main__':
    main()
