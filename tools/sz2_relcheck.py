#!/usr/bin/env python3
"""sz2_relcheck.py <velf before> <velf after> [<text base> <data base> ...]: round SZ2's proof for the packed relocations.

Loads both Sony ELFs (vita-elf-create's, and psp2rela's output) the way the Vita's module loader does, as Vita3K implements
it (vita3k/kernel/src/relocation.cpp: SCE relocation formats 0-9, the codes the game has: ABS32, TARGET1, TARGET2 / REL32,
PREL31, (THM_)MOVW / MOVT, THM_CALL, CALL / JUMP24): each LOAD segment copied to a base, its .bss zeroed, then every entry of
every relocation segment applied. The two memory images must be byte for byte the same, at the ELF's own addresses and at
other bases (default: three pairs, the segments far apart and swapped). Also counts the entries by format and code, and checks
what formats 6-9 need: the word they read (the pre-relocated value) lies inside a segment, the run's own symbol segment (so
a loader that rebases by that segment and one that looks the value up, as Vita3K does, agree), and that no format-3 addend
needs more than the 22 bits Vita3K reads (psp2rela writes 32).

Exit 0 and "SAME" when every pair of images is equal; 1 with the first differences otherwise."""
import collections, struct, sys


def load(path):
    d = open(path, 'rb').read()
    phoff, = struct.unpack_from('<I', d, 28)
    phentsize, phnum = struct.unpack_from('<HH', d, 42)
    segs, rels = [], []
    for i in range(phnum):
        p_type, p_offset, p_vaddr, p_paddr, p_filesz, p_memsz, p_flags, p_align = struct.unpack_from('<8I', d, phoff + i * phentsize)
        if p_type == 1:
            segs.append(dict(index=i, vaddr=p_vaddr, filesz=p_filesz, memsz=p_memsz, data=d[p_offset:p_offset + p_filesz]))
        elif p_type == 0x60000000:
            rels.append(d[p_offset:p_offset + p_filesz])
    return segs, rels


def thumb_mov(word, v):
    lo, hi = word & 0xFFFF, word >> 16  # first halfword (imm4, i), second (imm8, imm3)
    lo = (lo & ~0x040F) | ((v >> 12) & 0xF) | (((v >> 11) & 1) << 10)
    hi = (hi & ~0x70FF) | (v & 0xFF) | (((v >> 8) & 7) << 12)
    return lo | (hi << 16)


def arm_mov(word, v):
    return (word & ~0x000F0FFF) | (v & 0xFFF) | (((v >> 12) & 0xF) << 16)


def thumb_call(word, v):
    lo, hi = word & 0xFFFF, word >> 16
    sign = (v >> 24) & 1
    lo = (lo & ~0x07FF) | ((v >> 12) & 0x3FF) | (sign << 10)
    j1 = sign ^ (((~v) >> 23) & 1)
    j2 = sign ^ (((~v) >> 22) & 1)
    hi = (hi & ~0x2FFF) | ((v >> 1) & 0x7FF) | (j2 << 11) | (j1 << 13)
    return lo | (hi << 16)


