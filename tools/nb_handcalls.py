#!/usr/bin/env python3
"""nb_handcalls.py: round NB10, the hand natives' callee constants (docs/decomp_nb10.md section 2).

tools/nb_reapply.py's NB4 rule made every `constexpr uint32_t kX = 0x...u` of a hand file a hand slot (docs/nb1_hostslots.txt: kept out
of the conversion): the constant may name a hook's address (lookupFunction / registerFunction of it, a compare with ra or pc). Most of
them only name the guest function a hand native calls by address (`k.call(kGetLayoutClass, 0x01108B34u)`, `callGuest(rdram, ctx,
runtime, kPendulum, ra, sp)`): through the table, whatever the slot holds. Such a callee can be converted: the hand code's call then runs
the native's entry (nb_decomp.py entry(): the arguments from the register file, the native, v0 / f0 back), as long as the hand code
reads, after the call, nothing the recompiled callee may change but those results.

Checker.check_addr() decides it per address, from the text of every hand file (comments and strings blanked; a file sees its own
functions and those of the hand headers it includes):
  - uses: every literal of the address is a constant's definition (`kX = 0x...u`: constexpr, an enum); every use of such a constant
    is (a) the target argument of a guest call: callGuest / callNative (the 4th argument) or a function / lambda / method whose parameter
    goes there (a helper, to a fixed point), (b) compared with jalTarget() / codeWord() (a check of the code's own jal), (c) a value the
    hand code hands to guest code (set into a register, an argument) when the ELF itself takes the address (nb_abi P.taken: called
    through the table by whoever gets it, as every taken function), or (d) in a struct initializer whose field is used only as (a) / (b)
    or compared with constants; anything else (registerFunction, lookupFunction, hasFunction, a compare with ra / pc / a target, an
    array table, tailGuest, callRecompiled) keeps the slot;
  - reads: after each call, the code that can run next reads no register the callee may change (nb_abi MAY) other than v0 / f0 when the
    callee always sets them (MUST and OUT), before writing it again. That code: the helpers' own code after their inner call (a
    `return <register>` only when the call's value is used); the rest of the call's function; when the call is inside a loop, the loop's
    header and its body before the call; when that function is the file's own (called by name), the rest of each caller after the call
    of it (to depth 6), else (an entry: it returns to guest code) v0, v1 and f0; every other function of the file called there, its
    whole body (an accessor function: the register its literal argument names). A write counts only at the call's own nesting (or an
    outer one once its block is left), not under an unbraced if / else / loop / ?: / && / ||, and none after a goto, break, continue or
    case label. A register read by a number that is not a literal (or a constant), a VU0 / hi / lo / FP condition access when the callee
    may change those, a later guest call whose callee reads them: refused. A later guest call reads its callee's inputs (nb_abi IN;
    every argument register when the target is not a constant).
Anything not shown exact keeps the slot, with the reason (docs/nb10_handcalls.txt).
"""
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb_abi as A  # noqa: E402

CTRL = {'if', 'for', 'while', 'switch', 'catch', 'return', 'sizeof', 'defined', 'static_cast', 'reinterpret_cast', 'const_cast', 'decltype',
        'alignof', 'static_assert', 'noexcept'}
LOOPS = {'for', 'while', 'do'}
BASE_HELPERS = {'callGuest': 3, 'callNative': 3}  # (sotc_decomp.h: the target is the 4th argument)
NOT_CALLS = {'tailGuest', 'callRecompiled', 'lookupFunction', 'registerFunction', 'hasFunction', 'guestFunction', 'recompiled', 'callGuestSlow',
             'finishGuestCall', 'runToReturn'}
CHECKS = re.compile(r'\b(jalTarget|codeWord|relocated)\s*\(')


def blank(t):
    """comments and string / char literals as spaces (offsets kept)"""
    out = list(t)
    i, n = 0, len(t)
    while i < n:
        c = t[i]
        if t.startswith('//', i):
            j = t.find('\n', i)
            j = n if j < 0 else j
            for k in range(i, j):
                out[k] = ' '
            i = j
        elif t.startswith('/*', i):
            j = t.find('*/', i + 2)
            j = n if j < 0 else j + 2
            for k in range(i, j):
                if out[k] != '\n':
                    out[k] = ' '
            i = j
        elif c in '"\'' and not (c == "'" and i > 0 and t[i - 1].isalnum()):
            j = i + 1
            while j < n and t[j] != c and t[j] != '\n':
                j += 2 if t[j] == '\\' else 1
            for k in range(i + 1, min(j, n)):
                out[k] = ' '
            i = j + 1
        else:
            i += 1
    return ''.join(out)


def match_pairs(t, o, c):
    st, m = [], {}
    for i, ch in enumerate(t):
        if ch == o:
            st.append(i)
        elif ch == c and st:
            j = st.pop()
            m[j] = i
            m[i] = j
    return m


def split_top(t):
    out, depth, cur = [], 0, ''
    for ch in t:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    out.append(cur)
    return out


def param_names(params):
    names = []
    for x in split_top(params):
        x = x.split('=')[0].strip()
        m = re.search(r'(\w+)\s*$', x)
        names.append(m.group(1) if m and not re.fullmatch(r'void|\d+', m.group(1)) else '')
    return names


class Block:
    __slots__ = ('src', 'o', 'c', 'kind', 'name', 'params', 'head')

    def __init__(s, src, o, c, kind, name, params, head):
        s.src, s.o, s.c, s.kind, s.name, s.params, s.head = src, o, c, kind, name, params, head


class Src:
    def __init__(s, path, text):
        s.path = path
        s.t = blank(text)
        s.br = match_pairs(s.t, '{', '}')
        s.pa = match_pairs(s.t, '(', ')')
        s.blocks = [Block(s, i, s.br[i], *s.classify(i)) for i, ch in enumerate(s.t) if ch == '{' and i in s.br]
        s.fn = [b for b in s.blocks if b.kind in ('fn', 'lambda')]
        s.opens = sorted(i for i in s.pa if s.t[i] == '(')
        s.includes = re.findall(r'#\s*include\s+"([\w./]+)"', text)
        s.alias = sorted({(m.group(1), m.group(2)) for m in re.finditer(r'\b(\w+)\s*=\s*&?\s*(?:ctx|c|cx|context)\s*->\s*(f|r)\b(?!\s*\[\s*[1-9])', s.t)
                          if m.group(1) not in ('ctx', 'c', 'cx', 'context')})
        s.vfalias = bool(re.search(r'\bvf\s*=\s*(?:ctx|c|cx|context)\s*->\s*vu0_vf\b', s.t))

    def classify(s, i):
        t = s.t
        j = i - 1
        while j >= 0 and t[j].isspace():
            j -= 1
        for _ in range(4):  # qualifiers after a parameter list
            m = re.search(r'(?:\b(?:const|override|noexcept|mutable|final)|->\s*[\w:<>\*& ]+)\s*$', t[max(0, j - 80):j + 1])
            if not m:
                break
            j = max(0, j - 80) + m.start() - 1
            while j >= 0 and t[j].isspace():
                j -= 1
        if j >= 0 and t[j] == ')' and j in s.pa:
            o = s.pa[j]
            k = o - 1
            while k >= 0 and t[k].isspace():
                k -= 1
            params = t[o + 1:j]
            if k >= 0 and t[k] == ']':
                lb = t.rfind('[', 0, k)
                m = re.search(r'(\w+)\s*=\s*$', t[max(0, lb - 80):lb])
                return ('lambda', m.group(1) if m else '', params, lb)
            m = re.search(r'(~?\w+)\s*$', t[max(0, k - 80):k + 1])
            w = m.group(1) if m else ''
            if w in CTRL:
                return ('ctl:' + w, w, params, max(0, k - 80) + m.start())
            # a constructor's member initializers `X(..) : a(1), b(2) {`: the last one's parens are not the parameter list
            pre = t[max(0, k - 200):k + 1]
            if re.search(r'\)\s*:\s*[\w\s(),{}.\->*&]*$', pre) and not re.search(r'\b(case|default|public|private|protected)\s*$', pre):
                mm = re.search(r'(~?\w+)\s*\(([^()]*)\)\s*:[^:;{}]*$', pre)
                if mm:
                    return ('fn', mm.group(1), mm.group(2), k)
            return ('fn', w, params, k)
        m = re.search(r'(\w+)\s*$', t[max(0, j - 40):j + 1])
        w = m.group(1) if m else ''
        if w in ('do', 'else', 'try'):
            return ('ctl:' + w, w, '', max(0, j - 40) + m.start())
        return ('block', w, '', i)

    def enclosing(s, p):
        return sorted((b for b in s.blocks if b.o < p < b.c), key=lambda b: b.o)

    def call_at(s, p):
        """the innermost parenthesised call around position p: (callee name, argument index, open, close) or None"""
        t = s.t
        best = None
        for o in s.opens:
            if o >= p:
                break
            if s.pa[o] > p:
                best = o
        if best is None:
            return None
        o, c = best, s.pa[best]
        k = o - 1
        while k >= 0 and t[k].isspace():
            k -= 1
        m = re.search(r'([A-Za-z_]\w*)\s*(?:<[^<>()]*>)?\s*$', t[max(0, k - 80):k + 1])
        name = m.group(1) if m else ''
        depth, idx = 0, 0
        for q in range(o + 1, p):
            ch = t[q]
            if ch in '([{':
                depth += 1
            elif ch in ')]}':
                depth -= 1
            elif ch == ',' and depth == 0:
                idx += 1
        return name, idx, o, c

    def stmt_start(s, p):
        q = p - 1
        while q >= 0 and s.t[q] not in ';{}':
            q -= 1
        return q + 1


