#!/usr/bin/env python3
"""z3a_copies.py [--undo] [--check] <lifted batches ...>: round Z3a (docs/decomp_z3a.md), copies deleted from the lifted batches.

1. Round Z2's converted A1 leaves (docs/z2_converted.txt, stage A1; their typed body in typed_a1.inc is a forwarder to the
   native z2::<name>, tools/z2_rewrite.py). The lifted function of such a leaf held the table slot with

       [resume guard]
       if (PS2_EXPECT(A1_ON, 1)) { inputs from ctx; typed::<name>(...); v0 into ctx; ctx->pc = ra; return; } // a1
       <the whole lifted body, or round Z1's whole-call jump to the generated body>

   The text after the adapter ran only with A1 off (SOTC_A1TYPED=0). It is a copy of a function whose native was proven
   in round Z2 (docs/decomp_z2_views.md), so it goes: the adapter runs unconditionally and is the whole function (the slot
   holder stays: the table, N3's direct calls, N4's fast sites and the typed adapters' A<n>_HOLDS test its identity).
   With the body gone, SOTC_A1TYPED=0 no longer changes these 973 functions (the native runs; the other A1 functions
   keep their kill switch).
2. Stages A12-A14 (off by default, SOTC_A12TYPED / SOTC_A13TYPED / SOTC_A14TYPED opt-in; deleted in Z3a with
   typed_a12* / typed_a13* / typed_a14*): their adapter lines at the top of lifted functions (`if (PS2_EXPECT(A12_GO() ...
   // a12`) and their header includes. With the stage off an adapter's test failed and the lifted body ran: the lines
   never ran by default. tools/lift_d1.py also runs typed_lift2.py with --no-a12 now, so a regenerated batch has none.

Exact by construction for the defaults (1: the adapter's test was always true by default, g_a1Typed starts true and
the switch a1typed is on; 2: lines that never ran). The removed text is kept in tools/z3a_archive.json.xz (generator input,
not compiled): tools/lift_d1.py runs this tool with --undo before every other undo (the text back as tools/z1b_n4.py,
z1_fallback.py and the typed lifters wrote it) and without it after tools/z1b_n4.py, so a regenerated batch comes out the
same. Idempotent: a batch already done is first put back from the archive.
"""
import argparse
import json
import lzma
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import n4_native as N4  # noqa: E402  (FUNC: a lifted function's header and body; GUARD: the resume guard)

ARCHIVE = os.path.join(TOOLS, 'z3a_archive.json.xz')
CONVERTED = os.path.join(REPO, 'docs/z2_converted.txt')
TYPED_A1 = os.path.join(REPO, 'game/overrides/typed_a1.inc')
A1_ADAPTER = re.compile(r'^    if \(PS2_EXPECT\(A1_ON, 1\)\) (\{ .* return; \}) // a1$')
MARK = ' // a1, z3a: the whole function (round Z2\'s native through typed::; the lifted copy deleted, tools/z3a_copies.py)'
CUT = re.compile(r'^    \{ .* return; \}' + re.escape(MARK) + r'$', re.M)
STAGE_LINE = re.compile(r'^(?:    if \(PS2_EXPECT\(A1[234]_GO\(\).* // a1[234]|#include "typed_a1[234]\.h" // a1[234])$')
FORWARDER = re.compile(r'^// (\w+) \(0x[0-9a-f]+\): typed by tools/typed_lift\.py \(round A1\) // z2: the body is z2::(\w+) ', re.M)


def converted_a1():
    """the A1 leaves round Z2 converted whose typed body is still a forwarder to the native"""
    names = set()
    for line in open(CONVERTED):
        if line.startswith('#'):
            continue
        p = line.split()
        if len(p) >= 3 and p[2] == 'A1':
            names.add(p[1])
    fwd = {m.group(1) for m in FORWARDER.finditer(open(TYPED_A1).read()) if m.group(1) == m.group(2)}
    return names & fwd


def load_archive():
    if not os.path.exists(ARCHIVE):
        return {'bodies': {}, 'lines': {}}
    return json.loads(lzma.decompress(open(ARCHIVE, 'rb').read()).decode())


