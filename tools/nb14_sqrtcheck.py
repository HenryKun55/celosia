#!/usr/bin/env python3
"""nb14_sqrtcheck.py: round NB14 (docs/decomp_nb14.md): __ieee754_sqrtf's (0x1df480) positive path, two ways on the same inputs:
the ELF's own instructions from 0x1df480 to the jr at 0x1df544, interpreted here (mfc1 / lui / ori / and / sltu / beqz / bgez / sra /
addiu / andi / or / daddu / sllv / sll / addu / slt / bnel / subu / srl / bnez / mtc1 and their delay slots, read from
build/recomp/game/SOTC.elf), and decomp_math.cpp's sqrtBits (its text cut out of the file and compiled for the host with clang++).
Compared: f0's bits and v0 (the low word). Inputs: every exponent-255 pattern with the sign clear when --all (2^23), else --cases
random ones of them, plus random positive normal floats (where the native path is ps2FpuSqrtNearest, round 11's check).

usage: nb14_sqrtcheck.py [--cases N] [--all] [--seed S] [--elf PATH]   (exit 1 on any difference)
"""
import argparse
import os
import random
import re
import struct
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
ENTRY, END = 0x001DF480, 0x001DF544


def sx32(v):
    v &= 0xFFFFFFFF
    return v - (1 << 32) if v >> 31 else v


def interpret(elf, f12):
    r = [0] * 32
    f0 = None
    pc, npc, steps = ENTRY, ENTRY + 4, 0
    while True:
        steps += 1
        if steps > 5000:
            raise RuntimeError('runaway at %x' % pc)
        w = elf.read32(pc)
        op, rs, rt, rd, sa, fn = w >> 26, (w >> 21) & 31, (w >> 16) & 31, (w >> 11) & 31, (w >> 6) & 31, w & 63
        imm = w & 0xFFFF
        simm = imm - 0x10000 if imm & 0x8000 else imm
        nxt = npc + 4
        target, likely = None, False
        if w == 0:
            pass
        elif op == 0:
            if fn == 0x00:
                r[rd] = sx32((r[rt] & 0xFFFFFFFF) << sa)
            elif fn == 0x02:
                r[rd] = sx32((r[rt] & 0xFFFFFFFF) >> sa)
            elif fn == 0x03:
                r[rd] = sx32(sx32(r[rt]) >> sa)
            elif fn == 0x04:
                r[rd] = sx32((r[rt] & 0xFFFFFFFF) << (r[rs] & 31))
            elif fn == 0x08:
                if elf.read32(npc) != 0:
                    raise RuntimeError('jr with a delay slot at %x' % pc)
                return f0, r[2] & 0xFFFFFFFF  # (jr ra: both delay slots are nops)
            elif fn == 0x21:
                r[rd] = sx32(r[rs] + r[rt])
            elif fn == 0x23:
                r[rd] = sx32(r[rs] - r[rt])
            elif fn == 0x24:
                r[rd] = r[rs] & r[rt]
            elif fn == 0x25:
                r[rd] = r[rs] | r[rt]
            elif fn == 0x2A:
                r[rd] = 1 if r[rs] < r[rt] else 0
            elif fn == 0x2B:
                r[rd] = 1 if (r[rs] & 0xFFFFFFFFFFFFFFFF) < (r[rt] & 0xFFFFFFFFFFFFFFFF) else 0
            elif fn == 0x2D:
                r[rd] = r[rs] + r[rt]
            else:
                raise RuntimeError('special %x at %x' % (fn, pc))
        elif op == 0x01 and rt == 0x01:  # bgez
            if r[rs] >= 0:
                target = (npc + (simm << 2)) & 0xFFFFFFFF
        elif op == 0x04:
            if r[rs] == r[rt]:
                target = (npc + (simm << 2)) & 0xFFFFFFFF
        elif op == 0x05:
            if r[rs] != r[rt]:
                target = (npc + (simm << 2)) & 0xFFFFFFFF
        elif op == 0x15:  # bnel
            likely = True
            if r[rs] != r[rt]:
                target = (npc + (simm << 2)) & 0xFFFFFFFF
            else:
                pc, npc = npc + 4, npc + 8  # the delay slot nullified
                continue
        elif op == 0x09:
            r[rt] = sx32(r[rs] + simm)
        elif op == 0x0C:
            r[rt] = r[rs] & imm
        elif op == 0x0D:
            r[rt] = r[rs] | imm
        elif op == 0x0F:
            r[rt] = sx32(imm << 16)
        elif op == 0x11 and rs == 0x00:  # mfc1
            r[rt] = sx32(f12 if rd == 12 else 0)
        elif op == 0x11 and rs == 0x04:  # mtc1
            f0 = r[rt] & 0xFFFFFFFF
        elif op == 0x11 and rs == 0x10 and fn == 0x06:  # mov.s f0, f12
            f0 = f12
        else:
            raise RuntimeError('op %x (%08x) at %x' % (op, w, pc))
        r[0] = 0
        if target is not None:
            # the delay slot, then the branch
            pc, npc = npc, target
            continue
        pc, npc = npc, nxt


def host(tmp):
    t = open(os.path.join(WT, 'game/overrides/decomp_math.cpp')).read()
    m = re.search(r'(?ms)^    inline uint32_t sqrtBits\(uint32_t b, uint32_t &v0\)\n    \{\n.*?^    \}\n', t)
    if not m:
        sys.exit('nb14_sqrtcheck: no sqrtBits in decomp_math.cpp')
    src = os.path.join(tmp, 't.cpp')
    open(src, 'w').write('#include <cstdint>\n#include <cstdio>\n' + m.group(0) + '''
int main()
{
    uint32_t b;
    while (std::fread(&b, 4, 1, stdin) == 1)
    {
        uint32_t v0 = 0;
        const uint32_t r = sqrtBits(b, v0);
        std::fwrite(&r, 4, 1, stdout);
        std::fwrite(&v0, 4, 1, stdout);
    }
}
''')
    exe = os.path.join(tmp, 't')
    subprocess.run(['clang++', '-O2', '-std=c++17', src, '-o', exe], check=True)
    return exe


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--seed', type=int, default=14)
    ap.add_argument('--elf', default=None)
    a = ap.parse_args()
    import grand_total as G
    from elfmini import Elf
    elf = Elf(a.elf or os.path.join(G.main_repo(), 'build/recomp/game/SOTC.elf'))
    rng = random.Random(a.seed)
    if a.all:
        e255 = list(range(0x7F800000, 0x80000000))
    else:
        e255 = [0x7F800000, 0x7FFFFFFF, 0x7FC00000] + [rng.randrange(0x7F800000, 0x80000000) for _ in range(a.cases)]
    normal = [rng.randrange(0x00800000, 0x7F800000) for _ in range(a.cases)]
    ins = e255 + normal
    with tempfile.TemporaryDirectory() as tmp:
        exe = host(tmp)
        out = subprocess.run([exe], input=struct.pack('<%dI' % len(ins), *ins), capture_output=True, check=True).stdout
    bad = 0
    for i, b in enumerate(ins):
        got = struct.unpack_from('<2I', out, 8 * i)
        want = interpret(elf, b)
        if got != want:
            bad += 1
            if bad < 10:
                print('DIFF %08x: native %08x v0 %08x, ELF %08x v0 %08x' % (b, got[0], got[1], want[0], want[1]))
    print('nb14_sqrtcheck: %d exponent-255 inputs, %d positive normals: %d differ' % (len(e255), len(normal), bad))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
