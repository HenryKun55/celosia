#!/usr/bin/env python3
"""z2_types.py: round Z2's struct layouts from the field census (docs/z2_census.tsv -> game/overrides/z2_structs.h;
docs/zero_ps2_plan.md section 2 option (a), docs/decomp_z2_views.md).

One struct per census class with at least one field at a non-negative offset: the PS2 layout (packed, so every offset is
exactly the guest's; every member's offset static_assert'ed), named S<class> (4 digits or more). Members are named by
type and offset: u8_/u16_/u32_/u64_/f32_/q128_<offset hex 4>; a 32-bit field whose loaded value is used as a base in
some function (a census F node) is a pointer: `gptr<S<target>> p_<off>` (a 32-bit guest address: data model (a), the
arena; the flip to a host pointer is tier T7). Accesses that overlap (two widths or kinds at one offset, or a field inside
another) become one anonymous union of anonymous structs (each a padding run and the member), so every member keeps its
exact offset. Unaligned accesses (lwl / lwr / ldl / ldr) are not fields.

The header is compiled in one translation unit (z2_native.cpp: the static_asserts); the natives reach fields through the
views (z2_views.inc, tools/z2_rewrite.py), whose offsets are asserted against these members there.

Usage: z2_types.py [--census docs/z2_census.tsv] [--out game/overrides/z2_structs.h]
"""
import argparse
import collections
import hashlib
import json
import os
import re

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
REVIEWS = os.path.join(REPO, 'docs/z2_layout_reviews.json')
TYPES = {(1, 'i'): 'uint8_t', (2, 'i'): 'uint16_t', (4, 'i'): 'uint32_t', (8, 'i'): 'uint64_t', (4, 'f'): 'float', (16, 'v'): 'q128'}
PFX = {(1, 'i'): 'u8', (2, 'i'): 'u16', (4, 'i'): 'u32', (8, 'i'): 'u64', (4, 'f'): 'f32', (16, 'v'): 'q128'}


def sname(i):
    return 'S%04d' % i


def mname(off, w, k):
    return '%s_%04x' % (PFX[(w, k)], off)


def read_census(path):
    """class -> {(off, w, k)}, class -> {off: target class}, class -> nodes count, (addr, reg) -> class"""
    regs = {}
    fields = collections.defaultdict(set)
    ptrs = collections.defaultdict(dict)
    node_class = {}
    fnodes = []
    acc = []
    dacc = []
    for line in open(path):
        if line.startswith('K '):
            p = line.split()
            c = int(p[1])
            for n in p[4:]:
                node_class[n] = c
                if n.startswith('F:'):
                    _, oc, off = n.split(':')
                    fnodes.append((int(oc), int(off, 16), c))
        elif line.startswith('A '):
            p = line.split()
            acc.append((p[1], p[2], int(p[3]), int(p[4]), p[5]))
        elif line.startswith('D '):
            p = line.split()
            dacc.append((p[1], p[2], int(p[3]), int(p[4]), int(p[5]), p[6]))
    for addr, reg, off, w, k in acc:
        c = node_class.get('P:%s:%s' % (addr, reg))
        if c is not None and off >= 0 and (w, k) in TYPES:
            fields[c].add((off, w, k))
    for addr, reg, off, off2, w, k in dacc:
        c = node_class.get('P:%s:%s' % (addr, reg))
        if c is not None and off >= 0:
            fields[c].add((off, 4, 'i'))
    for oc, off, tc in fnodes:
        if off < 0x80000000:
            ptrs[oc][off] = tc
            fields[oc].add((off, 4, 'i'))
    # a pointer field's target class gets the one-dereference accesses' fields
    for addr, reg, off, off2, w, k in dacc:
        c = node_class.get('P:%s:%s' % (addr, reg))
        if c is None or off < 0:
            continue
        t = ptrs[c].get(off)
        if t is not None and off2 >= 0 and (w, k) in TYPES:
            fields[t].add((off2, w, k))
    return fields, ptrs, node_class


def layout_review_signature(i, fields, ptrs, node_class):
    # Class IDs are local to a census. Bind the review to the actual layout inputs.
    inputs = {
        'class_id': i,
        'nodes': sorted(node for node, class_id in node_class.items() if class_id == i),
        'accesses': sorted(fields.get(i, ())),
        'pointers': sorted(ptrs.get(i, {}).items()),
    }
    payload = json.dumps(inputs, sort_keys=True, separators=(',', ':')).encode('utf-8')
    return hashlib.sha256(payload).hexdigest()


