#!/usr/bin/env python3
"""mkgenrec.py (round ZL13 (from ZL12), docs/decomp_zl12.md): the recorder of real calls on the RECOMPILED side (ZL11's tools/zl11/mkrec.py hooks the natives).

  mkgenrec.py <snapshot> <runner copy> <list>

<snapshot>: a copy of the tree (game/, PS2Recomp/) in which the listed functions run their recompiled bodies (ZL11's release: they were returned).
<runner copy>: a copy of the runner directory (build/agent-scratch/x1/runner); each listed function's <name>_0x<addr>.cpp gets, at the top of the
body, ZL12_GHOOK(idx, addr): when the body is entered at its first address (ctx->pc == addr, not a resume), the call is recorded by
tools/zl11/zl11_rec.cpp exactly as a hooked native's is (the thread's register file: the arguments are already in it), the guest RAM pages
THIS body touches as they were at the call. A native recorder (ZL11) captures the pages the native touched; the recompiled body may read
others (fields the native does not need), which the replay then took from the window's dump, up to 300 frames old.
The runtime patches (fread / fwrite through a host buffer, 16 KB aligned RAM) and zl11_rec.* come from mkrec.py run on the snapshot with
an empty list; zl11_list.inc is then written for this list.
"""
import os
import re
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))


def main():
    snap, run, lst = sys.argv[1:4]
    want = []
    for l in open(lst):
        if l.strip() and l[0] != '#':
            want.append(int(l.split()[0], 16))
    empty = os.path.join(snap, 'zl12_empty.txt')
    open(empty, 'w').write('# none\n')
    subprocess.check_call([sys.executable, os.path.join(TOOLS, '..', 'zl11', 'mkrec.py'), snap, empty])
    ov = os.path.join(snap, 'game/overrides')
    files = {}
    for n in os.listdir(run):
        m = re.search(r'_0x([0-9a-f]+)\.cpp$', n)
        if m:
            files[int(m.group(1), 16)] = n
    hdr = os.path.join(ov, 'zl11_rec.h')
    with open(hdr, 'a') as f:
        f.write('\n// round ZL13 (from ZL12) (tools/zl14/mkgenrec.py): the hook of a recompiled body, at its first address only\n'
                '#define ZL12_GHOOK(IDX, ADDR) \\\n    zl11::Guard zl11g_; \\\n'
                '    if (__builtin_expect(zl11::g_want[IDX], 0) && ctx->pc == (ADDR)) \\\n'
                '        if (zl11::Regs *zr_ = zl11::pre(IDX, ADDR)) { \\\n'
                '            for (int r_ = 4; r_ < 12; ++r_) zl11::put(zr_, r_, (uint64_t)GPR_U64(ctx, r_)); \\\n'
                '            for (int r_ = 12; r_ < 20; ++r_) zl11::put(zr_, r_, (float)ctx->f[r_]); \\\n'
                '            if (zl11::go(IDX, zr_)) zl11g_.idx = IDX; }\n')
    # (the argument registers a0..t3, f12..f19 as they are: go() keys "seen already in this window" on the registers put; without them
    # every call of a window looked the same and only one was recorded)
    order, why = [], {}
    for a in want:
        n = files.get(a)
        if not n:
            why[a] = 'no generated file'
            continue
        p = os.path.join(run, n)
        t = open(p).read()
        m = re.search(r'(?m)^void \w+_0x%x\(uint8_t\* rdram, R5900Context\* ctx, PS2Runtime \*runtime\) \{\n' % a, t)
        if not m:
            why[a] = 'no definition'
            continue
        i = len(order)
        order.append(a)
        t = '#include "%s"\n' % hdr + t[:m.end()] + '    ZL12_GHOOK(%d, 0x%xu)\n' % (i, a) + t[m.end():]
        open(p, 'w').write(t)
    with open(os.path.join(ov, 'zl11_list.inc'), 'w') as f:
        f.write('#define ZL11_COUNT %d\nstatic const uint32_t kAddr[] = {%s};\n' % (max(1, len(order)), ', '.join('0x%xu' % a for a in order) or '0u'))
    print('mkgenrec: %d of %d recompiled bodies hooked' % (len(order), len(want)))
    for a in sorted(why):
        print('  not hooked: %08x %s' % (a, why[a]))


if __name__ == '__main__':
    main()
