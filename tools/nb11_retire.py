#!/usr/bin/env python3
"""nb11_retire.py: round NB11 (docs/decomp_nb11.md): the old copies of the functions in docs/nb11_removed.txt, whose hand native no
longer runs the recompiled code.

  nb11_retire.py --check   every path from the hand code to the function's recompiled code that is still in the tree:
                           recompiled() / recompiledCall() / callRecompiled() / fallback() / coFallback() / dc2old::original<> with an argument that
                           names the address (a literal or a k-constant of the file, or a constant with one value in the tree),
                           `ctx->pc = <label>` inside the function in hand code, the generated symbol used as other than a
                           compare (PS2_CALL_GUEST_KNOWN / A*_HOLDS / == &) outside the lifted sections this round deletes, and
                           references to the lifted copies (lift_d1::<name>) outside them. Exit 1 when one is found.
  nb11_retire.py --apply   deletes the lifted copies (decomp_liftd*.cpp `// name (0x..-0x..)` sections) and their lift
                           registrations (SOTC_DECOMP_LIFT_FUNCTION* / _FALLBACK*), then the typed bodies (typed_a*.inc
                           `// name (0x..): typed`) nobody calls any more, repeated until none goes. Idempotent.
  nb11_retire.py --dead    game/runner_dead.txt written again: tools/x1_dead_generated.py --write's list (co1_reach.remade() reads
                           docs/nb11_removed.txt) without the names game/runner_native.txt has (a native defines those symbols:
                           nb_apply.py's rule), the file's header kept.
"""
import argparse
import glob
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
OV = os.path.join(REPO, 'game/overrides')
sys.path.insert(0, TOOLS)
from t2_markers import strip_comments  # noqa: E402


def removed():
    out = {}
    # (round NB12: and docs/nb12_removed.txt, the next rounds' lists the same way; round GB1: docs/gb1_removed.txt, tools/gb1_reach.py)
    for l in (x for f in sorted([p for p in glob.glob(os.path.join(REPO, 'docs/*_removed.txt')) if re.search(r'/(nb(1[1-9]|[2-9][0-9])|gb\d+|sp\d+)_removed', p)]) for x in open(f)):
        w = l.split()
        if len(w) >= 3 and w[0].startswith('0x'):
            out[int(w[0], 16)] = w[1]
    return out


def ends():
    e = {}
    import grand_total as G
    for l in open(G.main_repo() + '/build/recomp/game/functions.csv'):
        q = l.strip().split(',')
        if len(q) == 4 and q[1].startswith('0x'):
            e[int(q[1], 16)] = int(q[2], 16)
    return e


LIFTSEC = r'(?ms)^// %s \(0x%x-0x[0-9a-f]+\)\nvoid (\w+)\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\)\n\{\n.*?^\}\n\n?'
LIFTREG = r'(?m)^SOTC_DECOMP_LIFT_(?:FUNCTION|FALLBACK)(?:_D\d+)?\(0x0*%X[uU]?, \w+, [\w:]+, \w+\);\n'
TYPEDSEC = r'(?ms)^// %s \(0x%x\): typed.*?(?=^// \w+ \(0x[0-9a-f]+\): typed|\Z)'


def files():
    return sorted(glob.glob(OV + '/*.cpp') + glob.glob(OV + '/*.h') + glob.glob(OV + '/*.inc'))


def apply(rm):
    n = {'lifted': 0, 'registrations': 0, 'typed': 0}
    for p in sorted(glob.glob(OV + '/decomp_liftd*.cpp')):
        t = old = open(p).read()
        for a, name in rm.items():
            t, k = re.subn(LIFTSEC % (re.escape(name), a), '', t)
            n['lifted'] += k
            t, k = re.subn(LIFTREG % a, '', t)
            n['registrations'] += k
        if t != old:
            open(p, 'w').write(t)
    while True:
        texts = {p: open(p).read() for p in files()}
        gone = 0
        for p in sorted(glob.glob(OV + '/typed_a*.inc')):
            t = texts[p]
            for a, name in rm.items():
                m = re.search(TYPEDSEC % (re.escape(name), a), t)
                if not m:
                    continue
                # (round NB12: the typed bodies call each other unqualified, `name(ram, rt, ...)`, inside namespace typed: those calls
                # count too; NB11's count of `typed::name(` alone would have deleted bodies other typed bodies still call)
                use = re.compile(r'\btyped::%s\(|(?<![\w:.>])%s\(\s*ram\b' % (re.escape(name), re.escape(name)))
                users = sum(len(use.findall(strip_comments(x))) for q, x in texts.items())
                own = len(use.findall(strip_comments(m.group(0))))  # (its own recursive calls; the definition's `name(uint8_t *ram` is no call)
                if users - own > 0:
                    continue
                t = t[:m.start()] + t[m.end():]
                n['typed'] += 1
                gone += 1
            if t != texts[p]:
                open(p, 'w').write(t)
                texts[p] = t
        if not gone:
            break
    print('nb11_retire --apply:', n)


_HDR = {}


def header_consts(text):
    """(round NB12) the k-constants of the headers a file includes (`#include "x.h"` of game/overrides, one level): s11_motion.cpp's
    kSelf lives in s11_motion.h, and kSelf has other values in other files, so the tree-wide unique-value rule missed it"""
    out = {}
    for h in re.findall(r'(?m)^\s*#\s*include\s+"([\w./]+)"', text):
        p = os.path.join(OV, h)
        if not os.path.exists(p):
            continue
        if p not in _HDR:
            _HDR[p] = dict(re.findall(r'\b(k\w+)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b', strip_comments(open(p, errors='replace').read())))
        out.update(_HDR[p])
    return out