def read_layout_reviews(path, fields, ptrs, node_class):
    try:
        with open(path, encoding='utf-8') as source:
            document = json.load(source)
    except FileNotFoundError:
        return {}
    if not isinstance(document, dict) or document.get('schema_version') != 1:
        raise ValueError('Expected layout review schema version 1')
    reviews = document.get('layouts')
    if not isinstance(reviews, list):
        raise ValueError('Expected a layouts list in the layout review manifest')

    matched = {}
    for review in reviews:
        if not isinstance(review, dict):
            raise ValueError('Expected each layout review to be an object')
        i = review.get('class_id')
        if type(i) is not int or i < 0:
            raise ValueError('Expected a nonnegative layout review class ID')
        executable = review.get('executable_sha256')
        if not isinstance(executable, str) or not re.fullmatch(r'[0-9a-f]{64}', executable):
            raise ValueError(f'Invalid executable SHA-256 for {sname(i)}')
        signatures = review.get('layout_signatures')
        if not isinstance(signatures, list) or not signatures or any(
                not isinstance(signature, str) or not re.fullmatch(r'[0-9a-f]{64}', signature)
                for signature in signatures):
            raise ValueError(f'Invalid layout signatures for {sname(i)}')
        if i not in fields or layout_review_signature(i, fields, ptrs, node_class) not in signatures:
            continue
        if i in matched:
            raise ValueError(f'Multiple matching layout reviews for {sname(i)}')

        accesses = review.get('corroborated_accesses')
        if not isinstance(accesses, list):
            raise ValueError(f'Expected a corroborated access list for {sname(i)}')
        corroborated = set()
        for access in accesses:
            if (not isinstance(access, list) or len(access) != 3 or type(access[0]) is not int
                    or type(access[1]) is not int or not isinstance(access[2], str)):
                raise ValueError(f'Invalid corroborated access for {sname(i)}')
            shape = tuple(access)
            if shape not in fields[i]:
                raise ValueError(f'Corroborated access {shape!r} is absent from {sname(i)}')
            corroborated.add(shape)
        matched[i] = corroborated
    return matched


def layout(i, fs, ptrs, known, corroborated=None):
    """C++ text of struct S<i>"""
    items = sorted(fs)
    # clusters of overlapping [off, off + w)
    clusters = []
    for off, w, k in items:
        if clusters and off < clusters[-1][1]:
            clusters[-1][1] = max(clusters[-1][1], off + w)
            clusters[-1][2].append((off, w, k))
        else:
            clusters.append([off, off + w, [(off, w, k)]])
    lines = ['struct __attribute__((packed, may_alias)) %s' % sname(i), '{']
    asserts = []
    pos = 0
    npad = 0

    def member(off, w, k):
        t = ptrs.get(off) if (w, k) == (4, 'i') else None
        if t is not None and t in known:
            return 'gptr<%s> p_%04x' % (sname(t), off), 'p_%04x' % off
        return '%s %s' % (TYPES[(w, k)], mname(off, w, k)), mname(off, w, k)

    def access_note(shape):
        if corroborated is None:
            return ''
        if shape in corroborated:
            return ' // T2 access corroborated'
        return ' // T2 access pending'

    for start, end, mem in clusters:
        if start > pos:
            lines.append('    uint8_t _pad%d[0x%x];' % (npad, start - pos))
            npad += 1
        if len(mem) == 1:
            decl, name = member(*mem[0])
            lines.append('    %s;%s' % (decl, access_note(mem[0])))
            asserts.append((name, mem[0][0]))
        else:
            lines.append('    union')
            lines.append('    {')
            seen = set()
            for off, w, k in mem:
                decl, name = member(off, w, k)
                if name in seen:
                    continue
                seen.add(name)
                note = access_note((off, w, k))
                if off == start:
                    lines.append('        %s;%s' % (decl, note))
                else:
                    lines.append('        struct __attribute__((packed)) { uint8_t _pad%d[0x%x]; %s; };%s'
                                 % (npad, off - start, decl, note))
                    npad += 1
                asserts.append((name, off))
            lines.append('    };')
        pos = max(pos, end)
    lines.append('};')
    for name, off in asserts:
        lines.append('static_assert(offsetof(%s, %s) == 0x%x, "%s.%s");' % (sname(i), name, off, sname(i), name))
    return lines, pos


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--census', default=os.path.join(REPO, 'docs/z2_census.tsv'))
    ap.add_argument('--out', default=os.path.join(REPO, 'game/overrides/z2_structs.h'))
    a = ap.parse_args()
    fields, ptrs, node_class = read_census(a.census)
    try:
        reviews = read_layout_reviews(REVIEWS, fields, ptrs, node_class)
    except (OSError, ValueError) as exc:
        ap.error(str(exc))
    known = {c for c, fs in fields.items() if any(off >= 0 for off, w, k in fs)}
    out = [
        '// z2_structs.h: round Z2\'s struct layouts (tools/z2_types.py from docs/z2_census.tsv; docs/decomp_z2_views.md). Generated: do not edit.',
        '// One struct a census class (the parameters joined through call arguments): the PS2 layout, packed (every offset the',
        '// guest\'s, static_assert\'ed), members by type and offset; pointer fields are gptr<S> (a 32-bit guest address in the',
        '// arena: data model (a), docs/zero_ps2_plan.md section 2). Compiled in z2_native.cpp only.',
        '#pragma once',
        '#include <cstddef>',
        '#include <cstdint>',
        '',
        'namespace z2s',
        '{',
        '    struct __attribute__((packed, may_alias)) q128 { uint64_t lo, hi; };',
        '    template <class T> struct __attribute__((packed, may_alias)) gptr { uint32_t a; }; // a guest address of a T',
        '    static_assert(sizeof(gptr<q128>) == 4, "gptr is 32 bits");',
    ]
    for i in sorted(known):
        out.append('    struct %s;' % sname(i))
    nstruct = nfield = 0
    for i in sorted(known):
        fs = [f for f in fields[i] if f[0] >= 0]
        lines, size = layout(i, fs, ptrs[i], known, reviews.get(i))
        out.append('')
        out.extend('    ' + l for l in lines)
        nstruct += 1
        nfield += len(fs)
    out.append('}')
    out.insert(4, '// %d structs, %d fields.' % (nstruct, nfield))
    with open(a.out, 'w') as f:
        f.write('\n'.join(out) + '\n')
    print('%s: %d structs, %d fields' % (a.out, nstruct, nfield))


if __name__ == '__main__':
    main()