class Image:
    def __init__(self, segs, bases):
        self.segs = segs
        self.base = {}
        self.mem = {}
        for s, b in zip(segs, bases):
            m = bytearray(s['memsz'])
            m[:len(s['data'])] = s['data']
            self.mem[s['index']] = m
            self.base[s['index']] = b
        self.codes = collections.Counter()
        self.formats = collections.Counter()
        self.outside = 0
        self.wide3 = 0
        self.otherseg = 0

    def at(self, addr):
        for i, b in self.base.items():
            if b <= addr < b + len(self.mem[i]):
                return self.mem[i], addr - b
        raise ValueError('address %08x in no segment' % addr)

    def rd(self, addr):
        m, o = self.at(addr)
        return struct.unpack_from('<I', m, o)[0]

    def wr(self, addr, v):
        m, o = self.at(addr)
        struct.pack_into('<I', m, o, v & 0xFFFFFFFF)

    def entry(self, code, s, a, p):
        self.codes[code] += 1
        v = (s + a) & 0xFFFFFFFF
        if code in (0, 40, 255):
            return
        if code in (2, 38):
            self.wr(p, v)
        elif code in (3, 41):
            self.wr(p, v - p)
        elif code == 42:
            self.wr(p, (v - p) & 0x7FFFFFFF)
        elif code == 10:
            self.wr(p, thumb_call(self.rd(p), (v - p) & 0xFFFFFFFF))
        elif code in (28, 29):
            w = self.rd(p)
            self.wr(p, (w & 0xFF000000) | (((v - p) >> 2) & 0xFFFFFF))
        elif code == 43:
            self.wr(p, arm_mov(self.rd(p), v & 0xFFFF))
        elif code == 44:
            self.wr(p, arm_mov(self.rd(p), (v >> 16) & 0xFFFF))
        elif code == 47:
            self.wr(p, thumb_mov(self.rd(p), v & 0xFFFF))
        elif code == 48:
            self.wr(p, thumb_mov(self.rd(p), (v >> 16) & 0xFFFF))
        else:
            raise ValueError('code %d not handled' % code)

    def segbase(self, seg):
        return 0 if seg == 0xF else self.base[seg]

    def relocate(self, rel):
        g_addr = g_offset = g_patchseg = g_saddr = g_addend = g_type = g_type2 = 0
        g_sseg = None  # the last explicit symbol segment (formats 0-3)
        i, n = 0, len(rel)
        while i < n:
            w0, = struct.unpack_from('<I', rel, i)
            fmt = w0 & 0xF
            self.formats[fmt] += 1
            if fmt == 0:
                a, off = struct.unpack_from('<II', rel, i + 4)
                sseg, code, pseg = (w0 >> 4) & 0xF, (w0 >> 8) & 0xFF, (w0 >> 16) & 0xF
                code2, dist2 = (w0 >> 20) & 0xFF, (w0 >> 28) & 0xF
                s = self.segbase(sseg)
                p = self.base[pseg] + off
                self.entry(code, s, a, p)
                if code2:
                    self.entry(code2, s, a, p + dist2 * 2)
                g_addr, g_offset, g_patchseg, g_saddr, g_addend, g_type, g_type2 = self.base[pseg], off, pseg, s, a, code, code2
                g_sseg = sseg
                i += 12
            elif fmt == 1:
                w1, = struct.unpack_from('<I', rel, i + 4)
                sseg, code, pseg = (w0 >> 4) & 0xF, (w0 >> 8) & 0xFF, (w0 >> 16) & 0xF
                off = ((w0 >> 20) & 0xFFF) | ((w1 & 0x3FF) << 12)
                a = w1 >> 10
                s = self.segbase(sseg)
                p = self.base[pseg] + off
                self.entry(code, s, a, p)
                g_addr, g_offset, g_patchseg, g_saddr, g_addend, g_type, g_type2 = self.base[pseg], off, pseg, s, a, code, 0
                g_sseg = sseg
                i += 8
            elif fmt == 2:
                a, = struct.unpack_from('<I', rel, i + 4)
                sseg, code, off = (w0 >> 4) & 0xF, (w0 >> 8) & 0xFF, w0 >> 16
                g_offset += off
                g_saddr, g_addend, g_type, g_type2 = self.segbase(sseg), a, code, 0
                g_sseg = sseg
                self.entry(g_type, g_saddr, g_addend, g_addr + g_offset)
                i += 8
            elif fmt == 3:
                a, = struct.unpack_from('<I', rel, i + 4)
                if a >> 22:
                    self.wide3 += 1  # (Vita3K reads 22 bits of this word, psp2rela writes 32: they must agree)
                sseg, mode, off, dist2 = (w0 >> 4) & 0xF, (w0 >> 8) & 1, (w0 >> 9) & 0x3FFFF, (w0 >> 27) & 0x1F
                g_type, g_type2 = (47, 48) if mode else (43, 44)
                g_offset += off
                g_saddr, g_addend = self.segbase(sseg), a
                g_sseg = sseg
                p = g_addr + g_offset
                self.entry(g_type, g_saddr, g_addend, p)
                self.entry(g_type2, g_saddr, g_addend, p + dist2)
                i += 8
            elif fmt == 4:
                off, dist2 = (w0 >> 4) & 0x7FFFFF, (w0 >> 27) & 0x1F
                g_offset += off
                p = g_addr + g_offset
                self.entry(g_type, g_saddr, g_addend, p)
                self.entry(g_type2, g_saddr, g_addend, p + dist2)
                i += 4
            elif fmt == 5:
                d1, d2, d3, d4 = (w0 >> 4) & 0x1FF, (w0 >> 13) & 0x1F, (w0 >> 18) & 0x1FF, (w0 >> 27) & 0x1F
                g_offset += d1
                p = g_addr + g_offset
                self.entry(g_type, g_saddr, g_addend, p)
                self.entry(g_type2, g_saddr, g_addend, p + d2)
                g_offset += d3
                p = g_addr + g_offset
                self.entry(g_type, g_saddr, g_addend, p)
                self.entry(g_type2, g_saddr, g_addend, p + d4)
                i += 4
            elif fmt in (6, 7, 8, 9):
                if fmt == 6:
                    steps = [w0 >> 4]
                else:
                    bits = {7: 7, 8: 4, 9: 2}[fmt]
                    offs, steps = w0 >> 4, []
                    while True:
                        steps.append((offs & ((1 << bits) - 1)) * 4)
                        offs >>= bits
                        if not offs:
                            break
                for step in steps:
                    g_offset += step
                    p = g_addr + g_offset
                    org = self.rd(self.base[g_patchseg] + g_offset)
                    segbase = None
                    for s in self.segs:
                        if s['vaddr'] <= org < s['vaddr'] + s['memsz']:
                            segbase, g_saddr = s['vaddr'], self.base[s['index']]
                            if s['index'] != g_sseg:
                                self.otherseg += 1  # (a loader that rebases by the run's symbol segment would differ)
                    if segbase is None:
                        self.outside += 1
                        segbase = 0
                    g_type, g_type2 = 2, 0
                    self.entry(2, g_saddr, org - segbase, p)
                i += 4
            else:
                raise ValueError('format %d at %d' % (fmt, i))


