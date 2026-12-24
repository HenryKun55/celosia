#!/usr/bin/env python3
"""nb_apply.py: round NB1 (docs/decomp_nb1.md): the old copies of the functions tools/nb_decomp.py converted, deleted.

Input: docs/nb1_native.txt (written by nb_decomp.py: address, name, slot holder, generated symbol). For each function:
  - its lifted function (decomp_liftd*.cpp) or its never-lifted adapter (typed_a*_adapters.cpp): the definition goes; nb_native_*.cpp
    defines the same symbol as the native's entry, so the function table, the direct calls and the identity tests stay as they are;
  - its typed body (typed_a*.inc) when nothing but the deleted adapter called it (others keep it: printed, counted);
  - the natives of rounds Z2 / Z3b of the same functions (z2_native.inc): callers there and in the typed text keep their z2:: signature, its body
    is the call of the native; what nobody calls any more goes, with its declaration and the globals only it used;
  - its generated body: the name moves into game/runner_native.txt: CMake leaves the file out and nb_native_*.cpp defines the symbol.
Deleted text is in git. Idempotent: a function already done has no definition left to delete.
"""
import collections
import glob
import os
import pickle
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
OV = os.path.join(REPO, 'game/overrides')
sys.path.insert(0, TOOLS)
import n4_native as N4  # noqa: E402
import nb_abi as A  # noqa: E402

ADFN = r'^// %s \(0x[0-9a-f]+\): the slot.*\nvoid %s\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\)\n\{\n(?:.*\n)*?\}\n'


def put(p, t, old):
    if t != old:
        open(p, 'w').write(t)
        return 1
    return 0


NATIVE = re.compile(r'(?m)^// (\w+) \(0x([0-9a-f]+)\): (?:native of the|nb1: the native) .*\ninline (.+?) (\w+)\((.*)\)\n\{\n(?:.*\n)*?\}\n')


def forward(sg, ret, params, typed=False):
    """the body that calls the native with sg's interface from a round-Z2 / typed signature, None when an argument is missing"""
    name, ins, pt, outs, rt = sg[:5]
    if len(sg) > 8 and sg[8] and re.search(r'(?<!const )a4::vec4 & io_v|const a4::vec4 & io_vf(?!0\b)', params):
        return None  # (round NB3: the native's VU0 state is the thread's register file's; a text that hands VU0 values in variables keeps its body)
    have = {}
    for x in [y for y in params.split(', ') if y]:
        t, n = x.split(' = ')[0].rsplit(' ', 1)
        n = n.lstrip('&*')
        r = n[4:] if n.startswith('w64_') else n
        have[r] = n + '.a' if re.fullmatch(r'S\d+', t) else n
    args = []
    for l, p in zip(ins, pt):
        r = 'sp' if l == 29 else A.locname(l)
        if r not in have:
            return None
        args.append('(uint32_t)' + have[r] if p == 'i' and not have[r].endswith('.a') else have[r])
    pre = ''
    for i in range(1, len(outs)):
        pre += '%s r%d; ' % ({'f': 'float', 'i': 'uint32_t', 'l': 'uint64_t'}[rt[i]], i)
        args.append('r%d' % i)
    call = 'nb::%s(%s)' % (name, ', '.join(args))
    v = {}
    if outs:
        pre += '%s r0 = %s; ' % ({'f': 'const float', 'i': 'const uint32_t', 'l': 'const uint64_t'}[rt[0]], call)
        for i, l in enumerate(outs):
            v['f0' if l == A.F else 'v0'] = ('sx64(r%d)' % i if l != A.F and rt[i] == 'i' else 'r%d' % i)
    else:
        pre += call + '; '
    if ret == 'void':
        return pre.rstrip()
    i64 = v.get('v0', '0').replace('sx64', 'z2f::sx64')
    if ret == 'float':
        return pre + 'return %s;' % v.get('f0', '0.0f')
    if ret in ('RetVF', 'a1::RetVF'):
        return pre + 'return %s{%s, %s};' % (ret, i64, v.get('f0', '0.0f'))
    return pre + ('return %s;' % i64 if ret == 'uint64_t' else 'return (uint32_t)%s;' % v.get('v0', '0').replace('sx64(', '(').replace('((', '('))


