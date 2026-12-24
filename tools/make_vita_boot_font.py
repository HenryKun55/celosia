#!/usr/bin/env python3
"""Makes PS2Recomp/ps2xRuntime/vita/fonts/boot.font, the font of the boot splash (platform/vita/update/boot_splash.cpp):
Oswald (SIL Open Font License, vita/fonts/OFL.txt), Latin-1, as 8-bit alpha glyphs. Needs Pillow.

Format, little endian: "VBF1", u16 line height, u16 ascent; 224 glyphs for the codes 32..255 (u16 width, u16 height,
i16 x, i16 y from the line's top, u16 advance, u32 offset of its rows); u32 size of the bitmaps, then the bitmaps.
"""
import os
import struct

from PIL import Image, ImageDraw, ImageFont

FONTS = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'PS2Recomp', 'ps2xRuntime', 'vita', 'fonts')


def main():
    font = ImageFont.truetype(os.path.join(FONTS, 'Oswald.ttf'), 21)
    font.set_variation_by_name('Regular')
    ascent, descent = font.getmetrics()
    glyphs, data = [], bytearray()
    for code in range(32, 256):
        ch = bytes([code]).decode('latin-1')
        box = font.getbbox(ch)
        advance = int(round(font.getlength(ch)))
        if 0x7F <= code < 0xA0 or box[2] <= box[0] or box[3] <= box[1]:
            glyphs.append((0, 0, 0, 0, advance, len(data)))
            continue
        w, h = box[2] - box[0], box[3] - box[1]
        img = Image.new('L', (w, h), 0)
        ImageDraw.Draw(img).text((-box[0], -box[1]), ch, font=font, fill=255)
        glyphs.append((w, h, box[0], box[1], advance, len(data)))
        data += img.tobytes()
    out = os.path.join(FONTS, 'boot.font')
    with open(out, 'wb') as f:
        f.write(b'VBF1' + struct.pack('<HH', ascent + descent, ascent))
        for g in glyphs:
            f.write(struct.pack('<HHhhHI', *g))
        f.write(struct.pack('<I', len(data)) + data)
    print('wrote', out, os.path.getsize(out), 'bytes')


if __name__ == '__main__':
    main()
