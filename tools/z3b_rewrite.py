#!/usr/bin/env python3
"""z3b_rewrite.py: round Z3b's rewriter v2 (docs/zero_ps2_plan.md section 6 "Z3", tier T2; docs/decomp_z3b.md).

Turns typed bodies (tools/typed_lift*.py's text, game/overrides/typed_a1.inc .. typed_a11.inc: real parameters and
returns, MIPS registers as locals, guest memory through `ram`) that are NOBLOCK (docs/n5_blocking.txt) into struct-typed
host C++, for round Z2's 1 484 functions (regenerated with the v2 passes) and the next set: the leaves of every stage
and the functions that call only converted functions (calls between natives are plain C++ calls), with counted loops,
frames, extra outputs and VU0 macro operations (host vec4: a4v::, the PS2 clamp kept).

What a converted body is (round Z2's addressing, docs/decomp_z2_views.md section 3, plus):
  - no `ram`, no `rt`, no gp, no EE clock charges (A3_CHARGE / A3_BACK: the generated code's dispatch accounting, not
    the function's work);
  - the FP condition is a plain bool (`fcc`), not an emulated fcr31 word (the word was a local whose only read bit is the
    condition; the divide's flag bits were never read);
  - structured control flow (tools/z3b_struct.py: if / else and for (;;) where no jump enters the region; a goto is left
    only where the code does not fit);
  - an access whose base is a constant at that point (a lui / addiu / ori chain in the same straight-line run) goes
    through the globals view (`g::u32_00145ae0()`), not `arena::ldb(v0, 22496)`;
  - calls to converted functions are direct native calls; the float memcpy blocks are z2f::flt / z2f::bits.
Every access is still the arena's exact accessor (z2_arena.h), every float operation the typed text's (pf::, a4v::),
the statements the same in the same order: exact by construction; tools/z3b_unittest.py checks it on the host and
SOTC_Z3B_CHECK=1 in the game.

Outputs (all regenerated on every run):
  game/overrides/z2_native.inc   every native (Z2's set and Z3b's), inline, namespace z2 (z2_native.h) and z2c (the check)
  game/overrides/z2_native.h     the views, the natives' declarations, z3x:: (Z3b's whole-call / check entries)
  game/overrides/z2_views.inc    the views of the classes used and the globals view
  game/overrides/z2_asserts.inc  every view accessor's offset static_assert'ed against z2_structs.h
  game/overrides/z3_kill.inc     z3x::<name> for Z3b's set: SOTC_Z3B=0 (the generated body, whole call) and SOTC_Z3B_CHECK=1
  docs/z3b_converted.txt         one line a native: set, stage, markers deleted, arena / pf / goto counts
and the post-pass over the typed text: each converted body replaced by a forwarder (`// z2: ` Z2's set: the native only,
Z2's switch retired; `// z3: ` Z3b's set: z3x:: while g_z3Mode != 0). The tool reads each stage's text from the newest
git revision without forwarders when the working file holds them, so it is idempotent.

Usage: z3b_rewrite.py [--dry] [--only a,b] [--no-new]
"""
import argparse
import collections
import glob
import os
import re
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(REPO, 'tools'))
import t2_markers  # noqa: E402
import z2_types  # noqa: E402
import z2_rewrite as Z2  # noqa: E402
import z3b_struct as ZS  # noqa: E402

GP = 0x141D70
REGNUM = Z2.REGNUM
WT = {'8': 'uint8_t', '16': 'uint16_t', '32': 'uint32_t', '64': 'uint64_t'}
WK = {'8': (1, 'i'), '16': (2, 'i'), '32': (4, 'i'), '64': (8, 'i')}
ARENA_RE = re.compile(r'\barena::|\bg::(?!a_)|\.(?:u8|u16|u32|u64|f32)_[0-9a-f]{4}\(')
PF_RE = re.compile(r'\bpf::|\ba4v::(?:mul|add|sub|div|sqrt|rsqrt|mulK|addK|subK)\b')
LIT_RE = re.compile(r'\b0x0?1[0-9A-Fa-f]{6}u?\b')
TAG_Z2 = '// z2: '
TAG_Z3 = '// z3: '
STAGES = list(range(1, 12))
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'

BAD_BODY = re.compile(r'\ba(?:7|10|11)x::|\ba6x::getThreadId|\bA6_BREAK|\bA1[01]_REC|\bA10_CAMNOTE|\ba9::outside|\brt->|\bA\d+_(?:GO|HOLDS|IN|OUT|SP16|JAL|SLOT|CHK)\b')
KNOWN_MACRO = re.compile(r'\bA\d+_(?!R(?:8|16|32|64|128)B?\(|W(?:8|16|32|64|128)B?\(|CHARGE\(|BACK\(|SET_FACC\(|BADJUMP\()\w+')


# ---------------------------------------------------------------- the typed text
def stage_path(st):
    return os.path.join(REPO, 'game/overrides/typed_a%d.inc' % st)


def has_fwd(text):
    return TAG_Z2 in text or TAG_Z3 in text


def pristine(st):
    """the stage's typed text without forwarders: the working file, else its newest git revision without them"""
    p = stage_path(st)
    t = open(p).read()
    if not has_fwd(t):
        return t, 'work'
    rel = 'game/overrides/typed_a%d.inc' % st
    revs = subprocess.run(['git', '-C', REPO, 'log', '--format=%H', '--', rel], capture_output=True, text=True, check=True).stdout.split()
    for r in revs:
        g = subprocess.run(['git', '-C', REPO, 'show', '%s:%s' % (r, rel)], capture_output=True, text=True, check=True).stdout
        if not has_fwd(g):
            return g, r[:9]
    sys.exit('z3b_rewrite: no revision of %s without forwarders' % rel)


def parse_stage(text):
    parts = re.split(r'\n(?=// \S+ \(0x[0-9a-f]+\): typed)', text)
    funcs = []
    for p in parts[1:]:
        m = re.match(r'// (\S+) \((0x[0-9a-f]+)\): typed', p)
        funcs.append(dict(name=m.group(1), addr=int(m.group(2), 16), text=p))
    return parts[0], funcs


# the VU0 interface (typed_a4_rt.h): VU0 registers / ACC / Q / status / vi15 and the GPRs' upper halves a function reads or
# may write, as reference parameters (by value: an input only)
IO_RE = re.compile(r'^((?:const )?a4::vec4 &|float &|uint16_t &|uint64_t &|uint64_t )(io_(?:vf\d+|vacc|vq|vstat|vi15|h\d+))$')
GEN_UNSAFE = re.compile(r'PS2_CALL_GUEST\w*|PS2_TAIL_GUEST\w*|PS2_JUMP_GUEST\w*|PS2_CHECKPOINT\w*|\bcallGuest\w*\(|\beeCheckpoint\w*')
SIG_RE = re.compile(r'inline (.+?) (\w+)\(uint8_t \*(?:ram)?, \[\[maybe_unused\]\] PS2Runtime \*rt(.*)\)$')


def parse_sig(line):
    m = SIG_RE.match(line.strip())
    if not m:
        return None
    ret, name, rest = m.group(1), m.group(2), m.group(3)
    if ret not in ('void', 'uint32_t', 'uint64_t', 'float', 'a1::RetVF'):
        return None
    params = []
    xo = False
    for p in [x.strip() for x in rest.split(',') if x.strip()]:
        if re.match(r'^uint64_t \*xo(?: = nullptr)?$', p):
            xo = True
            params.append(('uint64_t *', 'xo'))
            continue
        im = IO_RE.match(p)
        if im:
            params.append((im.group(1), im.group(2)))
            continue
        pm = re.match(r'^(uint32_t|uint64_t|float) (\w+)$', p)
        if not pm:
            return None
        if pm.group(2) not in REGNUM and not re.match(r'^f\d+$', pm.group(2)) and not (re.match(r'^w64_(\w+)$', pm.group(2)) and pm.group(2)[4:] in REGNUM):
            return None
        params.append((pm.group(1), pm.group(2)))
    if xo and params[-1][1] != 'xo':
        return None
    return ret, name, params


