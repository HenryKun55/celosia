#!/usr/bin/env python3
"""z1b_n4.py [--undo] [--check] <lifted batches ...>: round Z1b, the N4b native-entry copies that never run by default and
N4b's check-build macros out of the lifted batches (docs/decomp_z1b.md, group 2).

1. A1's typed sites. tools/typed_lift.py wraps an N4b site (tools/n4_native.py) of an A1 typed function as

       /*a1*/ if (PS2_EXPECT(A1_ON, 1) && PS2_N4_FAST(S, K)) { typed call } else /*a1e*/ if (PS2_N4_FAST(S, K)) { native
       entry K_n4 } else { the call as it was } // n4

   The middle branch runs only when the first one's test fails while PS2_N4_FAST(S, K) holds, i.e. only when A1_ON is
   false (SOTC_A1TYPED=0, the kill switch; A1 is on by default: g_a1Typed, switch a1typed). PS2_N4_FAST reads the slot,
   the host stack pointer and the NOCHK floor, none of which changes between the two tests. So by default the native
   entry at these sites never runs; this pass removes the middle branch (`else /*a1e*/ { the call as it was }`): with
   A1 off the site makes the whole call through the table (the slot's holder) instead.
2. N4b's check-build macros PS2_N4_ARG(...), PS2_N4_KEEP(...), PS2_N4_COUNT(): ((void)0) unless PS2X_N4_CHECK=1, a
   compile-time check build no build sets (sotc_decomp.h). Removed everywhere in the batches.
3. The native entries `static inline ... F_n4(...)` of a batch's N4 block that no site of the batch calls any more.

Exact by construction for the defaults (1: a branch that cannot run; 2: empty macros; 3: unreferenced inline functions).
The changed lines and the removed entries are kept in tools/z1b_n4_archive.json.xz (generator input, not compiled):
tools/lift_d1.py runs this tool with --undo before every other undo (the text back as tools/z1_fallback.py, typed_lift.py
and n4_native.py wrote it) and without it after tools/z1_fallback.py, so a regenerated batch comes out the same.
Idempotent: a batch already done is first put back from the archive.
"""
import argparse
import json
import lzma
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
ARCHIVE = os.path.join(TOOLS, 'z1b_n4_archive.json.xz')
BLOCK_BEGIN = '// N4 native entries (tools/n4_native.py; docs/native_n4b.md)\n'
BLOCK_END = '// N4 native entries end\n'
SITE_MARK = ' // n4'
A1_HEAD = re.compile(r'^\s*/\*a1\*/ if \(PS2_EXPECT\(A1_ON, 1\) && PS2_N4_FAST\(')
MID = ' else /*a1e*/ if (PS2_N4_FAST('
MACRO = re.compile(r'PS2_N4_(?:ARG|KEEP)\(')
COUNT = 'PS2_N4_COUNT(); '
ENTRY = re.compile(r'^static inline \w+ (\w+_n4)\(', re.M)


def close_paren(s, i):
    """index of the ')' matching s[i] == '('"""
    d = 0
    for j in range(i, len(s)):
        c = s[j]
        if c == '(':
            d += 1
        elif c == ')':
            d -= 1
            if d == 0:
                return j
        elif c == '"':
            j2 = s.index('"', j + 1)
            if s[j + 1:j2].count('(') or s[j + 1:j2].count(')'):
                raise ValueError('paren in a string')
    raise ValueError('unbalanced (')


def close_brace(s, i):
    """index of the '}' matching s[i] == '{'"""
    d = 0
    for j in range(i, len(s)):
        c = s[j]
        if c == '{':
            d += 1
        elif c == '}':
            d -= 1
            if d == 0:
                return j
    raise ValueError('unbalanced {')


def fast_args(s, i):
    """s[i:] starts right after 'PS2_N4_FAST(': the argument text"""
    j = close_paren(s, i - 1)
    return s[i:j], j


def strip_macros(line):
    out = []
    k = 0
    for m in MACRO.finditer(line):
        if m.start() < k:
            continue
        j = close_paren(line, m.end() - 1)
        if not line.startswith(';', j + 1):
            raise ValueError('macro not a statement')
        e = j + 2
        if line.startswith(' ', e):
            e += 1
        out.append(line[k:m.start()])
        k = e
    out.append(line[k:])
    s = ''.join(out)
    return s.replace(COUNT, '').replace('PS2_N4_COUNT();', '')


