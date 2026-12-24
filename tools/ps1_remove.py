#!/usr/bin/env python3
"""ps1_remove.py <list> [--runner DIR]: the old copies of a remade subsystem, deleted (round PS1, docs/decomp_ps1.md).

<list> (docs/ps1_particles.txt ...): one function a line, "0xaddr name kind". kind: entry (other code still calls its
address: a SOTC_REMADE adapter answers), gone (only the subsystem called it, or nothing did). "keep" lines are functions of
the same address range that stay as they are, for the record.

What goes, for every entry and gone function:
  - the lifted function, its registration line and its declaration (decomp_liftd*.cpp, lift_decls.h)
  - the typed body (typed_a*.inc / typed_a6.inc's adapters), round Z2 / Z3b's native and its tables (z2_native.inc,
    z2_decls.inc, z2_native.h, z3_kill.inc, z2_stubs.inc)
  - its generated body: the name added to game/runner_dead.txt (the stub runs the adapter, or says who still called it)
A function outside the subsystem whose typed fast path tests or calls a deleted one (A<n>_HOLDS) loses its lifted shell and
typed body too, and runs its generated body again (put back in the build when it was left out): the list is printed. The
rest of the text that names a deleted lifted function (PS2_CALL_GUEST_KNOWN / _NOCHK) names the generated symbol instead:
the call then goes through the table.
Re-runnable: on a tree already done it changes nothing. Run tools/t1_holds.py afterwards (the slot tests' list)."""
import csv
import glob
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
OVR = WT + '/game/overrides'
M = re.match(r'(.*)/\.claude/worktrees/[^/]+$', WT)
MAIN = M.group(1) if M else WT
RUN = MAIN + '/build/agent-scratch/x1/runner'
if '--runner' in sys.argv:
    RUN = sys.argv[sys.argv.index('--runner') + 1]

want = {}
for line in open(sys.argv[1]):
    p = line.split()
    if len(p) >= 3 and p[0].startswith('0x') and p[2] in ('entry', 'gone'):
        want[p[1]] = int(p[0], 16)
gen = {}
for f in os.listdir(RUN):
    m = re.match(r'(\w+)_0x([0-9a-f]+)\.cpp$', f)
    if m:
        gen[int(m.group(2), 16)] = f[:-4]

texts = {p: open(p, errors='replace').read() for p in glob.glob(OVR + '/*') if os.path.isfile(p)}
orig = dict(texts)
LIFT = sorted(p for p in texts if re.search(r'/decomp_liftd\w+\.cpp$', p))
TYPED = sorted(p for p in texts if re.search(r'/typed_a\d+(_adapters\.cpp|\.inc)$', p))

# ---- callers whose typed path needs a deleted function: to a fixed point
HOLDS = re.compile(r'_HOLDS\(0x[0-9A-Fa-f]+u, (?:::)?(?:lift_d1|a6ad)::(\w+)\)')
FN = re.compile(r'^// (\w+) \(0x([0-9a-fA-F]+)[-)]', re.M)
callers = {}
while True:
    more = {}
    for p in LIFT + [q for q in TYPED if q.endswith('_adapters.cpp')]:
        name = None
        for line in texts[p].split('\n'):
            m = re.match(r'// (\w+) \(0x([0-9a-fA-F]+)[-)]', line)
            if m:
                name = (m.group(1), int(m.group(2), 16))
            if name and '_HOLDS(' in line and name[0] not in want and name[0] not in callers:
                if any(h in want or h in callers for h in HOLDS.findall(line)):
                    more[name[0]] = name[1]
    if not more:
        break
    callers.update(more)
drop = dict(want)
drop.update(callers)
addr_names = {a: n for n, a in drop.items()}


def blocks(text, is_start):
    """spans of `// name (0x...)` + the function under it, up to its closing brace at column 0"""
    for m in FN.finditer(text):
        if not is_start(m.group(1), int(m.group(2), 16)):
            continue
        e = text.find('\n}\n', m.end())
        yield m.start(), (e + 3 if e >= 0 else len(text))


def cut(text, spans):
    spans = sorted(spans)
    out, at = [], 0
    for a, b in spans:
        if a < at:
            continue
        out.append(text[at:a])
        at = b
        while text[at:at + 1] == '\n':
            at += 1
    out.append(text[at:])
    return ''.join(out)


def base(n):
    return re.sub(r'_x\d+$', '', n)


count = {}
for p in LIFT + TYPED + [OVR + '/z2_native.inc']:
    t = texts[p]
    spans = list(blocks(t, lambda n, a: addr_names.get(a) is not None and (base(n) in drop or n in drop)))
    if spans:
        count[os.path.basename(p)] = len(spans)
        t = cut(t, spans)
    # registrations and one-line declarations of the dropped
    t = re.sub(r'^SOTC_DECOMP_LIFT_\w+\(0x([0-9A-Fa-f]+)u, \w+, .*\);\n', lambda m: '' if int(m.group(1), 16) in addr_names else m.group(0), t, flags=re.M)
    texts[p] = t

