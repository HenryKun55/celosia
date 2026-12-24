#!/usr/bin/env python3
"""Round T1: the PS2 markers of every function T1 touches, before / after (docs/decomp_t1.md).

A function is "native" only with none of these markers (the task force's definition): rdram / ram parameter or guest
address arithmetic, R5900Context / ctx, READ* / WRITE* / A*_R* / A*_W* accessors, FPU_* / PS2_V* / vu:: macros,
callGuest / PS2_CALL_GUEST / function-table lookups (PS2_GUEST_FN, the A<n>_HOLDS slot tests), guest-code reads
(A5_JAL's READ32).

For the typed adapters T1 changes no source text of the function: the slot tests and code tests stay in the source
as the fallback. What changes is what runs while the table is frozen: each folded slot test (one function-table
lookup) and each folded code test (one guest-code READ32) is not executed. So the CSV gives, per function:
  source markers by kind (unchanged by T1), and the runtime lookups / guest reads of its guard before and while frozen.
Usage: tools/t1_markers.py [--csv out.csv]
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OV = os.path.join(ROOT, 'game', 'overrides')
sys.path.insert(0, os.path.join(ROOT, 'tools'))

FUNC = re.compile(r'^(?:static\s+|inline\s+)*void\s+([A-Za-z_][A-Za-z_0-9]*)\s*\(\s*uint8_t\s*\*\s*rdram\s*,\s*R5900Context\s*\*\s*ctx\s*,\s*PS2Runtime\s*\*\s*runtime\s*\)\s*$', re.M)
HOLD = re.compile(r'\bA(\d+)_HOLDS(X?)\((0x[0-9A-Fa-f]+)u?,')
JAL = re.compile(r'\bA5_JAL\((0x[0-9A-Fa-f]+)u?,')
KINDS = {
    'rdram': re.compile(r'\brdram\b'),
    'ctx': re.compile(r'\bctx\b'),
    'READ/WRITE': re.compile(r'\b(?:READ|WRITE)(?:8|16|32|64|128)\w*\b|\bA\d+_[RW]\w*\('),
    'FPU/PS2_V/vu': re.compile(r'\bFPU_\w+|\bPS2_V\w+|\bvu::'),
    'callGuest': re.compile(r'\bcallGuest\w*\b|\bPS2_CALL_GUEST\w*\b|\bPS2_TAIL_GUEST\w*\b|\bPS2_JUMP_GUEST\b'),
    'table lookup': re.compile(r'\bPS2_GUEST_FN\b|\bA\d+_HOLDSX?\('),
}


def nofold():
    s = set()
    p = os.path.join(OV, 't1_nofold.inc')
    for line in open(p):
        line = line.strip()
        if line.startswith('0x'):
            s.add(int(line.rstrip(',').rstrip('u'), 16))
    return s


def body_at(text, i):
    j = text.index('{', i)
    depth = 0
    for k in range(j, len(text)):
        c = text[k]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return text[j:k + 1]
    return text[j:]


def main():
    nf = nofold()
    rows = []
    for fn in sorted(os.listdir(OV)):
        if not fn.endswith(('.cpp', '.h')) or fn.startswith('t1_'):
            continue
        text = open(os.path.join(OV, fn), encoding='utf-8', errors='replace').read()
        if '_HOLDS' not in text and 'A5_JAL(' not in text:
            continue
        for m in FUNC.finditer(text):
            body = body_at(text, m.end())
            holds = HOLD.findall(body)
            jals = JAL.findall(body)
            if not holds and not jals:
                continue
            fh = sum(1 for h in holds if int(h[2], 16) not in nf)
            fj = sum(1 for j in jals if int(j, 16) not in nf)
            counts = {k: len(r.findall(body)) for k, r in KINDS.items()}
            rows.append((fn, m.group(1), counts, len(holds), fh, len(jals), fj))
    out = None
    if '--csv' in sys.argv:
        out = open(sys.argv[sys.argv.index('--csv') + 1], 'w')
        out.write('file,function,' + ','.join(KINDS) + ',guard_lookups_before,guard_lookups_frozen,guard_code_reads_before,guard_code_reads_frozen\n')
    tl = tlf = tj = tjf = 0
    for fn, name, c, h, fh, j, fj in rows:
        tl += h
        tlf += h - fh
        tj += j
        tjf += j - fj
        if out:
            out.write(f'{fn},{name},' + ','.join(str(c[k]) for k in KINDS) + f',{h},{h - fh},{j},{j - fj}\n')
    print(f'{len(rows)} functions touched (typed adapters\' guards): slot-test lookups {tl} -> {tlf} while frozen, '
          f'guest-code reads {tj} -> {tjf} while frozen; source markers unchanged (every one still has rdram / ctx)')


if __name__ == '__main__':
    main()
