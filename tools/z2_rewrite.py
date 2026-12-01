#!/usr/bin/env python3
"""z2_rewrite.py: round Z2's rewriter (docs/zero_ps2_plan.md section 6 "Z2", tier T1; docs/decomp_z2_views.md).

Turns the typed bodies of stage A1 (game/overrides/typed_a1.inc, tools/typed_lift.py: loop-free, ABI-proven leaves, no
calls, no stack) that are NOBLOCK (docs/n5_blocking.txt) into struct-typed host C++:
  - no `ram`, no `rt`, no gp: the parameters the function reads, pointer parameters as struct views (a census class of
    docs/z2_census.tsv, layout in z2_structs.h);
  - `A1_R32B(a0, 0x10)` -> `a0.u32_0010()` (a view's field accessor), `A1_W32B(a0, 8, a1_bits(f0))` -> `a0.f32_0008(f0)`;
    gp-relative and constant-address accesses -> the globals view (`g::u32_00139e04()`); any other address (an index,
    a loaded pointer, an unaligned access) -> the arena's own accessor (`arena::ldb<uint32_t>(b, off)`,
    `arena::lda<uint32_t>(a)`): the same address test and the same out-of-RAM path the typed text used, so every access
    is exact by construction; a guest-address literal left in a variable -> `g::a_<hex>` (a named constant);
  - the PS2 float helpers stay exact (a1f::<op> -> pf::<op>, the same runtime functions); bit casts -> z2f::.
The views' accessors, the globals and the arena's accessors are the arena column of the count (they still read the
guest RAM block by guest address: data model (a)); a converted function has 0 in every t2_markers COLS column.

Outputs (all regenerated on every run):
  game/overrides/z2_native.inc   the natives' bodies (included in namespace z2 by z2_native.cpp and in namespace z2c,
                                 with the shadow arena, by z2_check.cpp)
  game/overrides/z2_native.h     their declarations, the kill / check entries' (z2x::), the views (z2_views.inc)
  game/overrides/z2_views.inc    the views of the classes the natives use and the globals view
  game/overrides/z2_asserts.inc  every view accessor's offset static_assert'ed against z2_structs.h's member
  game/overrides/z2_kill.inc     z2x::<name>: the whole call through the generated body (SOTC_Z2=0, a gp that is not _gp) and
                                 the check (SOTC_Z2_CHECK=1): the shadow native against the generated body
  docs/z2_converted.txt          one line a converted function (address, name, classes, typed markers deleted, arena uses)
and, the post-pass over the typed text (re-run after any regen of typed_a1.inc / typed_a1.h):
  game/overrides/typed_a1.inc    each converted body replaced by a forwarder (`return z2::<name>(...)`; z2x:: while
                                 g_z2Mode != 0 or gp != _gp): the typed copy is deleted, every caller (the lifted
                                 adapter, the N4 sites, typed callers of later stages) now runs the native
  game/overrides/typed_a1.h      `#include "z2_native.h"`
A forwarder (comment `// z2:`) is read back as converted: the native's text is kept from the existing z2_native.inc, so the
tool is idempotent on its own output and a regen of the typed text only needs a re-run.

Usage: z2_rewrite.py [--typed game/overrides/typed_a1.inc] [--census docs/z2_census.tsv] [--lifted 'game/overrides/decomp_lift*.cpp']
"""
import argparse
import collections
import glob
import os
import re
import sys

REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(REPO, 'tools'))
import t2_markers  # noqa: E402
import z2_types  # noqa: E402

GP = 0x141D70
REGNUM = {'zero': 0, 'at': 1, 'v0': 2, 'v1': 3, 'a0': 4, 'a1': 5, 'a2': 6, 'a3': 7, 't0': 8, 't1': 9, 't2': 10, 't3': 11,
          't4': 12, 't5': 13, 't6': 14, 't7': 15, 's0': 16, 's1': 17, 's2': 18, 's3': 19, 's4': 20, 's5': 21, 's6': 22,
          's7': 23, 't8': 24, 't9': 25, 'gp': 28, 'sp': 29, 'fp': 30, 'ra': 31}
WT = {'8': 'uint8_t', '16': 'uint16_t', '32': 'uint32_t', '64': 'uint64_t'}
WK = {'8': (1, 'i'), '16': (2, 'i'), '32': (4, 'i'), '64': (8, 'i')}
ARENA_RE = re.compile(r'\barena::|\bg::|\.(?:u8|u16|u32|u64|f32)_[0-9a-f]{4}\(')
PF_RE = re.compile(r'\bpf::')
LIT_RE = re.compile(r'\b0x0?1[0-9A-Fa-f]{6}u?\b')
FWD_TAG = '// z2: '


def split_args(s):
    """split a macro argument list (no outer parens) at top-level commas"""
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    out.append(cur.strip())
    return out