def save_archive(arch):
    data = lzma.compress(json.dumps(arch, sort_keys=True, indent=0).encode(), preset=9)
    if not os.path.exists(ARCHIVE) or open(ARCHIVE, 'rb').read() != data:
        open(ARCHIVE, 'wb').write(data)


def rewrite(t, fn):
    """t with each lifted function's body replaced by fn(name, body) (None: unchanged)"""
    out, pos = [], 0
    for m in N4.FUNC.finditer(t):
        if m.group(1) != m.group(4):
            continue
        nb = fn(m.group(1), m.group(5))
        if nb is None:
            continue
        out.append(t[pos:m.start(5)])
        out.append(nb)
        pos = m.end(5)
    out.append(t[pos:])
    return ''.join(out)


def undo_text(t, key, arch):
    missing = []

    def back(name, body):
        if not CUT.search(body):
            return None
        if name not in arch['bodies']:
            missing.append(name)
            return None
        return arch['bodies'][name]
    t = rewrite(t, back)
    if missing:
        raise SystemExit('z3a_copies: no archived body for %s' % ', '.join(missing[:5]))
    rec = arch['lines'].get(key)
    if rec and not any(STAGE_LINE.match(l) for l in t.split('\n')):
        # each removed line goes back after the two lines that preceded it (in order; a line whose anchor is gone is
        # not put back: a later forward run strips every such line anyway, and typed_lift2.py --undo removes them)
        lines = t.split('\n')
        k, last = 0, None
        for p2, p1, line in rec:
            if last is not None and (p2, p1) == last[0]:  # removed right after the previous one: same anchor
                lines.insert(last[1] + 1, line)
                last = (last[0], last[1] + 1)
                k = last[1] + 1
                continue
            j = k
            while j + 1 < len(lines) and not (lines[j] == p2 and lines[j + 1] == p1):
                j += 1
            if j + 1 >= len(lines):
                last = None
                continue
            lines.insert(j + 2, line)
            last = ((p2, p1), j + 2)
            k = j + 3
        t = '\n'.join(lines)
    return t


def apply_text(t, conv):
    """(new text, removed stage lines [[the line two before, the line before, line]], cut bodies {name: body})"""
    lines = t.split('\n')
    kept, removed = [], []
    for l in lines:
        if STAGE_LINE.match(l):
            removed.append([kept[-2] if len(kept) > 1 else '', kept[-1] if kept else '', l])
        else:
            kept.append(l)
    if removed:
        t = '\n'.join(kept)
    cut = {}

    def fn(name, body):
        if name not in conv:
            return None
        bl = body.split('\n')
        k = 1 if bl and N4.GUARD.match(bl[0]) else 0
        if k >= len(bl):
            return None
        m = A1_ADAPTER.match(bl[k])
        if not m:
            return None
        cut[name] = body
        return '\n'.join(bl[:k]) + ('\n' if k else '') + '    ' + m.group(1) + MARK + '\n'
    t = rewrite(t, fn)
    return t, removed, cut


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--undo', action='store_true')
    ap.add_argument('--check', action='store_true', help='count, write nothing')
    ap.add_argument('files', nargs='+')
    a = ap.parse_args()
    arch = load_archive()
    conv = set() if a.undo else converted_a1()
    nb = nl = 0
    for p in sorted(set(a.files)):
        key = os.path.relpath(os.path.abspath(p), REPO)
        old = open(p, errors='surrogateescape').read()
        text = undo_text(old, key, arch)  # put back first (idempotent)
        if a.undo:
            if not a.check and text != old:
                open(p, 'w', errors='surrogateescape').write(text)
            continue
        new, removed, cut = apply_text(text, conv)
        nb += len(cut)
        nl += len(removed)
        if a.check:
            continue
        arch['bodies'].update(cut)
        if removed:
            arch['lines'][key] = removed
        else:
            arch['lines'].pop(key, None)
        if new != old:
            open(p, 'w', errors='surrogateescape').write(new)
    if a.undo:
        return
    if not a.check:
        save_archive(arch)
    print('z3a_copies: %d lifted copies of Z2 natives cut to their adapter, %d stage A12-A14 lines removed' % (nb, nl),
          file=sys.stderr)


if __name__ == '__main__':
    main()
