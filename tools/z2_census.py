#!/usr/bin/env python3
"""z2_census.py: round Z2's field census of the game's MIPS (docs/zero_ps2_plan.md sections 3 and 7, docs/decomp_z2_views.md).

What it reads: the boot ELF (build/recomp/game/SOTC.elf: .text and the KERNEL / MANAGER / GAMECORE text sections, no
debug info), the function bounds (build/recomp/game/functions.csv), docs/n5_blocking.txt (BLOCK / NOBLOCK).

What it measures, per function, in one linear pass over its words (no CFG: a census for naming types, not a proof;
nothing converted depends on it being complete, docs/decomp_z2_views.md section 2):
  - every load / store, by base register: the stack (sp), gp, an absolute address (a `lui` high half plus the
    immediate), or a pointer; a pointer base that holds an entry parameter (a0-a3, t0-t3; followed through
    `move` = addu / or / daddu with zero, through `addiu / daddiu reg, reg, imm` as a parameter plus a delta, and kept
    across calls only in the callee-saved registers s0-s7 / fp) is a parameter access (function, parameter, offset,
    width, kind int / float / vec / unaligned, load / store);
  - a word loaded off a parameter (`lw rX, off(param)`) used as a base: a one-dereference access (function, parameter,
    off, off2, ...): the field at `off` is a pointer;
  - the parameters handed on at a `jal`: a register holding an entry parameter (delta 0) or a loaded pointer field in an
    argument register flows into the callee's parameter (callees whose name is libc / mem* / str* / sce* / Debug* /
    Free* / printf-like are left out: generic helpers that would join everything);
  - absolute addresses (`lui` pairs) and gp-relative accesses: the globals.
Classes: union-find over the nodes P(function, parameter) and F(node, offset) (a pointer field) joined by the call flows
and by a pointer field's loads in each function. Each class is one struct candidate (z2_types.py turns it into a struct).

Output (default docs/z2_census.tsv; deterministic: sorted, no timestamps):
  # executable_sha256 <sha256>                                          the analyzed ELF's fingerprint
  # header lines: the totals (the Z0 measures: loads / stores by base, distinct offsets, accesses, classes, leaves)
  F <addr> <name> <BLOCK|NOBLOCK> <leaf 0|1> <stackonly 0|1> <stores 0|1> <fpu> <vu0> <mmi> <syscall> <jalr>
  A <addr> <reg> <off> <width> <kind> <L|S|LS> <count>                    a parameter access (off: delta + immediate)
  D <addr> <reg> <off> <off2> <width> <kind> <L|S|LS> <count>              a one-dereference access
  C <addr> <reg> <callee addr> <callee reg>                                a call flow (parameter -> callee parameter)
  P <addr> <reg> <off> <callee addr> <callee reg>                          a call flow (pointer field -> callee parameter)
  G <gaddr> <width> <kind> <L|S|LS> <functions>                            a global (absolute or gp-relative)
  K <class> <nodes> <fields> <first node>                                  a class: P:<addr>:<reg> / F:<class>:<off> nodes

Usage: z2_census.py [--elf build/recomp/game/SOTC.elf] [--functions build/recomp/game/functions.csv] [--out docs/z2_census.tsv]
(the default ELF / functions paths are the main checkout's build tree: a worktree has no build/).
"""
import argparse
import collections
import hashlib
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elfmini import Elf  # noqa: E402

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'
GP = 0x141D70  # _gp (build/recomp/game/symbols.txt)

REGN = ['zero', 'at', 'v0', 'v1', 'a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 't4', 't5', 't6', 't7',
        's0', 's1', 's2', 's3', 's4', 's5', 's6', 's7', 't8', 't9', 'k0', 'k1', 'gp', 'sp', 'fp', 'ra']