def match_paren(s, i):
    """index of the ')' matching s[i] == '('"""
    depth = 0
    for j in range(i, len(s)):
        if s[j] == '(':
            depth += 1
        elif s[j] == ')':
            depth -= 1
            if depth == 0:
                return j
    raise ValueError('unbalanced')


def strip_cast(e):
    e = e.strip()
    while True:
        m = re.match(r'^\((?:uint32_t|uint64_t|int32_t|int64_t)\)\s*(.*)$', e)
        if not m:
            return e
        e = m.group(1).strip()


def parse_int(s):
    s = s.strip()
    m = re.match(r'^(-?)\s*(0x[0-9A-Fa-f]+|\d+)u?$', s)
    if not m:
        return None
    v = int(m.group(2), 0)
    return -v if m.group(1) else v


def parse_typed(path):
    """[(addr, name, header line, signature line, body text)] in file order, and the file's text pieces"""
    text = open(path).read()
    parts = re.split(r'\n(?=// \S+ \(0x[0-9a-f]+\): typed)', text)
    funcs = []
    for p in parts[1:]:
        lines = p.split('\n')
        m = re.match(r'// (\S+) \((0x[0-9a-f]+)\): typed', lines[0])
        funcs.append(dict(name=m.group(1), addr=int(m.group(2), 16), text=p))
    return parts[0], funcs


def parse_sig(sig):
    m = re.match(r'inline (.+?) (\w+)\(uint8_t \*(?:ram)?, \[\[maybe_unused\]\] PS2Runtime \*rt(.*)\)$', sig.strip())
    if not m:
        return None
    ret, name, rest = m.group(1), m.group(2), m.group(3)
    params = []
    for p in [x.strip() for x in rest.split(',') if x.strip()]:
        pm = re.match(r'^(uint32_t|uint64_t|float) (\w+)$', p)
        if not pm:
            return None
        params.append((pm.group(1), pm.group(2)))
    return ret, name, params


def read_census(path):
    nb = {}
    node_class = {}
    for line in open(path):
        if line.startswith('F '):
            p = line.split()
            nb[int(p[1], 16)] = p[3]
        elif line.startswith('K '):
            p = line.split()
            for n in p[4:]:
                if n.startswith('P:'):
                    node_class[n] = int(p[1])
    return nb, node_class


ADAPTER_RE = re.compile(
    r'if \(PS2_EXPECT\((?:A1_ON|A\d+_GO(?:_LEAF)?\(\)), 1\)\) \{ '
    r'((?:const (?:uint32_t|uint64_t|float) \w+ = (?:Ps2GprU32\(ctx, \d+\)|Ps2GprU64\(ctx, \d+\)|ctx->f\[\d+\]); )*)'
    r'(?:A\d+_CHK\([^;]*\); )?(?:A\d+_IN\(\d+\); )?'
    r'(?:const (uint32_t|uint64_t|float|a1::RetVF) (\w+) = )?typed::(\w+)\(rdram, runtime((?:, \w+)*)\); '
    r'(?:A\d+_OUT\(\); )?'
    r'((?:Ps2SetGpr64\(ctx, 2, (?:sx64\(\w+\)|\w+|\w+\.v0)\); )?(?:ctx->f\[0\] = \w+(?:\.f0)?; )?)'
    r'ctx->pc = Ps2GprU32\(ctx, 31\); return; \} // a(\d+)$')


def read_adapters(paths):
    """the simple adapters (a lifted function's or a stage's adapter file's, round A1's form: the arguments read from the
    context, the typed call, v0 / f0 written back, return to ra) of the given files: name -> (args [(kind, reg)], result, stage)"""
    out = {}
    for f in paths:
        for line in open(f):
            if 'typed::' not in line:
                continue
            m = ADAPTER_RE.search(line.rstrip('\n'))
            if not m:
                continue
            ins, rtype, rvar, name, args_s, outs, stage = m.groups()
            if name in out:
                continue
            loc = dict(re.findall(r'const (?:uint32_t|uint64_t|float) (\w+) = (Ps2GprU32\(ctx, \d+\)|Ps2GprU64\(ctx, \d+\)|ctx->f\[\d+\])', ins))
            args = []
            for x in [y.strip() for y in args_s.split(',') if y.strip()]:
                e = loc.get(x, '')
                g = re.match(r'Ps2Gpr(U32|U64)\(ctx, (\d+)\)', e)
                fl = re.match(r'ctx->f\[(\d+)\]', e)
                if g:
                    args.append(('g', int(g.group(2))))
                elif fl:
                    args.append(('f', int(fl.group(1))))
                else:
                    args.append(('?', x))
            if rtype is None:
                res = 'void' if not outs else '?'
            elif rtype == 'a1::RetVF':
                res = 'vf' if outs == 'Ps2SetGpr64(ctx, 2, %s.v0); ctx->f[0] = %s.f0; ' % (rvar, rvar) else '?'
            elif rtype == 'float':
                res = 'f' if outs == 'ctx->f[0] = %s; ' % rvar else '?'
            elif outs == 'Ps2SetGpr64(ctx, 2, sx64(%s)); ' % rvar:
                res = 'sx'
            elif outs == 'Ps2SetGpr64(ctx, 2, %s); ' % rvar:
                res = 'u64'
            else:
                res = '?'
            out[name] = (args, res, int(stage))
    return out