NUM = r'([^,\)\]]+)'
GREAD = re.compile(r'\b(GPR_(?:U32|U64|S32|S64|VEC)|getReg(?:U32|S32|U64))\s*\(\s*\w+\s*,\s*' + NUM + r'\)')
GWRITE = re.compile(r'\b(SET_GPR_\w+|setReturn\w+)\s*\(\s*\w+\s*,\s*' + NUM + r'[,)]')
CTXR = re.compile(r'(?:\bctx|\bc|\bcx|\bwc|\bcontext)\s*->\s*(r|f)\s*\[\s*' + NUM + r'\]')
SPECIAL = re.compile(r'(?:\bctx|\bc|\bcx|\bwc|\bcontext)\s*->\s*(?:vu0_\w+|hi|lo|hi1|lo1|fcr31|sa|vi)\b|\bcBit\s*\(|\bsetC\s*\(|\bFPU_C\w*\s*\(|\bVU0_\w+\s*\(')
# the VU0 lanes tools/nb_decomp.py holds as garbage (D.GARBAGE: no native keeps them) and the VU0 flags
GARBAGE = A.lanes(18, 7) | A.lanes(28, 1) | A.lanes(7, 1) | A.lanes(8, 1) | A.lanes(9, 1) | A.bit(A.VST)
DEBUG = os.environ.get('NB10_HC_DEBUG') == '1'
MEASURE = {'sotc_prof.cpp', 'sotc_p2.cpp', 'decomp_collcensus.cpp', 's4_disp.cpp'}  # (nb_reapply.py's NB9 rule)
BARRIER = re.compile(r'\b(goto|break|continue|case|default)\b')
FLOW = os.environ.get('NB14_FLOW', '1') == '1'  # (round NB14: a break / return on every way ends it: Checker.scan; 0: the rule before)
JAL = os.environ.get('NB14_JAL', '1') == '1'  # (round NB14: a call's target from a constant jal site: Checker.target; 0: the rule before)
NEST = os.environ.get('NB14_NEST', '1') == '1'  # (round NB14: writes inside a block opened after the start: Checker.scan; 0: the rule before)
# Round NB15 (docs/decomp_nb15.md section 2), each 0: the rule before:
#  NB15_RESULTS: a later guest call of a known callee writes the results it always sets (v0 / f0 in its MUST and its interface, which the
#    recompiled body and a native's entry both leave in the context);
#  NB15_LOCAL: a call of a function of the file reads what that function reads before writing it (Checker.scan over its body, as the rest
#    of a function after a call is read) instead of everything it reads anywhere, and writes what it writes on every way to its first return;
#  NB15_LOOPFLOW: the flow rule inside a loop too: when a `return` ends every way from the call (no continue, no goto, no break that
#    leaves a loop before it), the loops around the call never run it again;
#  NB15_RDEAD: an entry's return (back to guest code) reads f0 / v0 only when docs/nb15_resultdead.txt (tools/nb15_resultdead.py) does
#    not list the registered address for it.
RESULTS = os.environ.get('NB15_RESULTS', '1') == '1'
LOCAL = os.environ.get('NB15_LOCAL', '1') == '1'
LOOPFLOW = os.environ.get('NB15_LOOPFLOW', '1') == '1'
RDEAD = os.environ.get('NB15_RDEAD', '1') == '1'
# Round NB18 (docs/decomp_nb18.md section 1), 0: the rule before:
#  NB18_ICALL: an indirect guest call of a hand file whose targets are proven (docs/nb18_icalls.txt: the file, the call's return-address
#    literal, every function its target can be) reads what any of those targets reads (nb_abi IN, their union) instead of every argument
#    register; it is a call of a known function in every other respect (its VU0 / FCC inputs, the results all of them always set).
#  NB18_DEADIN: a known callee's inputs that docs/nb18_deadin.txt shows only stored where nothing reads them (a varargs spill whose
#    format names no such argument) are not read by its call.
ICALL = os.environ.get('NB18_ICALL', '1') == '1'
DEADIN = os.environ.get('NB18_DEADIN', '1') == '1'
_ICALLS = None
_DEADIN = None


def deadin():
    """round NB18: docs/nb18_deadin.txt: address -> the nb_abi IN bits its callers' values never reach a reader through"""
    global _DEADIN
    if _DEADIN is None:
        _DEADIN = {}
        q = os.path.join(os.path.dirname(TOOLS), 'docs', 'nb18_deadin.txt')
        if os.path.exists(q):
            for l in open(q):
                w = l.split('#')[0].split()
                if len(w) >= 2:
                    m = 0
                    for r in w[1:]:
                        m |= A.bit(A.F + int(r[1:])) if re.fullmatch(r'f\d+', r) else A.bit(A.REGN.index(r))
                    _DEADIN[int(w[0], 16)] = m
    return _DEADIN


def icalls():
    """round NB18: docs/nb18_icalls.txt: (file's basename, return address) -> the targets"""
    global _ICALLS
    if _ICALLS is None:
        _ICALLS = {}
        q = os.path.join(os.path.dirname(TOOLS), 'docs', 'nb18_icalls.txt')
        if os.path.exists(q):
            for l in open(q):
                w = l.split('#')[0].split()
                if len(w) >= 3:
                    _ICALLS[(w[0], int(w[1], 16))] = tuple(int(x, 16) for x in w[2:])
    return _ICALLS


class Union:
    """round NB18: an indirect call's proven targets as one callee: what any reads, what all always set"""

    def __init__(s, fns):
        s.bad = next(('not analysed' if f is None else f.bad for f in fns if f is None or f.bad), None) if fns else 'no targets'
        ok = [f for f in fns if f is not None and not f.bad]
        s.IN = s.MAY = 0
        s.MUST = s.OUT = A.ALL if ok else 0
        for f in ok:
            s.IN |= f.IN
            s.MAY |= f.MAY
            s.MUST &= f.MUST
            s.OUT &= f.OUT


def tg_loop(S, at):
    """round NB15: the innermost switch / loop around a `break` at `at` is a loop"""
    tg = [b for b in S.enclosing(at) if b.kind in ('ctl:switch', 'ctl:for', 'ctl:while', 'ctl:do')]
    return bool(tg) and tg[-1].kind != 'ctl:switch'


def regno(x, consts):
    x = x.strip()
    x = re.sub(r'^(?:static_cast<\w+>|\(int\)|int)\s*', '', x).strip('() ')
    m = re.fullmatch(r'(\d+)u?', x)
    if m:
        return int(m.group(1))
    return consts.get(x)


def loopregs(S, at, name):
    """`for (int r = A; r <= B; ++r) ... GPR_U64(ctx, r)`: the registers A..B"""
    m = None
    for m in re.finditer(r'\bfor\s*\(\s*(?:int|unsigned|uint32_t)\s+%s\s*=\s*(\d+)\s*;\s*%s\s*(<=|<)\s*(\d+)\s*;' % (re.escape(name), re.escape(name)),
                         S.t[max(0, at - 400):at]):
        pass
    if not m:
        return None
    a, b = int(m.group(1)), int(m.group(3)) - (1 if m.group(2) == '<' else 0)
    return list(range(a, b + 1)) if 0 <= a <= b < 32 else None


_VCTX = r'(?:\bctx|\bc|\bcx|\bwc|\bcontext)\s*->\s*'


def _split_args(s):
    out, d, cur = [], 0, ''
    for ch in s:
        if ch in '([{':
            d += 1
        elif ch in ')]}':
            d -= 1
        if ch == ',' and d == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    out.append(cur)
    return [x.strip() for x in out]