def addr_of(tok, text, gconst):
    tok = tok.strip().rstrip('uU')
    if re.match(r'0x[0-9A-Fa-f]+$', tok):
        return int(tok, 16)
    k = tok.split('::')[-1]
    local = dict(re.findall(r'\b(k\w+)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b', text))
    if k in local:
        return int(local[k], 16)
    # (round NB37: a template parameter of this file, e.g. dc2_chara.cpp's `template <uint32_t kFn> original`, is no constant:
    # its values are the instantiations' arguments, which the original<...> pattern checks)
    if re.search(r'\btemplate\s*<[^<>]*\b%s\b[^<>]*>' % re.escape(k), text):
        return None
    inc = header_consts(text)
    if k in inc:
        return int(inc[k], 16)
    if len(gconst.get(k, ())) == 1:
        return next(iter(gconst[k]))
    return None


def check(rm):
    E = ends()
    bad = []
    native = {l.strip() for l in open(os.path.join(REPO, 'game/runner_native.txt')) if l.strip() and l[0] != '#'}
    texts = {p: strip_comments(open(p, errors='replace').read()) for p in files()}
    gconst = {}
    for t in texts.values():
        for k, v in re.findall(r'\b(k\w+)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b', t):
            gconst.setdefault(k, set()).add(int(v, 16))
    CALL = re.compile(r'\b(recompiled|recompiledCall|callRecompiled|fallback|coFallback)\(([^()]*)\)|\boriginal<\s*([\w:]+)\s*>')
    for p, t in texts.items():
        b = os.path.basename(p)
        lifted = b.startswith('decomp_liftd')
        for m in CALL.finditer(t):
            toks = [m.group(3)] if m.group(3) else [x.strip() for x in m.group(2).split(',')]
            for tok in toks:
                a = addr_of(tok, t, gconst) if re.match(r'^(0x[0-9A-Fa-f]+[uU]?|[\w:]*\bk\w+)$', tok) else None
                if a in rm:
                    bad.append('%s:%d %s names %s' % (b, t.count('\n', 0, m.start()) + 1, m.group(0)[:60], rm[a]))
        if not lifted:
            for m in re.finditer(r'ctx->pc\s*=\s*([\w:]+)\s*;', t):
                a = addr_of(m.group(1), t, gconst)
                if a is None:
                    continue
                for s in rm:
                    if s < a < E.get(s, s):
                        bad.append('%s:%d pc = a label of %s' % (b, t.count('\n', 0, m.start()) + 1, rm[s]))
        for s, name in rm.items():
            sym = '%s_0x%x' % (name, s)
            for m in re.finditer(r'\b%s\b' % re.escape(sym), t):
                ls = t.rfind('\n', 0, m.start()) + 1
                line = t[ls:t.find('\n', m.end())]
                if re.search(r'PS2_CALL_GUEST_(KNOWN|NOCHK)|PS2_TAIL_GUEST_KNOWN|A\d+_HOLDSX?\(|==\s*&\s*(::)?' + re.escape(sym), line):
                    continue
                if re.match(r'\s*void %s\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\);' % re.escape(sym), line):
                    continue  # a declaration
                # (round MG2: a generated native's own entry, in nb_native_*.cpp, for a name game/runner_native.txt lists: the native
                # defines the symbol in place of the recompiled body, as --dead's rule says; no path to recompiled code. GB1 lists four
                # functions as gone that the ZL lane made natives: _dtoa_r, iosFvecToMmColMvec, lineObjectCreate, lineObjectCreatef.)
                if b.startswith('nb_native_') and sym in native and re.match(r'\s*void %s\(uint8_t \*, R5900Context \*c, PS2Runtime \*\) \{ Entry e\(c, ' % re.escape(sym), line):
                    continue
                bad.append('%s:%d uses %s: %s' % (b, t.count('\n', 0, m.start()) + 1, sym, line.strip()[:120]))
            for m in re.finditer(r'\blift_d1::%s\b' % re.escape(name), t):
                bad.append('%s:%d names the lifted copy lift_d1::%s' % (b, t.count('\n', 0, m.start()) + 1, name))
    for x in bad:
        print('NB11 PATH', x)
    print('nb11_retire --check: %d functions, %d paths left' % (len(rm), len(bad)))
    return not bad


def dead(runner):
    import subprocess
    import tempfile
    d = tempfile.mkdtemp()
    out = os.path.join(d, 'dead.txt')
    subprocess.run([sys.executable, os.path.join(TOOLS, 'x1_dead_generated.py'), '--runner', runner, '--out', d, '--write', out], check=True,
                   stdout=subprocess.DEVNULL)
    nat = {l.strip() for l in open(os.path.join(REPO, 'game/runner_native.txt')) if l.strip() and l[0] != '#'}
    names = sorted({l.strip() for l in open(out) if l.strip() and l[0] != '#'} - nat)
    p = os.path.join(REPO, 'game/runner_dead.txt')
    head = [l.rstrip('\n') for l in open(p) if l.startswith('#')]
    old = {l.strip() for l in open(p) if l.strip() and l[0] != '#'}
    open(p, 'w').write('\n'.join(head + names) + '\n')
    print('nb11_retire --dead: %d names (%d added, %d dropped)' % (len(names), len(set(names) - old), len(old - set(names))))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--check', action='store_true')
    ap.add_argument('--dead', action='store_true')
    ap.add_argument('--runner', default=None)
    a = ap.parse_args()
    rm = removed()
    if a.apply:
        apply(rm)
    if a.dead:
        import grand_total as G
        dead(a.runner or G.main_repo() + '/build/agent-scratch/x1/runner')
    if a.check or not (a.apply or a.dead):
        sys.exit(0 if check(rm) else 1)


if __name__ == '__main__':
    main()
