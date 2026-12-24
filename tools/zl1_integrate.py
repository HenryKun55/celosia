#!/usr/bin/env python3
"""zl1_integrate.py: round ZL1b (docs/decomp_zl1b.md): natives that tools/nb_decomp.py wrote for a SUBSET of the table functions, put into
this tree beside the NB apply's natives without regenerating the shared files (nb_native_*.cpp, nb_native.h, nb_structs.h, nb_bound.*).

  zl1_integrate.py <scratch tree> <tag>

<scratch tree>: a copy of this tree's tools / docs / game/overrides (PS2Recomp and build linked) where
  `nb_decomp.py --co --only <addresses> --write <pickle>` ran: its game/overrides/nb_native_*.cpp, nb_native.h, nb_inline.h, nb_structs.h,
  nb_bound.h / .cpp and docs/nb1_native.txt / nb1_outs.txt hold the subset only (tools/nb_unittest.py ran there on the same text).
<tag>: the files' and the namespace's name (zl1b -> namespace nb::zl1b, nb_zl1b.h, nb_zl1b_bound.cpp, nb_zl1b_NN.cpp).

What it writes here (the generated text unchanged but for the namespace and the includes):
  nb_<tag>.h            the subset's structs, globals (g::), boundary wrappers (z2c:: / host:: / slot::) and declarations, inside
                        namespace nb::<tag>; each inner namespace also names the NB apply's one (using namespace), so names only
                        nb_rt.h has (slot::reg, slot::vufile, ...) are found
  nb_<tag>_bound.cpp    the wrappers' bodies
  nb_<tag>_NN.cpp       the natives and the function table's entries (lift_d1::<name> and <name>_0x<addr>, as nb_apply's rule)
and then, as tools/nb_apply.py does for its rows: the lifted definitions of the subset deleted from the decomp_liftd*.cpp batches
(their registrations stay: the entry defines the same symbol), the generated symbols added to game/runner_native.txt and taken out
of game/runner_dead.txt, the subset's rows inserted into docs/nb1_native.txt / nb1_outs.txt (sorted by address).
Idempotent. The natives call functions outside the subset through their table slots (slot::), as the NB natives call hand slots.
"""
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
OV = os.path.join(REPO, 'game/overrides')
sys.path.insert(0, TOOLS)
import n4_native as N4  # noqa: E402


def body_of(text, name):
    """the text between `namespace nb\\n{` and its closing brace at column 0 (the last line `}`)"""
    i = text.index('namespace nb\n{\n') + len('namespace nb\n{\n')
    j = text.rindex('\n}')
    return text[i:j + 1]


def using(text, inner):
    """each `namespace X\\n{` of a block: + using namespace ::nb::X; (qualified lookup falls back to the NB apply's names)"""
    return re.sub(r'(?m)^namespace (\w+)( //[^\n]*)?\n\{\n', lambda m: 'namespace %s%s\n{\nusing namespace ::nb::%s;\n' % (m.group(1), m.group(2) or '', m.group(1))
                  if m.group(1) in inner else m.group(0), text)


def put(p, t):
    old = open(p).read() if os.path.exists(p) else None
    if old != t:
        open(p, 'w').write(t)
        return 1
    return 0


