#!/usr/bin/env python3
"""small_counts.py [--rev REV] (round NB52 fork E): a hand count of decomp_hot43e.cpp's guest accesses that gacount.py's regex
does not see (comments stripped): RAM by accessor (the old G's u32 / put32 / frame ... and the new ram<T> / word / obj / mgr /
type views: one view acquisition counted once, field reads through it not), guest registers (ctx->, GPR / SET_GPR, the old s() /
a() / sV0() / setF0() / lt() / mult() helpers), guest calls (call / call1 / call2 / callGuest sites)."""
import re, subprocess, sys
a = sys.argv[1:]
rev = a[1] if a and a[0] == '--rev' else None
f = 'game/overrides/decomp_hot43e.cpp'
s = subprocess.run(['git', 'show', rev + ':' + f], capture_output=True, text=True).stdout if rev else open(f).read()
s = re.sub(r'/\*.*?\*/', '', s, flags=re.S)
s = '\n'.join(l.split('//')[0] for l in s.splitlines())
# drop the helper definitions' own lines (a definition is not an access)
s = '\n'.join(l for l in s.splitlines() if not re.match(r'^\s*(?:template\s*<[^>]*>\s*)?(?:static\s+)?(?:inline\s+)?(?:uint\w*|int\w*|float|bool|void|[A-Z]\w*\s*&|T\s*&)\s+\w+\(.*\)\s*(?:const)?\s*$', l))
def n(names):
    return sum(len(re.findall(r'(?<![\w.>:])' + re.escape(x) + r'\s*(?:<[^>]*>)?\s*\(', s)) for x in names)
ram = n(['u32', 's32', 's16', 'u16', 'f32', 'u64', 'put32', 'put16', 'putf', 'put64', 'copy', 'frame', 'frameWord', 'READ128',
         'ram', 'word', 'obj', 'mgr', 'type']) + len(re.findall(r'rdram\s*\+', s))
reg = len(re.findall(r'ctx->\w+', s)) + len(re.findall(r'\b(?:SET_)?GPR_\w+\s*\(', s)) + n(['s', 'a', 'sV0', 'setF0', 'lt', 'mult'])
call = n(['call', 'call1', 'call2', 'callGuest'])
print('%s: ram %d  reg %d  call %d  total %d' % (rev or 'work tree', ram, reg, call, ram + reg + call))