def image(path, bases):
    segs, rels = load(path)
    im = Image(segs, bases)
    for r in rels:
        im.relocate(r)
    return im


def main():
    a, b = sys.argv[1], sys.argv[2]
    sa, _ = load(a)
    sb, _ = load(b)
    print('before: %s' % ', '.join('seg%d %08x +%x (file %x)' % (s['index'], s['vaddr'], s['memsz'], s['filesz']) for s in sa))
    print('after:  %s' % ', '.join('seg%d %08x +%x (file %x)' % (s['index'], s['vaddr'], s['memsz'], s['filesz']) for s in sb))
    pairs = [(sa[0]['vaddr'], sa[1]['vaddr']), (0x81000000, 0x84000000), (0x98000000, 0x81000000)]
    extra = [int(x, 16) for x in sys.argv[3:]]
    pairs += list(zip(extra[0::2], extra[1::2]))
    ok = True
    for bases in pairs:
        ia, ib = image(a, bases), image(b, bases)
        same = all(ia.mem[k] == ib.mem[k] for k in ia.mem)
        print('bases %08x / %08x: %s; before: formats %s codes %s; after: formats %s codes %s; formats 6-9 words outside every segment: %d; format 3 addends over 22 bits: %d; formats 6-9 words in another segment than the run symbol: %d'
              % (bases[0], bases[1], 'SAME' if same else 'DIFFERENT', dict(sorted(ia.formats.items())), dict(sorted(ia.codes.items())),
                 dict(sorted(ib.formats.items())), dict(sorted(ib.codes.items())), ib.outside, ib.wide3, ib.otherseg))
        ok = ok and ib.outside == 0 and ib.wide3 == 0 and ib.otherseg == 0
        if not same:
            ok = False
            for k in ia.mem:
                x, y = ia.mem[k], ib.mem[k]
                diffs = [o for o in range(0, len(x), 4) if x[o:o + 4] != y[o:o + 4]]
                print('  seg%d: %d words differ; first: %s' % (k, len(diffs), ', '.join('+%x %08x/%08x' % (
                    o, struct.unpack_from('<I', x, o)[0], struct.unpack_from('<I', y, o)[0]) for o in diffs[:8])))
    print('SAME' if ok else 'DIFFERENT')
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
