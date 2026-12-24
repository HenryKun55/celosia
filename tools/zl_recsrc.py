#!/usr/bin/env python3
"""zl_recsrc.py (round ZL4, docs/decomp_zl4.md): turn a build snapshot's game/overrides into the recorder build's (tools/nb_recorder.cpp,
round NB1 / ZL2): nb_recorder.cpp copied in with kAll (nb_recorder_list.inc) = the addresses of the lists, and nb1rec::install(runtime) called in
sotc_decomp.cpp after pf1tendril::install (before buildRecompiledTable / the N3 direct calls, so the recorded slots are seen as changed).

  zl_recsrc.py <snapshot>/game/overrides <list>[,<list>...]

The lists: hex addresses, one per line, '#' comments (docs/zl4_add.txt). Only a snapshot is changed (never the worktree's own files).
Run the recorder build with NB1_REC=<f1>,<f2>,<f3>,<f4> NB1_REC_FRAMES=1 NB1_REC_N=<k>: ux0:data/celosia/nb1rec.bin and nb1ram<k>.bin,
the input of tools/nb_unittest.py --rec.
"""
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))


def main():
    ov, lists = sys.argv[1], sys.argv[2]
    if '/.claude/worktrees/agent-' in os.path.abspath(ov) and '/build/' not in os.path.abspath(ov):
        sys.exit('zl_recsrc: %s is a worktree\'s own game/overrides, not a snapshot' % ov)
    addrs = []
    for p in lists.split(','):
        for l in open(p):
            if l.strip() and l[0] != '#':
                addrs.append(int(l.split()[0], 16))
    t = open(os.path.join(TOOLS, 'nb_recorder.cpp')).read()
    assert '#include "nb_recorder_list.inc"' in t, 'kAll\'s list include not found in nb_recorder.cpp'
    open(os.path.join(ov, 'nb_recorder.cpp'), 'w').write(t)
    open(os.path.join(ov, 'nb_recorder_list.inc'), 'w').write(''.join('0x%08xu,\n' % a for a in addrs))
    p = os.path.join(ov, 'sotc_decomp.cpp')
    s = open(p).read()
    if 'nb1rec::install' not in s:
        k = 'pf1tendril::install(runtime);'
        assert s.count(k) == 1, 'install point not found'
        s = s.replace(k, k + ' nb1rec::install(runtime); // (zl_recsrc.py: the recorder build)', 1)
        i = s.find('\nnamespace ')
        s = s[:i] + '\nnamespace nb1rec { void install(PS2Runtime &rt); }' + s[i:]
        open(p, 'w').write(s)
    print('zl_recsrc: %d functions recorded in %s' % (len(addrs), ov))


if __name__ == '__main__':
    main()