def main():
    src, tag = sys.argv[1], sys.argv[2]
    so = os.path.join(src, 'game/overrides')
    head = '// %s: round ZL1b (tools/nb_decomp.py --only, tools/zl1_integrate.py; docs/decomp_zl1b.md). Generated: do not edit.\n'
    inner = ('g', 'z2c', 'host', 'slot')
    st = open(os.path.join(so, 'nb_structs.h')).read()
    bh = open(os.path.join(so, 'nb_bound.h')).read()
    nh = open(os.path.join(so, 'nb_native.h')).read()
    inl = open(os.path.join(so, 'nb_inline.h')).read()
    decls = body_of(nh, 'nb_native.h').replace('#include "nb_inline.h"\n', '')
    inl = inl.split('\n', 1)[1] if inl.startswith('//') else inl
    h = [head % ('nb_%s.h' % tag), '#pragma once\n#include "nb_native.h"\n\nnamespace nb\n{\nnamespace %s\n{\n' % tag]
    h.append('// the objects and globals (nb_decomp.py nb_structs.h)\n' + using(body_of(st, 'nb_structs.h'), inner))
    # (the declarations nb_bound.h has of nb_rt.cpp's functions, slot::reg / freg / dyn, stay the NB apply's: found through the using)
    bc = open(os.path.join(so, 'nb_bound.cpp')).read()
    defined = set(re.findall(r'(?m)^[A-Za-z][^\n;]*? (\w+)\([^\n;]*\) \{', bc))
    bb = '\n'.join(l for l in body_of(bh, 'nb_bound.h').split('\n')
                   if not (re.match(r'^[A-Za-z][\w:<> ]*[ &*](\w+)\(.*\);', l) and re.match(r'^[A-Za-z][\w:<> ]*[ &*](\w+)\(', l).group(1) not in defined))
    h.append('// the boundary (nb_decomp.py nb_bound.h)\n' + using(bb, inner))
    h.append('// the natives (nb_decomp.py nb_native.h)\n' + decls + ('\n' + inl if inl.strip() else ''))
    h.append('}\n}\n')
    n = put(os.path.join(OV, 'nb_%s.h' % tag), '\n'.join(h))
    b = bc.split('\n', 1)[1].replace('#include "nb_bound.h"\n', '#include "nb_%s.h"\n' % tag)
    b = b.replace('namespace nb\n{\n', 'namespace nb\n{\nnamespace %s\n{\n' % tag, 1)
    b = b.rstrip('\n') + '\n}\n'
    n += put(os.path.join(OV, 'nb_%s_bound.cpp' % tag), head % ('nb_%s_bound.cpp' % tag) + b)
    names = set()
    k = 0
    for f in sorted(os.listdir(so)):
        if not re.fullmatch(r'nb_native_\d+\.cpp', f):
            continue
        t = open(os.path.join(so, f)).read().split('\n', 1)[1]
        t = t.replace('#include "nb_native.h"\n', '#include "nb_%s.h"\n' % tag, 1)
        t = t.replace('namespace nb\n{\n', 'namespace nb\n{\nnamespace %s\n{\n' % tag, 1)
        t = t.replace('\n}\n\n#ifndef NB_UNITTEST', '\n}\n}\n\n#ifndef NB_UNITTEST', 1)
        t = re.sub(r'\bnb::(\w+)\(', r'nb::%s::\1(' % tag, t)
        nm = 'nb_%s_%02d.cpp' % (tag, k)
        k += 1
        n += put(os.path.join(OV, nm), head % nm + t)
    for f in os.listdir(OV):
        m = re.fullmatch(r'nb_%s_(\d+)\.cpp' % tag, f)
        if m and int(m.group(1)) >= k:
            os.remove(os.path.join(OV, f))
    # the rows
    rows = [l for l in open(os.path.join(src, 'docs/nb1_native.txt')) if l[0] != '#']
    outs = [l for l in open(os.path.join(src, 'docs/nb1_outs.txt')) if l[0] != '#']
    for name, lines in (('nb1_native.txt', rows), ('nb1_outs.txt', outs)):
        p = os.path.join(REPO, 'docs', name)
        old = open(p).read().split('\n')
        have = {l.split()[0] for l in old if l and l[0] != '#'}
        hd = [l for l in old if l.startswith('#')]
        body = [l for l in old if l and l[0] != '#'] + [l.rstrip('\n') for l in lines if l.split()[0] not in have]
        body.sort(key=lambda l: int(l.split()[0], 16))
        n += put(p, '\n'.join(hd + body) + '\n')
    lift, syms = {}, set()
    for l in rows:
        p = l.split()
        if p[2].startswith('lift_d1::'):
            lift[p[2].split('::')[1]] = int(p[0], 16)
        syms.add(p[3])
    gone = 0
    for f in sorted(os.listdir(OV)):
        if not re.match(r'decomp_liftd\d+_\d+\.cpp$', f):
            continue
        p = os.path.join(OV, f)
        t = open(p).read()
        out, pos = [], 0
        for m in N4.FUNC.finditer(t):
            if m.group(1) == m.group(4) and m.group(4) in lift and lift[m.group(4)] == int(m.group(2), 16):
                out.append(t[pos:m.start()])
                pos = m.end()
                if t[pos:pos + 1] == '\n':
                    pos += 1
                gone += 1
        n += put(p, ''.join(out) + t[pos:])
    np = os.path.join(REPO, 'game/runner_native.txt')
    L = open(np).read().split('\n')
    hd = [l for l in L if l.startswith('#')]
    have = {l.strip() for l in L if l.strip() and l[0] != '#'}
    n += put(np, '\n'.join(hd + sorted(have | syms)) + '\n')
    dp = os.path.join(REPO, 'game/runner_dead.txt')
    old = open(dp).read()
    n += put(dp, '\n'.join(x for x in old.split('\n') if x.strip() not in syms))
    print('zl1_integrate: %d natives, %d lifted definitions deleted, %d files changed' % (len(rows), gone, n))


if __name__ == '__main__':
    main()
