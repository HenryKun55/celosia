#!/usr/bin/env python3
"""elfgraph.py (round C1, docs/c1.md): who references each function of a linked ps2EntryRunner ELF.

The Vita link keeps every relocation (-Wl,-q), so the ELF says exactly which function or data object holds the address of, or calls,
which function. Graph(elf) gives:
  funcs    sorted [(start, size, mangled name)], one per start address (aliases in .alias)
  refs     {function index: {source}}: source is a function index, or ('data', section, address) for a word outside .text
A Thumb target's low bit is dropped. MOVW / MOVT pairs are joined by register within one function; a call through a linker veneer counts
as a call of the veneer's target. A reference into the middle of a function counts for the function (a cold part, a local label)."""
import bisect
import collections
import struct
import subprocess
import sys

R_ABS32, R_REL32, R_CALL, R_JUMP24, R_THM_CALL, R_THM_JUMP24, R_TARGET1, R_PREL31, R_MOVW, R_MOVT, R_THM_JUMP19 = 2, 3, 28, 29, 10, 30, 38, 42, 47, 48, 51


class Graph:
    def __init__(self, path):
        d = self.d = open(path, 'rb').read()
        shoff, = struct.unpack_from('<I', d, 0x20)
        entsize, num, strndx = struct.unpack_from('<HHH', d, 0x2E)
        raw = [struct.unpack_from('<10I', d, shoff + i * entsize) for i in range(num)]
        so = raw[strndx][4]
        nm = lambda o: d[so + o:d.index(b'\0', so + o)].decode()
        self.secs = [(nm(r[0]),) + r for r in raw]
        self.sec = {s[0]: s for s in self.secs}
        sym = self.sec['.symtab']
        st = raw[sym[7]][4]
        self.syms = []
        by = collections.defaultdict(list)
        self.objs = []
        for i in range(sym[6] // 16):
            n, v, sz, info, oth, shn = struct.unpack_from('<IIIBBH', d, sym[5] + 16 * i)
            t = info & 15
            self.syms.append((v, t, n, shn))
            if shn == 0 or shn >= 0xFF00:
                continue
            if t == 2:
                name = d[st + n:d.index(b'\0', st + n)].decode()
                by[v & ~1].append((sz, name))
            elif t == 1:
                name = d[st + n:d.index(b'\0', st + n)].decode()
                self.objs.append((v, sz, name))
        self.objs.sort()
        self.funcs, self.alias = [], {}
        for a in sorted(by):
            sz = max(x[0] for x in by[a])
            names = [x[1] for x in by[a]]
            self.alias[len(self.funcs)] = names
            self.funcs.append((a, sz, names[0]))
        self.starts = [f[0] for f in self.funcs]
        self.byname = {n: i for i, ns in self.alias.items() for n in ns}
        self.refs = collections.defaultdict(collections.Counter)
        self.out = collections.defaultdict(collections.Counter)
        self._relocs()
        self._veneers()

    def _veneers(self):
        """the linker's long-branch veneers carry no relocation: read their targets, and give the veneer's callers to the target"""
        d = self.d
        self.veneers = 0
        for i, (a, sz, n) in enumerate(self.funcs):
            if not n.endswith('_veneer'):
                continue
            p, _ = self.off(a)
            v = None
            for k in (0, 4, 8, 12):  # ldr.w pc, [pc, #0] / ldr pc, [pc, #-4]: the word is the target
                w, = struct.unpack_from('<I', d, p + k)
                if w == 0xE59FC004 and struct.unpack_from('<I', d, p + k + 4)[0] == 0xE08FC00C:  # ldr ip, [pc, #4]; add ip, pc, ip; bx ip
                    v = a + k + 12 + struct.unpack_from('<I', d, p + k + 12)[0] & 0xFFFFFFFF
                    break
                if w in (0xF000F8DF, 0xE51FF004):
                    v, = struct.unpack_from('<I', d, p + k + 4)
                    break
            if v is None:  # b.w target
                h1, h2 = struct.unpack_from('<HH', d, p)
                if h1 >> 11 == 0x1E and h2 & 0xD000 == 0x9000:
                    S = h1 >> 10 & 1
                    i1, i2 = 1 - ((h2 >> 13 & 1) ^ S), 1 - ((h2 >> 11 & 1) ^ S)
                    v = a + 4 + ((S << 24 | i1 << 23 | i2 << 22 | (h1 & 1023) << 12 | (h2 & 2047) << 1) - (S << 25))
            to = self.at(v & ~1) if v is not None else None
            if to is None:
                self.far['veneer ' + n] += 1
                continue
            self.veneers += 1
            for fr, c in list(self.refs[i].items()):
                self.refs[to][fr] += c
                self.out[fr][to] += c
            self.refs[to]['veneer'] += 0

    def at(self, a):
        i = bisect.bisect_right(self.starts, a) - 1
        if i < 0:
            return None
        s, sz, n = self.funcs[i]
        return i if a < s + max(sz, 1) else None

    def obj(self, a):
        i = bisect.bisect_right(self.objs, (a, 1 << 40, '')) - 1
        if i >= 0 and self.objs[i][0] <= a < self.objs[i][0] + max(1, self.objs[i][1]):
            return self.objs[i][2]
        return None

    def off(self, a):
        for s in self.secs:
            if s[3] & 2 and s[2] != 8 and s[4] <= a < s[4] + s[6]:
                return s[5] + a - s[4], s[0]
        return None, None

    def _relocs(self):
        d = self.d
        t = self.sec['.text']
        text0, text1 = t[4], t[4] + t[6]
        self.veneer = {}
        self.far = collections.Counter()
        for s in self.secs:
            if s[2] != 9:
                continue
            tgt = self.secs[s[8]]
            if not tgt[3] & 2:
                continue
            name, base, off0 = tgt[0], tgt[4], tgt[5]
            if name in ('.ARM.exidx', '.ARM.extab'):  # (unwind tables: no run-time call of a function they describe but the personality)
                continue
            lo = {}
            for i in range(s[6] // 8):
                o, info = struct.unpack_from('<II', d, s[5] + 8 * i)
                ty = info & 255
                p = off0 + o - base
                if ty in (R_ABS32, R_TARGET1):
                    v, = struct.unpack_from('<I', d, p)
                elif ty in (R_THM_CALL, R_THM_JUMP24):
                    h1, h2 = struct.unpack_from('<HH', d, p)
                    S = h1 >> 10 & 1
                    j1, j2 = h2 >> 13 & 1, h2 >> 11 & 1
                    i1, i2 = 1 - (j1 ^ S), 1 - (j2 ^ S)
                    imm = S << 24 | i1 << 23 | i2 << 22 | (h1 & 1023) << 12 | (h2 & 2047) << 1
                    if S:
                        imm -= 1 << 25
                    v = o + 4 + imm
                    if not h2 & 0x1000 and ty == R_THM_CALL:
                        v = (o + 4 & ~3) + imm
                elif ty == R_THM_JUMP19:
                    h1, h2 = struct.unpack_from('<HH', d, p)
                    S = h1 >> 10 & 1
                    imm = S << 20 | (h2 >> 11 & 1) << 19 | (h2 >> 13 & 1) << 18 | (h1 & 63) << 12 | (h2 & 2047) << 1
                    if S:
                        imm -= 1 << 21
                    v = o + 4 + imm
                elif ty in (R_CALL, R_JUMP24):
                    w, = struct.unpack_from('<I', d, p)
                    imm = (w & 0xFFFFFF) << 2
                    if imm & 1 << 25:
                        imm -= 1 << 26
                    v = o + 8 + imm
                elif ty in (R_MOVW, R_MOVT):
                    h1, h2 = struct.unpack_from('<HH', d, p)
                    imm = (h1 & 15) << 12 | (h1 >> 10 & 1) << 11 | (h2 >> 12 & 7) << 8 | h2 & 255
                    k = (info >> 8)
                    if ty == R_MOVW:
                        lo.setdefault((k, h2 >> 8 & 15), []).append((o, imm))
                        # value from the symbol's own high half (the MOVT of the same symbol may be far or shared)
                        v = self.syms[k][0]
                        cand = (v & 0xFFFF0000) | imm
                        # a section symbol: the high half is only in the MOVT
                        if self.syms[k][1] == 3:
                            continue
                        v = cand if abs(cand - v) < 0x8000 else v
                    else:
                        if self.syms[k][1] != 3:
                            continue
                        best = None
                        for (kk, r), l in lo.items():
                            if kk == k and r == (h2 >> 8 & 15):
                                best = l[-1][1]
                        if best is None:
                            self.far[name] += 1
                            continue
                        v = imm << 16 | best
                elif ty in (R_REL32,):
                    w, = struct.unpack_from('<i', d, p)
                    v = o + w
                else:
                    self.far['type %d in %s' % (ty, name)] += 1
                    continue
                v &= 0xFFFFFFFF
                if not text0 <= v < text1:
                    continue
                to = self.at(v & ~1)
                if to is None:
                    self.far['no function'] += 1
                    continue
                if name == '.text':
                    fr = self.at(o)
                    if fr is None:
                        fr = ('text', o)
                else:
                    fr = ('data', name, o)
                if fr != to:
                    self.refs[to][fr] += 1
                    self.out[fr][to] += 1


def demangle(names):
    r = subprocess.run([VITASDK + '/bin/arm-vita-eabi-c++filt'], input='\n'.join(names), capture_output=True, text=True).stdout.split('\n')
    return dict(zip(names, r))


import os
VITASDK = os.environ.get('VITASDK') or os.path.expanduser('~/vitasdk')

if __name__ == '__main__':
    g = Graph(sys.argv[1])
    print(len(g.funcs), 'functions', sum(f[1] for f in g.funcs), 'bytes; unresolved', dict(g.far))
    never = [i for i in range(len(g.funcs)) if not g.refs[i]]
    print('unreferenced', len(never), sum(g.funcs[i][1] for i in never))
