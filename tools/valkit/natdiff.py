#!/usr/bin/env python3
# natdiff.py <old tree or git rev:> <new tree> [out list]: the natives new or changed (body text, its entry) between two applies:
# "// name (0xaddr)" blocks of game/overrides/nb_native_*.cpp and nb_inline.h. Prints "addr new|changed|gone name"; writes the
# new/changed addresses comma-joined to [out list] (for ut.sh).
import os, re, sys, glob, subprocess


def blocks(src):
    out = {}
    if src.endswith(':'):
        rev = src[:-1]
        names = subprocess.run(['git', 'ls-tree', '--name-only', rev, 'game/overrides/'], capture_output=True, text=True,
                               cwd=os.environ.get('GITDIR', '.')).stdout.split()
        texts = [subprocess.run(['git', 'show', '%s:%s' % (rev, n)], capture_output=True, text=True, cwd=os.environ.get('GITDIR', '.')).stdout
                 for n in names if re.search(r'nb_native_\d+\.cpp$|nb_inline\.h$', n)]
    else:
        texts = [open(p).read() for p in sorted(glob.glob(src + '/game/overrides/nb_native_*.cpp')) + [src + '/game/overrides/nb_inline.h']]
    for t in texts:
        heads = list(re.finditer(r'^// (\w+) \(0x([0-9a-f]+)\)\n', t, re.M))
        for i, h in enumerate(heads):
            end = heads[i + 1].start() if i + 1 < len(heads) else t.find('\n#ifndef NB_UNITTEST', h.end())
            body = t[h.end():end if end > 0 else len(t)]
            out[int(h.group(2), 16)] = (h.group(1), body.strip())
    return out


old, new = blocks(sys.argv[1]), blocks(sys.argv[2])
ch = []
for a in sorted(set(old) | set(new)):
    if a not in old:
        print('%08x new %s' % (a, new[a][0])); ch.append(a)
    elif a not in new:
        print('%08x gone %s' % (a, old[a][0]))
    elif old[a][1] != new[a][1]:
        print('%08x changed %s' % (a, new[a][0])); ch.append(a)
print('# old %d new %d; new or changed %d' % (len(old), len(new), len(ch)), file=sys.stderr)
if len(sys.argv) > 3:
    open(sys.argv[3], 'w').write(','.join('%08x' % a for a in ch))