def _vu_eval(e, env, consts):
    """round NB15: an __m128 expression of the generator's VU0 statements as four lanes, each the set of VU0 locations it depends on;
    None when the expression is not one of the known forms"""
    e = e.strip()
    while e.startswith('(') and e.endswith(')') and _split_args(e[1:-1]) == [e[1:-1].strip()] and e.count('(') >= 1:
        inner = e[1:-1]
        if re.match(r'^\s*__m128i?\s*\)', inner):
            break
        e = inner.strip()
    m = re.fullmatch(r'\(\s*__m128\s*\)\s*\((.*)\)', e, re.S)
    if m:
        return _vu_eval(m.group(1), env, consts)
    if re.fullmatch(r'\w+', e) and e in env:
        return env[e]
    m = re.fullmatch(_VCTX + r'vu0_vf\s*\[\s*([^\]]+)\]', e)
    if m:
        n = regno(m.group(1), consts)
        if n is None or not 0 <= n < 32:
            return None
        return [set() if n == 0 else {A.VFL + 4 * n + i} for i in range(4)]
    if re.fullmatch(_VCTX + r'vu0_acc', e):
        return [{A.VFL + 4 * 32 + i} for i in range(4)]
    m = re.fullmatch(r'(\w+)\s*(?:<[^<>()]*>)?\s*\((.*)\)', e, re.S)
    if not m:
        return None
    f, args = m.group(1), _split_args(m.group(2))
    if f in ('_mm_castsi128_ps', '_mm_castps_si128') and len(args) == 1:
        a = args[0]
        if re.match(r'(READ128|GPR_VEC|_mm_set_epi32|_mm_setzero_si128|_mm_load)', a):
            return [set(), set(), set(), set()]
        return _vu_eval(a, env, consts)
    if f == '_mm_set1_ps' and len(args) == 1:
        d = {A.VQ} if re.fullmatch(_VCTX + r'vu0_q', args[0]) else (None if 'vu0_' in args[0] else set())
        return None if d is None else [set(d) for _ in range(4)]
    if f in ('_mm_setzero_ps',) and not args[0]:
        return [set(), set(), set(), set()]
    if f == '_mm_shuffle_ps' and len(args) == 3:
        mm = re.fullmatch(r'_MM_SHUFFLE\s*\(\s*(\d)\s*,\s*(\d)\s*,\s*(\d)\s*,\s*(\d)\s*\)', args[2])
        x, y = _vu_eval(args[0], env, consts), _vu_eval(args[1], env, consts)
        if not mm or x is None or y is None:
            return None
        z3, z2, z1, z0 = (int(g) for g in mm.groups())
        return [set(x[z0]), set(x[z1]), set(y[z2]), set(y[z3])]
    lanewise = {'PS2_VMUL': 2, 'PS2_VADD': 2, 'PS2_VSUB': 2, 'PS2_VMUL_K': 4, 'PS2_VADD_K': 4, 'PS2_VSUB_K': 4, '_mm_mul_ps': 2,
                '_mm_add_ps': 2, '_mm_sub_ps': 2, 'PS2_VMIN': 2, 'PS2_VMAX': 2, '_mm_min_ps': 2, '_mm_max_ps': 2, 'ps2VuMul': 2, 'ps2VuAdd': 2,
                'ps2VuSub': 2}
    if f in lanewise and len(args) == lanewise[f]:
        a, b = (_vu_eval(x, env, consts) for x in args[-2:])
        if a is None or b is None:
            return None
        return [a[i] | b[i] for i in range(4)]
    if f in ('PS2_VBLEND', '_mm_blendv_ps', 'PS2_BLENDV_PS') and len(args) == 3:
        a, b, mk = _vu_eval(args[0], env, consts), _vu_eval(args[1], env, consts), _vu_mask(args[2], env)
        if a is None or b is None or mk is None:
            return None
        return [set(b[i]) if mk[i] else set(a[i]) for i in range(4)]
    return None


def _vu_mask(e, env):
    e = e.strip()
    m = re.fullmatch(r'_mm_castsi128_ps\s*\((.*)\)', e, re.S)
    if m:
        e = m.group(1).strip()
    if re.fullmatch(r'\w+', e):
        return env.get('#mask:' + e)
    m = re.fullmatch(r'_mm_set_epi32\s*\(\s*(-?\d+)\s*,\s*(-?\d+)\s*,\s*(-?\d+)\s*,\s*(-?\d+)\s*\)', e)
    if not m:
        return None
    v = [int(g) for g in m.groups()]
    if any(x not in (0, -1) for x in v):
        return None
    return [v[3] == -1, v[2] == -1, v[1] == -1, v[0] == -1]


def vu_block_events(t, o, c, consts):
    """round NB15 (NB15_LOCAL): one `{ ... }` of the generator's VU0 statements (on one line): its register events lane by lane (a blend's
    kept lanes neither read nor written, a shuffle's unused lanes not read); None when a statement is not one of the known forms"""
    body = t[o + 1:c]
    if '\n' in body or '{' in body:
        return None
    env, ev = {}, []
    pos = o
    k = 0  # (the k-th destination statement: its reads at o + 1 + 2k, its writes at o + 2 + 2k)
    for st in body.split(';'):
        s0 = st
        st = st.strip()
        at = pos
        pos += len(s0) + 1
        if not st:
            continue
        m = re.fullmatch(r'__m128i\s+(\w+)\s*=\s*(_mm_set_epi32\s*\(.*\))', st, re.S)
        if m:
            mk = _vu_mask(m.group(2), env)
            if mk is None:
                return None
            env['#mask:' + m.group(1)] = mk
            continue
        m = re.fullmatch(r'__m128\s+(\w+)\s*=\s*(.*)', st, re.S)
        if m:
            v = _vu_eval(m.group(2), env, consts)
            if v is None:
                return None
            env[m.group(1)] = v
            continue
        m = re.fullmatch(r'float\s+(\w+)\s*=\s*_mm_cvtss_f32\s*\((.*)\)', st, re.S)
        if m:
            v = _vu_eval(m.group(2), env, consts)
            if v is None:
                return None
            env['#f:' + m.group(1)] = v[0]
            continue
        m = re.fullmatch(_VCTX + r'vu0_q\s*=\s*ps2Vu(?:Rsqrt|Div|Sqrt)\s*\(\s*' + _VCTX + r'vu0_status\s*,\s*(\w+)\s*(?:,\s*(\w+)\s*)?\)', st)
        if m:
            for nm in (m.group(1), m.group(2)):
                if nm is None:
                    continue
                if '#f:' + nm not in env:
                    return None
                for x in env['#f:' + nm]:
                    ev.append((o + 1 + 2 * k, 'r', x, ''))
            ev.append((o + 2 + 2 * k, 'w', A.VQ, ''))
            k += 1
            continue
        m = re.fullmatch(_VCTX + r'(vu0_vf\s*\[\s*([^\]]+)\]|vu0_acc)\s*=\s*(.*)', st, re.S)
        if m:
            if m.group(1).startswith('vu0_acc'):
                dst = [A.VFL + 4 * 32 + i for i in range(4)]
            else:
                n = regno(m.group(2), consts)
                if n is None or not 0 < n < 32:
                    return None
                dst = [A.VFL + 4 * n + i for i in range(4)]
            v = _vu_eval(m.group(3), env, consts)
            if v is None:
                return None
            for i in range(4):
                if v[i] == {dst[i]}:
                    continue  # (a kept lane)
                for x in v[i]:
                    ev.append((o + 1 + 2 * k, 'r', x, ''))
                ev.append((o + 2 + 2 * k, 'w', dst[i], ''))
            k += 1
            continue
        return None
    return ev