def xtra(sg, old, params, body):
    """body, with the extra results (xo[k] = register) of the text a forward replaces handed back. The registers come from the old text's header
    (`extra outputs xo[0]=f1 ...`) or its stores. A register the native returns: its result. Any other: the argument of the same register, which
    the native does not change (a saved register by the calling convention; a scratch register because the native has its own variables). A
    scratch register that is neither has no value a caller may read: 0 (tools/nb_check.py: nobody reads it)."""
    have = {}
    for x in [y for y in params.split(', ') if y]:
        ty, n = x.split(' = ')[0].rsplit(' ', 1)
        n = n.lstrip('&*')
        have[n[4:] if n.startswith('w64_') else n] = (ty, n)
    if 'xo' not in have:
        return body
    out = {}
    cm = re.search(r'/\* xo: (.*?) \*/', old)  # (round NB3: a forward written before: its comment names every register)
    for k, r in (re.findall(r'(\d+)=(\w+)', cm.group(1)) if cm else []) + re.findall(r'\bxo\[(\d+)\]=(\w+)', old.split('\n', 1)[0]) + \
            re.findall(r'\bxo\[(\d+)\] = (?:[\w:]+\()?([a-z]+\d*)\b', old):
        out.setdefault(int(k), r)
    res = {A.locname(l): ('r%d' % i, sg[4][i]) for i, l in enumerate(sg[3])}
    s = []
    for k in sorted(out):
        r = out[k]
        ty, n = have.get(r, (None, None))
        if r in res:
            n, ty = res[r][0], res[r][1]
            e = 'z2f::bits(%s)' % n if ty == 'f' else n if ty == 'l' else 'z2f::sx64(%s)' % n
        elif ty == 'float':
            e = 'z2f::bits(%s)' % n
        elif ty is None:
            e = '0u'
        elif re.fullmatch(r'S\d+', ty):
            e = 'z2f::sx64(%s.a)' % n
        else:
            e = n if ty == 'uint64_t' else 'z2f::sx64(%s)' % n
        s.append('xo[%d] = %s;' % (k, e))
    if not s:
        return body
    x = '/* xo: %s */ if (xo) { %s }' % (' '.join('%d=%s' % (k, out[k]) for k in sorted(out)), ' '.join(s))
    k = body.rfind('return ')
    return body[:k] + x + ' ' + body[k:] if k >= 0 else body + ' ' + x