ASSIGN = r'(?<![\w.>])(?<!uint32_t )(?<!uint64_t )(?<!float )%s\s*(?:=|\+=|-=|\*=|/=|\|=|&=|\^=|<<=|>>=)(?!=)'


def assigned(body, var):
    """assignments of var in body (a local's declaration `uint32_t v = 0;` is not one)"""
    return len(re.findall(ASSIGN % var, body)) + len(re.findall(r'(?:\+\+|--)\s*' + var + r'\b|\b' + var + r'\s*(?:\+\+|--)', body))


def first_assign(body, var):
    m = re.search(ASSIGN % var, body)
    return m.start() if m else len(body)


class Conv:
    def __init__(self, fields, node_class, layout_fields, ptrs=None):
        self.ptrs = ptrs or {}
        self.fields = fields
        self.node_class = node_class
        self.layout_fields = layout_fields  # class -> {(off, w, k)}
        self.used = collections.defaultdict(set)  # class -> {(off, w, k)}
        self.globals = set()   # (addr, w, k)
        self.consts = set()    # literal addresses named
        self.stats = collections.Counter()

    def gname(self, addr, w, k):
        self.globals.add((addr, w, k))
        return 'g::%s_%08x' % (z2_types.PFX[(w, k)], addr)

    def convert(self, f, sig):
        ret, name, params = sig
        text = f['text']
        i = text.index('{', text.index(')'))
        body = text[i:text.rindex('}') + 1]
        if '_dynInsn' in body or re.search(r'\brt\b', body) or re.search(r'\bram\b', body.replace('A1_', '')):
            return None, 'dyn/rt'
        pnames = [p for t, p in params]
        ptype = dict((p, t) for t, p in params)
        # pointer parameters: never assigned, used as a base, with a census class
        # (the body is loop-free with forward gotos only, tools/typed_lift.py's A1: text order is execution order, so an
        # access that comes before a parameter's first assignment in the text reads the entry value)
        views = {}   # unassigned 32-bit parameter -> class: the parameter is the view
        entry = {}   # other parameter -> class: a local view of the entry value (accesses before the first assignment)
        cand = {}
        for t, p in params:
            if t == 'float' or p == 'gp':
                continue
            c = self.node_class.get('P:%08x:%s' % (f['addr'], p))
            if c is not None and c in self.layout_fields:
                cand[p] = (t, c)
        # moves of a parameter (`x = a0;`, the daddu form) before the parameter's first assignment: x's accesses are the
        # parameter's entry value's
        alias = {}
        for m in re.finditer(r'(?<![\w.])\(?(\w+) = (?:\(uint64_t\)\(\(uint64_t\)(\w+) \+ \(uint64_t\)0ULL\)|(\w+))\)?;', body):
            x, src = m.group(1), m.group(2) or m.group(3)
            if x in pnames or src not in cand or assigned(body, x) != 1 or m.start() >= first_assign(body, src):
                continue
            alias[x] = src

        def based(v):
            return re.search(r'A1_[RW]\d+B\(\s*(?:\(uint32_t\))?' + v + r'\s*,', body) or re.search(r'A1_[RW]\d+\(\s*(?:\(uint32_t\))?' + v + r'\s*[,)]', body)
        for p, (t, c) in cand.items():
            if not (based(p) or any(src == p and based(x) for x, src in alias.items())):
                continue
            if t == 'uint32_t' and not assigned(body, p):
                views[p] = c
            else:
                entry[p] = c
        alias = {x: src for x, src in alias.items() if src in views or src in entry}
        # constant base variables: assigned once, to a literal or to another one plus a constant; folded when every use is an
        # access address or the right side of another folded one (their accesses become the globals view's)
        defs = {}
        for m in re.finditer(r'(?<![\w.])(\w+) = (0x[0-9A-Fa-f]+)u;', body):
            defs.setdefault(m.group(1), (m.group(0), m.start(), None, int(m.group(2), 16)))
        for m in re.finditer(r'(?<![\w.])(\w+) = (\w+) ([+-]) (0x[0-9A-Fa-f]+|\d+)u;', body):
            k = int(m.group(4), 0)
            defs.setdefault(m.group(1), (m.group(0), m.start(), m.group(2), -k if m.group(3) == '-' else k))
        defs = {v: d for v, d in defs.items() if v not in pnames and assigned(body, v) == 1}
        vals = {}
        for _ in range(8):
            for v, (stmt, pos, src, k) in defs.items():
                if v in vals:
                    continue
                if src is None:
                    vals[v] = k & 0xFFFFFFFF
                elif src in vals and defs[src][1] < pos:
                    vals[v] = (vals[src] + k) & 0xFFFFFFFF
        fold = set(vals)
        changed = True
        while changed:
            changed = False
            for v in list(fold):
                stmt, pos = defs[v][0], defs[v][1]
                for u in re.finditer(r'\b' + v + r'\b', body):
                    if u.start() == pos:
                        continue
                    pre = body[max(0, u.start() - 24):u.start()]
                    post = body[u.end():u.end() + 24]
                    if re.search(r'A1_[RW]\d+B\(\s*$', pre) and re.match(r'\s*,', post):
                        continue
                    if re.search(r'A1_[RW]\d+\(\s*$', pre) and re.match(r'\s*(?:[+-]\s*(?:0x[0-9A-Fa-f]+|\d+)u?\s*)?[,)]', post):
                        continue
                    if re.search(r'(?:uint32_t|uint64_t) $', pre) and re.match(r' = 0;', post):
                        continue
                    if any(w in fold and defs[w][2] == v and defs[w][1] <= u.start() < defs[w][1] + len(defs[w][0]) for w in fold):
                        continue
                    fold.discard(v)
                    changed = True
                    break
        consts = {v: (vals[v], defs[v][0]) for v in fold}
        gp_used = 'gp' in pnames
        ptrs = self.ptrs
        used_entry = set()
        out = body
        # the accesses, innermost first
        pat = re.compile(r'A1_([RW])(8|16|32|64)(B?)\(')
        guard = 0
        while True:
            guard += 1
            if guard > 5000:
                return None, 'loop'
            best = None
            for m in pat.finditer(out):
                j = match_paren(out, m.end() - 1)
                inner = out[m.end():j]
                if pat.search(inner):
                    continue
                best = (m, j)
                break
            if not best:
                break
            m, j = best
            rw, wd, b = m.group(1), m.group(2), m.group(3)
            args = split_args(out[m.end():j])
            T = WT[wd]
            w, k = WK[wd]
            start, end = m.start(), j + 1
            repl = None
            if b:
                base, off = strip_cast(args[0]), parse_int(args[1])
                val = args[2] if rw == 'W' else None
                addr_of = None
            else:
                full = strip_cast(args[0])
                val = args[1] if rw == 'W' else None
                mm = re.match(r'^(\w+)\s*(?:([+-])\s*(0x[0-9A-Fa-f]+|\d+)u?)?$', full)
                if mm:
                    base = mm.group(1)
                    off = int(mm.group(3), 0) * (-1 if mm.group(2) == '-' else 1) if mm.group(3) else 0
                else:
                    base, off = None, None
                addr_of = full
            # float forms
            flt_wrap = False
            if wd == '32' and rw == 'R' and out[max(0, start - 7):start] == 'a1_flt(' and out[end:end + 1] == ')':
                flt_wrap = True
            bits_val = None
            if wd == '32' and rw == 'W' and val is not None:
                vm = re.match(r'^a1_bits\((.*)\)$', val)
                if vm and match_paren(val, 7) == len(val) - 1:
                    bits_val = vm.group(1)
            # the struct a base names (the class only names the access: the address is the base's current value either
            # way, so a wrong guess gives a wrong name, never a different access)
            vname = None
            c = None
            if base is not None and base in views:
                vname, c = base, views[base]
            elif base is not None and (base in cand or base in alias):
                c = cand[alias.get(base, base)][1]
                vname = 'S%04d{(uint32_t)%s}' % (c, base)
            elif base is not None and re.match(r'^\w+$', base) and base not in pnames and not (base in vals and 0 <= out.find(defs[base][0]) < start):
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
            elif base is not None and off is not None and (base == 'gp' and gp_used or base in consts or (base in vals and 0 <= out.find(defs[base][0]) < start)):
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
                    if strip_cast(bexpr) in views:
                        bexpr = strip_cast(bexpr) + '.a'
                    repl = 'arena::ldb<%s>(%s, %s)' % (T, bexpr, args[1]) if rw == 'R' else 'arena::stb<%s>(%s, %s, %s)' % (T, bexpr, args[1], val)
                else:
                    repl = 'arena::lda<%s>(%s)' % (T, args[0]) if rw == 'R' else 'arena::sta<%s>(%s, %s)' % (T, args[0], val)
            out = out[:start] + repl + out[end:]
        # the constant base variables' assignments go
        for v, (lit, stmt) in consts.items():
            out = re.sub(r'\n[ \t]*' + re.escape(stmt), '', out, count=1) if re.search(r'\n[ \t]*' + re.escape(stmt), out) else out.replace(stmt, '', 1)
            out = re.sub(r'\n\s*(?:uint32_t|uint64_t) ' + v + r' = 0;', '', out, count=1)
            if re.search(r'\b' + v + r'\b', out):
                return None, 'const-left'
        # the entry views used: declared first thing in the body
        if False:
            decl_ev = ''.join('\n    const S%04d %s_in{(uint32_t)%s}; // the entry value of %s as its struct' % (entry[p], p, p, p) for p in sorted(used_entry))
            k0 = out.index('{') + 1
            out = out[:k0] + decl_ev + out[k0:]
        # gp left (not as an address): the constant
        if gp_used:
            out = re.sub(r'\bgp\b', 'kGp', out)
        # a view parameter's other uses: its guest address
        for p in views:
            out = re.sub(r'(?<!::)\b' + p + r'\b(?!\.(?:u8|u16|u32|u64|f32|q128)_[0-9a-f]{4}\(|\.a\b|::)', p + '.a', out)
        # helpers
        out = out.replace('a1_flt(', 'z2f::flt(').replace('a1_bits(', 'z2f::bits(').replace('a1_sx64(', 'z2f::sx64(')
        out = re.sub(r'\ba1f::', 'pf::', out)
        out = re.sub(r'\ba1::RetVF\b', 'RetVF', out)
        for mac, rep in (('ADD32', 'Z2_ADD32'), ('SUB32', 'Z2_SUB32'), ('SLL32', 'Z2_SLL32'), ('SRL32', 'Z2_SRL32'), ('SRA32', 'Z2_SRA32'),
                         ('RC_U64X', 'Z2_SX64')):
            out = re.sub(r'\b' + mac + r'\(', rep + '(', out)
        # guest-address literals left: named constants
        def lit(m):
            v = int(m.group(0).rstrip('u'), 16)
            self.consts.add(v)
            return 'g::a_%08x' % v
        out = LIT_RE.sub(lit, out)
        if re.search(r'\bA\d+_|\bram\b|\brt\b|PS2_|ps2|\ba\d+[a-z]*::|\bg_a\d|\btyped::', out):
            return None, 'residue'
        rret = 'RetVF' if ret == 'a1::RetVF' else ret
        nparams = []
        for t, p in params:
            if p == 'gp':
                continue
            nparams.append('S%04d %s' % (views[p], p) if p in views else '%s %s' % (t, p))
        decl = '%s %s(%s)' % (rret, name, ', '.join(nparams))
        return dict(decl=decl, body=out, views=views, entry={}, gp=gp_used, ret=ret, params=params, name=name), None