ARGS = [4, 5, 6, 7, 8, 9, 10, 11]  # EABI: a0-a3, t0-t3
SAVED = set(range(16, 24)) | {28, 29, 30}
# op -> (width, kind, L/S); kind: i int, f float (cop1), v 128-bit (lq / sq / lqc2 / sqc2), u unaligned (lwl / lwr / ...)
MEM = {
    0x20: (1, 'i', 'L'), 0x24: (1, 'i', 'L'), 0x21: (2, 'i', 'L'), 0x25: (2, 'i', 'L'), 0x23: (4, 'i', 'L'), 0x27: (4, 'i', 'L'),
    0x37: (8, 'i', 'L'), 0x1E: (16, 'v', 'L'), 0x31: (4, 'f', 'L'), 0x36: (16, 'v', 'L'),
    0x22: (4, 'u', 'L'), 0x26: (4, 'u', 'L'), 0x1A: (8, 'u', 'L'), 0x1B: (8, 'u', 'L'),
    0x28: (1, 'i', 'S'), 0x29: (2, 'i', 'S'), 0x2B: (4, 'i', 'S'), 0x3F: (8, 'i', 'S'), 0x1F: (16, 'v', 'S'),
    0x39: (4, 'f', 'S'), 0x3E: (16, 'v', 'S'), 0x2A: (4, 'u', 'S'), 0x2E: (4, 'u', 'S'), 0x2C: (8, 'u', 'S'), 0x2D: (8, 'u', 'S'),
}
GENERIC = re.compile(r'^(_?_?(mem|str|sce|Debug|Free|printf|sprintf|vsprintf|scePrintf|_?malloc|_?free|calloc|realloc|bzero|abs|sqrt|sin|cos|atan|ps2___)|.*[Pp]rintf)')


def s16(x):
    return x - 0x10000 if x & 0x8000 else x


class UF:
    def __init__(self):
        self.p = {}

    def find(self, x):
        p = self.p
        p.setdefault(x, x)
        r = x
        while p[r] != r:
            r = p[r]
        while p[x] != r:
            p[x], x = r, p[x]
        return r

    def union(self, a, b):
        a, b = self.find(a), self.find(b)
        if a != b:
            if a > b:
                a, b = b, a
            self.p[b] = a


def load_functions(path):
    out = []
    with open(path) as f:
        next(f)
        for line in f:
            name, start, end, size = line.strip().split(',')
            s, e = int(start, 16), int(end, 16)
            if e > s:
                out.append((s, e, name))
    out.sort()
    return out


def load_blocking(path):
    res = {}
    for line in open(path):
        if line.startswith('#'):
            continue
        parts = line.split()
        if len(parts) >= 3:
            res[int(parts[0], 16)] = parts[2]
    return res