alt = '|'.join(sorted((re.escape(n) for n in drop), key=len, reverse=True))
for p in texts:
    b = os.path.basename(p)
    t = texts[p]
    if b == 'lift_decls.h':
        t = re.sub(r'^    LiftFn (?:%s);\n' % alt, '', t, flags=re.M)
    if b in ('z2_decls.inc', 'z2_native.h'):
        t = re.sub(r'^[^\n]*\b(?:%s)(?:_x\d+)?\([^\n]*\);\n' % alt, '', t, flags=re.M)
    if b == 'z3_kill.inc':
        t = re.sub(r'^Z3_GEN\((?:%s)_0x[0-9a-f]+\);\n' % alt, '', t, flags=re.M)
        t = re.sub(r'^[\w:]+ (?:%s)(?:_x\d+)?\(PS2Runtime \*rt[^\n]*\)\n\{\n.*?\n\}\n\n?' % alt, '', t, flags=re.M | re.S)
    if b.startswith('typed_a') and b.endswith('_adapters.cpp'):  # the slots' table lines
        t = re.sub(r'^ +\{0x([0-9A-Fa-f]+)u, &::\w+, &a\dad::[^\n]*\n', lambda m: '' if int(m.group(1), 16) in addr_names else m.group(0), t, flags=re.M)
    if b.startswith('decomp_lift'):  # the direct calls' targets
        t = re.sub(r'^ +\{0x([0-9A-Fa-f]+)u, &(?:lift_d1::)?\w+\},\n', lambda m: '' if int(m.group(1), 16) in addr_names else m.group(0), t, flags=re.M)
    if b.startswith('decomp_') or b.startswith('typed_') or b.startswith('z'):
        def sym(m):
            return gen.get(drop[m.group(1)], m.group(0))
        t = re.sub(r'(?:::)?lift_d1::(%s)\b(?!_0x)' % alt, sym, t)
    texts[p] = t

# Round N4's native entries (static helpers NAME_n4 beside the lifted code) of the dropped, and their lost comment lines
for p in LIFT:
    t = texts[p]
    while True:
        dead_n4 = [m for m in re.finditer(r'^static inline [^\n]*?\b(\w+)_n4\([^\n]*\)\n\{\n.*?\n\}\n', t, flags=re.M | re.S) if m.group(1) in drop and len(re.findall(r'\b%s_n4\(' % m.group(1), t)) == 1]
        if not dead_n4:
            break
        for m in reversed(dead_n4):
            t = t[:m.start()] + t[m.end():]
            count['n4'] = count.get('n4', 0) + 1
    t = re.sub(r'^// (\w+): native entry \(0x([0-9a-f]+)\)\n(?!static inline [^\n]*\b\1_n4)', lambda m: '' if int(m.group(2), 16) in addr_names else m.group(0), t, flags=re.M)
    texts[p] = t

# The retired bodies' thunks whose native is gone (a thunk and its table line carry the same name)
stubs_p = OVR + '/z2_stubs.inc'
orig[stubs_p] = open(stubs_p).read()
natives = set(re.findall(r'^inline [^\n]*?\b(\w+)\(', texts[OVR + '/z2_native.inc'], flags=re.M))
t, lost = orig[stubs_p], set()
for m in re.finditer(r'^void t_(\w+)\(const R &r\) \{([^\n]*)\} // 0x[0-9a-f]+\n', t, flags=re.M):
    called = [x for x in re.findall(r'\bz2::(\w+)\(', m.group(2)) if not re.match(r'S\d+$', x)]
    if any(x not in natives for x in called):
        lost.add(m.group(1))
        t = t.replace(m.group(0), '')
t = re.sub(r'^    \{0x[0-9a-f]+u, &t_(\w+)\},\n', lambda m: '' if m.group(1) in lost else m.group(0), t, flags=re.M)
t = re.sub(r'(kStubCount = )(\d+)', lambda m: m.group(1) + str(int(m.group(2)) - len(lost)), t)
texts[stubs_p] = t
# ... and round Z3b's switch entries of natives that are gone
kill_p = OVR + '/z3_kill.inc'
def entry(m):
    called = set(re.findall(r'= z2::(\w+)\(', m.group(0))) | set(re.findall(r'^\s+z2::(\w+)\(', m.group(0), flags=re.M))
    if not called or called <= natives:
        return m.group(0)
    count['z3_kill.inc'] = count.get('z3_kill.inc', 0) + 1
    return ''
if os.path.exists(kill_p):  # (round CO1 deleted the file)
    texts[kill_p] = re.sub(r'^[\w:]+ \w+\(PS2Runtime \*rt[^\n]*\)\n\{\n.*?\n\}\n\n?', entry, texts[kill_p], flags=re.M | re.S)
if lost:
    count['z2_stubs.inc'] = len(lost)

dead_p = WT + '/game/runner_dead.txt'
dead = open(dead_p).read()
names = set(x.strip() for x in dead.split('\n'))
new = [gen[a] for n, a in sorted(want.items(), key=lambda x: x[1]) if a in gen and gen[a] not in names]
back = [gen[a] for a in callers.values() if a in gen and gen[a] in names]
lines = dead.rstrip('\n').split('\n')
lines = [x for x in lines if x.strip() not in back]
if new:
    head = '# remade (round PS1: %s)' % os.path.basename(sys.argv[1])
    lines += [head] + new
if new or back:
    open(dead_p, 'w').write('\n'.join(lines) + '\n')

n = 0
for p in texts:
    if texts[p] != orig[p]:
        open(p, 'w').write(texts[p])
        n += 1
print('%d functions, %d callers back on their generated bodies: %s' % (len(want), len(callers), ' '.join(sorted(callers)) or '-'))
print('%d files changed; function copies cut: %s; runner_dead.txt +%d -%d' % (n, count, len(new), len(back)))