def markers(s):
    s = t2_markers.strip_comments(s)
    return sum(len(re.findall(v, s)) for v in t2_markers.COLS.values())


STAGES = {1: 'typed_a1', 2: 'typed_a2', 6: 'typed_a6'}


def genname(runner, gennames, addr):
    """the generated body's symbol (its file in the runner; the recompiler prefixes ps2_ to a reserved name)"""
    if addr not in gennames:
        return None
    for n in (gennames[addr], 'ps2_' + gennames[addr]):
        if os.path.exists(os.path.join(runner, '%s_0x%x.cpp' % (n, addr))):
            return '%s_0x%x' % (n, addr)
    return None
LEAF_BAD = re.compile(r'\w+\(ram, rt\b|A\d+_BACK|A\d+_CHARGE|vec4|_dynInsn')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--stages', default='1,6', help='typed stages to convert (typed_a<n>.inc)')
    ap.add_argument('--census', default=os.path.join(REPO, 'docs/z2_census.tsv'))
    ap.add_argument('--functions', default='/Users/flaviohenrique/Documents/workspace/games/sotc/build/recomp/game/functions.csv')
    ap.add_argument('--runner', default='/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner',
                    help='the generated bodies the Vita build compiles (the kill / check entries call them)')
    ap.add_argument('--only', default='', help='comma list of names (test)')
    ap.add_argument('--dry', action='store_true')
    a = ap.parse_args()
    od = os.path.join(REPO, 'game/overrides')
    nb, node_class = read_census(a.census)
    layout_fields, ptrs, _ = z2_types.read_census(a.census)
    adapters = read_adapters(sorted(glob.glob(os.path.join(od, 'decomp_lift*.cpp'))) + sorted(glob.glob(os.path.join(od, 'typed_a*_adapters.cpp'))))
    gennames = {}
    for line in open(a.functions):
        p = line.strip().split(',')
        if len(p) == 4 and p[1].startswith('0x'):
            gennames[int(p[1], 16)] = p[0]
    conv = Conv(None, node_class, layout_fields, ptrs)
    only = set(x for x in a.only.split(',') if x)
    done = []
    names = set()
    skipped = collections.Counter()
    outputs = []
    for st in [int(x) for x in a.stages.split(',')]:
        path = os.path.join(od, STAGES[st] + '.inc')
        head, funcs = parse_typed(path)
        if any(FWD_TAG in f['text'] for f in funcs):
            sys.exit('z2_rewrite: %s already holds forwarders (`%s`): regenerate the typed text first (tools/typed_lift*.py), then re-run' % (path, FWD_TAG.strip()))
        new_parts = [head]
        for f in funcs:
            lines = f['text'].split('\n')
            sig = parse_sig(lines[1])
            ad = adapters.get(f['name'])
            why = None
            if sig is None:
                why = 'sig'
            elif nb.get(f['addr']) != 'NOBLOCK':
                why = 'block'
            elif ad is None or ad[1] == '?' or ad[2] != st or any(k == '?' for k, r in ad[0]) or len(ad[0]) != len(sig[2]):
                why = 'adapter'
            elif genname(a.runner, gennames, f['addr']) is None:
                why = 'nogen'
            elif LEAF_BAD.search(f['text'][f['text'].index('{'):]) or re.search(r'\bsp\b|\bxo\b|\bio_', lines[1]):
                why = 'notleaf'
            elif f['name'] in names:
                why = 'dupname'
            elif only and f['name'] not in only:
                why = 'only'
            if why is None:
                r, why = conv.convert(f, sig)
            if why:
                skipped['A%d %s' % (st, why)] += 1
                new_parts.append(f['text'])
                continue
            names.add(f['name'])
            r['addr'] = f['addr']
            r['text'] = f['text']
            r['typed_markers'] = markers(f['text'])
            r['adapter'] = ad
            r['stage'] = st
            r['gen'] = genname(a.runner, gennames, f['addr'])
            r['sig'] = sig
            done.append(r)
            new_parts.append(forwarder(r))
        outputs.append((path, new_parts))
    print('converted %d (%s), skipped %s, accesses %s' % (len(done), dict(collections.Counter('A%d' % r['stage'] for r in done)), dict(skipped), dict(conv.stats)))
    if a.dry:
        return
    write_outputs(a, od, done, conv, layout_fields, ptrs)
    for path, parts in outputs:
        with open(path, 'w') as fo:
            fo.write('\n'.join(parts))
    hp = os.path.join(od, 'typed_a1.h')
    h = open(hp).read()
    if '#include "z2_native.h"' not in h:
        h = h.replace('#include "typed_a1_rt.h"\n', '#include "typed_a1_rt.h"\n#include "z2_native.h" // round Z2: the natives the converted bodies forward to (tools/z2_rewrite.py)\n', 1)
        open(hp, 'w').write(h)