def census_function(elf, start, end, names):
    """One linear pass. Returns the function's facts."""
    st = {}      # reg -> ('p', reg0, delta) | ('d', reg0, off) | ('k', const)
    acc = collections.Counter()   # (reg, off, w, kind, ls)
    dacc = collections.Counter()  # (reg, off, off2, w, kind, ls)
    flows = set()                  # (reg, callee, creg)
    pflows = set()                 # (reg, off, callee, creg)
    glob = collections.Counter()   # (addr, w, kind, ls)
    nb = collections.Counter()     # base kind -> loads / stores
    leaf = True
    stores = False
    stackonly = True
    flags = collections.Counter()
    for r in ARGS:
        st[r] = ('p', r, 0)
    for pc in range(start, end, 4):
        w = elf.read32(pc)
        if w is None:
            break
        op = w >> 26
        rs = (w >> 21) & 31
        rt = (w >> 16) & 31
        rd = (w >> 11) & 31
        imm = w & 0xFFFF
        fn = w & 63
        dst = None
        val = None
        if op in MEM:
            width, kind, ls = MEM[op]
            off = s16(imm)
            b = st.get(rs)
            if ls == 'S':
                stores = True
            if rs == 29:
                nb['sp'] += 1
            elif rs == 28:
                nb['gp'] += 1
                stackonly = False
                glob[((GP + off) & 0xFFFFFFFF, width, kind, ls)] += 1
            elif b and b[0] == 'k':
                nb['abs'] += 1
                stackonly = False
                glob[((b[1] + off) & 0xFFFFFFFF, width, kind, ls)] += 1
            else:
                nb['ptr'] += 1
                stackonly = False
                if b and b[0] == 'p':
                    acc[(b[1], b[2] + off, width, kind, ls)] += 1
                elif b and b[0] == 'd':
                    dacc[(b[1], b[2], off, width, kind, ls)] += 1
            if ls == 'L' and kind != 'f' and rt != 0:
                dst = rt
                if b and b[0] == 'p' and width == 4 and kind == 'i' and op in (0x23, 0x27):
                    val = ('d', b[1], b[2] + off)
            if kind == 'f' or ls == 'S':
                dst = None if ls == 'S' or kind == 'f' else dst
        elif op == 0x0F:  # lui
            dst, val = rt, ('k', (imm << 16) & 0xFFFFFFFF)
        elif op in (0x09, 0x19):  # addiu / daddiu
            b = st.get(rs)
            dst = rt
            if rs == 0:
                val = ('k', s16(imm) & 0xFFFFFFFF)
            elif b and b[0] == 'p':
                val = ('p', b[1], b[2] + s16(imm))
            elif b and b[0] == 'k':
                val = ('k', (b[1] + s16(imm)) & 0xFFFFFFFF)
        elif op == 0x0D:  # ori
            b = st.get(rs)
            dst = rt
            if rs == 0:
                val = ('k', imm)
            elif b and b[0] == 'k':
                val = ('k', b[1] | imm)
        elif op == 0:
            if fn in (0x21, 0x25, 0x2D):  # addu / or / daddu: a move when one side is zero
                dst = rd
                if rt == 0:
                    val = st.get(rs)
                elif rs == 0:
                    val = st.get(rt)
            elif fn == 0x09:  # jalr
                leaf = False
                flags['jalr'] += 1
                for r in list(st):
                    if r not in SAVED:
                        del st[r]
                continue
            elif fn == 0x0C:
                flags['syscall'] += 1
                leaf = False
            elif fn == 0x08:  # jr
                pass
            elif fn not in (0x00,) or w != 0:
                dst = rd
        elif op == 0x03:  # jal
            leaf = False
            target = ((pc + 4) & 0xF0000000) | ((w & 0x3FFFFFF) << 2)
            # the delay slot runs first: decode it into the state before the flows are read
            ds = elf.read32(pc + 4)
            if ds is not None and (ds >> 26) in (0x09, 0x19) and ((ds >> 16) & 31) in ARGS:
                b = st.get((ds >> 21) & 31)
                if b and b[0] == 'p':
                    st[(ds >> 16) & 31] = ('p', b[1], b[2] + s16(ds & 0xFFFF))
            elif ds is not None and (ds >> 26) == 0 and (ds & 63) in (0x21, 0x25, 0x2D) and ((ds >> 11) & 31) in ARGS:
                src = (ds >> 21) & 31 if ((ds >> 16) & 31) == 0 else ((ds >> 16) & 31 if ((ds >> 21) & 31) == 0 else None)
                if src is not None:
                    st[(ds >> 11) & 31] = st.get(src)
            cname = names.get(target, '')
            if not GENERIC.match(cname):
                for r in ARGS:
                    b = st.get(r)
                    if b and b[0] == 'p' and b[2] == 0:
                        flows.add((b[1], target, r))
                    elif b and b[0] == 'd':
                        pflows.add((b[1], b[2], target, r))
            for r in list(st):
                if r not in SAVED:
                    del st[r]
            continue
        elif op == 0x11:
            flags['fpu'] += 1
            if rs in (0x00, 0x02):  # mfc1 / cfc1
                dst = rt
        elif op == 0x12:
            flags['vu0'] += 1
            if rs in (0x01, 0x02):  # qmfc2 / cfc2
                dst = rt
        elif op == 0x1C:
            flags['mmi'] += 1
            dst = rd
        elif op in (0x08, 0x0A, 0x0B, 0x0C, 0x0E, 0x18, 0x1D, 0x19):
            dst = rt
        if dst is not None and dst != 0:
            if val is None:
                st.pop(dst, None)
            else:
                st[dst] = val
    return dict(acc=acc, dacc=dacc, flows=flows, pflows=pflows, glob=glob, nb=nb, leaf=leaf, stores=stores,
                stackonly=stackonly, flags=flags)


