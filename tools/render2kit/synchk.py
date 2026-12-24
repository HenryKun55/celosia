#!/usr/bin/env python3
# synchk.py <build dir> <file substring> <worktree file> (RENDER2): the build's own compile command for one file, run with
# -fsyntax-only on the worktree's copy (a quick check before a full build).
import json, shlex, subprocess, sys
bd, sub, wt = sys.argv[1:4]
for e in json.load(open(bd + '/compile_commands.json')):
    if sub in e['file']:
        a = shlex.split(e['command'])
        out = []
        skip = False
        for x in a:
            if skip:
                skip = False
                continue
            if x == '-o':
                skip = True
                continue
            if x == '-c':
                continue
            if x == e['file']:
                x = wt
            out.append(x)
        out.append('-fsyntax-only')
        r = subprocess.run(out, cwd=e['directory'], capture_output=True, text=True)
        print(r.stderr[-6000:])
        print('exit', r.returncode)
        break