def xo_regs(header):
    m = re.search(r'extra outputs ((?:xo\[\d+\]=\w+ ?)+)', header)
    if not m:
        return []
    return [r for i, r in re.findall(r'xo\[(\d+)\]=(\w+)', m.group(1))]


# ---------------------------------------------------------------- text normalisation before the addressing rewrite
FLT_LD = re.compile(r'\{ uint32_t bits = ((?:[^{};]|\([^;]*\))+?); float f; std::memcpy\(&f, &bits, sizeof\(f\)\); (\w+) = f; \}')
FLT_ST = re.compile(r'\{ float f = (\w+); uint32_t bits; std::memcpy\(&bits, &f, sizeof\(bits\)\); (A\d+_W32B?\((?:[^;]*?)), bits\); \}')
FLT_ZERO = re.compile(r'\{ uint32_t bits = 0u; std::memcpy\(&(\w+), &bits, sizeof\(bits\)\); \}')


def normalise(body):
    body = re.sub(r'\bA\d+_(?:CHARGE|BACK)\(\);\s*', '', body)
    body = re.sub(r'\bA2_SET_FACC\(', '(facc = ', body)
    body = re.sub(r'\bA5_BADJUMP\(', 'z2f::badJump(', body)
    # the LibC cores and the quat122 / geo126 cores: the natives' library (z2_lib.inc)
    body = re.sub(r'\ba[69]x::(\w+)\(ram, rt(?:, )?', lambda m: 'lib::%s(' % m.group(1), body)
    body = FLT_ZERO.sub(lambda m: '%s = 0.0f;' % m.group(1), body)
    for _ in range(3):
        body = FLT_LD.sub(lambda m: '%s = a1_flt(%s);' % (m.group(2), m.group(1)), body)
        body = FLT_ST.sub(lambda m: '%s, a1_bits(%s));' % (m.group(2), m.group(1)), body)
    return body


# ---------------------------------------------------------------- constants along straight-line code
class Ev:
    """a tiny evaluator of the typed text's integer expressions (literals, casts, + - | & ^ << >>, ADD32 / SUB32 / SLL32,
    a1_sx64 / RC_U64X, known variables); None when anything is not a known constant. Values are kept as unbounded ints
    and reduced by the casts."""
    TOK = re.compile(r'\s*(0x[0-9A-Fa-f]+(?:ULL|ull|u|U|LL)?|\d+(?:ULL|ull|u|U|LL)?|[A-Za-z_]\w*|<<|>>|[-+|&^()~,])')
    CASTS = {'uint32_t': ('u', 32), 'int32_t': ('s', 32), 'uint64_t': ('u', 64), 'int64_t': ('s', 64), 'uint16_t': ('u', 16), 'int16_t': ('s', 16),
             'uint8_t': ('u', 8), 'int8_t': ('s', 8)}

    def __init__(self, env):
        self.env = env

    @staticmethod
    def cast(v, k):
        s, w = k
        v &= (1 << w) - 1
        if s == 's' and v >= 1 << (w - 1):
            v -= 1 << w
        return v

    def eval(self, text):
        self.toks = [t for t in self.TOK.findall(text)]
        if ''.join(self.toks).replace(' ', '') != re.sub(r'\s+', '', text):
            return None
        self.i = 0
        try:
            v = self.expr()
        except (IndexError, ValueError, KeyError):
            return None
        if v is None or self.i != len(self.toks):
            return None
        return v

    def peek(self):
        return self.toks[self.i] if self.i < len(self.toks) else None

    def take(self, t=None):
        x = self.toks[self.i]
        if t is not None and x != t:
            raise ValueError(t)
        self.i += 1
        return x

    def expr(self):
        v = self.term()
        while self.peek() in ('+', '-', '|', '&', '^', '<<', '>>'):
            op = self.take()
            w = self.term()
            if v is None or w is None:
                return None
            if op == '+':
                v = v + w
            elif op == '-':
                v = v - w
            elif op == '|':
                v = (v & 0xFFFFFFFFFFFFFFFF) | (w & 0xFFFFFFFFFFFFFFFF)
            elif op == '&':
                v = (v & 0xFFFFFFFFFFFFFFFF) & (w & 0xFFFFFFFFFFFFFFFF)
            elif op == '^':
                v = (v & 0xFFFFFFFFFFFFFFFF) ^ (w & 0xFFFFFFFFFFFFFFFF)
            elif op == '<<':
                v = v << w
            else:
                v = v >> w
        return v

    def term(self):
        t = self.peek()
        if t == '(':
            # a cast or a parenthesised expression
            if self.i + 2 < len(self.toks) and self.toks[self.i + 1] in self.CASTS and self.toks[self.i + 2] == ')':
                k = self.CASTS[self.toks[self.i + 1]]
                self.i += 3
                v = self.term()
                return None if v is None else self.cast(v, k)
            self.take('(')
            v = self.expr()
            self.take(')')
            return v
        if t == '-':
            self.take()
            v = self.term()
            return None if v is None else -v
        if t == '~':
            self.take()
            v = self.term()
            return None if v is None else ~v
        if t is None:
            raise ValueError('end')
        if re.match(r'^(0x[0-9A-Fa-f]+|\d+)', t):
            self.take()
            return int(re.match(r'^(0x[0-9A-Fa-f]+|\d+)', t).group(1), 0)
        if t in ('ADD32', 'SUB32', 'SLL32', 'SRL32', 'a1_sx64', 'RC_U64X', 'Z2_SX64'):
            self.take()
            self.take('(')
            a = self.expr()
            b = None
            if t in ('ADD32', 'SUB32', 'SLL32', 'SRL32'):
                self.take(',')
                b = self.expr()
            self.take(')')
            if a is None or (t in ('ADD32', 'SUB32', 'SLL32', 'SRL32') and b is None):
                return None
            if t == 'ADD32':
                return (a + b) & 0xFFFFFFFF
            if t == 'SUB32':
                return (a - b) & 0xFFFFFFFF
            if t == 'SLL32':
                return (a << b) & 0xFFFFFFFF
            if t == 'SRL32':
                return (a & 0xFFFFFFFF) >> b
            if t == 'a1_sx64':
                return self.cast(a, ('s', 32))
            return a  # RC_U64X: the value as 64 bits
        if re.match(r'^[A-Za-z_]\w*$', t):
            self.take()
            if self.peek() == '(':
                return None
            return self.env.get(t)
        return None


ACC_B = re.compile(r'\bA1_([RW])(8|16|32|64)B\(')
ACC_A = re.compile(r'\bA1_([RW])(8|16|32|64)\(')
ASSIGN_ST = re.compile(r'^\(?\s*(\w+)\s*=\s*(.*?)\)?;$', re.S)
ANY_ASSIGN = re.compile(r'(?<![\w.>\]])(\w+)\s*(?:=|\+=|-=|\*=|/=|\|=|&=|\^=|<<=|>>=)(?!=)|(?<![&\w)\]])&\s*([A-Za-z_]\w*)')