def raw_events(S, lo, hi, consts):
    """register accesses in [lo, hi) by the macros themselves: (position, 'r' | 'w' | 'x', loc or None, number text)"""
    t = S.t
    ev = []
    for m in GREAD.finditer(t, lo, hi):
        n = regno(m.group(2), consts)
        ns = [n] if n is not None else (loopregs(S, m.start(), m.group(2).strip()) if re.fullmatch(r'\s*\w+\s*', m.group(2)) else None) or [None]
        for n in ns:
            ev.append((m.start(), 'r', n, m.group(2).strip()))
            if m.group(1) == 'GPR_VEC' and n is not None:
                ev.append((m.start(), 'r', A.H + n, m.group(2).strip()))
    for m in GWRITE.finditer(t, lo, hi):
        if m.group(1).startswith('setReturn'):
            ev.append((m.start(), 'w', 2, '2'))
            continue
        ev.append((m.start(), 'w', regno(m.group(2), consts), m.group(2).strip()))
    for m in CTXR.finditer(t, lo, hi):
        n = regno(m.group(2), consts)
        loc = None if n is None else (n if m.group(1) == 'r' else A.F + n)
        rest = t[m.end():m.end() + 6]
        w = re.match(r'\s*=(?!=)', rest)
        if LOCAL and m.group(1) == 'f' and re.search(r'\bmemcpy\s*\(\s*&\s*$', t[max(0, m.start() - 40):m.start()]) and \
                re.match(r'\s*,[^;]*?,\s*(?:4|sizeof\s*\(\s*float\s*\))\s*\)', t[m.end():m.end() + 80]):
            w = True  # (round NB15: an FPR as memcpy's destination, its 4 bytes: a write)
        ev.append((m.start(), 'w' if w else 'r', loc, ('' if m.group(1) == 'r' else 'f:') + m.group(2).strip()))
    # a name for the context's FPR / GPR arrays (`float *const f = ctx->f;`): its elements are those registers
    for nm, kind in S.alias:
        for m in re.finditer(r'(?<![\w.>])%s\s*\[\s*([^\]]+)\]' % re.escape(nm), t[lo:hi]):
            n = regno(m.group(1), consts)
            loc = None if n is None else (A.F + n if kind == 'f' else n)
            rest = t[lo + m.end():lo + m.end() + 6]
            ev.append((lo + m.start(), 'w' if re.match(r'\s*=(?!=)', rest) else 'r', loc, ''))
    # VU0 / hi / lo / FP condition: the locations of nb_abi (a vf register as its four lanes, ACC, Q; vi / I / R are left out: no native
    # writes them, the register file has what the MIPS left)
    alias = S.vfalias
    done = []  # (round NB15: the spans of the generator's VU0 statement blocks read lane by lane)
    if LOCAL:
        for o in sorted(S.br):
            if o < lo or o >= hi or t[o] != '{':
                continue
            c = S.br[o]
            if c > hi or 'vu0_' not in t[o:c]:
                continue
            e = vu_block_events(t, o, c, consts)
            if e is not None:
                ev.extend(e)
                done.append((o, c))
    for m in re.finditer(r'(?:(?:\bctx|\bc|\bcx|\bwc|\bcontext)\s*->\s*vu0_vf|' + (r'(?<![\w.>])vf' if alias else r'(?!x)x') + r')\s*\[\s*([^\]]+)\]', t[lo:hi]):
        at = lo + m.start()
        if any(o < at < c for o, c in done):
            continue
        n = regno(m.group(1), consts)
        locs = [A.VFL + 4 * n + k for k in range(4)] if n is not None and 0 < n < 32 else ([] if n == 0 else None)
        stmt_end = t.find(';', lo + m.end())
        rhs = t[lo + m.end():stmt_end]
        w = re.match(r'\s*=(?!=)', rhs)
        if locs is None:
            ev.append((at, 'x', None, 'vf'))
            continue
        for x in locs:
            if w and not re.search(r'vu0_vf\s*\[\s*%d\s*\]|(?<![\w.>])vf\s*\[\s*%d\s*\]' % (n, n), rhs):
                ev.append((at, 'w', x, ''))
            else:
                ev.append((at, 'r', x, ''))
    for m in re.finditer(r'(?:\bctx|\bc|\bcx|\bwc|\bcontext)\s*->\s*(vu0_acc|vu0_q|hi1|lo1|hi|lo|fcr31|sa)\b', t[lo:hi]):
        at = lo + m.start()
        if m.group(1) in ('vu0_acc', 'vu0_q') and any(o < at < c for o, c in done):
            continue
        locs = {'vu0_acc': [A.VFL + 4 * 32 + k for k in range(4)], 'vu0_q': [A.VQ], 'hi': [A.HI], 'lo': [A.LO], 'hi1': [A.HI1], 'lo1': [A.LO1],
                'fcr31': [A.FCC], 'sa': [A.SA]}[m.group(1)]
        rhs = t[lo + m.end():t.find(';', lo + m.end())]
        w = re.match(r'\s*=(?!=)', rhs) and not re.search(r'->\s*%s\b' % m.group(1), rhs)
        if LOCAL and m.group(1) == 'fcr31' and re.fullmatch(r'\s*=\s*\w+\s*\?\s*\(\s*(?:ctx|c|cx|context)\s*->\s*fcr31\s*\|\s*0x0*800000u?\s*\)\s*:\s*'
                                                       r'\(\s*(?:ctx|c|cx|context)\s*->\s*fcr31\s*&\s*~\s*0x0*800000u?\s*\)\s*', rhs):
            w = True  # (round NB15: the condition bit set or cleared whole (`c ? (fcr31 | C) : (fcr31 & ~C)`): a write of FCC)
        for x in locs:
            ev.append((at, 'w' if w else 'r', x, ''))
    for m in re.finditer(r'\b(cBit|setC|condBit)\s*\(', t[lo:hi]):
        ev.append((lo + m.start(), 'r' if m.group(1) == 'cBit' else 'w', A.FCC, ''))
    for m in re.finditer(r'\bVU0_\w+\s*\(', t[lo:hi]):
        ev.append((lo + m.start(), 'x', None, 'VU0 macro'))
    for m in re.finditer(r'(?:\*\s*(?:ctx|c|cx|context)\s*=(?!=)|\bstd::memcpy\s*\(\s*(?:ctx|c|cx|context)\s*,)', t[lo:hi]):
        ev.append((lo + m.start(), 'W', None, ''))  # (the whole context put back: every register written)
    return ev