def fmt_ls(s):
    return ''.join(sorted(s, reverse=True)) if s else '-'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--elf', default=os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    ap.add_argument('--functions', default=os.path.join(MAIN, 'build/recomp/game/functions.csv'))
    ap.add_argument('--blocking', default=os.path.join(REPO, 'docs/n5_blocking.txt'))
    ap.add_argument('--out', default=os.path.join(REPO, 'docs/z2_census.tsv'))
    ap.add_argument('--fanin', type=int, default=16)
    a = ap.parse_args()
    elf = Elf(a.elf)
    funcs = load_functions(a.functions)
    names = {s: n for s, e, n in funcs}
    block = load_blocking(a.blocking)
    facts = {}
    for s, e, n in funcs:
        facts[s] = census_function(elf, s, e, names)
    starts = set(names)
    uf = UF()
    # parameter -> callee parameter; a callee handed pointers by more than --fanin functions is a generic helper (an
    # object / list / heap routine): its flows are not joined (they would make one class of every object type)
    fanin = collections.defaultdict(set)
    for s, f in facts.items():
        for reg, callee, creg in f['flows']:
            fanin[callee].add(s)
        for reg, off, callee, creg in f['pflows']:
            fanin[callee].add(s)
    generic = {c for c, v in fanin.items() if len(v) > a.fanin}
    for s, f in facts.items():
        for reg, callee, creg in f['flows']:
            if callee in starts and callee not in generic:
                uf.union(('P', s, reg), ('P', callee, creg))
        for reg, off, callee, creg in f['pflows']:
            if callee in starts and callee not in generic:
                uf.union(('F', ('P', s, reg), off), ('P', callee, creg))
    # a function's own nodes
    nodes = set()
    for s, f in facts.items():
        for (reg, off, w, k, ls) in f['acc']:
            nodes.add(('P', s, reg))
        for (reg, off, off2, w, k, ls) in f['dacc']:
            nodes.add(('P', s, reg))
            nodes.add(('F', ('P', s, reg), off))
    for n in nodes:
        uf.find(n)
    # a pointer field of a class: F(P(s, reg), off) is joined across the functions of P's class (same class, same off)
    changed = True
    while changed:
        changed = False
        rep = {}
        for n in list(uf.p):
            if n[0] == 'F':
                key = (uf.find(n[1]), n[2])
                if key in rep:
                    if uf.find(rep[key]) != uf.find(n):
                        uf.union(rep[key], n)
                        changed = True
                else:
                    rep[key] = n
    classes = collections.defaultdict(list)
    for n in uf.p:
        classes[uf.find(n)].append(n)
    # class ids: deterministic, by the class's smallest P node (address, reg), else by its first F node
    def nkey(n):
        return (0, n[1], n[2]) if n[0] == 'P' else (1,) + nkey(n[1]) + (n[2],)
    order = sorted(classes, key=lambda r: min(nkey(n) for n in classes[r]))
    cid = {r: i for i, r in enumerate(order)}
    fields = collections.defaultdict(set)
    for s, f in facts.items():
        for (reg, off, w, k, ls) in f['acc']:
            fields[cid[uf.find(('P', s, reg))]].add((off, w, k))
        for (reg, off, off2, w, k, ls) in f['dacc']:
            fields[cid[uf.find(('P', s, reg))]].add((off, 4, 'i'))
            fields[cid[uf.find(('F', ('P', s, reg), off))]].add((off2, w, k))

    def nstr(n):
        if n[0] == 'P':
            return 'P:%08x:%s' % (n[1], REGN[n[2]])
        return 'F:%d:%x' % (cid[uf.find(n[1])], n[2] & 0xFFFFFFFF)

    out = []
    tot = collections.Counter()
    offsets = set()
    nacc = 0
    ndacc = 0
    params_ptr = set()
    gl = collections.defaultdict(lambda: [collections.Counter(), set()])
    for s, e, n in funcs:
        f = facts[s]
        for k, v in f['nb'].items():
            tot[k] += v
        fl = f['flags']
        tot['leaf'] += f['leaf']
        tot['leafstack'] += f['leaf'] and f['stackonly']
        tot['leafnostore'] += f['leaf'] and not f['stores']
        out.append('F %08x %s %s %d %d %d %d %d %d %d %d' % (s, n, block.get(s, '?'), f['leaf'], f['stackonly'], f['stores'],
                                                         fl['fpu'], fl['vu0'], fl['mmi'], fl['syscall'], fl['jalr']))
        merged = collections.defaultdict(lambda: [set(), 0])
        for (reg, off, w, k, ls), c in f['acc'].items():
            m = merged[(reg, off, w, k)]
            m[0].add(ls)
            m[1] += c
            offsets.add(off)
            params_ptr.add((s, reg))
        for (reg, off, w, k), (ls, c) in sorted(merged.items()):
            out.append('A %08x %s %d %d %s %s %d' % (s, REGN[reg], off, w, k, fmt_ls(ls), c))
            nacc += 1
        merged = collections.defaultdict(lambda: [set(), 0])
        for (reg, off, off2, w, k, ls), c in f['dacc'].items():
            m = merged[(reg, off, off2, w, k)]
            m[0].add(ls)
            m[1] += c
        for (reg, off, off2, w, k), (ls, c) in sorted(merged.items()):
            out.append('D %08x %s %d %d %d %s %s %d' % (s, REGN[reg], off, off2, w, k, fmt_ls(ls), c))
            ndacc += 1
        for reg, callee, creg in sorted(f['flows']):
            out.append('C %08x %s %08x %s' % (s, REGN[reg], callee, REGN[creg]))
        for reg, off, callee, creg in sorted(f['pflows']):
            out.append('P %08x %s %d %08x %s' % (s, REGN[reg], off, callee, REGN[creg]))
        for (ga, w, k, ls), c in f['glob'].items():
            g = gl[(ga, w, k)]
            g[0][ls] += c
            g[1].add(s)
    for (ga, w, k), (ls, fs) in sorted(gl.items()):
        out.append('G %08x %d %s %s %d' % (ga, w, k, fmt_ls(set(ls)), len(fs)))
    big = 0
    for r in order:
        i = cid[r]
        ns = sorted(classes[r], key=nkey)
        nf = len(fields[i])
        if nf >= 10:
            big += 1
        out.append('K %d %d %d %s' % (i, len(ns), nf, ' '.join(nstr(x) for x in ns)))
    hdr = [
        '# z2_census.tsv: round Z2 field census (tools/z2_census.py; docs/decomp_z2_views.md). Generated: do not edit.',
        '# executable_sha256 ' + hashlib.sha256(elf.data).hexdigest(),
        '# functions %d; loads/stores: sp %d, pointer %d, absolute %d, gp %d' % (len(funcs), tot['sp'], tot['ptr'], tot['abs'], tot['gp']),
        '# distinct parameter offsets %d; parameter accesses (function, parameter, offset, width, kind) %d; one-dereference accesses %d' % (len(offsets), nacc, ndacc),
        '# parameters used as pointers %d; classes %d (with >= 3 fields %d, >= 10 fields %d); fields summed %d' % (
            len(params_ptr), len(order), sum(1 for r in order if len(fields[cid[r]]) >= 3), big, sum(len(v) for v in fields.values())),
        '# call flows into %d generic helpers (more than %d calling functions) not joined' % (len(generic), a.fanin),
        '# globals %d distinct (address, width, kind); leaves %d, leaves with no memory but the stack %d, leaves that store nothing %d' % (
            len(gl), tot['leaf'], tot['leafstack'], tot['leafnostore']),
    ]
    with open(a.out, 'w', encoding='utf-8', newline='\n') as fo:
        fo.write('\n'.join(hdr + out) + '\n')
    print('\n'.join(hdr))


if __name__ == '__main__':
    main()