def fwd_args(r):
    out = []
    for t, p in r['params']:
        if p == 'gp':
            continue
        out.append('z2::S%04d{%s}' % (r['views'][p], p) if p in r['views'] else p)
    return ', '.join(out)


def forwarder(r):
    ret, name, params = r['sig']
    lines = r['text'].split('\n')
    hdr = lines[0] + ' ' + FWD_TAG + 'the body is z2::%s (tools/z2_rewrite.py; z2x:: with SOTC_Z2=0 / SOTC_Z2_CHECK=1)' % name
    sig = 'inline %s %s(uint8_t *, [[maybe_unused]] PS2Runtime *rt%s)' % (ret, name, ''.join(', %s %s' % (t, p) for t, p in params))
    xargs = ', '.join(['rt'] + [p for t, p in params])
    cond = 'g_z2Mode != 0' + (' || gp != z2::kGp' if r['gp'] else '')
    call = 'z2::%s(%s)' % (name, fwd_args(r))
    if ret == 'void':
        body = ['{', '    if (PS2_EXPECT(%s, 0))' % cond, '        return z2x::%s(%s);' % (name, xargs), '    %s;' % call, '}']
    elif ret == 'a1::RetVF':
        body = ['{', '    if (PS2_EXPECT(%s, 0))' % cond, '        return z2x::%s(%s);' % (name, xargs),
                '    const z2::RetVF r = %s;' % call, '    return a1::RetVF{r.v0, r.f0};', '}']
    else:
        body = ['{', '    if (PS2_EXPECT(%s, 0))' % cond, '        return z2x::%s(%s);' % (name, xargs), '    return %s;' % call, '}']
    return '\n'.join([hdr, sig] + body) + '\n'