class ConstProp:
    """rewrites an access whose base variable holds a known constant at that point (assigned a constant earlier in the
    same straight-line run: no label, no join in between) to the full-address form A1_R32(0x...u). Exact: the same
    address; the address test of the full-address form passes for the same main-RAM addresses and the slow path gets
    the same address otherwise."""

    def __init__(self):
        self.n = 0

    def rewrite(self, body):
        sts = ZS.parse(body)
        env = {}
        self.walk(sts, env)
        return '{\n' + '\n'.join(ZS.emit(sts)) + '\n}'

    def subst(self, text, env):
        """the accesses of a statement's text (read before its own assignment)"""
        out = text
        pos = 0
        while True:
            m = ACC_B.search(out, pos)
            if not m:
                break
            j = Z2.match_paren(out, m.end() - 1)
            args = Z2.split_args(out[m.end():j])
            base = Z2.strip_cast(args[0])
            off = Z2.parse_int(args[1])
            if re.match(r'^\w+$', base) and base in env and env[base] is not None and off is not None:
                a = (env[base] + off) & 0xFFFFFFFF
                rw, wd = m.group(1), m.group(2)
                rep = 'A1_%s%s(0x%Xu' % (rw, wd, a) + (', ' + args[2] if rw == 'W' else '') + ')'
                out = out[:m.start()] + rep + out[j + 1:]
                self.n += 1
                pos = m.start() + len(rep)
            else:
                pos = m.end()
        pos = 0
        while True:
            m = ACC_A.search(out, pos)
            if not m:
                break
            j = Z2.match_paren(out, m.end() - 1)
            args = Z2.split_args(out[m.end():j])
            full = Z2.strip_cast(args[0])
            mm = re.match(r'^(\w+)\s*(?:([+-])\s*(0x[0-9A-Fa-f]+|\d+)u?)?$', full)
            if mm and not re.match(r'^(0x|\d)', mm.group(1)) and env.get(mm.group(1)) is not None:
                k = int(mm.group(3), 0) * (-1 if mm.group(2) == '-' else 1) if mm.group(3) else 0
                a = (env[mm.group(1)] + k) & 0xFFFFFFFF
                rw, wd = m.group(1), m.group(2)
                rep = 'A1_%s%s(0x%Xu' % (rw, wd, a) + (', ' + args[1] if rw == 'W' else '') + ')'
                out = out[:m.start()] + rep + out[j + 1:]
                self.n += 1
                pos = m.start() + len(rep)
            else:
                pos = m.end()
        return out

    def walk(self, sts, env):
        for st in sts:
            if st.kind == 'label':
                env.clear()
            elif st.kind == 'simple':
                st.text = self.subst(st.text, env)
                t = st.text.rstrip(';').strip()
                if t.startswith('(') and ZS.match_close(t, 0, '(', ')') == len(t) - 1:
                    t = t[1:-1]
                m = re.match(r'^(\w+)\s*=\s*(.*)$', t, re.S)
                assigned = set(x or y for x, y in ANY_ASSIGN.findall(st.text))
                decl = re.match(r'^(?:const\s+)?\w+(?:::\w+)?\s+(\w+)\s*=', st.text)
                if m and not decl and m.group(1) in assigned and len(assigned) == 1:
                    v = Ev(env).eval(m.group(2))
                    env[m.group(1)] = v
                else:
                    for x in assigned:
                        env.pop(x, None)
                    if decl:
                        env.pop(decl.group(1), None)
            elif st.kind == 'block':
                self.walk(st.body, env)
            elif st.kind == 'if':
                st.cond = self.subst(st.cond, env)
                e1 = dict(env)
                self.walk([st.then], e1)
                killed = assigned_in(st.then)
                if st.els is not None:
                    e2 = dict(env)
                    self.walk([st.els], e2)
                    killed |= assigned_in(st.els)
                for x in killed:
                    env.pop(x, None)
            elif st.kind == 'goto':
                pass
            else:
                env.clear()


def assigned_in(st):
    if st.kind in ('simple', 'opaque'):
        return set(x or y for x, y in ANY_ASSIGN.findall(st.text))
    if st.kind == 'block':
        r = set()
        for x in st.body:
            r |= assigned_in(x)
        return r
    if st.kind == 'if':
        r = assigned_in(st.then)
        if st.els is not None:
            r |= assigned_in(st.els)
        return r
    return set()