def fix_site(line):
    """A1's site: the middle (native entry) branch out. None when the line is not of that form."""
    m = A1_HEAD.match(line)
    if not m or not line.endswith(SITE_MARK):
        return None
    a1args, _ = fast_args(line, m.end())
    i = line.find(MID)
    if i < 0:
        return None
    args, j = fast_args(line, i + len(MID))
    if args != a1args:
        raise ValueError('A1 and N4 tests differ: %s / %s' % (a1args, args))
    if not line.startswith(') {', j + 1):
        raise ValueError('no block after the N4 test')
    b = j + 3
    e = close_brace(line, b)
    rest = line[e + 1:]
    if not rest.startswith(' else {'):
        raise ValueError('no else after the native entry block')
    return line[:i] + ' else /*a1e*/' + rest[len(' else'):]


def apply_text(text):
    lines = text.split('\n')
    changed = []
    n_sites = n_mac = 0
    for k, l in enumerate(lines):
        if 'PS2_N4_' not in l:
            continue
        new = l
        f = fix_site(new)
        if f is not None:
            new = f
            n_sites += 1
        s = strip_macros(new)
        if s != new:
            n_mac += 1
            new = s
        if new != l:
            if not new.strip():
                raise ValueError('a line became empty')
            changed.append([new, l])
            lines[k] = new
    text = '\n'.join(lines)
    removed = []
    i = text.find(BLOCK_BEGIN)
    old_block = new_block = None
    if i >= 0:
        j = text.index(BLOCK_END, i)
        old_block = text[i:j]
        body = text[i + len(BLOCK_BEGIN):j]
        rest = text[:i] + text[j:]
        ents = list(ENTRY.finditer(body))
        keep = []
        for n, m in enumerate(ents):
            end = ents[n + 1].start() if n + 1 < len(ents) else len(body)
            chunk = body[m.start():end]
            name = m.group(1)
            if re.search(r'\b' + name + r'\(', rest):
                keep.append(chunk)
            else:
                removed.append(name)
        head = body[:ents[0].start()] if ents else body
        new_block = BLOCK_BEGIN + head + ''.join(keep)
        text = text[:i] + new_block + text[j:]
    return text, changed, old_block, new_block, n_sites, n_mac, removed


def undo_text(text, rec):
    if rec.get('block_new') is not None:
        i = text.find(rec['block_new'] + BLOCK_END)
        if i < 0:
            raise ValueError('archived N4 block not found')
        text = text[:i] + rec['block_old'] + text[i + len(rec['block_new']):]
    lines = text.split('\n')
    pairs = rec['lines']
    p = 0
    for k, l in enumerate(lines):
        if p < len(pairs) and l == pairs[p][0]:
            lines[k] = pairs[p][1]
            p += 1
    if p != len(pairs):
        raise ValueError('%d of %d archived lines found' % (p, len(pairs)))
    return '\n'.join(lines)


def load_archive():
    if not os.path.exists(ARCHIVE):
        return {}
    return json.loads(lzma.decompress(open(ARCHIVE, 'rb').read()).decode())


def save_archive(arch):
    data = lzma.compress(json.dumps(arch, sort_keys=True, indent=0).encode(), preset=9)
    if not os.path.exists(ARCHIVE) or open(ARCHIVE, 'rb').read() != data:
        open(ARCHIVE, 'wb').write(data)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--undo', action='store_true')
    ap.add_argument('--check', action='store_true', help='count, write nothing')
    ap.add_argument('files', nargs='+')
    a = ap.parse_args()
    arch = load_archive()
    tot = [0, 0, 0]
    for p in a.files:
        key = os.path.relpath(os.path.abspath(p), REPO)
        text = open(p).read()
        if key in arch:  # put back first (idempotent)
            text = undo_text(text, arch[key])
            if not a.check and not a.undo:
                pass
        if a.undo:
            if key in arch:
                if not a.check:
                    open(p, 'w').write(text)
                    del arch[key]
            continue
        new, changed, ob, nb, ns, nm, rem = apply_text(text)
        tot[0] += ns
        tot[1] += nm
        tot[2] += len(rem)
        if a.check:
            continue
        if changed or rem:
            arch[key] = {'lines': changed, 'block_old': ob if rem else None, 'block_new': nb if rem else None}
        else:
            arch.pop(key, None)
        if new != open(p).read():
            open(p, 'w').write(new)
    if not a.check:
        save_archive(arch)
    if not a.undo:
        print('z1b_n4: %d A1 sites without the native-entry branch, %d lines without N4 check macros, %d native entries removed'
              % tuple(tot), file=sys.stderr)


if __name__ == '__main__':
    main()