def z2_forward(done):
    sigs = pickle.load(open(SIGS[0], 'rb'))
    c = collections.Counter()
    np, dp, vp = OV + '/z2_native.inc', OV + '/z2_decls.inc', OV + '/z2_views.inc'
    t = open(np).read()
    parts, pos, head = [], 0, None
    for m in NATIVE.finditer(t):
        if head is None:
            head = t[:m.start()]
        parts.append([m.group(4), int(m.group(2), 16), m.group(3), m.group(5), m.group(0)])
        pos = m.end()
    for x in parts:
        if x[1] in done and 'nb1: the native' in x[4]:
            # round NB3: a forward written before, to a native whose interface changed (a native written again: sp for its calls through slots)
            b = forward(sigs[x[1]], x[2], x[3])
            if b is None:
                BROKEN.append('z2 %s' % x[0])
                continue
            b = xtra(sigs[x[1]], x[4], x[3], b)
            n = '// %s (0x%x): nb1: the native nb::%s with the typed text\'s signature\ninline %s %s(%s)\n{\n    %s\n}\n' % (x[0], x[1], sigs[x[1]][0], x[2], x[0], x[3], b)
            if n != x[4]:
                x[4] = n
                c['z2 forwards written again'] += 1
        elif x[1] in done:
            b = forward(sigs[x[1]], x[2], x[3])
            if b is None:
                c['z2 natives kept (arguments)'] += 1
                continue
            b = xtra(sigs[x[1]], x[4], x[3], b)
            x[4] = '// %s (0x%x): nb1: the native nb::%s with the typed text\'s signature\ninline %s %s(%s)\n{\n    %s\n}\n' % (x[0], x[1], sigs[x[1]][0], x[2], x[0], x[3], b)
            c['z2 natives -> calls'] += 1
    names = {x[0]: x for x in parts}
    seen, work = set(), []
    outside = {}
    for p in glob.glob(OV + '/*'):
        n = os.path.basename(p)
        if n in ('z2_native.inc', 'z2_decls.inc') or not n.endswith(('.cpp', '.h', '.inc')):
            continue
        for m in re.finditer(r'\bz2::(\w+)\(', open(p, errors='replace').read()):
            if m.group(1) in names:
                work.append(m.group(1))
    while work:
        n = work.pop()
        if n in seen:
            continue
        seen.add(n)
        for m in re.finditer(r'(?<![\w:.>])(\w+)\(', names[n][4].split('\n{\n', 1)[1]):
            if m.group(1) in names:
                work.append(m.group(1))
    c['z2 natives nobody calls, deleted'] = len(names) - len(seen)
    t = head + '\n'.join(x[4] for x in parts if x[0] in seen)
    open(np, 'w').write(t)
    L = open(dp).read().split('\n')
    L = [l for l in L if not (re.match(r'^    \S.* (\w+)\(', l) and re.match(r'^    .*?(\w+)\(', l).group(1) not in seen)]
    open(dp, 'w').write('\n'.join(L))
    # the globals nobody reads any more
    lib = open(OV + '/z2_lib.inc').read()
    used = set(re.findall(r'\bg::(\w+)', t + lib))
    out = []
    for l in open(vp).read().split('\n'):
        m = re.match(r'^    inline constexpr uint32_t (?:k_)?(\w+) = 0x', l) or re.match(r'^    inline \S+ (\w+)\(', l)
        if m and m.group(1) not in used:
            c['globals of the z2 view deleted'] += 1
            continue
        out.append(l)
    open(vp, 'w').write('\n'.join(out))
    return c


SIGS = [None]
BROKEN = []  # forwards written before whose native can no longer be called from their text