# ---------------------------------------------------------------- the addressing rewrite (round Z2's, extended)
class Conv(Z2.Conv):
    def view_params(self, f, sig, body):
        """the parameters that become struct views (round Z2's rule: a 32-bit parameter used as a base, never assigned,
        with a census class)"""
        ret, name, params = sig
        pnames = [p for t, p in params]
        views = {}
        for t, p in params:
            if t != 'uint32_t' or p in ('gp', 'sp'):
                continue
            c = self.node_class.get('P:%08x:%s' % (f['addr'], p))
            if c is None or c not in self.layout_fields:
                continue
            based = re.search(r'A1_[RW]\d+B\(\s*(?:\(uint32_t\))?' + p + r'\s*,', body) or re.search(r'A1_[RW]\d+\(\s*(?:\(uint32_t\))?' + p + r'\s*[,)]', body)
            if based and not Z2.assigned(body, p) and not re.search(r'(?<![&\w)\]])&\s*' + p + r'\b', body):
                views[p] = c
        return views

    def convert2(self, f, sig, body, views, no_fold=False):
        """round Z2's convert() over a prepared body with the views fixed; returns (text, None) or (None, why)"""
        ret, name, params = sig
        pnames = [p for t, p in params]
        cand = {}
        for t, p in params:
            if t == 'float' or p in ('gp', 'xo'):
                continue
            c = self.node_class.get('P:%08x:%s' % (f['addr'], p))
            if c is not None and c in self.layout_fields:
                cand[p] = (t, c)
        alias = {}
        for m in re.finditer(r'(?<![\w.])\(?(\w+) = (?:\(uint64_t\)\(\(uint64_t\)(\w+) \+ \(uint64_t\)0ULL\)|(\w+))\)?;', body):
            x, src = m.group(1), m.group(2) or m.group(3)
            if x in pnames or src not in cand or Z2.assigned(body, x) != 1 or m.start() >= Z2.first_assign(body, src) or re.search(r'(?<![&\w)\]])&\s*' + x + r'\b', body):
                continue
            alias[x] = src
        alias = {x: src for x, src in alias.items() if src in views or src in cand}
        # constant base variables assigned once (round Z2's fold), the definition before every use
        defs = {}
        for m in re.finditer(r'(?<![\w.])(\w+) = (0x[0-9A-Fa-f]+)u;', body):
            defs.setdefault(m.group(1), (m.group(0), m.start(), None, int(m.group(2), 16)))
        for m in re.finditer(r'(?<![\w.])(\w+) = (\w+) ([+-]) (0x[0-9A-Fa-f]+|\d+)u;', body):
            k = int(m.group(4), 0)
            defs.setdefault(m.group(1), (m.group(0), m.start(), m.group(2), -k if m.group(3) == '-' else k))
        defs = {v: d for v, d in defs.items() if v not in pnames and Z2.assigned(body, v) == 1 and not re.search(r'(?<![&\w)\]])&\s*' + v + r'\b', body)}
        vals = {}
        for _ in range(8):
            for v, (stmt, pos, src, k) in defs.items():
                if v in vals:
                    continue
                if src is None:
                    vals[v] = k & 0xFFFFFFFF
                elif src in vals and defs[src][1] < pos:
                    vals[v] = (vals[src] + k) & 0xFFFFFFFF
        fold = set() if no_fold else set(vals)
        changed = True
        while changed:
            changed = False
            for v in sorted(fold):
                stmt, pos = defs[v][0], defs[v][1]
                for u in re.finditer(r'\b' + v + r'\b', body):
                    if u.start() == pos:
                        continue
                    pre = body[max(0, u.start() - 24):u.start()]
                    post = body[u.end():u.end() + 24]
                    ok = False
                    if u.start() > pos:
                        if re.search(r'A1_[RW]\d+B\(\s*$', pre) and re.match(r'\s*,', post):
                            ok = True
                        elif re.search(r'A1_[RW]\d+\(\s*$', pre) and re.match(r'\s*(?:[+-]\s*(?:0x[0-9A-Fa-f]+|\d+)u?\s*)?[,)]', post):
                            ok = True
                        elif any(w in fold and defs[w][2] == v and defs[w][1] <= u.start() < defs[w][1] + len(defs[w][0]) for w in fold):
                            ok = True
                    if re.search(r'(?:uint32_t|uint64_t) $', pre) and re.match(r' = 0;', post):
                        ok = True
                    if not ok:
                        fold.discard(v)
                        changed = True
                        break
        consts = {v: (vals[v], defs[v][0]) for v in fold}
        gp_used = 'gp' in pnames
        ptrs = self.ptrs
        out = body
        pat = re.compile(r'\bA1_([RW])(8|16|32|64)(B?)\(|\bA4_([RW])128\(')
        guard = 0
        while True:
            guard += 1
            if guard > 20000:
                return None, 'loop'
            best = None
            for m in pat.finditer(out):
                j = Z2.match_paren(out, m.end() - 1)
                inner = out[m.end():j]
                if pat.search(inner):
                    continue
                best = (m, j)
                break
            if not best:
                break
            m, j = best
            args = Z2.split_args(out[m.end():j])
            start, end = m.start(), j + 1
            if m.group(4):
                # a quadword (lq / sq / lqc2 / sqc2): the address's low 4 bits cleared, as the macro does
                self.stats['arena'] += 1
                a0 = args[0]
                if Z2.strip_cast(a0) in views:
                    a0 = Z2.strip_cast(a0) + '.a'
                if m.group(4) == 'R':
                    repl = 'arena::ldq((uint32_t)(%s) & ~0xFu)' % a0
                else:
                    repl = 'arena::stq((uint32_t)(%s) & ~0xFu, %s)' % (a0, args[1])
                out = out[:start] + repl + out[end:]
                continue
            rw, wd, b = m.group(1), m.group(2), m.group(3)
            T = WT[wd]
            w, k = WK[wd]
            repl = None
            if b:
                base, off = Z2.strip_cast(args[0]), Z2.parse_int(args[1])
                val = args[2] if rw == 'W' else None
            else:
                full = Z2.strip_cast(args[0])
                val = args[1] if rw == 'W' else None
                mm = re.match(r'^(\w+)\s*(?:([+-])\s*(0x[0-9A-Fa-f]+|\d+)u?)?$', full)
                if mm:
                    base = mm.group(1)
                    off = int(mm.group(3), 0) * (-1 if mm.group(2) == '-' else 1) if mm.group(3) else 0
                else:
                    base, off = None, None
            lit = None
            if base is not None and re.match(r'^(0x[0-9A-Fa-f]+|\d+)u?$', base):
                lit = int(base.rstrip('u'), 0)
            flt_wrap = wd == '32' and rw == 'R' and out[max(0, start - 7):start] == 'a1_flt(' and out[end:end + 1] == ')'
            bits_val = None
            if wd == '32' and rw == 'W' and val is not None:
                vm = re.match(r'^a1_bits\((.*)\)$', val)
                if vm and Z2.match_paren(val, 7) == len(val) - 1:
                    bits_val = vm.group(1)
            vname = None
            c = None
            if lit is None and base is not None:
                if base in views:
                    vname, c = base, views[base]
                elif base in cand or base in alias:
                    c = cand[alias.get(base, base)][1]
                    vname = 'S%04d{(uint32_t)%s}' % (c, base)
                elif re.match(r'^\w+$', base) and base not in pnames and not (base in vals and 0 <= out.find(defs[base][0]) < start):
                    last = None
                    for am in re.finditer(r'(?<![\w.>])' + base + r' = ([^;]*);', out[:start]):
                        last = am
                    if last:
                        pm = re.match(r'^(?:\(uint32_t\))?(\w+|S(\d{4})\{[^{}]*\})\.u32_([0-9a-f]{4})\(\)$', last.group(1).strip())
                        if pm:
                            pc = views.get(pm.group(1)) if pm.group(2) is None else int(pm.group(2))
                            t = ptrs.get(pc, {}).get(int(pm.group(3), 16)) if pc is not None else None
                            if t is not None and t in self.layout_fields:
                                c = t
                                vname = 'S%04d{(uint32_t)%s}' % (c, base)
                                self.stats['deref'] += 1
            if vname is not None and off is not None and off >= 0:
                kk = k
                if (flt_wrap or bits_val is not None) and (off, 4, 'f') in self.layout_fields[c]:
                    kk = 'f'
                if (off, w, kk) in self.layout_fields[c]:
                    self.used[c].add((off, w, kk))
                    acc = '%s.%s' % (vname, z2_types.mname(off, w, kk))
                    if kk == 'f':
                        if rw == 'R':
                            start -= 7
                            end += 1
                            repl = acc + '()'
                        else:
                            repl = '%s(%s)' % (acc, bits_val)
                    else:
                        repl = '%s()' % acc if rw == 'R' else '%s(%s)' % (acc, val)
                    self.stats['field'] += 1
                else:
                    self.stats['viewmiss'] += 1
            elif off is not None and (lit is not None or base == 'gp' and gp_used or base in consts or (base in vals and 0 <= out.find(defs[base][0]) < start)):
                if lit is not None:
                    ga = (lit + off) & 0xFFFFFFFF
                else:
                    ga = ((GP if base == 'gp' else vals[base]) + off) & 0xFFFFFFFF
                kk = k
                if flt_wrap or bits_val is not None:
                    kk = 'f'
                acc = self.gname(ga, w, kk)
                if kk == 'f':
                    if rw == 'R':
                        start -= 7
                        end += 1
                        repl = acc + '()'
                    else:
                        repl = '%s(%s)' % (acc, bits_val)
                else:
                    repl = acc + '()' if rw == 'R' else '%s(%s)' % (acc, val)
                self.stats['global'] += 1
            if repl is None:
                self.stats['arena'] += 1
                if b:
                    bexpr = args[0]
                    if Z2.strip_cast(bexpr) in views:
                        bexpr = Z2.strip_cast(bexpr) + '.a'
                    repl = 'arena::ldb<%s>(%s, %s)' % (T, bexpr, args[1]) if rw == 'R' else 'arena::stb<%s>(%s, %s, %s)' % (T, bexpr, args[1], val)
                else:
                    repl = 'arena::lda<%s>(%s)' % (T, args[0]) if rw == 'R' else 'arena::sta<%s>(%s, %s)' % (T, args[0], val)
            out = out[:start] + repl + out[end:]
        for v, (lit, stmt) in consts.items():
            out = re.sub(r'\n[ \t]*' + re.escape(stmt), '', out, count=1) if re.search(r'\n[ \t]*' + re.escape(stmt), out) else out.replace(stmt, '', 1)
            out = re.sub(r'\n\s*(?:uint32_t|uint64_t) ' + v + r' = 0;', '', out, count=1)
            if re.search(r'\b' + v + r'\b', out):
                if not no_fold:
                    return self.convert2(f, sig, body, views, no_fold=True)
                return None, 'const-left'
        if gp_used:
            out = re.sub(r'\bgp\b', 'kGp', out)
        for p in views:
            out = re.sub(r'(?<!::)\b' + p + r'\b(?!\.(?:u8|u16|u32|u64|f32|q128)_[0-9a-f]{4}\(|\.a\b|::)', p + '.a', out)
        return out, None


# ---------------------------------------------------------------- the v2 passes after the addressing rewrite
def fcr_pass(body):
    """the FP condition as a plain bool: fcr31 is a local whose only read is bit 23 (the c.cond.s result)"""
    if 'fcr31' not in body:
        return body, False
    b = body
    b = re.sub(r'\buint32_t fcr31 = 0;', 'bool fcc = false;', b)
    b = re.sub(r'fcr31 = \(([^;]*?)\) \? \(fcr31 \| 0x800000u?\) : \(fcr31 & ~0x800000u?\);', lambda m: 'fcc = %s;' % m.group(1), b)
    b = re.sub(r'\(fcr31 & 0x800000u?\) == 0u', '!fcc', b)
    b = re.sub(r'\(fcr31 & 0x800000u?\) != 0u', 'fcc', b)
    b = re.sub(r'\b(pf|a1f)::(div|sqrt|rsqrt)\(fcr31, ', lambda m: 'pf::%sq(' % m.group(2), b)
    if re.search(r'\bfcr31\b', b):
        return body, False
    return b, True


def helpers_pass(body):
    out = body.replace('a1_flt(', 'z2f::flt(').replace('a1_bits(', 'z2f::bits(').replace('a1_sx64(', 'z2f::sx64(')
    out = re.sub(r'\ba1f::', 'pf::', out)
    out = re.sub(r'\ba1::RetVF\b', 'RetVF', out)
    out = re.sub(r'\ba7_opq\(', 'z2f::opq(', out)
    out = re.sub(r'\ba2::fr(Ld|St)<', lambda m: 'z2f::fr%s<' % m.group(1), out)
    for mac, rep in (('ADD32', 'Z2_ADD32'), ('SUB32', 'Z2_SUB32'), ('SLL32', 'Z2_SLL32'), ('SRL32', 'Z2_SRL32'), ('SRA32', 'Z2_SRA32'),
                     ('RC_U64X', 'Z2_SX64')):
        out = re.sub(r'\b' + mac + r'\(', rep + '(', out)
    return out


