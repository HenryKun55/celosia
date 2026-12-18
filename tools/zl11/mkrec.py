#!/usr/bin/env python3
"""mkrec.py (round ZL11, docs/decomp_zl11.md): turn a SNAPSHOT of the tree into the Mac recorder build of real native calls.

  mkrec.py <snapshot> <list>

<list>: hex addresses (first column, '#' comments): the natives to record. In the snapshot (never a worktree's own files):
  - game/overrides/zl11_rec.h / zl11_rec.cpp (tools/zl11/) and zl11_list.inc (ZL11_COUNT, kAddr[]);
  - ZL11_HOOK(idx, address, the arguments put in the registers the native's entry reads them from) as the first line of each listed native's
    body (nb_native_*.cpp, nb_inline.h); the registers come from the native's entry (Entry e(c, 0x..u); ... nb::<name>(e.i(4), e.f(12), ...));
  - the runtime's fread / fwrite into guest RAM through a host buffer (zl11io_fread / zl11io_fwrite), the guest RAM 16 KB aligned (the Mac's
    page: the recorder write-protects it).
Prints how many natives got a hook and why the others did not.
"""
import os
import re
import shutil
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))


def split_top(s):
    out, d, cur = [], 0, ''
    for ch in s:
        if ch in '<([{':
            d += 1
        elif ch in '>)]}':
            d -= 1
        if ch == ',' and d == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def call_args(s, i):
    """s[i] == '(': the text between it and its matching ')'"""
    d = 0
    for j in range(i, len(s)):
        if s[j] == '(':
            d += 1
        elif s[j] == ')':
            d -= 1
            if d == 0:
                return s[i + 1:j]
    return None