def native_text(r):
    ret, name, params = r['sig']
    vs = ', '.join('%s: S%04d' % (p, c) for p, c in sorted(list(r['views'].items()) + list(r['entry'].items())))
    return '// %s (0x%x): z2 native of the A%d typed body (tools/z2_rewrite.py)%s\ninline %s\n%s' % (
        name, r['addr'], r['stage'], ('; views ' + vs) if vs else '', r['decl'], r['body'])


def write_outputs(a, od, done, conv, layout_fields, ptrs):
    # natives
    nat = ['// z2_native.inc: round Z2\'s natives (tools/z2_rewrite.py from typed_a1.inc; docs/decomp_z2_views.md). Generated: do not edit.',
           '// Inline functions, included in namespace z2 (z2_native.h: the arena) and z2c (z2_check.cpp: the shadow arena of the check).', '']
    decls = []
    kill = ['// z2_kill.inc: round Z2\'s whole-call entries (tools/z2_rewrite.py; docs/decomp_z2_views.md). Generated: do not edit.',
            '// z2x::<name>: SOTC_Z2=0 (or a gp that is not _gp): the generated body, whole call; SOTC_Z2_CHECK=1: the shadow native',
            '// (z2c::) against the generated body on the same input (z2_check.cpp). Included in z2_check.cpp.', '']
    xdecls = []
    gens = []
    conv_lines = ['# z2_converted.txt: round Z2\'s converted functions (tools/z2_rewrite.py; docs/decomp_z2_views.md). Generated: do not edit.',
                  '# address name stage | typed markers deleted | native markers | arena uses | PS2-float helper uses | views']
    idx = 0
    for r in done:
        txt = native_text(r)
        nat.append(txt + '\n')
        decls.append('    %s;' % r['decl'])
        ret, name, params = r['sig']
        xparams = ', '.join(['PS2Runtime *rt'] + ['%s %s' % (t, p) for t, p in params])
        xdecls.append('    %s %s(%s);' % (ret, name, xparams))
        gens.append(r['gen'])
        kill.append(kill_entry(r, idx))
        idx += 1
        nm = markers(r['body']) + markers(r['decl'])
        conv_lines.append('%08x %s A%d | %d | %d | %d | %d | %s' % (r['addr'], name, r['stage'], r['typed_markers'], nm, len(ARENA_RE.findall(r['body'])),
                                                             len(PF_RE.findall(r['body'])), ' '.join('%s:S%04d' % (p, c) for p, c in sorted(r['views'].items()))))
    open(os.path.join(od, 'z2_native.inc'), 'w').write('\n'.join(nat))
    # views
    views = ['// z2_views.inc: round Z2\'s struct views and globals view (tools/z2_rewrite.py; docs/decomp_z2_views.md). Generated: do not edit.',
             '// A view is a guest address of a z2_structs.h layout (data model (a): the arena); its accessors read / write one',
             '// field through the arena (the typed text\'s exact address test and out-of-RAM path). Included in namespace z2',
             '// (z2_native.h: `arena` is z2arena) and z2c (z2_check.cpp: the shadow arena).', '']
    asserts = ['// z2_asserts.inc: every view accessor\'s offset against z2_structs.h (tools/z2_rewrite.py). Generated: do not edit.']
    for c in sorted(conv.used):
        views.append('struct S%04d // z2s::S%04d' % (c, c))
        views.append('{')
        views.append('    uint32_t a;')
        for (off, w, k) in sorted(conv.used[c]):
            T = z2_types.TYPES[(w, k)]
            n = z2_types.mname(off, w, k)
            if k == 'f':
                views.append('    float %s() const { return z2f::flt(arena::ldb<uint32_t>(a, 0x%x)); }' % (n, off))
                views.append('    void %s(float v) const { arena::stb<uint32_t>(a, 0x%x, z2f::bits(v)); }' % (n, off))
            else:
                views.append('    %s %s() const { return arena::ldb<%s>(a, 0x%x); }' % (T, n, T, off))
                views.append('    void %s(%s v) const { arena::stb<%s>(a, 0x%x, v); }' % (n, T, T, off))
            pn = n
            if (w, k) == (4, 'i') and off in ptrs.get(c, {}) and ptrs[c][off] in layout_fields:
                pn = 'p_%04x' % off
            asserts.append('static_assert(offsetof(z2s::S%04d, %s) == 0x%x, "S%04d.%s");' % (c, pn, off, c, n))
        views.append('};')
    views.append('')
    views.append('namespace g // the globals view: absolute and gp-relative addresses (named by address), guest-address constants')
    views.append('{')
    for (ga, w, k) in sorted(conv.globals):
        T = z2_types.TYPES[(w, k)]
        n = '%s_%08x' % (z2_types.PFX[(w, k)], ga)
        if k == 'f':
            views.append('    inline float %s() { return z2f::flt(arena::lda<uint32_t>(0x%xu)); }' % (n, ga))
            views.append('    inline void %s(float v) { arena::sta<uint32_t>(0x%xu, z2f::bits(v)); }' % (n, ga))
        else:
            views.append('    inline %s %s() { return arena::lda<%s>(0x%xu); }' % (T, n, T, ga))
            views.append('    inline void %s(%s v) { arena::sta<%s>(0x%xu, v); }' % (n, T, T, ga))
    for v in sorted(conv.consts):
        views.append('    inline constexpr uint32_t a_%08x = 0x%xu;' % (v, v))
    views.append('}')
    open(os.path.join(od, 'z2_views.inc'), 'w').write('\n'.join(views) + '\n')
    open(os.path.join(od, 'z2_asserts.inc'), 'w').write('\n'.join(asserts) + '\n')
    # header
    hdr = ['// z2_native.h: round Z2\'s natives (tools/z2_rewrite.py; docs/decomp_z2_views.md). Generated: do not edit.',
           '// The NOBLOCK A1 leaves as host C++: struct views, no ram / rt / context. typed_a1.inc\'s forwarders call z2::<name>;',
           '// with g_z2Mode != 0 (SOTC_Z2=0: the generated body; SOTC_Z2_CHECK=1: the check) they call z2x::<name>.',
           '#pragma once',
           '#include "z2_arena.h"',
           '',
           'class PS2Runtime;',
           'namespace a1',
           '{',
           '    struct RetVF; // typed_a1_rt.h (the forwarders\' return type)',
           '}',
           'extern uint8_t g_z2Mode; // 0 native, 1 SOTC_Z2=0, 2 SOTC_Z2_CHECK=1, 3 not read yet (z2_check.cpp)',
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
           '#include "z2_native.inc" // inline, as the typed bodies they replace were (the forwarders inline them)',
           '}', '', 'namespace z2x', '{'] + xdecls + ['}', '']
    open(os.path.join(od, 'z2_native.h'), 'w').write('\n'.join(hdr))
    kill.insert(3, '\n'.join('Z2_GEN(%s);' % g for g in gens) + '\n\nnamespace z2x\n{\n')
    kill.append('}\n')
    open(os.path.join(od, 'z2_kill.inc'), 'w').write('\n'.join(kill))
    open(os.path.join(REPO, 'docs/z2_converted.txt'), 'w').write('\n'.join(conv_lines) + '\n')