def main():
    SIGS[0] = sys.argv[1]  # nb_decomp.py --write's interfaces
    rows = []
    for l in open(os.path.join(REPO, 'docs/nb1_native.txt')):
        if l[0] != '#':
            p = l.split()
            rows.append((int(p[0], 16), p[1], p[2], p[3]))
    lift = {h.split('::')[1]: a for a, n, h, g in rows if h.startswith('lift_d1::')}
    ad = collections.defaultdict(dict)
    for a, n, h, g in rows:
        if re.match(r'a\d+ad::', h):
            ns, f = h.split('::')
            ad[ns][f] = a
    c = collections.Counter()
    for p in sorted(glob.glob(OV + '/decomp_liftd*.cpp')):
        t = old = open(p).read()
        out, pos = [], 0
        for m in N4.FUNC.finditer(t):
            if m.group(1) == m.group(4) and m.group(4) in lift and lift[m.group(4)] == int(m.group(2), 16):
                out.append(t[pos:m.start()])
                pos = m.end()
                if t[pos:pos + 1] == '\n':
                    pos += 1
                c['lifted'] += 1
        c['files'] += put(p, ''.join(out) + t[pos:], old)
    for p in sorted(glob.glob(OV + '/typed_a*_adapters.cpp')):
        ns = 'a%sad' % re.search(r'typed_a(\d+)_', p).group(1)
        t = old = open(p).read()

        def cut(m):
            if m.group(1) in ad[ns] and m.group(1) == m.group(3):
                c['adapters'] += 1
                return ''
            return m.group(0)
        t = re.sub(r'(?m)^// (\w+) \((0x[0-9a-f]+)\): the slot.*\nvoid (\w+)\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\)\n\{\n(?:(?!\}$).*\n)*\}\n', cut, t)
        if '#include "nb_decls.h"' not in t:
            t = t.replace('#include "sotc_decomp.h"\n', '#include "sotc_decomp.h"\n#include "nb_decls.h"\n', 1)
        c['files'] += put(p, t, old)
    # typed bodies nobody calls any more
    texts = {p: open(p).read() for p in glob.glob(OV + '/*.inc') + glob.glob(OV + '/*.cpp') + glob.glob(OV + '/*.h') if not os.path.basename(p).startswith('t1_holds')}
    use = collections.Counter()
    for p, t in texts.items():
        for m in re.finditer(r'\b(\w+)\((?:ram|rdram|m\.base|g_ps2gmRdram|r\.\w+), (?:rt|runtime|g_ps2gmRuntime)\b', t):
            use[m.group(1)] += 1
        for m in re.finditer(r'\btyped::(\w+)\(', t):
            use[m.group(1)] += 1
    done = {a for a, n, h, g in rows}
    kept = []
    sigs = pickle.load(open(SIGS[0], 'rb'))
    for p in sorted(glob.glob(OV + '/typed_a*.inc')):
        t = old = texts[p]
        parts = re.split(r'(?m)^(?=// \w+ \(0x[0-9a-f]+\): typed)', t)
        out = [parts[0]]
        for x in parts[1:]:
            m = re.match(r'// (\w+) \(0x([0-9a-f]+)\)', x)
            if int(m.group(2), 16) in done:
                if not use[m.group(1)]:
                    c['typed'] += 1
                    continue
                h = re.search(r'(?m)^inline (\S+) (\w+)\(uint8_t \*(?:ram)?, (?:\[\[maybe_unused\]\] )?PS2Runtime \*rt(?:, )?(.*)\)\n\{', x)
                b = forward(sigs[int(m.group(2), 16)], h.group(1), h.group(3), True) if h and 'z2::' not in x else None
                if 'typed signature of nb::' in x:  # round NB3: written before; again when the native's interface changed
                    if b is None:
                        BROKEN.append('typed %s' % m.group(1))
                    else:
                        n = x[:x.index('\n') + 1] + x[h.start():h.end()] + '\n    ' + xtra(sigs[int(m.group(2), 16)], x, h.group(3), b) + '\n}\n\n'
                        if n != x:
                            x = n
                            c['typed forwards written again'] += 1
                elif b is not None:
                    b = xtra(sigs[int(m.group(2), 16)], x, h.group(3), b)
                    x = x[:x.index('\n')].split(': typed')[0] + ': typed signature of nb::%s (round NB1)\n' % sigs[int(m.group(2), 16)][0] + x[h.start():h.end()] + '\n    ' + b + '\n}\n\n'
                    c['typed -> calls'] += 1
                elif 'z2::' not in x:
                    kept.append(m.group(1))
            out.append(x)
        c['files'] += put(p, ''.join(out), old)
    c['typed kept (other callers)'] = len(kept)
    c.update(z2_forward({a for a, n, h, g in rows}))
    # the generated bodies
    syms = {g for a, n, h, g in rows}
    np = os.path.join(REPO, 'game/runner_native.txt')
    t = '# Generated bodies left out of the build because a native defines their symbol (tools/nb_decomp.py, nb_apply.py; docs/decomp_nb1.md):\n' \
        '# game/overrides/nb_native_*.cpp has the function the table slot runs. No stub (game/runner_dead.txt has the stubbed ones).\n' + '\n'.join(sorted(syms)) + '\n'
    c['files'] += put(np, t, open(np).read() if os.path.exists(np) else '')
    dp = os.path.join(REPO, 'game/runner_dead.txt')
    old = open(dp).read()
    L = [x for x in old.split('\n') if x.strip() not in syms]
    c['moved from runner_dead.txt'] = old.count('\n') - len(L) + 1
    put(dp, '\n'.join(L), old)
    print('nb_apply:', dict(c))
    print('typed kept:', ' '.join(kept[:80]))
    if BROKEN:
        print('nb_apply: %d forwards written before cannot call their native any more: %s' % (len(BROKEN), ' '.join(BROKEN)))
        sys.exit(1)


if __name__ == '__main__':
    main()