class Checker:
    def __init__(s, P, files):
        """P: nb_abi's analysed program; files: path -> text of every hand file (generated ones left out)"""
        s.P = P
        s.icall = {}  # (round NB18: the indirect calls of docs/nb18_icalls.txt, by minus their return address)
        s.src = {p: Src(p, t) for p, t in files.items()}
        byname = {os.path.basename(p): p for p in s.src}
        s.vis = {}
        for p, S in s.src.items():
            v = [p]
            for inc in S.includes:
                q = byname.get(os.path.basename(inc))
                if q and q not in v:
                    v.append(q)
            s.vis[p] = v
        s.cst = {}
        for p, S in s.src.items():
            d = {}
            for m in re.finditer(r'\b(k\w+)\s*=\s*0x0*([0-9A-Fa-f]{5,8})u?\b', S.t):
                d.setdefault(m.group(1), int(m.group(2), 16))
            for m in re.finditer(r'\b(k\w+)\s*=\s*(\d{1,2})u?\s*[,;]', S.t):  # (register-number constants: kV0 = 2)
                d.setdefault(m.group(1), int(m.group(2)))
            s.cst[p] = d
        s.defs, s.lits = {}, {}  # address -> [(path, constant name)]; address -> [(path, line)] for literals that define nothing
        for p, S in s.src.items():
            for m in re.finditer(r'\b0x0*([0-9A-Fa-f]{5,8})[uU]?\b', S.t):
                a = int(m.group(1), 16)
                line = S.t[S.t.rfind('\n', 0, m.start()) + 1:S.t.find('\n', m.end())]
                d = re.search(r'\b(k\w+)\s*=\s*$', S.t[max(0, m.start() - 80):m.start()])
                if d:
                    s.defs.setdefault(a, []).append((p, d.group(1)))
                else:
                    s.lits.setdefault(a, []).append((p, m.start(), m.group(0), ' '.join(line.split())[:90]))
        s.fns, s.help, s.acc, s.site = {}, {}, {}, {}
        for p in s.src:
            s.fns[p] = {}
            for q in s.vis[p]:
                for b in s.src[q].fn:
                    if b.name:
                        s.fns[p].setdefault(b.name, []).append(b)
            s.help[p] = s.helpers(p)
            s.site[p] = s.sitehelpers(p)
            s.acc[p] = s.accessors(p)

    # ---- the functions a file sees
    def helpers(s, p):
        """name -> target argument index: functions / lambdas / methods whose parameter is a guest call's target"""
        h = dict(BASE_HELPERS)
        for _ in range(8):
            grew = False
            for name, bs in s.fns[p].items():
                if name in h or name in NOT_CALLS:
                    continue
                for b in bs:
                    S = b.src
                    for i, pn in enumerate(param_names(b.params)):
                        if not pn:
                            continue
                        for m in re.finditer(r'\b%s\b' % re.escape(pn), S.t[b.o:b.c]):
                            ca = S.call_at(b.o + m.start())
                            if ca and ca[0] in h and ca[1] == h[ca[0]] and ca[0] != name:
                                h[name] = i
                                grew = True
                                break
                        if name in h:
                            break
                    if name in h:
                        break
            if not grew:
                break
        return h

    def sitehelpers(s, p):
        """name -> argument index: functions whose parameter is a jal site, the call's target read from that jal (`callAt(site)`,
        `callRel(site, sp)`: call(jalTarget(rdram, site), ...))"""
        out = {}
        H = s.help[p]
        for name, bs in s.fns[p].items():
            if name in H:
                continue
            for b in bs:
                S = b.src
                ps = param_names(b.params)
                for m in re.finditer(r'\b(?:[\w:]+::)?jalTarget\s*\(\s*\w+\s*,\s*(\w+)\s*\)', S.t[b.o:b.c]):
                    if m.group(1) in ps:
                        ca = S.call_at(b.o + m.start())
                        if ca and ca[0] in H and ca[1] == H[ca[0]]:
                            out[name] = ps.index(m.group(1))
        return out

    def jaltarget(s, site):
        if site in s.P.dynlink:
            return None
        w = s.P.word(site)
        return ((w & 0x3FFFFFF) << 2) | (site & 0xF0000000) if w >> 26 == 3 else None

    def accessors(s, p):
        """name -> [(argument index, 'r' | 'w', 'g' | 'f')]: functions whose register accesses take the register's number from a parameter"""
        out = {}
        for name, bs in s.fns[p].items():
            if name in s.help[p]:
                continue
            for b in bs:
                ps = param_names(b.params)
                acc = []
                ref = LOCAL and re.search(r'&\s*%s\s*\(' % re.escape(name), b.src.t[b.src.t.rfind('\n', 0, b.o) + 1:b.o]) and \
                    re.fullmatch(r'\{\s*return\s+(?:ctx|c|cx|context)\s*->\s*(?:r|f)\s*\[\s*\w+\s*\]\s*;\s*\}', b.src.t[b.o:b.c + 1])
                for pos, k, loc, txt in raw_events(b.src, b.o, b.c, s.cst[b.src.path]):
                    if loc is None and k in 'rw':
                        isf = txt.startswith('f:')
                        txt = txt[2:] if isf else txt
                        base = re.sub(r'\s*\+\s*\d+$', '', txt)
                        off = int(re.search(r'\+\s*(\d+)$', txt).group(1)) if re.search(r'\+\s*(\d+)$', txt) else 0
                        if base in ps:
                            acc.append((ps.index(base), 'ref' if ref else k, 'f' if isf else 'g', off))
                if acc:
                    out[name] = acc
        return out

    def events(s, p, lo, hi, S=None):
        """register events in [lo, hi) of file p's source S: (pos, kind, payload) sorted. kind 'r' / 'w' (loc or None), 'x' special,
        'g' a guest call (target or None), 'l' a call of a function of the file (name), 'b' a barrier word"""
        S = S or s.src[p]
        ev = [(e[0], e[1], e[2]) for e in raw_events(S, lo, hi, s.cst[S.path])]
        H, ACC, FN = s.help[p], s.acc[p], s.fns[p]
        for m in re.finditer(r'\b([A-Za-z_]\w*)\s*(?:<[^<>()]*>)?\s*\(', S.t[lo:hi]):
            w, at = m.group(1), lo + m.start()
            if w in CTRL or w in NOT_CALLS:
                continue
            if w in H:
                ca = S.call_at(lo + m.end())
                ev.append((at, 'g', (s.target(p, S, ca) if ca and ca[0] == w else None, w)))
            elif w in s.site[p]:
                ca = S.call_at(lo + m.end())
                tg = None
                if ca and ca[0] == w:
                    args = split_top(S.t[ca[2] + 1:ca[3]])
                    i = s.site[p][w]
                    mm = re.fullmatch(r'\s*0x0*([0-9A-Fa-f]+)u?\s*', args[i]) if i < len(args) else None
                    tg = s.jaltarget(int(mm.group(1), 16)) if mm else None
                ev.append((at, 'g', (tg, w)))
            elif w in ACC:
                ca = S.call_at(lo + m.end())
                if ca and ca[0] == w:
                    args = split_top(S.t[ca[2] + 1:ca[3]])
                    for i, k, gf, off in ACC[w]:
                        n = regno(args[i], s.cst[S.path]) if i < len(args) else None
                        loc = None if n is None else (n + off if gf == 'g' else A.F + n + off)
                        if k == 'ref':
                            # (round NB15: `float &f(int r) { return ctx->f[r]; }`: `f(n) = ..` writes it, `f(n) op= ..` reads and writes it)
                            rest = S.t[ca[3] + 1:ca[3] + 8]
                            if re.match(r'\s*=(?!=)', rest):
                                ev.append((at, 'w', loc))
                            else:
                                ev.append((at, 'r', loc))
                                if re.match(r'\s*(?:[-+*/|&^]|<<|>>)=', rest):
                                    ev.append((at + 1, 'w', loc))
                            continue
                        ev.append((at, k, loc))
            elif w in FN:
                ev.append((at, 'l', w))
        for m in BARRIER.finditer(S.t, lo, hi):
            ev.append((m.start(), 'b', m.group(1)))
        ev.sort(key=lambda e: e[0])
        return ev

    def fn(s, x):
        return s.icall.get(x) if x is not None and x < 0 else s.P.fns.get(x)

    def target(s, p, S, ca):
        name, idx, o, c = ca
        args = split_top(S.t[o + 1:c])
        k = s.help[p].get(name)
        if k is None or k >= len(args):
            return None
        a = args[k].strip()
        m = re.fullmatch(r'0x0*([0-9A-Fa-f]+)u?', a)
        if m:
            return int(m.group(1), 16)
        # round NB14 (NB14_JAL): the target read from the code's own jal at a constant site (jalTarget(rdram, site)): the ELF's word, unless
        # the loader writes it (nb_abi dynlink)
        m = re.fullmatch(r'(?:sotc_decomp::)?jalTarget\s*\(\s*\w+\s*,\s*(?:0x0*([0-9A-Fa-f]+)u?|(k\w+))\s*\)', a)
        if m and JAL:
            site = int(m.group(1), 16) if m.group(1) else s.cst[S.path].get(m.group(2), s.cst[p].get(m.group(2)))
            return s.jaltarget(site) if site is not None else None
        v = s.cst[S.path].get(a, s.cst[p].get(a))
        if v is None and ICALL:
            # (round NB18: an indirect call listed in docs/nb18_icalls.txt by its return-address literal: its proven targets, as one callee)
            for x in args:
                mm = re.fullmatch(r'\s*0x0*([0-9A-Fa-f]+)u?\s*', x)
                tg = icalls().get((os.path.basename(S.path), int(mm.group(1), 16))) if mm else None
                if tg:
                    key = -int(mm.group(1), 16)
                    if key not in s.icall:
                        s.icall[key] = Union([s.P.fns.get(y) for y in tg])
                    return key
        return v

    def wholereads(s, p, name, seen, why):
        """the registers a function of the file reads anywhere (no kills), its own callees included"""
        out = set()
        for b in s.fns[p].get(name, []):
            if (b.src.path, b.o) in seen:
                continue
            seen.add((b.src.path, b.o))
            for pos, k, x in s.events(p, b.o, b.c, b.src):
                if k == 'x':
                    why.append(('x', name))
                elif k == 'r':
                    if x is None:
                        why.append(('n', 'register number not a literal in %s (line %d)' % (name, b.src.t.count('\n', 0, pos) + 1)))
                    else:
                        out.add(x)
                elif k == 'g':
                    g = s.fn(x[0]) if x[0] is not None else None
                    out |= s.ins(g, why) - s.prewrites(p, x[1])
                elif k == 'l' and x != name:
                    out |= s.wholereads(p, x, seen, why)
        return out

    def localrw(s, p, name, why, S=None, at=None):
        """round NB15 (NB15_LOCAL): a function of the file as its call sees it: (the registers it reads before writing them, Checker.scan over
        its body with its own calls of the file's functions the same way; the registers it writes on every way to its first return). Every
        definition of the name (overloads, the methods of other classes) counts: the union of the reads, the intersection of the writes.
        A function already being read (recursion): wholereads, no writes."""
        defs = s.fns[p].get(name, [])
        if S is not None:
            # a lambda defined in the function the call is in (the nearest before it): that one only
            encl = [b for b in S.enclosing(at) if b.kind in ('fn', 'lambda')]
            mine = [b for b in defs if b.kind == 'lambda' and b.src is S and b.o < at and encl and encl[0].o < b.o < encl[0].c]
            if mine:
                defs = [max(mine, key=lambda b: b.o)]
        key = (p, name, tuple(sorted((id(b.src), b.o) for b in defs)))
        memo = s.__dict__.setdefault('_lrw', {})
        if key in memo:
            r, k, w = memo[key]
            why.extend(w)
            return r, k
        busy = s.__dict__.setdefault('_lrwbusy', set())
        if key in busy:
            return s.wholereads(p, name, set(), why), set()
        busy.add(key)
        reads, kills, w = set(), None, []
        try:
            for b in defs:
                if b.kind not in ('fn', 'lambda'):
                    continue
                r, k = s.scan(p, b.src, b.o + 1, b.c, True, w, True, name)
                reads |= r
                kills = set(k) if kills is None else kills & k
            if not defs:
                reads = s.wholereads(p, name, set(), w)
        finally:
            busy.discard(key)
        kills = kills or set()
        memo[key] = (reads, kills, list(w))
        why.extend(w)
        return reads, kills

    def ins(s, g, why):
        ins = (g.IN if g is not None and not g.bad else A.ARGS) & ~A.BASE
        if DEADIN and g is not None and not g.bad:
            ins &= ~deadin().get(getattr(g, 'addr', None), 0)  # (round NB18: inputs only spilled where nothing reads them)
        if g is None or g.bad:
            why.append(('xg', None))  # (an unknown callee: what it reads of VU0 is not known)
        elif g.IN & (~A.bit(*range(A.VQ)) | A.bit(A.FCC, A.FACC, A.HI, A.LO, A.HI1, A.LO1, A.SA)):
            why.append(('xg', g.IN & (~A.bit(*range(A.VQ)) | A.bit(A.FCC, A.FACC, A.HI, A.LO, A.HI1, A.LO1, A.SA))))
        return {x for x in range(A.VQ) if ins >> x & 1 and not A.FCC <= x < A.VF}

    def scan(s, p, S, lo, hi, kills, why, used=True, fname='', flow=False):
        """reads in [lo, hi) of S before a write at the starting nesting; and the writes that hold on every way out of the span (none
        after the first `return`).
        flow (round NB14, NB14_FLOW): the span starts right after a call that no loop of its function encloses; a `break` or `return`
        that runs on every way from the start (at the starting nesting or an outer one, not under an unbraced if / else / loop / ?: /
        && / ||, no goto before it) ends the way: a `return` after its statement, a `break` at the end of the innermost switch or loop
        around it (the other cases of a switch are not on this way)"""
        reads, killed = set(), set()
        out = None
        base = d = 0
        q, barrier = lo, False
        goto_seen, skip_to, stop_at = False, -1, None
        s.lastcertain = False  # (round NB15, NB15_LOOPFLOW: a `return` ends every way, with no continue / goto / break-skip before it)
        cont_seen = skipped = False
        # (round NB14, NB14_NEST: a block opened after the start keeps its own writes: a read later in the same block, on the way through
        # it, comes after them; they are dropped when it closes. A switch's block is entered at its labels: each case / default starts
        # again from the writes before the switch)
        nest = []  # [(the block's open position, its writes)] for the blocks opened since the start and not closed
        byopen = s.byopen(S) if (NEST or LOCAL) else {}

        def cur():
            return nest[-1][1] if nest else killed
        ev = s.events(p, lo, hi, S) + [(s.retpos(S, lo, m), 'ret', None) for m in re.finditer(r'\breturn\b', S.t[lo:hi])]
        ev = [(e[0] + (lo if e[1] == 'ret' else 0), e[1], e[2]) for e in ev]
        lam = [(b.o, b.c) for b in S.fn if b.kind == 'lambda' and lo <= b.o < hi]  # (a lambda defined here runs where it is called)
        ev = [e for e in ev if not any(o < e[0] < c for o, c in lam)]
        ev.sort(key=lambda e: e[0])
        # (round NB15, NB15_LOCAL: `if (..) {A} else {B}` with no return / break / continue / goto / case inside either: what both
        # write holds after it)
        opened, thenw, nexit = {}, {}, 0
        for at, k, x in ev:
            if stop_at is not None and at > stop_at:
                break
            while q < at:
                ch = S.t[q]
                if ch == '{':
                    d += 1
                    if NEST:
                        nest.append((q, set(cur())))
                        opened[q] = nexit
                elif ch == '}':
                    d -= 1
                    if nest:
                        o, ws = nest.pop()
                        bl = byopen.get(o) if LOCAL else None
                        if bl is not None and bl.kind == 'block' and opened.get(o) == nexit and not barrier and (nest or d == base):
                            cur().update(ws)  # (round NB15: a plain `{ .. }` runs whole: its writes hold after it)
                        if bl is not None and opened.get(o) == nexit:
                            if bl.kind == 'ctl:if' and re.match(r'\s*else\s*\{', S.t[q + 1:q + 60]) and not s.unbraced(S, bl.head):
                                thenw[S.t.find('{', q + 1)] = ws
                            elif bl.kind == 'ctl:else' and o in thenw and not barrier and (nest or d == base):
                                cur().update(thenw.pop(o) & ws)
                    base = min(base, d)
                q += 1
            if k in ('ret', 'b'):
                nexit += 1
            if at < skip_to:
                continue
            if k == 'ret':
                if LOCAL:
                    # (round NB15: what holds at every return: the writes on the way to each one, nested blocks' included)
                    out = set(cur()) if out is None else out & cur()
                elif out is None:
                    out = set(killed)
                if flow and not goto_seen and d == base and stop_at is None and not s.unbraced(S, at):
                    e = S.t.find(';', at)
                    stop_at = e if e >= 0 else hi  # (round NB14: the way ends after this return's statement)
                    s.lastcertain = not cont_seen and not skipped
                continue
            if k == 'b' and x == 'goto':
                goto_seen = True
            if k == 'b' and x == 'continue':
                cont_seen = True
            if k == 'b' and x == 'break' and flow and not goto_seen and d == base and not s.unbraced(S, at):
                tg = [b for b in S.enclosing(at) if b.kind in ('ctl:switch', 'ctl:for', 'ctl:while', 'ctl:do')]
                if tg and tg[-1].c <= hi:
                    skip_to = tg[-1].c  # (round NB14: on to the end of the switch / loop this break leaves)
                    if tg[-1].kind != 'ctl:switch':
                        skipped = True
                    continue
            if k == 'b' and x == 'break' and tg_loop(S, at):
                skipped = True  # (round NB15: a break that may leave a loop: the way can go on past the loop)
            if k == 'b' and x in ('case', 'default') and nest:
                # (a label of a switch opened after the start: that block and the ones in it start again from the writes before it)
                for i in range(len(nest) - 1, -1, -1):
                    bl = byopen.get(nest[i][0])
                    if bl is not None and bl.kind == 'ctl:switch':
                        before = nest[i - 1][1] if i else killed
                        for j in range(i, len(nest)):
                            nest[j] = (nest[j][0], set(before))
                        break
            if not used and re.match(r'\s*return\b', S.t[S.stmt_start(at):at]):
                continue  # (a `return <register>` whose value nobody uses)
            here = kills and not barrier and (d == base or nest) and not s.unbraced(S, at)
            if k == 'x':
                why.append(('x', 'VU0 / hi / lo / FCC'))
            elif k == 'r':
                if x is None:
                    why.append(('n', 'a register by a computed number (line %d)' % (S.t.count('\n', 0, at) + 1)))
                elif x not in cur():
                    reads.add(x)
                    if DEBUG:
                        print('  read %s at %s:%d' % (A.locname(x), os.path.basename(S.path), S.t.count('\n', 0, at) + 1), file=sys.stderr)
            elif k == 'w':
                if x is not None and here:
                    cur().add(x)
            elif k == 'W':
                if here:
                    cur().update(set(range(1, 32)) | set(range(A.H, A.H + 32)) | set(range(A.F, A.F + 32)))
            elif k == 'b':
                if NEST and x in ('break', 'continue') and nest:
                    # (round NB14: a break / continue whose switch or loop opened after the start jumps inside or to the end of that
                    # block: the writes at the levels outside it are still on every way, those inside it are dropped when it closes)
                    tg = [b for b in S.enclosing(at) if b.kind in (('ctl:for', 'ctl:while', 'ctl:do') if x == 'continue' else
                                                                   ('ctl:switch', 'ctl:for', 'ctl:while', 'ctl:do'))]
                    if tg and any(o == tg[-1].o for o, _ in nest):
                        continue
                barrier = True
            elif k == 'g':
                g = s.fn(x[0] if isinstance(x, tuple) else x) if x is not None else None
                pre = s.prewrites(p, x[1]) if isinstance(x, tuple) else set()
                if here:
                    cur().update(pre)
                got = {y for y in s.ins(g, why) if y not in cur() and y not in pre}
                reads |= got
                if RESULTS and here and g is not None and not g.bad:
                    # (round NB15: the results the callee always sets, in its interface: written by the call, recompiled or native)
                    cur().update({y for y in (2, A.F) if g.MUST >> y & 1 and (g.OUT & g.MAY) >> y & 1})
                if DEBUG and got:
                    print('  call %s reads %s at %s:%d' % (x, ' '.join(A.locname(y) for y in sorted(got)), os.path.basename(S.path), S.t.count('\n', 0, at) + 1), file=sys.stderr)
            elif k == 'l' and x != fname:
                if LOCAL:
                    lr, lk = s.localrw(p, x, why, S, at)
                    got = {y for y in lr if y not in cur()}
                    if here:
                        cur().update(lk)
                else:
                    got = {y for y in s.wholereads(p, x, set(), why) if y not in cur()}
                reads |= got
                if DEBUG and got:
                    print('  local %s reads %s at %s:%d' % (x, ' '.join(A.locname(y) for y in sorted(got)), os.path.basename(S.path), S.t.count('\n', 0, at) + 1), file=sys.stderr)
        if LOCAL and out is not None and stop_at is None:
            out &= killed  # (round NB15: and the way past the last return, to the end of the span)
        return reads, (killed if out is None else out)

    @staticmethod
    def retpos(S, lo, m):
        """a `return`'s event: at its keyword; round NB15 (NB15_LOCAL): at the end of its statement, after the calls in its expression
        (`return finish(1u);`: finish's writes come before the return)"""
        if not LOCAL:
            return m.start()
        e = S.t.find(';', lo + m.end())
        return (e - lo) if e >= 0 else m.start()

    @staticmethod
    def byopen(S):
        if not hasattr(S, '_byopen'):
            S._byopen = {b.o: b for b in S.blocks}
        return S._byopen

    @staticmethod
    def unbraced(S, at):
        stmt = S.t[S.stmt_start(at):at]
        return bool(re.search(r'\b(if|else|for|while|do)\b|\?|&&|\|\|', stmt))

    def callers(s, p, S, F):
        out = []
        if not F.name:
            return out
        for q in s.vis[p] + [x for x in s.src if p in s.vis[x] and x != p]:
            T = s.src[q]
            for m in re.finditer(r'(?<![\w~])%s\s*(?:<[^<>()]*>)?\s*\(' % re.escape(F.name), T.t):
                if T is S and F.head <= m.start() <= F.o:
                    continue  # (its own definition)
                if T is S and F.o < m.start() < F.c:
                    continue  # (a call of itself)
                if not any(b.kind in ('fn', 'lambda') for b in T.enclosing(m.start())):
                    continue  # (a declaration)
                o = m.end() - 1
                if o in T.pa:
                    out.append((T, (F.name, 0, o, T.pa[o]), m.start()))
        return out

    def after(s, p, S, pos, depth, why):
        """the registers read after position pos (inside a call's statement) of source S seen from file p"""
        encl = S.enclosing(pos)
        fns = [b for b in encl if b.kind in ('fn', 'lambda')]
        if not fns:
            why.append(('o', 'a call outside a function'))
            return set()
        F = fns[-1]
        cs = s.callers(p, S, F)
        used = not cs or any(s.value_used(T, nat, ca[3]) for T, ca, nat in cs)
        end = S.t.find(';', pos)
        end = F.c if end < 0 or end > F.c else end
        loops = [b for b in encl if b.o > F.o and b.kind.startswith('ctl:') and b.name in LOOPS]
        # (round NB14: an unbraced loop around the call's statement or around a block that holds it runs it again too: no flow rule then)
        ul = bool(re.search(r'\b(for|while|do)\b', S.t[S.stmt_start(pos):pos])) or any(
            b.o > F.o and re.search(r'\b(for|while|do)\b', S.t[S.stmt_start(b.head):b.head]) for b in encl)
        reads, killed = s.scan(p, S, end + 1, F.c, True, why, used, F.name, flow=FLOW and (LOOPFLOW or not loops) and not ul)
        if loops and LOOPFLOW and s.lastcertain:
            loops = []  # (round NB15: a return ends every way from the call: no loop runs it again)
        if loops and NEST:
            # (round NB14: every loop around the call runs again: its header, then its body from the top to the call, the body's own
            # writes before a read counting)
            for L in loops:
                r, _ = s.scan(p, S, L.head, L.o, False, why, used, F.name)
                reads |= r
                r, _ = s.scan(p, S, L.o + 1, pos, True, why, used, F.name)
                reads |= r
        elif loops:
            r, _ = s.scan(p, S, loops[0].head, pos, False, why, used, F.name)  # (the loop's header and body before the call run again)
            reads |= r
        if cs:
            if depth >= 6:
                why.append(('d', 'called from too deep'))
                return reads
            for T, ca, nat in cs:
                r = s.after(p if T.path in s.vis[p] else T.path, T, ca[3], depth + 1, why)
                reads |= {x for x in r if x not in killed}
        else:
            # an entry: back to guest code. What its callers read: the registered address's OUT (nb_abi), else v0 / v1 / f0
            rs = s.registered(F.name) if F.kind == 'fn' and F.name else set()
            if F.kind == 'lambda' and not F.name:
                why.append(('o', 'a call inside an unnamed lambda'))
            want = set()
            for r in rs:
                g = s.P.fns.get(r)
                w1 = {x for x in list(range(32)) + list(range(A.F, A.F + 32)) if g is not None and g.OUT >> x & 1} if g is not None else {2, 3, A.F}
                if RDEAD:
                    w1 -= rdead().get(r, set())  # (round NB15: results nobody reads, tools/nb15_resultdead.py)
                want |= w1
            reads |= {x for x in (want if rs else (2, 3, A.F)) if x not in killed}
            if DEBUG:
                print('  entry %s registered %s: reads %s' % (F.name, ' '.join('%x' % r for r in rs), ' '.join(A.locname(x) for x in sorted(want if rs else (2, 3, A.F)) if x not in killed)), file=sys.stderr)
        return reads

    def registered(s, name):
        """the guest addresses whose table entry is the hand function `name` (a registration naming it next to an address)"""
        if not hasattr(s, '_reg'):
            s._reg = {}
        if name in s._reg:
            return s._reg[name]
        out = set()
        for p, S in s.src.items():
            for m in re.finditer(r'\b(0x0*[0-9A-Fa-f]{5,8}[uU]?|k\w+)\s*,[^;{}()]{0,60}?(?<![\w])%s\b' % re.escape(name), S.t):
                a = m.group(1)
                v = int(re.sub(r'[uU]$', '', a), 16) if a.startswith('0x') else s.cst[p].get(a)
                if v is not None and v in s.P.fns:
                    out.add(v)
        s._reg[name] = out
        return out

    def prewrites(s, p, name, seen=None):
        """the registers a helper writes on every way to its inner guest call (at its body's own nesting, before the call)"""
        if name in BASE_HELPERS:
            return set()
        seen = seen or set()
        if name in seen:
            return set()
        seen.add(name)
        out = None
        for b in s.fns[p].get(name, []):
            S = b.src
            k = s.help[p].get(name)
            got = set()
            d = 0
            q = b.o + 1
            for at, kind, x in s.events(p, b.o + 1, b.c, S):
                while q < at:
                    d += S.t[q] == '{'
                    d -= S.t[q] == '}'
                    q += 1
                if kind == 'g':
                    got |= s.prewrites(p, x[1], seen)
                    break  # (the inner call)
                if kind == 'w' and x is not None and d == 0 and not s.unbraced(S, at):
                    got.add(x)
                if kind == 'b' or kind == 'ret':
                    break
            out = got if out is None else out & got
        return out or set()

    def helper_tail(s, p, name, why, used, seen):
        """the reads of a helper's own code after its inner guest call (and of the helpers it calls)"""
        out = set()
        H = s.help[p]
        for b in s.fns[p].get(name, []):
            if (b.src.path, b.o) in seen:
                continue
            seen.add((b.src.path, b.o))
            S = b.src
            for m in re.finditer(r'\b([A-Za-z_]\w*)\s*(?:<[^<>()]*>)?\s*\(', S.t[b.o:b.c]):
                w = m.group(1)
                if w not in H or w == name:
                    continue
                ca = S.call_at(b.o + m.end())
                if not ca or ca[0] != w:
                    continue
                pn = param_names(b.params)
                arg = split_top(S.t[ca[2] + 1:ca[3]])
                if H[w] >= len(arg) or arg[H[w]].strip() not in pn:
                    continue  # (a call of something else)
                end = S.t.find(';', ca[3])
                r, _ = s.scan(p, S, end + 1, b.c, True, why, used, name)
                out |= r
                if w not in BASE_HELPERS:
                    out |= s.helper_tail(p, w, why, True, seen)
        return out

    # ---- the uses of a constant
    def use_kind(s, p, S, at, name, addr, why_fields):
        """'call' (with the call), 'check', 'value', 'field' or None (with the line)"""
        H = s.help[p]
        ca = S.call_at(at)
        if ca and ca[0] in H and ca[1] == H[ca[0]]:
            return 'call', ca
        ctx = S.t[max(0, at - 160):at + len(name) + 160]
        k = at - max(0, at - 160)
        left, right = ctx[:k], ctx[k + len(name):]
        if re.search(r'(==|!=)\s*$', left) or re.match(r'\s*(==|!=)', right):
            if s.is_check(S, at, at + len(name)) or s.is_field_cmp(S, at, at + len(name), why_fields):
                return 'check', None
            return None, None
        if ca and ca[0] and ca[0] not in NOT_CALLS and ca[0] not in H and addr in s.P.taken:
            return 'value', None
        # a struct initializer: `T x = {.., kX, ..}` or an array of them
        for b in reversed(S.enclosing(at)):
            if b.kind == 'block':
                pre = S.t[max(0, b.o - 120):b.o]
                m = re.search(r'\b(\w+)\s+\w+\s*(\[\s*\w*\s*\])?\s*=\s*\{?\s*$', pre)
                if m and m.group(1) not in ('return',):
                    idx = len(split_top(S.t[b.o + 1:at])) - 1
                    return 'field', (m.group(1), idx)
                if not re.search(r'[=,{]\s*$', pre):
                    break
            else:
                break
        return None, None

    @staticmethod
    def operand(S, lo, hi):
        """the operand across == / != from the token [lo, hi): (text, start, end)"""
        t = S.t
        j = lo - 1
        while j >= 0 and t[j].isspace():
            j -= 1
        if t[j - 1:j + 1] in ('==', '!='):
            j -= 2
            while j >= 0 and t[j].isspace():
                j -= 1
            e = j + 1
            if t[j] == ')' and j in S.pa:
                j = S.pa[j] - 1
                while j >= 0 and t[j].isspace():
                    j -= 1
            while j >= 0 and (t[j].isalnum() or t[j] in '_.:>-'):
                if t[j] == '>' and t[j - 1] != '-':
                    break
                j -= 1
            return t[j + 1:e], j + 1, e
        k = hi
        while k < len(t) and t[k].isspace():
            k += 1
        if t[k:k + 2] in ('==', '!='):
            k += 2
            while k < len(t) and t[k].isspace():
                k += 1
            b = k
            while k < len(t) and (t[k].isalnum() or t[k] in '_.:') or t[k:k + 2] == '->':
                k += 2 if t[k:k + 2] == '->' else 1
            if k < len(t) and t[k] == '(' and k in S.pa:
                k = S.pa[k] + 1
            return t[b:k], b, k
        return '', lo, lo

    def is_check(s, S, lo, hi):
        """the constant compared with jalTarget(...) / codeWord(...): a check of the code's own jal, no hook"""
        o, _, _ = s.operand(S, lo, hi)
        return bool(re.match(r'\s*(?:[\w:]+::)?(jalTarget|codeWord)\s*\(', o))

    def is_field_cmp(s, S, lo, hi, fields):
        o, _, _ = s.operand(S, lo, hi)
        m = re.fullmatch(r'\s*\w+\s*(?:\.|->)\s*(\w+)\s*', o)
        return bool(m and m.group(1) in fields)

    @staticmethod
    def value_used(S, name_at, close):
        """the call's value is used: more than `[obj.]name(...)` in its statement, or no `;` right after"""
        pre = S.t[S.stmt_start(name_at):name_at]
        if not re.fullmatch(r'\s*(?:\w+\s*(?:\.|->)\s*)*', pre):
            return True
        return not re.match(r'\s*;', S.t[close + 1:close + 8])

    def struct_field(s, p, tname, idx):
        for q in s.vis[p]:
            S = s.src[q]
            m = re.search(r'\bstruct\s+%s\s*\{' % re.escape(tname), S.t)
            if m:
                o = m.end() - 1
                body = S.t[o + 1:S.br[o]]
                names = []
                for decl in body.split(';'):
                    decl = decl.strip()
                    if not decl or '(' in decl:
                        continue
                    decl = re.sub(r'^(?:static\s+)?(?:constexpr\s+)?(?:const\s+)?[\w:<>]+\s*[\*&]?\s*', '', decl)
                    for v in split_top(decl):
                        mm = re.match(r'\s*(\w+)', v)
                        if mm:
                            names.append(mm.group(1))
                return names[idx] if idx < len(names) else None
        return None

    def check_addr(s, addr):
        """(True, detail) when the hand files name `addr` only as guest-call targets whose results they read; else (False, reason)"""
        P = s.P
        f = P.fns.get(addr)
        if f is None:
            return False, 'not a function entry'
        if f.bad:
            return False, 'not analysed (%s)' % f.bad
        may, must = f.MAY, f.MUST
        ok = {x for x in (2, A.F) if must >> x & 1 and (f.OUT & f.MAY) >> x & 1}
        special = may & (A.bit(A.FCC, A.FACC, A.HI, A.LO, A.HI1, A.LO1, A.SA, A.VQ) | A.bit(*range(A.VFL, A.NLOC))) & ~GARBAGE
        sites, kinds = [], set()
        for p, name in s.defs.get(addr, []):
            S = s.src[p]
            users = [p] + [x for x in s.src if p in s.vis[x] and x != p]
            for q in users:
                T = s.src[q]
                for m in re.finditer(r'(?<![\w.])%s\b' % re.escape(name), T.t):
                    if re.match(r'\s*=\s*0x', T.t[m.end():m.end() + 6]):
                        continue
                    line = T.t[T.t.rfind('\n', 0, m.start()) + 1:T.t.find('\n', m.end())]
                    k, x = s.use_kind(q, T, m.start(), name, addr, set())
                    if k == 'call':
                        sites.append((q, T, x))
                    elif k in ('check', 'value'):
                        kinds.add(k)
                        continue
                    elif k == 'field':
                        fld = s.struct_field(q, *x)
                        if not fld:
                            return False, 'in an initializer of %s whose fields are not read (%s)' % (x[0], os.path.basename(q))
                        for mm in re.finditer(r'\.\s*%s\b' % re.escape(fld), T.t):
                            if re.match(r'\s*=(?!=)', T.t[mm.end():mm.end() + 4]):
                                return False, 'field %s of %s written (%s)' % (fld, x[0], os.path.basename(q))
                            kk, xx = s.use_kind(q, T, mm.start() + 1 + (mm.group(0).find(fld) - 1), fld, addr, {fld})
                            if kk == 'call':
                                sites.append((q, T, xx))
                            elif kk != 'check':
                                ln = T.t[T.t.rfind('\n', 0, mm.start()) + 1:T.t.find('\n', mm.end())]
                                return False, 'field %s of %s used as other than a call target (%s): %s' % (fld, x[0], os.path.basename(q), ' '.join(ln.split())[:80])
                    else:
                        return False, 'used as other than a call target in %s: %s' % (os.path.basename(q), ' '.join(line.split())[:90])
        # the address written out (no constant): the same uses, but a measuring wrapper's table (nb_reapply.py MEASURE: called through
        # the slot already, round NB9)
        for q, pos, tok, line in s.lits.get(addr, []):
            T = s.src[q]
            if os.path.basename(q) in MEASURE and any(b.kind == 'block' and b.o < pos < b.c for b in T.blocks) and \
                    re.search(r'\[\s*\w*\s*\]\s*=\s*\{', T.t[max(0, T.t.rfind(';', 0, pos)):pos]):
                continue
            k, x = s.use_kind(q, T, pos, tok, addr, set())
            if k == 'call':
                sites.append((q, T, x))
            elif k in ('check', 'value'):
                kinds.add(k)
            else:
                return False, 'the address is named in %s: %s' % (os.path.basename(q), line)
        if not sites:
            if kinds == {'value'}:
                return True, 'handed to guest code only (a taken address)'
            return False, 'never called by the constant%s' % (' (only compared with the code\'s jal: called through it, not checked)' if 'check' in kinds else '')
        for q, T, ca in sites:
            why = []
            nat = T.t.rfind(ca[0], 0, ca[2])
            used = s.value_used(T, nat, ca[3])
            reads = s.helper_tail(q, ca[0], why, used, set()) if ca[0] not in BASE_HELPERS else set()
            reads |= s.after(q, T, ca[3], 0, why)
            for w in why:
                if w[0] == 'x':
                    if special:
                        return False, 'the callee may change VU0 / hi / lo / FCC, which %s reads after a call (%s)' % (w[1], os.path.basename(q))
                elif w[0] == 'xg':
                    # (a known later callee's VU0 inputs: the native leaves its OUT lanes in the register file, nb_ssa vuflush at its returns;
                    # an unknown callee reads the argument registers only, as nb_abi has every indirect call; vi / I / R no native writes)
                    bad = (w[1] or 0) & may & ~(f.OUT & A.bit(*range(A.VFL, A.NLOC), A.VQ)) & ~A.bit(*range(A.VI, A.VST), A.VII, A.VR) & ~GARBAGE
                    if bad:
                        return False, 'a later guest call reads %s, which the callee may change (%s)' % (A.names(bad), os.path.basename(q))
                else:
                    return False, '%s after a call (%s)' % (w[1], os.path.basename(q))
            vuout = {x for x in list(range(A.VFL, A.NLOC)) + [A.VQ] if f.OUT >> x & 1}  # (nb_ssa vuflush: the lanes a native leaves at its returns)
            risky = {x for x in reads if may >> x & 1 and x not in ok and x not in vuout and x not in (0, 28, 29) and not GARBAGE >> x & 1}
            if risky:
                return False, 'reads %s after a call in %s (the callee may change it%s)' % (
                    ' '.join(A.locname(x) for x in sorted(risky)), os.path.basename(q), '' if not risky & {2, A.F} else '; v0 / f0 not always set')
        return True, '%d call%s in %s' % (len(sites), 's' if len(sites) > 1 else '', ' '.join(sorted({os.path.basename(q) for q, _, _ in sites})))


