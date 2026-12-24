#!/usr/bin/env python3
"""nb13_copycheck.py (round NB13, docs/decomp_nb13.md): the check mode of game/overrides/struct_copy.h. The two record copies
(gamecore_sub_01427AD8, the record filled from a parameter set; gamecore_sub_014274A8, one record copied to another) are run
two ways on the same memory: the ELF's own instructions, interpreted here (ld / ldl / ldr / sd / sdl / sdr / lw / sw and the
rest of their MIPS, read from build/recomp/game/SOTC.elf), and struct_copy.h's C++ compiled for the host
(-DSTRUCT_COPY_HOST_TEST, the same header the Vita build compiles). Every case's memory (the whole test region) and the
registers the natives set (v0 / v1 / a0; v0) must be byte-equal. The cases: random layouts with the record and its sources
or handles overlapping (forward and backward, every distance below a record's size), every alignment, handles inside the
record, the empty owner, no owner, sources at 0.

usage: nb13_copycheck.py [--cases N] [--seed S] [--elf PATH]   (exit 1 on any difference)
"""
import argparse
import os
import random
import struct
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)

M64 = (1 << 64) - 1
BASE, SIZE = 0x00100000, 0x2000  # the test region: the record always inside it
EMPTY = 0x001E0ED4               # the empty owner's word (the lui / lw pairs: not written by the game's linker, docs/nb1_linked.txt)
FILL, COPY = 0x01427AD8, 0x014274A8


def sx32(v):
    v &= 0xFFFFFFFF
    return (v | ~0xFFFFFFFF) & M64 if v & 0x80000000 else v


class Mem:
    def __init__(self, init):
        self.b = dict(init)

    def r8(self, a):
        return self.b.get(a & 0xFFFFFFFF, 0)

    def w8(self, a, v):
        self.b[a & 0xFFFFFFFF] = v & 0xFF

    def rn(self, a, n):
        return sum(self.r8(a + i) << (8 * i) for i in range(n))

    def wn(self, a, n, v):
        for i in range(n):
            self.w8(a + i, v >> (8 * i))


def main_repo():
    import grand_total as G
    return G.main_repo()


def interpret(elf, entry, a0, a1, mem):
    """Run the function at entry (a leaf) on mem; returns the registers."""
    r = [0] * 32
    r[4], r[5], r[31] = sx32(a0), sx32(a1), 0xDEAD0000
    lo = hi = 0
    pc, npc, steps = entry, entry + 4, 0
    while True:
        steps += 1
        if steps > 200000:
            raise RuntimeError('runaway at %x' % pc)
        w = elf.read32(pc)
        op, rs, rt, rd, sa, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, (w >> 6) & 31, w & 63
        imm = w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        nxt = npc + 4
        target = None
        ea = (r[rs] + simm) & 0xFFFFFFFF
        if op == 0:
            if fn == 0x00:
                r[rd] = sx32((r[rt] & 0xFFFFFFFF) << sa)
            elif fn == 0x02:
                r[rd] = sx32((r[rt] & 0xFFFFFFFF) >> sa)
            elif fn == 0x08:
                target = r[rs] & 0xFFFFFFFF
            elif fn == 0x18:  # R5900 mult rd, rs, rt
                x, y = r[rs] & 0xFFFFFFFF, r[rt] & 0xFFFFFFFF
                p = (x - (1 << 32) if x >> 31 else x) * (y - (1 << 32) if y >> 31 else y)
                lo, hi = sx32(p), sx32(p >> 32)
                r[rd] = lo
            elif fn == 0x21:
                r[rd] = sx32(r[rs] + r[rt])
            elif fn == 0x23:
                r[rd] = sx32(r[rs] - r[rt])
            elif fn == 0x24:
                r[rd] = r[rs] & r[rt]
            elif fn == 0x25:
                r[rd] = r[rs] | r[rt]
            elif fn == 0x2D:
                r[rd] = (r[rs] + r[rt]) & M64
            else:
                raise RuntimeError('special %x at %x' % (fn, pc))
        elif op == 0x09:
            r[rt] = sx32(r[rs] + simm)
        elif op == 0x0C:
            r[rt] = r[rs] & imm
        elif op == 0x0D:
            r[rt] = r[rs] | imm
        elif op == 0x0F:
            r[rt] = sx32(imm << 16)
        elif op in (0x04, 0x05):
            if (r[rs] == r[rt]) == (op == 0x04):
                target = (npc + (simm << 2)) & 0xFFFFFFFF
        elif op == 0x23:
            r[rt] = sx32(mem.rn(ea, 4))
        elif op == 0x2B:
            mem.wn(ea, 4, r[rt])
        elif op == 0x37:
            r[rt] = mem.rn(ea, 8)
        elif op == 0x3F:
            mem.wn(ea, 8, r[rt])
        elif op in (0x1A, 0x1B, 0x2C, 0x2D):  # ldl / ldr / sdl / sdr, little-endian
            al, k = ea & ~7, ea & 7
            m = mem.rn(al, 8)
            if op == 0x1A:
                sh = 8 * (7 - k)
                r[rt] = ((m << sh) | (r[rt] & ((1 << sh) - 1))) & M64
            elif op == 0x1B:
                sh = 8 * k
                keep = (M64 ^ (M64 >> sh)) if sh else 0
                r[rt] = ((m >> sh) | (r[rt] & keep)) & M64
            elif op == 0x2C:
                sh = 8 * (7 - k)
                mem.wn(al, 8, ((m & (M64 ^ (M64 >> sh))) if sh else 0) | (r[rt] >> sh))
            else:
                sh = 8 * k
                mem.wn(al, 8, (m & ((1 << sh) - 1)) | ((r[rt] << sh) & M64))
        else:
            raise RuntimeError('op %x at %x' % (op, pc))
        r[0] = 0
        if target is not None:
            nxt = target
        pc, npc = npc, nxt
        if pc == 0xDEAD0000:
            return r