LIBCALL_RE = re.compile(r'\ba[69]x::\w+\(ram, rt\b')
CALL_RE = re.compile(r'(?<![:\w])(\w+)\(ram, rt\b')


def calls_pass(body, decls):
    """typed calls `f(ram, rt, args)` -> native calls `f(args)` (gp dropped, views wrapped); None when a callee is not
    a native"""
    out = body
    pos = 0
    while True:
        m = CALL_RE.search(out, pos)
        if not m:
            break
        name = m.group(1)
        if name not in decls:
            return None, 'callee ' + name
        j = Z2.match_paren(out, m.end() - len('ram, rt') - 1)
        args = Z2.split_args(out[m.end() - len('ram, rt'):j])[2:]
        params = decls[name]['params']
        if len(args) > len(params):
            return None, 'callee args ' + name
        na = []
        for (t, p), a in zip(params, args):
            if p == 'gp':
                continue
            if p in decls[name]['views']:
                na.append('S%04d{(uint32_t)(%s)}' % (decls[name]['views'][p], a))
            else:
                na.append(a)
        rep = '%s(%s)' % (name, ', '.join(na))
        out = out[:m.start()] + rep + out[j + 1:]
        pos = m.start() + len(rep)
    return out, None


def lit_pass(body, conv):
    def lit(m):
        v = int(m.group(0).rstrip('u'), 16)
        conv.consts.add(v)
        return 'g::a_%08x' % v
    return LIT_RE.sub(lit, body)


RESIDUE = re.compile(r'\bA\d+_|\bram\b|\brt\b|PS2_|\bps2\w*|\b(?!a4::|a4v::|a4m::)a[1-9]\d*[a-z]*::|\bg_a\d|\btyped::')


def markers(s):
    return Z2.markers(s)


# ---------------------------------------------------------------- main
def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--census', default=os.path.join(REPO, 'docs/z2_census.tsv'))
    ap.add_argument('--functions', default=MAIN + '/build/recomp/game/functions.csv')
    ap.add_argument('--runner', default=MAIN + '/build/agent-scratch/x1/runner')
    ap.add_argument('--only', default='')
    ap.add_argument('--no-new', action='store_true', help='Z2\'s set only')
    ap.add_argument('--no-struct', action='store_true')
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--verbose', action='store_true')
    a = ap.parse_args()
    od = os.path.join(REPO, 'game/overrides')
    nb, node_class = Z2.read_census(a.census)
    layout_fields, ptrs, _ = z2_types.read_census(a.census)
    gennames = {}
    for line in open(a.functions):
        p = line.strip().split(',')
        if len(p) == 4 and p[1].startswith('0x'):
            gennames[int(p[1], 16)] = p[0]
    dead = set(l.strip() for l in open(os.path.join(REPO, 'game/runner_dead.txt')) if l.strip() and not l.startswith('#'))
    z2set = []
    for l in open(os.path.join(REPO, 'docs/z2_converted.txt')):
        if not l.startswith('#'):
            z2set.append(l.split()[1])
    z2names = set(z2set)
    only = set(x for x in a.only.split(',') if x)
    conv = Conv(None, node_class, layout_fields, ptrs)

    # every typed function (first definition of a name wins, as in the census)
    texts = {}
    funcs = {}
    order = []
    for st in STAGES:
        t, src = pristine(st)
        texts[st] = (t, src)
        head, fl = parse_stage(t)
        for f in fl:
            f['stage'] = st
            if f['name'] in funcs:
                continue
            lines = f['text'].split('\n')
            f['sig'] = parse_sig(lines[1])
            f['xo'] = xo_regs(lines[0])
            i = f['text'].index('\n{') + 1
            f['body0'] = t2_markers.strip_comments(f['text'][i:f['text'].rindex('}') + 1])
            f['callees'] = set(CALL_RE.findall(f['body0'])) - {f['name']}
            funcs[f['name']] = f
            order.append(f['name'])
    skipped = collections.Counter()
    cands = set()
    for n in order:
        f = funcs[n]
        why = None
        sig = f['sig']
        if sig is None:
            why = 'sig'
        elif nb.get(f['addr']) != 'NOBLOCK':
            why = 'block'
        elif a.no_new and n not in z2names:
            why = 'not-z2'
        elif only and n not in only and n not in z2names:
            why = 'only'
        elif BAD_BODY.search(f['body0']):
            why = 'body'
        elif KNOWN_MACRO.search(f['body0']):
            why = 'macro:' + KNOWN_MACRO.search(f['body0']).group(0)
        elif re.search(r'\bram\b', LIBCALL_RE.sub('', CALL_RE.sub('', f['body0'])).replace('A1_', '').replace('A4_', '')) or re.search(r'\brt\b', LIBCALL_RE.sub('', CALL_RE.sub('', f['body0']))):
            why = 'ram/rt'
        elif any(p == 'xo' for t, p in sig[2]) and not f['xo']:
            why = 'xo-map'
        else:
            g = Z2.genname(a.runner, gennames, f['addr'])
            if g is None:
                why = 'nogen'
            else:
                f['gen'] = g
                gt = open(os.path.join(a.runner, g + '.cpp')).read()
                # a generated body that can reach the scheduler (a call, a jump, a loop checkpoint) cannot run on a context of
                # its own: a thread switch would return through it (z3_check.cpp runs such a function's native instead)
                # nor one that uses the stack: its frame would land on the 2 KB gap below the thread's sp, where a lifted
                # caller's own guest frames can live (the lifted code keeps sp in a local)
                body = gt[gt.index('{'):] if '{' in gt else gt
                # nor X1's stub (its lifted copy would call back into the typed path)
                f['gensafe'] = not GEN_UNSAFE.search(gt) and not re.search(r'rc_29|ctx, 29\)', body) and not any(p == 'sp' for t, p in sig[2]) \
                    and g not in dead
        if why:
            if n in z2names:
                print('z3b_rewrite: Z2 function %s not convertible: %s' % (n, why), file=sys.stderr)
            skipped[why.split(':')[0]] += 1
            continue
        cands.add(n)
    # signatures (views) first, then the bodies; drop what fails or calls a non-native, to a fixed point
    prepared = {}
    for n in cands:
        f = funcs[n]
        body = normalise(f['body0'])
        cp = ConstProp()
        try:
            body = cp.rewrite(body)
        except (ValueError, IndexError) as e:
            skipped['parse'] += 1
            if n in z2names or a.verbose:
                print('z3b_rewrite: parse %s: %s' % (n, e), file=sys.stderr)
            continue
        f['constprop'] = cp.n
        views = conv.view_params(f, f['sig'], body)
        ret, name, params = f['sig']
        prepared[n] = dict(body=body, views=views, params=params, ret=ret)
    live = set(prepared)
    done = {}
    while True:
        changed = True
        while changed:
            changed = False
            for n in list(live):
                if any(c not in live for c in funcs[n]['callees']):
                    live.discard(n)
                    skipped['callee'] += 1
                    changed = True
        failed = False
        done = {}
        conv.used = collections.defaultdict(set)
        conv.globals = set()
        conv.consts = set()
        conv.stats = collections.Counter()
        decls = {n: prepared[n] for n in live}
        for n in sorted(live, key=order.index):
            f = funcs[n]
            p = prepared[n]
            out, why = conv.convert2(f, f['sig'], p['body'], p['views'])
            if why is None:
                out, fcc = fcr_pass(out)
                out = helpers_pass(out)
                out, why = calls_pass(out, decls)
            if why is None:
                out = lit_pass(out, conv)
                for rm in RESIDUE.finditer(out):
                    if rm.group(0).startswith('ps2') and rm.group(0) in decls:
                        continue
                    why = 'residue:' + rm.group(0)
                    break
            if why is None and not a.no_struct:
                try:
                    out2, sst = ZS.structure_body(out)
                except (ValueError, IndexError) as e:
                    why = 'struct'
                else:
                    out = out2
            else:
                sst = {'structured': False, 'gotos': len(ZS.GOTO_RE.findall(out or ''))}
            if why:
                skipped[why.split(':')[0]] += 1
                if n in z2names or a.verbose:
                    print('z3b_rewrite: %s function %s failed: %s' % ('Z2' if n in z2names else 'new', n, why), file=sys.stderr)
                live.discard(n)
                failed = True
                continue
            done[n] = dict(name=n, body=out, views=p['views'], params=p['params'], ret=p['ret'], f=f, sst=sst,
                           fcr=('fcr31' in f['body0']), setz2=(n in z2names))
        if not failed:
            break
    nz2 = sum(1 for r in done.values() if r['setz2'])
    nz3 = len(done) - nz2
    print('natives %d (Z2 set %d of %d, new %d), skipped %s, accesses %s' % (len(done), nz2, len(z2names), nz3, dict(skipped), dict(conv.stats)))
    bystage = collections.Counter((funcs[n]['stage'], 'z2' if done[n]['setz2'] else ('leaf' if not funcs[n]['callees'] else 'call')) for n in done)
    print('by stage', sorted(bystage.items()))
    gl = sum(r['sst']['gotos'] for r in done.values())
    print('gotos left %d in %d functions; fcr31 functions %d' % (gl, sum(1 for r in done.values() if r['sst']['gotos']), sum(1 for r in done.values() if r['fcr'])))
    if a.dry:
        return
    ordered = [n for n in order if n in done]
    write_outputs(a, od, ordered, done, funcs, conv, layout_fields, ptrs)
    # the post-pass over the typed text
    for st in STAGES:
        t, src = texts[st]
        head, fl = parse_stage(t)
        parts = [head]
        for f in fl:
            if f['name'] in done and funcs[f['name']] is not None and funcs[f['name']]['stage'] == st and funcs[f['name']]['addr'] == f['addr']:
                parts.append(forwarder(done[f['name']], f))
            else:
                parts.append(f['text'])
        new = '\n'.join(parts)
        if new != open(stage_path(st)).read():
            open(stage_path(st), 'w').write(new)