_RDEAD = None


def rdead():
    """round NB15: docs/nb15_resultdead.txt: address -> the result locations (v0 / f0) its return hands to no reader"""
    global _RDEAD
    if _RDEAD is None:
        _RDEAD = {}
        p = os.path.join(os.path.dirname(TOOLS), 'docs', 'nb15_resultdead.txt')
        if os.path.exists(p):
            for l in open(p):
                if l.strip() and l[0] != '#':
                    w = l.split('#')[0].split()
                    _RDEAD[int(w[0], 16)] = {2 if r == 'v0' else A.F for r in w[1].split(',') if r in ('v0', 'f0')}
    return _RDEAD


def hand_files(T):
    """the hand-written override files (the generated ones left out), as nb_reapply.py's NB4 constant rule reads them"""
    import glob
    out = {}
    for p in sorted(glob.glob(T + '/game/overrides/*.cpp') + glob.glob(T + '/game/overrides/*.inc') + glob.glob(T + '/game/overrides/*.h')):
        b = os.path.basename(p)
        if re.match(r'(decomp_liftd|typed_a|nb_|z2_|t1_holds_list|lift_decls)', b):
            continue
        out[p] = open(p, errors='replace').read()
    return out


if __name__ == '__main__':
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument('tree')
    ap.add_argument('--cache', default='')
    ap.add_argument('addrs', nargs='*')
    a = ap.parse_args()
    P = A.load(a.cache or None)
    C = Checker(P, hand_files(a.tree))
    want = [int(x, 16) for x in a.addrs] or sorted(C.defs)
    for x in want:
        ok, why = C.check_addr(x)
        print('%08x %-40s %s %s' % (x, P.names.get(x, '?'), 'CALLS' if ok else 'KEEP ', why))