DRIVER = r'''
#define STRUCT_COPY_HOST_TEST 1
#include "struct_copy.h"
#include <cstdio>
#include <map>
#include <vector>
struct M
{
    std::map<uint32_t, uint8_t> *b;
    void read(uint32_t a, void *d, uint32_t n) const { for (uint32_t i = 0; i < n; ++i) { auto it = b->find(a + i); static_cast<uint8_t *>(d)[i] = it == b->end() ? 0 : it->second; } }
    void write(uint32_t a, const void *s, uint32_t n) const { for (uint32_t i = 0; i < n; ++i) (*b)[a + i] = static_cast<const uint8_t *>(s)[i]; }
    uint32_t u32(uint32_t a) const { uint32_t v; read(a, &v, 4); return v; }
};
int main()
{
    uint32_t hdr[4];
    while (std::fread(hdr, 4, 4, stdin) == 4)
    {
        std::map<uint32_t, uint8_t> b;
        for (uint32_t i = 0; i < hdr[3]; ++i)
        {
            uint32_t ab[2];
            std::fread(ab, 4, 2, stdin);
            b[ab[0]] = static_cast<uint8_t>(ab[1]);
        }
        const M m{&b};
        uint32_t regs[3] = {0, 0, 0};
        if (hdr[0] == 0)
        {
            const uint32_t empty[8] = {0, %(E)su, %(E)su, %(E)su, %(E)su, %(E)su, %(E)su, %(E)su};
            const uint32_t from7 = struct_copy::recordFill(m, hdr[1], hdr[2], empty);
            regs[0] = from7 + 0x80u;                      // v0
            regs[1] = hdr[1] + 0x5C8u + 0x80u;           // v1
            regs[2] = from7 + 0x80u;                      // a0
        }
        else
            regs[0] = struct_copy::paramCopy(m, hdr[1], hdr[2]);
        std::vector<uint8_t> out(%(S)su);
        m.read(%(B)su, out.data(), %(S)su);
        std::fwrite(regs, 4, 3, stdout);
        std::fwrite(out.data(), 1, out.size(), stdout);
    }
}
'''


def build(tmp):
    src = os.path.join(tmp, 'drv.cpp')
    open(src, 'w').write(DRIVER % {'E': EMPTY, 'S': SIZE, 'B': BASE})
    exe = os.path.join(tmp, 'drv')
    subprocess.check_call(['clang++', '-std=c++17', '-O1', '-I', os.path.join(REPO, 'game/overrides'), src, '-o', exe])
    return exe