def decl_params(r, default_xo):
    out = []
    for t, p in r['params']:
        if p == 'gp':
            continue
        if p == 'xo':
            out.append('uint64_t *xo' + (' = nullptr' if default_xo else ''))
        elif p in r['views']:
            out.append('S%04d %s' % (r['views'][p], p))
        else:
            out.append('%s %s' % (t, p))
    return ', '.join(out)


def nret(r):
    return 'RetVF' if r['ret'] == 'a1::RetVF' else r['ret']


def fwd_args(r, ns='z2'):
    out = []
    for t, p in r['params']:
        if p == 'gp':
            continue
        out.append('%s::S%04d{%s}' % (ns, r['views'][p], p) if p in r['views'] else p)
    return ', '.join(out)


def forwarder(r, f):
    ret = r['ret']
    name = r['name']
    lines = f['text'].split('\n')
    sigline = lines[1]
    if r['setz2']:
        hdr = lines[0] + ' ' + TAG_Z2 + 'the body is z2::%s (tools/z3b_rewrite.py; round Z2\'s whole-call switch retired in round Z3b)' % name
        guard = []
    else:
        hdr = lines[0] + ' ' + TAG_Z3 + 'the body is z2::%s (tools/z3b_rewrite.py; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)' % name
        xargs = ', '.join(['rt'] + [p for t, p in r['params']])
        guard = ['    if (PS2_EXPECT(g_z3Mode != 0, 0))', '        return z3x::%s(%s);' % (name, xargs)]
    sig = sigline.replace('(uint8_t *ram, ', '(uint8_t *, ')
    call = 'z2::%s(%s)' % (name, fwd_args(r))
    if ret == 'void':
        body = ['{'] + guard + ['    %s;' % call, '}']
    elif ret == 'a1::RetVF':
        body = ['{'] + guard + ['    const z2::RetVF r = %s;' % call, '    return a1::RetVF{r.v0, r.f0};', '}']
    else:
        body = ['{'] + guard + ['    return %s;' % call, '}']
    return '\n'.join([hdr, sig] + body) + '\n'


def native_text(r):
    f = r['f']
    vs = ', '.join('%s: S%04d' % (p, c) for p, c in sorted(r['views'].items()))
    return '// %s (0x%x): native of the A%d typed body (tools/z3b_rewrite.py, %s)%s\ninline %s %s(%s)\n%s' % (
        r['name'], f['addr'], f['stage'], 'round Z2\'s set' if r['setz2'] else 'round Z3b', ('; views ' + vs) if vs else '',
        nret(r), r['name'], decl_params(r, False), r['body'])


def kill_entry(r):
    """z3x::<name>: the whole call through the generated body (SOTC_Z3B=0) and the check (SOTC_Z3B_CHECK=1)"""
    f = r['f']
    name = r['name']
    ret = r['ret']
    xparams = ', '.join(['PS2Runtime *rt'] + ['%s %s' % (t, p) if p != 'xo' else 'uint64_t *xo' for t, p in r['params']])
    rk = {'void': 'kRetVoid', 'uint32_t': 'kRetSx', 'uint64_t': 'kRetU64', 'float': 'kRetF', 'a1::RetVF': 'kRetVF'}[ret]
    L = ['%s %s(%s)' % (ret, name, xparams), '{',
         '    static Fn s_fn{"%s", &%s, %s, %s, %s};' % (name, f['gen'], rk, 'nullptr' if f['stage'] == 0 else '&g_a%dTyped' % f['stage'], 'true' if f.get('gensafe') else 'false'),
         '    Call k(rt, s_fn);']
    nargs = fwd_args(r, 'z2')
    cargs = fwd_args(r, 'z2c')
    xo = f['xo']
    # direct: nested in a check, or no guest context: the native on the real arena
    if ret == 'void':
        L += ['    if (k.direct())', '    {', '        z2::%s(%s);' % (name, nargs), '        return;', '    }']
    elif ret == 'a1::RetVF':
        L += ['    if (k.direct())', '    {', '        const z2::RetVF r = z2::%s(%s);' % (name, nargs), '        return a1::RetVF{r.v0, r.f0};', '    }']
    else:
        L += ['    if (k.direct())', '        return z2::%s(%s);' % (name, nargs)]
    io = [(t, p) for t, p in r['params'] if p.startswith('io_')]
    # the extra outputs' registers first (their input values), then the arguments: a register that is both (xo[0]=a0)
    # holds the argument
    if xo:
        L.append('    uint64_t xn[%d] = {};' % len(xo))
        L.append('    if (xo)')
        L.append('    {')
        for i, reg in enumerate(xo):
            L.append('        xn[%d] = xo[%d];' % (i, i))
            if reg.startswith('f') and reg != 'fp':
                L.append('        k.f(%d, z2f::flt((uint32_t)xo[%d]));' % (int(reg[1:]), i))
            else:
                L.append('        k.g(%d, xo[%d]);' % (REGNUM[reg], i))
        L.append('    }')
    for t, p in r['params']:
        if p in ('xo',) or p.startswith('io_'):
            continue
        if p == 'sp':
            L.append('    k.sp(%s);' % p)
        elif t == 'float':
            L.append('    k.f(%d, %s);' % (int(p[1:]), p))
        elif p.startswith('w64_'):
            continue
        elif t == 'uint32_t':
            L.append('    k.g(%d, z2f::sx64(%s));' % (REGNUM[p], p))
        else:
            L.append('    k.g(%d, %s);' % (REGNUM[p], p))
    for t, p in r['params']:
        if p.startswith('w64_'):
            L.append('    k.g(%d, %s); // the full 64-bit register' % (REGNUM[p[4:]], p))
    for t, p in io:
        L.append('    k.%s;' % io_set(p))
    # the check's native leg works on copies of the in / out references
    outs = [(t, p) for t, p in io if t.endswith('&') and not t.startswith('const')]
    for t, p in outs:
        L.append('    %s n_%s = %s;' % (t.rstrip(' &'), p, p))
    # the check's native leg on the shadow arena
    for t, p in outs:
        cargs = re.sub(r'(?<![\w.])' + p + r'\b', 'n_' + p, cargs)
    cx = cargs
    if xo:
        cx = cargs[:cargs.rindex('xo')] + 'xo ? xn : nullptr' if cargs.endswith('xo') else cargs
    if ret == 'void':
        L += ['    if (k.check() && setjmp(k.jb) == 0)', '    {', '        k.arm();', '        z2c::%s(%s);' % (name, cx), '        k.disarm();', '    }']
        nv = '0u'
        nf = '0.0f'
    elif ret == 'a1::RetVF':
        L += ['    volatile uint64_t nv = 0;', '    volatile float nf = 0.0f;', '    if (k.check() && setjmp(k.jb) == 0)', '    {', '        k.arm();', '        const z2c::RetVF n = z2c::%s(%s);' % (name, cx), '        nv = n.v0;', '        nf = n.f0;', '        k.disarm();', '    }']
        nv, nf = 'nv', 'nf'
    elif ret == 'float':
        L += ['    volatile float n = 0.0f;', '    if (k.check() && setjmp(k.jb) == 0)', '    {', '        k.arm();', '        n = z2c::%s(%s);' % (name, cx), '        k.disarm();', '    }']
        nv, nf = '0u', 'n'
    else:
        L += ['    volatile %s n = 0;' % ret, '    if (k.check() && setjmp(k.jb) == 0)', '    {', '        k.arm();', '        n = z2c::%s(%s);' % (name, cx), '        k.disarm();', '    }']
        nv, nf = ('z2f::sx64(n)' if ret == 'uint32_t' else 'n'), '0.0f'
    L.append('    k.run();')
    if xo:
        L.append('    if (xo)')
        L.append('    {')
        for i, reg in enumerate(xo):
            if reg.startswith('f') and reg != 'fp':
                L.append('        xo[%d] = z2f::bits(k.rf(%d));' % (i, int(reg[1:])))
            else:
                L.append('        xo[%d] = k.rg(%d);' % (i, REGNUM[reg]))
            L.append('        k.xo(xn[%d], xo[%d], %d);' % (i, i, i))
        L.append('    }')
    for t, p in outs:
        L.append('    %s = k.%s;' % (p, io_get(p)))
        L.append('    k.cmp(n_%s, %s);' % (p, p))
    L.append('    k.verdict(%s, %s);' % (nv, nf))
    if ret == 'void':
        pass
    elif ret == 'a1::RetVF':
        L.append('    return a1::RetVF{k.v0(), k.f0()};')
    elif ret == 'float':
        L.append('    return k.f0();')
    elif ret == 'uint32_t':
        L.append('    return (uint32_t)k.v0();')
    else:
        L.append('    return k.v0();')
    L.append('}')
    return '\n'.join(L) + '\n'