def main():
    snap, lst = sys.argv[1], sys.argv[2]
    if '/.claude/worktrees/agent-' in os.path.abspath(snap) and '/build/' not in os.path.abspath(snap):
        sys.exit('mkrec: %s is a worktree, not a snapshot' % snap)
    ov = os.path.join(snap, 'game/overrides')
    want = []
    for l in open(lst):
        if l.strip() and l[0] != '#':
            want.append(int(l.split()[0], 16))
    files = sorted(n for n in os.listdir(ov) if re.fullmatch(r'nb_native_\d+\.cpp', n)) + ['nb_inline.h']
    txt = {n: open(os.path.join(ov, n)).read() for n in files}
    # the entries: address -> (name, kinds of the arguments)
    ent = {}
    for n in files:
        for m in re.finditer(r'Entry e\(c, 0x([0-9a-f]+)u\);(.*)', txt[n]):
            a = int(m.group(1), 16)
            rest = m.group(2)
            k = re.search(r'nb::(\w+)\(', rest)
            if not k:
                continue
            args = split_top(call_args(rest, k.end() - 1) or '')
            kinds = []
            for x in args:
                q = re.fullmatch(r'e\.([ilf])\((\d+)\)', x)
                if not q:
                    break
                kinds.append((q.group(1), int(q.group(2))))
            ent[a] = (k.group(1), kinds)
    idx, hooked, why = {}, 0, {}
    for a in want:
        if a not in ent:
            why[a] = 'no entry'
            continue
        name, kinds = ent[a]
        hit = None
        for n in files:
            m = re.search(r'(?m)^// %s \(0x%x\)\n((?:[^\n{]*\n)*?)\{\n' % (re.escape(name), a), txt[n])
            if m:
                hit = (n, m)
                break
        if not hit:
            why[a] = 'no definition'
            continue
        n, m = hit
        sig = m.group(1).replace('\n', ' ')
        sm = re.search(r'\b%s\((.*)\)\s*$' % re.escape(name), sig.strip())
        if not sm:
            why[a] = 'signature not read'
            continue
        ps = split_top(sm.group(1))
        names = []
        for p in ps:
            q = re.search(r'(\w+)\s*$', p)
            names.append((q.group(1) if q else None, '&' in p))
        ins = [x for x in names if not x[1]]
        if len(ins) < len(kinds) or any(x[0] is None for x in ins[:len(kinds)]):
            why[a] = 'arguments do not match the entry (%d params, %d registers)' % (len(ins), len(kinds))
            continue
        i = len(idx)
        idx[a] = i
        cast = {'i': '(uint32_t)', 'l': '(uint64_t)', 'f': '(float)'}
        fill = ' '.join('zl11::put(zr_, %d, %s(%s));' % (r, cast[k], ins[j][0]) for j, (k, r) in enumerate(kinds))
        hook = '    ZL11_HOOK(%d, 0x%xu, %s)\n' % (i, a, fill)
        t = txt[n]
        txt[n] = t[:m.end()] + hook + t[m.end():]
        hooked += 1
    for n in files:
        t = txt[n]
        if 'ZL11_HOOK(' in t and '#include "zl11_rec.h"' not in t and n != 'nb_inline.h':  # (nb_inline.h is included inside namespace nb: nb_native.h
            t = '#include "zl11_rec.h"\n' + t                                                     # includes the header first)
        open(os.path.join(ov, n), 'w').write(t)
    p = os.path.join(ov, 'nb_native.h')
    t = open(p).read()
    if '#include "zl11_rec.h"' not in t:
        open(p, 'w').write('#include "zl11_rec.h"\n' + t)
    order = sorted(idx, key=lambda a: idx[a])
    with open(os.path.join(ov, 'zl11_list.inc'), 'w') as f:
        f.write('#define ZL11_COUNT %d\nstatic const uint32_t kAddr[] = {%s};\n' % (max(1, len(order)), ', '.join('0x%xu' % a for a in order) or '0u'))
    for x in ('zl11_rec.h', 'zl11_rec.cpp'):
        shutil.copy(os.path.join(TOOLS, x), os.path.join(ov, x))
    # the runtime's file I/O into guest RAM
    rt = os.path.join(snap, 'PS2Recomp/ps2xRuntime/src/lib')
    decl = 'extern "C" size_t zl11io_fread(void *, size_t, size_t, FILE *); extern "C" size_t zl11io_fwrite(const void *, size_t, size_t, FILE *); // (round ZL11 recorder)\n'
    for rel, subs in (('ps2_iop_host.cpp', [('std::fread(destination', 'zl11io_fread(destination')]),
                      ('ps2_vfs.cpp', [('std::fread(destination', 'zl11io_fread(destination'), ('std::fwrite(source', 'zl11io_fwrite(source')]),
                      ('Kernel/Stubs/MemoryCard.cpp', [('std::fread(dst', 'zl11io_fread(dst'), ('std::fwrite(src', 'zl11io_fwrite(src')]),
                      ('Kernel/Stubs/LibC.cpp', [('::fread(hostPtr', 'zl11io_fread(hostPtr'), ('::fwrite(hostPtr', 'zl11io_fwrite(hostPtr')])):
        p = os.path.join(rt, rel)
        t = open(p).read()
        for o, nw in subs:
            assert t.count(o) == 1, (rel, o, t.count(o))
            t = t.replace(o, nw)
        i = [m.end() for m in re.finditer(r'(?m)^#include [<"][^\n]*\n', t)][-1]
        t = t[:i] + '#include <cstdio>\n' + decl + t[i:]
        open(p, 'w').write(t)
    p = os.path.join(rt, 'ps2_memory.cpp')
    t = open(p).read()
    o = 'const std::align_val_t kRdramAlignment{4096};'
    assert t.count(o) == 1
    open(p, 'w').write(t.replace(o, 'const std::align_val_t kRdramAlignment{16384}; /* (round ZL11 recorder: the Mac page) */'))
    print('mkrec: %d of %d natives hooked' % (hooked, len(want)))
    from collections import Counter
    for k, v in Counter(why.values()).most_common():
        print('  not hooked: %d %s' % (v, k))
    with open(os.path.join(snap, 'zl11_nohook.txt'), 'w') as f:
        for a in sorted(why):
            f.write('%08x %s\n' % (a, why[a]))


if __name__ == '__main__':
    main()