def make_case(rng, kind):
    init = {BASE + i: rng.randrange(256) for i in range(SIZE)}

    def put32(a, v):
        for i in range(4):
            init[(a + i) & 0xFFFFFFFF] = (v >> (8 * i)) & 0xFF

    rec = BASE + rng.randrange(0, SIZE - 0x654)
    if rng.random() < 0.5:
        rec &= ~rng.choice((0, 3, 7, 15))
    if kind == 1:  # paramCopy: the source near the destination (overlap both ways) or anywhere
        if rng.random() < 0.8:
            src = rec + rng.randrange(-0x660, 0x660)
        else:
            src = BASE + rng.randrange(0, SIZE)
        return init, rec, src & 0xFFFFFFFF
    # recordFill: the set near or inside the record, handle chains with sources overlapping it
    sset = rec + rng.randrange(-0x700, 0x700) if rng.random() < 0.7 else BASE + rng.randrange(0, SIZE - 0x48)
    sset &= 0xFFFFFFFF
    owners = []
    put32(EMPTY, 0x00100F00 if rng.random() < 0.5 else 0)
    for b in range(1, 8):
        style = rng.random()
        h = BASE + rng.randrange(0, SIZE - 8) & ~3
        if rng.random() < 0.3:
            h = (rec + rng.randrange(0, 0x654)) & ~3  # a handle inside the record (read after the blocks before it)
        put32(sset + [0, 0x14, 0x1C, 0x24, 0x2C, 0x34, 0x3C, 0x44][b], h)
        if style < 0.1:
            put32(h, 0)  # no owner: the block from 0
            continue
        back = rng.randrange(4, 0x100) & ~3
        idx = rng.randrange(0, 4)
        put32(h, back | (idx << 18))
        owner = BASE + rng.randrange(0, SIZE - 0x20) & ~3
        if style < 0.2:
            owner = 0x00100F00  # maybe the empty owner
        put32(h - back, owner)
        desc = BASE + rng.randrange(0, SIZE - 0x10) & ~3
        put32(owner + 8, desc)
        stride = rng.randrange(0, 0x40)
        put32(desc + 0xC, stride)
        data = rec + rng.randrange(-0x200, 0x654) if rng.random() < 0.6 else BASE + rng.randrange(0, SIZE)
        put32(owner + 0x10, (data - idx * stride) & 0xFFFFFFFF)
        owners.append(owner)
    return init, rec, sset


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=2000)
    ap.add_argument('--seed', type=int, default=13)
    ap.add_argument('--elf', default=None)
    a = ap.parse_args()
    from elfmini import Elf
    elf = Elf(a.elf or os.path.join(main_repo(), 'build/recomp/game/SOTC.elf'))
    rng = random.Random(a.seed)
    cases = [(k, *make_case(rng, k)) for k in [i % 2 for i in range(a.cases)]]
    with tempfile.TemporaryDirectory() as tmp:
        exe = build(tmp)
        blob = bytearray()
        for kind, init, a0, a1 in cases:
            blob += struct.pack('<4I', kind, a0, a1, len(init))
            for ad, v in init.items():
                blob += struct.pack('<2I', ad, v)
        out = subprocess.run([exe], input=bytes(blob), capture_output=True, check=True).stdout
    per = 12 + SIZE
    bad = overl = 0
    for i, (kind, init, a0, a1) in enumerate(cases):
        mem = Mem(init)
        r = interpret(elf, COPY if kind else FILL, a0, a1, mem)
        got = out[i * per:(i + 1) * per]
        regs = struct.unpack('<3I', got[:12])
        want_regs = (r[2] & 0xFFFFFFFF, r[3] & 0xFFFFFFFF, r[4] & 0xFFFFFFFF) if kind == 0 else (r[2] & 0xFFFFFFFF, 0, 0)
        want = bytes(mem.r8(BASE + j) for j in range(SIZE))
        if kind == 1:
            overl += a0 < a1 + 0x654 and a1 < a0 + 0x654
        if regs != want_regs or got[12:] != want:
            bad += 1
            if bad <= 5:
                diff = next((j for j in range(SIZE) if got[12 + j] != want[j]), None)
                print('DIFF case %d kind %d a0 %08x a1 %08x regs %s want %s first byte diff %s' % (
                    i, kind, a0, a1, [hex(x) for x in regs], [hex(x) for x in want_regs], hex(BASE + diff) if diff is not None else None))
    print('nb13_copycheck: %d cases (%d recordFill, %d paramCopy of which %d overlapping), %d differ' % (
        len(cases), sum(1 for c in cases if c[0] == 0), sum(1 for c in cases if c[0] == 1), overl, bad))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