def wfile(path, text):
    """write only when the text differs (an unchanged header keeps its time stamp: no rebuild)"""
    if os.path.exists(path) and open(path).read() == text:
        return
    open(path, 'w').write(text)


def gen_slots(runner):
    reg = open(os.path.join(runner, 'register_functions.cpp')).read()
    slots = collections.defaultdict(list)
    for m in re.finditer(r'\] = (\w+); // 0x([0-9a-f]+)', reg):
        slots[m.group(1)].append(int(m.group(2), 16))
    return slots


def write_stubs(a, od, ordered, done):
    """round Z2's generated bodies retired: each one with a single table slot (its entry) and no entry switch is left out
    of the build (game/runner_dead.txt, appended) and its symbol, CMake's stub (ps2xDeadGenerated), runs the native
    through a thunk of z2_stubs.inc (z2_stubs.cpp); the ones X1 had already left out (their stub ran the lifted copy) get
    the same thunk. Bodies with entries inside the function stay built (the native has no such entry)."""
    slots = gen_slots(a.runner)
    deadp = os.path.join(REPO, 'game/runner_dead.txt')
    dl = open(deadp).read().split('\n')
    dead = set(l.strip() for l in dl if l.strip() and not l.startswith('#'))
    rk = {'void': 'vd', 'uint32_t': 'sx', 'uint64_t': 'ru64', 'float': 'fo', 'a1::RetVF': 'vf'}
    th = ['// z2_stubs.inc: the thunks round Z2\'s retired generated bodies run (tools/z3b_rewrite.py; docs/decomp_z3b.md). Generated:',
          '// do not edit. Included in namespace z2s of z2_stubs.cpp: each reads its arguments from the guest registers, calls the',
          '// native and writes the result back (r: the call\'s registers, z2_stubs.cpp).', '']
    tab = []
    add = []
    kept = []
    for n in ordered:
        r = done[n]
        if not r['setz2']:
            continue
        g = r['f']['gen']
        txt = open(os.path.join(a.runner, g + '.cpp')).read()
        if len(slots.get(g, [])) != 1 or 'switch (ctx->pc)' in txt:
            kept.append(g)
            continue
        if g not in dead:
            add.append(g)
        args = []
        for t, p in r['params']:
            if p == 'gp':
                continue
            if t == 'float':
                e = 'f(r, %d)' % int(p[1:])
            elif t == 'uint32_t':
                e = 'u32(r, %d)' % REGNUM[p]
            else:
                e = 'u64(r, %d)' % REGNUM[p]
            if p in r['views']:
                e = 'z2::S%04d{%s}' % (r['views'][p], e)
            args.append(e)
        call = 'z2::%s(%s)' % (n, ', '.join(args))
        k = rk[r['ret']]
        body = '%s;' % call if k == 'vd' else '%s(r, %s);' % (k, call)
        th.append('void t_%s(const R &r) { %s ret(r); } // 0x%x' % (n, body, r['f']['addr']))
        tab.append((r['f']['addr'], n))
    th.append('')
    th.append('const Stub kStubs[] = {')
    for addr, n in sorted(tab):
        th.append('    {0x%xu, &t_%s},' % (addr, n))
    th.append('};')
    th.append('constexpr uint32_t kStubCount = %d;' % len(tab))
    wfile(os.path.join(od, 'z2_stubs.inc'), '\n'.join(th) + '\n')
    if add:
        tag = '# Round Z3b (docs/decomp_z3b.md): round Z2\'s generated bodies retired, their stubs run the natives (z2_stubs.cpp).'
        while dl and dl[-1] == '':
            dl.pop()
        if tag not in dl:
            dl.append(tag)
        dl += add
        wfile(deadp, '\n'.join(dl) + '\n')
    print('z2 stubs: %d thunks (%d newly left out of the build), %d bodies kept (entries inside the function)' % (len(tab), len(add), len(kept)))


def io_set(p):
    n = p[3:]
    if n.startswith('vf'):
        return 'v(%d, %s)' % (int(n[2:]), p)
    if n.startswith('h'):
        return 'h(%d, %s)' % (int(n[1:]), p)
    return {'vacc': 'acc(%s)', 'vq': 'q(%s)', 'vstat': 'stat(%s)', 'vi15': 'vi(15, %s)'}[n] % p


def io_get(p):
    n = p[3:]
    if n.startswith('vf'):
        return 'rv(%d)' % int(n[2:])
    if n.startswith('h'):
        return 'rh(%d)' % int(n[1:])
    return {'vacc': 'racc()', 'vq': 'rq()', 'vstat': 'rstat()', 'vi15': 'rvi(15)'}[n]