def kill_entry(r, idx):
    ret, name, params = r['sig']
    args, res, stage = r['adapter']
    xparams = ', '.join(['PS2Runtime *rt'] + ['%s %s' % (t, p) for t, p in params])
    ins = []
    for (t, p), (kind, reg) in zip(params, args):
        if kind == 'g':
            ins.append('z2x::gpr(%d, %s)' % (reg, ('z2f::sx64(%s)' % p) if t == 'uint32_t' else p))
        else:
            ins.append('z2x::fpr(%d, %s)' % (reg, p))
    nargs = ', '.join('z2c::S%04d{%s}' % (r['views'][p], p) if p in r['views'] else p for t, p in params if p != 'gp')
    rk = {'sx': 'z2x::kRetSx', 'u64': 'z2x::kRetU64', 'f': 'z2x::kRetF', 'vf': 'z2x::kRetVF', 'void': 'z2x::kRetVoid'}[res]
    lines = ['%s %s(%s)' % (ret, name, xparams), '{',
             '    static z2x::Fn s_fn{"%s", &%s, %s, &g_a%dTyped};' % (name, r['gen'], rk, stage),
             '    const z2x::In in[] = {%s};' % (', '.join(ins) if ins else 'z2x::none()'),
             '    z2x::Out o;']
    nat = 'z2c::%s(%s)' % (name, nargs)
    if res == 'void':
        lines += ['    if (z2x::checkThis(s_fn))', '    {', '        z2x::Shadow s;', '        %s;' % nat,
                  '        z2x::run(rt, s_fn, in, %d, o, &s);' % len(ins), '        z2x::verdict(s_fn, s, o, 0u, 0.0f);', '        return;', '    }',
                  '    z2x::run(rt, s_fn, in, %d, o, nullptr);' % len(ins), '}']
    elif res == 'vf':
        lines += ['    if (z2x::checkThis(s_fn))', '    {', '        z2x::Shadow s;', '        const z2c::RetVF n = %s;' % nat,
                  '        z2x::run(rt, s_fn, in, %d, o, &s);' % len(ins), '        z2x::verdict(s_fn, s, o, n.v0, n.f0);', '        return a1::RetVF{o.v0, o.f0};', '    }',
                  '    z2x::run(rt, s_fn, in, %d, o, nullptr);' % len(ins), '    return a1::RetVF{o.v0, o.f0};', '}']
    elif res == 'f':
        lines += ['    if (z2x::checkThis(s_fn))', '    {', '        z2x::Shadow s;', '        const float n = %s;' % nat,
                  '        z2x::run(rt, s_fn, in, %d, o, &s);' % len(ins), '        z2x::verdict(s_fn, s, o, 0u, n);', '        return o.f0;', '    }',
                  '    z2x::run(rt, s_fn, in, %d, o, nullptr);' % len(ins), '    return o.f0;', '}']
    else:
        cast = '(uint32_t)' if ret == 'uint32_t' else ''
        nv = 'z2f::sx64(n)' if res == 'sx' else '(uint64_t)n'
        lines += ['    if (z2x::checkThis(s_fn))', '    {', '        z2x::Shadow s;', '        const %s n = %s;' % (ret, nat),
                  '        z2x::run(rt, s_fn, in, %d, o, &s);' % len(ins), '        z2x::verdict(s_fn, s, o, %s, 0.0f);' % nv, '        return %so.v0;' % cast, '    }',
                  '    z2x::run(rt, s_fn, in, %d, o, nullptr);' % len(ins), '    return %so.v0;' % cast, '}']
    return '\n'.join(lines) + '\n'


if __name__ == '__main__':
    main()
