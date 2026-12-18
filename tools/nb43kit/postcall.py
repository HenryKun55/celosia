#!/usr/bin/env python3
"""postcall.py <runner.cpp> <return addr hex> <watch regs comma list> : walk every path from the return address (the comment disassembly)
until the next jal / jalr / jr (after its delay slot); print every instruction that reads a watched register before the path writes it.
Watch names: $f0..$f31, $at, $v1, $a0.., $t0.., hilo, vu (any COP2 op), upper (any 128-bit / MMI op on an s-register)."""
import re, sys
src, ret, watch = sys.argv[1], int(sys.argv[2], 16), sys.argv[3].split(',')
ins = {}
for l in open(src):
    m = re.match(r'\s*// 0x([0-9a-f]+): 0x[0-9a-f]+\s+(\S+)\s*(.*?)(\s*\(Delay Slot\))?\s*$', l)
    if m: ins[int(m.group(1), 16)] = (m.group(2), m.group(3))
def regs(ops): return re.findall(r'\$\w+', ops)
COP2 = re.compile(r'^(v\w+|lqc2|sqc2|qmfc2|qmtc2|cfc2|ctc2|vcall\w*)', re.I)
MMI = re.compile(r'^(sq|p\w+|qfsrv|pcpyld|pcpyud)$', re.I)
hits, seen = [], set()
def walk(pc, written, steps=0):
    while pc in ins and steps < 400:
        key = (pc, frozenset(written))
        if key in seen: return
        seen.add(key)
        op, ops = ins[pc]; rs = regs(ops); o = op.split('.')[0].lower()
        dst = rs[0] if rs and not o.startswith(('s', 'b', 'j', 'c.', 'mt')) and o not in ('sw', 'sd', 'sb', 'sh', 'swc1', 'sq') else None
        if o in ('mtc1',): dst = rs[1] if len(rs) > 1 else None
        srcs = rs[1:] if dst else rs
        for r in srcs:
            if r in watch and r not in written: hits.append((hex(pc), op, ops))
        if 'vu' in watch and COP2.match(op) and op.lower() not in ('lqc2',): hits.append((hex(pc), op, ops))
        if 'hilo' in watch and o in ('mfhi', 'mflo', 'mfhi1', 'mflo1', 'madd', 'maddu', 'madd1', 'maddu1') and 'hilo' not in written: hits.append((hex(pc), op, ops))
        if 'upper' in watch and MMI.match(o) and any(r.startswith('$s') or r in ('$fp', '$gp', '$ra') for r in rs): hits.append((hex(pc), op, ops))
        if dst: written = written | {dst}
        if o in ('mult', 'multu', 'div', 'divu', 'mult1', 'multu1', 'div1', 'divu1'): written = written | {'hilo'}
        if o in ('jal', 'jalr', 'jr', 'j'):
            return  # the delay slot is checked by the next instruction's turn only for jal paths; conservative stop
        if o.startswith('b') and o not in ('break',):
            m = re.search(r'\.\s*\+\s*4\s*\+\s*\((-?0x[0-9a-fA-F]+)\s*<<\s*2\)', ops)
            nxt = pc + 4
            if nxt in ins:  # the delay slot
                dop, dops = ins[nxt]; drs = regs(dops)
                for r in drs[1:]:
                    if r in watch and r not in written: hits.append((hex(nxt), dop, dops))
            if m:
                tgt = pc + 4 + (int(m.group(1), 16) << 2)
                walk(tgt, written, steps + 1)
            if o in ('b',): return
            if o.endswith('l'):  # likely: the slot runs only when taken
                walk(nxt + 4, written, steps + 1); return
            pc = nxt + 4; steps += 2; continue
        pc += 4; steps += 1
walk(ret, set())
print('%s ret %x: %d reads of %s before a write' % (src.split('/')[-1], ret, len(hits), sys.argv[3]))
for h in sorted(set(hits)): print('  ', *h)