def write_outputs(a, od, ordered, done, funcs, conv, layout_fields, ptrs):
    nat = ['// z2_native.inc: the natives (tools/z3b_rewrite.py from the typed text; docs/decomp_z2_views.md, docs/decomp_z3b.md).',
           '// Generated: do not edit. Inline functions, included in namespace z2 (z2_native.h: the arena) and z2c (z3_check.cpp:',
           '// the shadow arena of the check). Round Z2\'s 1 484 and round Z3b\'s set, with the v2 passes.', '']
    decls = []
    kill = ['// z3_kill.inc: round Z3b\'s whole-call entries (tools/z3b_rewrite.py; docs/decomp_z3b.md). Generated: do not edit.',
            '// z3x::<name>: SOTC_Z3B=0: the generated body, whole call; SOTC_Z3B_CHECK=1: the shadow native (z2c::) against the',
            '// generated body on the same input (z3_check.cpp). Included in z3_check.cpp.', '']
    gens = []
    xdecls = []
    rows = ['# z3b_converted.txt: the natives (tools/z3b_rewrite.py; docs/decomp_z3b.md). Generated: do not edit.',
            '# address name stage set kind | typed markers deleted | native markers | arena uses | PS2-float uses | gotos | fcr31 word | constprop | views']
    for n in ordered:
        r = done[n]
        f = r['f']
        nat.append(native_text(r) + '\n')
        decls.append('    %s %s(%s);' % (nret(r), n, decl_params(r, True)))
        if not r['setz2']:
            xparams = ', '.join(['PS2Runtime *rt'] + ['%s %s' % (t, p) if p != 'xo' else 'uint64_t *xo' for t, p in r['params']])
            xdecls.append('    %s %s(%s);' % (r['ret'], n, xparams))
            gens.append(f['gen'])
            kill.append(kill_entry(r))
        rows.append('%08x %s A%d %s %s | %d | %d | %d | %d | %d | %s | %d | %s' % (
            f['addr'], n, f['stage'], 'z2' if r['setz2'] else 'z3', 'leaf' if not f['callees'] else 'call', markers(f['text']),
            markers(r['body']), len(ARENA_RE.findall(r['body'])), len(PF_RE.findall(r['body'])), r['sst']['gotos'],
            'bool' if r['fcr'] else '-', f.get('constprop', 0), ' '.join('%s:S%04d' % (p, c) for p, c in sorted(r['views'].items()))))
    wfile(os.path.join(od, 'z2_native.inc'), '\n'.join(nat))
    views = ['// z2_views.inc: the struct views and the globals view (tools/z3b_rewrite.py; docs/decomp_z2_views.md). Generated: do not edit.',
             '// A view is a guest address of a z2_structs.h layout (data model (a): the arena); its accessors read / write one',
             '// field through the arena (the typed text\'s exact address test and out-of-RAM path). Included in namespace z2',
             '// (z2_native.h: `arena` is z2arena) and z2c (z3_check.cpp: the shadow arena).', '']
    asserts = ['// z2_asserts.inc: every view accessor\'s offset against z2_structs.h (tools/z3b_rewrite.py). Generated: do not edit.']
    for n in ordered:
        for c in done[n]['views'].values():
            conv.used.setdefault(c, set())
    for c in sorted(conv.used):
        views.append('struct S%04d // z2s::S%04d' % (c, c))
        views.append('{')
        views.append('    uint32_t a;')
        for (off, w, k) in sorted(conv.used[c]):
            T = z2_types.TYPES[(w, k)]
            nm = z2_types.mname(off, w, k)
            if k == 'f':
                views.append('    float %s() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x%x)); }' % (nm, off))
                views.append('    void %s(float v) const { arena::stb<uint32_t>(a, 0x%x, z2f::bits(v)); }' % (nm, off))
            else:
                views.append('    %s %s() const { return arena::ldb<%s>(a, 0x%x); }' % (T, nm, T, off))
                views.append('    void %s(%s v) const { arena::stb<%s>(a, 0x%x, v); }' % (nm, T, T, off))
            pn = nm
            if (w, k) == (4, 'i') and off in ptrs.get(c, {}) and ptrs[c][off] in layout_fields:
                pn = 'p_%04x' % off
            asserts.append('static_assert(offsetof(z2s::S%04d, %s) == 0x%x, "S%04d.%s");' % (c, pn, off, c, nm))
        views.append('};')
    views.append('')
    views.append('namespace g // the globals view: absolute and gp-relative addresses (named by address), guest-address constants')
    views.append('{')
    alltext = '\n'.join(done[n]['body'] for n in ordered)
    for (ga, w, k) in sorted(conv.globals):
        T = z2_types.TYPES[(w, k)]
        nm = '%s_%08x' % (z2_types.PFX[(w, k)], ga)
        rd = re.search(r'\bg::' + nm + r'\(\)', alltext) is not None
        wr = re.search(r'\bg::' + nm + r'\((?!\))', alltext) is not None
        if not rd and not wr:
            continue
        ax = '0x%xu' % ga
        if rd and wr:
            views.append('    inline constexpr uint32_t k_%s = 0x%xu;' % (nm, ga))
            ax = 'k_' + nm
        if k == 'f':
            if rd:
                views.append('    inline float %s() { return z2f::flt(arena::lda<uint32_t>(%s)); }' % (nm, ax))
            if wr:
                views.append('    inline void %s(float v) { arena::sta<uint32_t>(%s, z2f::bits(v)); }' % (nm, ax))
        else:
            if rd:
                views.append('    inline %s %s() { return arena::lda<%s>(%s); }' % (T, nm, T, ax))
            if wr:
                views.append('    inline void %s(%s v) { arena::sta<%s>(%s, v); }' % (nm, T, T, ax))
    for v in sorted(conv.consts):
        views.append('    inline constexpr uint32_t a_%08x = 0x%xu;' % (v, v))
    views.append('}')
    wfile(os.path.join(od, 'z2_views.inc'), '\n'.join(views) + '\n')
    wfile(os.path.join(od, 'z2_asserts.inc'), '\n'.join(asserts) + '\n')
    hdr = ['// z2_native.h: the natives (tools/z3b_rewrite.py; docs/decomp_z2_views.md, docs/decomp_z3b.md). Generated: do not edit.',
           '// The NOBLOCK typed functions as host C++: struct views, no ram / rt / context. The typed text\'s forwarders call',
           '// z2::<name>; round Z3b\'s set calls z3x::<name> while g_z3Mode != 0 (SOTC_Z3B=0: the generated body; SOTC_Z3B_CHECK=1).',
           '#pragma once',
           '#include "z2_arena.h"',
           '#include "typed_a7_rt.h" // the VU0 lane helpers the natives use (a4::vec4 / q128, a4v::, a4m::: host vec4)',
           '#include "typed_a6_ext.h" // the LibC stubs\' cores (z2_lib.inc)',
           '#include "typed_a9_core.h" // the quat122 / geo126 cores (z2_lib.inc)',
           '',
           'class PS2Runtime;',
           'namespace a1',
           '{',
           '    struct RetVF; // typed_a1_rt.h (the forwarders\' return type)',
           '}',
           'extern uint8_t g_z3Mode; // 0 native, 1 SOTC_Z3B=0, 2 SOTC_Z3B_CHECK=1, 3 not read yet (z3_check.cpp)',
           '',
           'namespace z2',
           '{',
           '    namespace arena = ::z2arena;',
           '    constexpr uint32_t kGp = 0x%xu; // _gp' % GP,
           '    struct RetVF',
           '    {',
           '        uint64_t v0;',
           '        float f0;',
           '    };',
           '#include "z2_views.inc"',
           '    constexpr bool kShadow = false; // z2_lib.inc: the cores themselves (z3_check.cpp\'s z2c: through the shadow arena)',
           '#include "z2_lib.inc" // the library calls (LibC cores, quat122 / geo126 cores)',
           '#include "z2_decls.inc" // every native declared first (they call each other)',
           '#include "z2_native.inc" // inline, as the typed bodies they replace were (the forwarders inline them)',
           '}', '', 'namespace z3x', '{'] + xdecls + ['}', '']
    wfile(os.path.join(od, 'z2_native.h'), '\n'.join(hdr))
    wfile(os.path.join(od, 'z2_decls.inc'), '\n'.join(['// z2_decls.inc: every native\'s declaration (tools/z3b_rewrite.py). Generated: do not edit.'] + decls) + '\n')
    write_stubs(a, od, ordered, done)
    kill.insert(3, '\n'.join('Z3_GEN(%s);' % g for g in gens) + '\n\nnamespace z3x\n{\n')
    kill.append('}\n')
    wfile(os.path.join(od, 'z3_kill.inc'), '\n'.join(kill))
    wfile(os.path.join(REPO, 'docs/z3b_converted.txt'), '\n'.join(rows) + '\n')


if __name__ == '__main__':
    main()
