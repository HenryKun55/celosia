#!/usr/bin/env python3
"""z3b_struct.py: round Z3b's statement parser and control-flow structurer for the typed text (tools/typed_lift*.py's
bodies: registers as locals, branches as `goto L_<pc>`), used by tools/z3b_rewrite.py.

parse(body) reads a function body (the text between its braces) into statements: labels, blocks, if / else, goto,
switch (opaque) and simple statements (everything else, up to its `;`). structure(stmts) turns the gotos into if / else
and for (;;) loops where the code allows it:

  - a conditional branch `{ const bool c = E; S; if (c) goto L; }` (the delay slot S between the test and the jump) or
    `if (E) { T; goto L; }` (a likely branch's delay slot T on the taken side) over a region R that ends at L:
        { const bool c = E; S; if (!c) { R } }          or   if (E) { T } else { R }
    and with an unconditional `goto M` at R's end and the region R2 from L to M: an if / else;
  - a label L reached by a later branch back to it (a loop): for (;;) { body }, the back edges `continue`, the jumps to
    the label right after the loop `break`, the last back edge `if (!c) break;`.
A region is only taken when no goto from outside it enters it (C++ forbids a jump over the `const bool c` initialiser into
the block, and the structure would not be the same code). Every goto left (a region that does not fit, an exit past the
loop's end) stays a goto: the result is always the same code in the same order, so the transformation is exact by
construction; what is left is counted (residual gotos).
"""
import re

LABEL_RE = re.compile(r'(L_[0-9a-fA-F]+):\s*;?')
GOTO_RE = re.compile(r'\bgoto\s+(L_[0-9a-fA-F]+)\s*;')
ASSIGN_OP = re.compile(r'(?<![=!<>])=(?!=)|\+\+|--')
DECL_RE = re.compile(r'^(?:const\s+)?(?:(?:unsigned|signed)\s+)?(?:uint\d+_t|int\d+_t|float|double|bool|int|auto|RetVF|a\d+::\w+|z2::\w+|S\d{4})\b[\s\w\[\]*&]*?\b\w+\s*(?:=|;|\[|\{)')


class St:
    __slots__ = ('kind', 'text', 'body', 'cond', 'then', 'els', 'label')

    def __init__(self, kind, text='', body=None, cond=None, then=None, els=None, label=None):
        self.kind = kind      # 'label' 'block' 'if' 'goto' 'simple' 'opaque'
        self.text = text
        self.body = body
        self.cond = cond
        self.then = then
        self.els = els
        self.label = label


def match_close(s, i, op, cl):
    depth = 0
    j = i
    n = len(s)
    while j < n:
        ch = s[j]
        if ch == '"' or ch == "'":
            q = ch
            j += 1
            while j < n and s[j] != q:
                if s[j] == '\\':
                    j += 1
                j += 1
        elif ch == op:
            depth += 1
        elif ch == cl:
            depth -= 1
            if depth == 0:
                return j
        j += 1
    raise ValueError('unbalanced %s' % op)


def skip_ws(s, i):
    n = len(s)
    while i < n and s[i] in ' \t\r\n':
        i += 1
    return i


def word_at(s, i, w):
    return s.startswith(w, i) and (i + len(w) >= len(s) or not (s[i + len(w)].isalnum() or s[i + len(w)] == '_'))


def simple_end(s, i):
    """index of the `;` ending the simple statement at i (depth 0 of () [] {})"""
    depth = 0
    j = i
    n = len(s)
    while j < n:
        ch = s[j]
        if ch == '"' or ch == "'":
            q = ch
            j += 1
            while j < n and s[j] != q:
                if s[j] == '\\':
                    j += 1
                j += 1
        elif ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
            if depth < 0:
                raise ValueError('statement runs out of its block')
        elif ch == ';' and depth == 0:
            return j
        j += 1
    raise ValueError('no ;')


def parse_one(s, i):
    i = skip_ws(s, i)
    if s[i] == '{':
        j = match_close(s, i, '{', '}')
        return St('block', body=parse_list(s, i + 1, j)), j + 1
    m = LABEL_RE.match(s, i)
    if m and not s.startswith('::', m.start(1) + len(m.group(1))):
        return St('label', label=m.group(1)), m.end()
    if word_at(s, i, 'if'):
        p = skip_ws(s, i + 2)
        if s[p] == '(':
            q = match_close(s, p, '(', ')')
            cond = s[p + 1:q]
            then, k = parse_one(s, q + 1)
            k2 = skip_ws(s, k)
            els = None
            if word_at(s, k2, 'else'):
                els, k = parse_one(s, k2 + 4)
            return St('if', cond=cond, then=then, els=els), k
    if word_at(s, i, 'goto'):
        m = GOTO_RE.match(s, i)
        return St('goto', label=m.group(1)), m.end()
    if word_at(s, i, 'do'):
        # do { ... } while (0); (the typed text's statement groups): one statement
        b = skip_ws(s, i + 2)
        if s[b] == '{':
            e = match_close(s, b, '{', '}')
            k = skip_ws(s, e + 1)
            if word_at(s, k, 'while'):
                e2 = simple_end(s, k)
                return St('simple', text=s[i:e2 + 1]), e2 + 1
    if word_at(s, i, 'switch') or word_at(s, i, 'for') or word_at(s, i, 'while') or word_at(s, i, 'do'):
        # opaque: the rest of the construct (a parenthesised head and a braced body)
        p = skip_ws(s, i + len(s[i:].split('(')[0]))
        q = match_close(s, p, '(', ')')
        b = skip_ws(s, q + 1)
        if s[b] == '{':
            e = match_close(s, b, '{', '}')
            return St('opaque', text=s[i:e + 1]), e + 1
        e = simple_end(s, b)
        return St('opaque', text=s[i:e + 1]), e + 1
    if s[i] == ';':
        return St('simple', text=';'), i + 1
    e = simple_end(s, i)
    return St('simple', text=s[i:e + 1].strip()), e + 1


def parse_list(s, i, end):
    out = []
    while True:
        i = skip_ws(s, i)
        if i >= end:
            break
        st, i = parse_one(s, i)
        if st.kind == 'simple' and st.text == ';':
            continue
        out.append(st)
    return out


def parse(body):
    """statements of a body given with or without its outer braces"""
    s = body.strip()
    if s.startswith('{') and match_close(s, 0, '{', '}') == len(s) - 1:
        s = s[1:-1]
    return parse_list(s, 0, len(s))


# ---------------------------------------------------------------- emission of the parsed form (no restructuring)
def emit(sts, ind=1):
    out = []
    pad = '    ' * ind
    for st in sts:
        out.extend(emit_one(st, ind))
    return out


def emit_one(st, ind):
    pad = '    ' * ind
    if st.kind == 'label':
        return ['%s:;' % st.label]
    if st.kind == 'goto':
        return [pad + 'goto %s;' % st.label]
    if st.kind in ('simple', 'opaque'):
        return [pad + st.text]
    if st.kind == 'block':
        return [pad + '{'] + emit(st.body, ind + 1) + [pad + '}']
    if st.kind == 'if':
        out = [pad + 'if (%s)' % st.cond] + emit_branch(st.then, ind)
        if st.els is not None:
            out += [pad + 'else'] + emit_branch(st.els, ind)
        return out
    if st.kind == 'raw':
        return [pad + l for l in st.text]
    raise ValueError(st.kind)


def emit_branch(st, ind):
    if st.kind == 'block':
        return emit_one(st, ind)
    return emit_one(st, ind + 1)


# ---------------------------------------------------------------- analysis helpers
def gotos_in(st):
    """the goto targets inside a statement (any depth)"""
    if st.kind == 'goto':
        return [st.label]
    if st.kind in ('simple', 'opaque'):
        return GOTO_RE.findall(st.text)
    if st.kind == 'block':
        r = []
        for x in st.body:
            r += gotos_in(x)
        return r
    if st.kind == 'if':
        r = gotos_in(st.then)
        if st.els is not None:
            r += gotos_in(st.els)
        return r
    return []


def labels_in(st):
    if st.kind == 'label':
        return [st.label]
    if st.kind == 'block':
        r = []
        for x in st.body:
            r += labels_in(x)
        return r
    if st.kind == 'if':
        r = labels_in(st.then)
        if st.els is not None:
            r += labels_in(st.els)
        return r
    if st.kind == 'opaque':
        return LABEL_RE.findall(st.text)
    return []


def is_decl(st):
    return st.kind == 'simple' and DECL_RE.match(st.text) is not None


class Item:
    """a top-level item of the flattened body: 'label', 'goto', 'cbr' (pre statements, condition, target, taken
    statements, wrapped in its own block when pre declares), 'stmt' (anything without control flow at this level; it may
    hold gotos inside: `targets`)"""
    __slots__ = ('kind', 'label', 'pre', 'cond', 'taken', 'wrap', 'st', 'targets')

    def __init__(self, kind, **kw):
        self.kind = kind
        self.label = kw.get('label')
        self.pre = kw.get('pre', [])
        self.cond = kw.get('cond')
        self.taken = kw.get('taken', [])
        self.wrap = kw.get('wrap', False)
        self.st = kw.get('st')
        self.targets = kw.get('targets', [])


def as_jump(st):
    """an if's then-part that ends in a goto: (target, the statements before it) or None"""
    if st.kind == 'goto':
        return st.label, []
    if st.kind == 'block' and st.body and st.body[-1].kind == 'goto':
        pre = st.body[:-1]
        if any(labels_in(x) for x in pre):
            return None
        if any(is_decl(x) for x in pre):
            return None
        return st.body[-1].label, pre
    return None


def flatten(sts, out):
    for st in sts:
        if st.kind == 'label':
            out.append(Item('label', label=st.label))
        elif st.kind == 'goto':
            out.append(Item('goto', label=st.label))
        elif st.kind == 'if' and st.els is None and as_jump(st.then) is not None:
            t, taken = as_jump(st.then)
            out.append(Item('cbr', pre=[], cond=st.cond, label=t, taken=taken, wrap=False))
        elif st.kind == 'block' and st.body and st.body[-1].kind == 'if' and st.body[-1].els is None and as_jump(st.body[-1].then) is not None \
                and not any(labels_in(x) for x in st.body[:-1]) and not any(gotos_in(x) for x in st.body[:-1]):
            t, taken = as_jump(st.body[-1].then)
            pre = st.body[:-1]
            out.append(Item('cbr', pre=pre, cond=st.body[-1].cond, label=t, taken=taken, wrap=any(is_decl(x) for x in pre)))
        elif st.kind == 'block' and (any(labels_in(x) for x in st.body) or any(x.kind == 'goto' for x in st.body)) \
                and not any(is_decl(x) for x in st.body):
            flatten(st.body, out)
        else:
            out.append(Item('stmt', st=st, targets=gotos_in(st)))
    return out


def neg(c):
    c = c.strip()
    m = re.match(r'^!\s*(\w+)$', c)
    if m:
        return m.group(1)
    m = re.match(r'^!\((.*)\)$', c)
    if m:
        try:
            if match_close(c, 1, '(', ')') == len(c) - 1:
                return m.group(1)
        except ValueError:
            pass
    if re.match(r'^\w+$', c):
        return '!' + c
    return '!(%s)' % c


class Structurer:
    def __init__(self, items):
        self.items = items
        self.pos = {}
        self.refs = {}
        for i, it in enumerate(items):
            if it.kind == 'label':
                self.pos[it.label] = i
        for i, it in enumerate(items):
            for t in self.targets(it):
                self.refs.setdefault(t, []).append(i)
        self.stats = {'loops': 0, 'ifs': 0, 'ifelse': 0}

    @staticmethod
    def targets(it):
        if it.kind in ('goto', 'cbr'):
            r = [it.label]
            for x in it.taken:
                r += gotos_in(x)
            for x in it.pre:
                r += gotos_in(x)
            return r
        if it.kind == 'stmt':
            return it.targets
        return []

    def closed(self, lo, hi, allow=()):
        """no goto from outside [lo, hi) to a label inside it (refs listed in allow are the structure's own)"""
        for i in range(lo, hi):
            it = self.items[i]
            if it.kind == 'label':
                for r in self.refs.get(it.label, []):
                    if not (lo <= r < hi) and r not in allow:
                        return False
        return True

    def run(self):
        return self.seq(0, len(self.items), None)

    def jump(self, label, loop):
        if loop is not None:
            if label == loop[0]:
                return St('simple', text='continue;')
            if label == loop[1]:
                return St('simple', text='break;')
        return St('goto', label=label)

    def cbr_stmt(self, it, cond, then_sts, else_sts):
        """{ pre; if (cond) { then } [else { else }] } (the block only when pre declares)"""
        ifst = St('if', cond=cond, then=St('block', body=then_sts), els=St('block', body=else_sts) if else_sts else None)
        if it.pre or it.wrap:
            if it.wrap:
                return [St('block', body=list(it.pre) + [ifst])]
            return list(it.pre) + [ifst]
        return [ifst]

    def seq(self, lo, hi, loop):
        out = []
        i = lo
        items = self.items
        while i < hi:
            it = items[i]
            if it.kind == 'label':
                back = [r for r in self.refs.get(it.label, []) if i < r < hi]
                if back:
                    j = max(back)
                    exitl = items[j + 1].label if j + 1 < hi and items[j + 1].kind == 'label' else None
                    if self.closed(i + 1, j + 1):
                        out.append(St('label', label=it.label))
                        last = items[j]
                        inner = (it.label, exitl)
                        body = self.seq(i + 1, j, inner)
                        if last.kind == 'cbr' and last.label == it.label and not last.taken:
                            body += self.cbr_stmt(last, neg(last.cond), [St('simple', text='break;')], None)
                        elif last.kind == 'goto' and last.label == it.label:
                            pass
                        else:
                            body += self.seq(j, j + 1, inner)
                            body.append(St('simple', text='break;'))
                        out.append(St('loop', body=body))
                        self.stats['loops'] += 1
                        i = j + 1
                        continue
                out.append(St('label', label=it.label))
                i += 1
                continue
            if it.kind == 'cbr' and it.label in self.pos:
                k = self.pos[it.label]
                if i < k <= hi:
                    # if / else: the region ends in an unconditional goto M past L, and L is reached only from here
                    if k - 1 > i and items[k - 1].kind == 'goto' and items[k - 1].label in self.pos and k < hi:
                        m = self.pos[items[k - 1].label]
                        if k < m <= hi and self.refs.get(it.label, []) == [i] and self.closed(i + 1, k - 1) and self.closed(k + 1, m):
                            a = self.seq(i + 1, k - 1, loop)
                            b = list(it.taken) + self.seq(k + 1, m, loop)
                            out += self.cbr_stmt(it, neg(it.cond), a, b)
                            self.stats['ifelse'] += 1
                            i = m
                            continue
                    if self.closed(i + 1, k):
                        a = self.seq(i + 1, k, loop)
                        if it.taken:
                            out += self.cbr_stmt(it, it.cond, list(it.taken), a if a else None)
                        else:
                            out += self.cbr_stmt(it, neg(it.cond), a, None)
                        self.stats['ifs'] += 1
                        i = k
                        continue
            # as it is (a residual jump)
            if it.kind == 'cbr':
                out += self.cbr_stmt(it, it.cond, list(it.taken) + [self.jump(it.label, loop)], None)
            elif it.kind == 'goto':
                out.append(self.jump(it.label, loop))
            else:
                out.append(it.st)
            i += 1
        return out


def cleanup(sts, live):
    """drop labels no goto reaches and gotos to the label right after them; empty if-blocks"""
    out = []
    for st in sts:
        if st.kind == 'label' and st.label not in live:
            continue
        if st.kind == 'block':
            st = St('block', body=cleanup(st.body, live))
        elif st.kind == 'loop':
            st = St('loop', body=cleanup(st.body, live))
        elif st.kind == 'if':
            then = cleanup_branch(st.then, live)
            els = cleanup_branch(st.els, live) if st.els is not None else None
            if els is not None and els.kind == 'block' and not els.body:
                els = None
            if then.kind == 'block' and not then.body and els is not None:
                st = St('if', cond=neg(st.cond), then=els, els=None)
            else:
                st = St('if', cond=st.cond, then=then, els=els)
            if st.then.kind == 'block' and not st.then.body and st.els is None and not ASSIGN_OP.search(st.cond):
                continue
        out.append(st)
    # a goto to the label that follows it
    res = []
    for k, st in enumerate(out):
        if st.kind == 'goto' and k + 1 < len(out) and out[k + 1].kind == 'label' and out[k + 1].label == st.label:
            continue
        res.append(st)
    return res


def cleanup_branch(st, live):
    if st.kind == 'block':
        return St('block', body=cleanup(st.body, live))
    return cleanup([st], live)[0] if cleanup([st], live) else St('block', body=[])


def live_labels(sts, acc):
    for st in sts:
        if st.kind == 'goto':
            acc.add(st.label)
        elif st.kind in ('simple', 'opaque'):
            acc.update(GOTO_RE.findall(st.text))
        elif st.kind in ('block', 'loop'):
            live_labels(st.body, acc)
        elif st.kind == 'if':
            live_labels([st.then], acc)
            if st.els is not None:
                live_labels([st.els], acc)
    return acc


def emit2(sts, ind=1):
    out = []
    for st in sts:
        out.extend(emit2_one(st, ind))
    return out


def emit2_one(st, ind):
    pad = '    ' * ind
    if st.kind == 'loop':
        return [pad + 'for (;;)', pad + '{'] + emit2(st.body, ind + 1) + [pad + '}']
    if st.kind == 'block':
        return [pad + '{'] + emit2(st.body, ind + 1) + [pad + '}']
    if st.kind == 'if':
        out = [pad + 'if (%s)' % st.cond] + branch2(st.then, ind)
        if st.els is not None:
            if st.els.kind == 'if':
                sub = emit2_one(st.els, ind)
                out += [pad + 'else ' + sub[0].lstrip()] + sub[1:]
            else:
                out += [pad + 'else'] + branch2(st.els, ind)
        return out
    if st.kind == 'label':
        return ['%s:;' % st.label]
    if st.kind == 'goto':
        return [pad + 'goto %s;' % st.label]
    return [pad + st.text]


def branch2(st, ind):
    if st.kind == 'block':
        return emit2_one(st, ind)
    return ['    ' * ind + '{'] + emit2_one(st, ind + 1) + ['    ' * ind + '}']


def count_gotos(lines):
    return sum(len(GOTO_RE.findall(l)) for l in lines)


def simplify(sts):
    """blocks without declarations merged into their list; a block of one statement is that statement"""
    out = []
    for st in sts:
        if st.kind == 'block':
            body = simplify(st.body)
            if not any(is_decl(x) for x in body):
                out.extend(body)
                continue
            out.append(St('block', body=body))
        elif st.kind == 'if':
            out.append(St('if', cond=st.cond, then=simplify_one(st.then), els=simplify_one(st.els) if st.els is not None else None))
        else:
            out.append(st)
    return out


def simplify_one(st):
    if st.kind == 'block':
        body = simplify(st.body)
        if len(body) == 1 and not is_decl(body[0]) and body[0].kind != 'label':
            return body[0]
        return St('block', body=body)
    if st.kind == 'if':
        return simplify([st])[0]
    return st


def is_terminal(st):
    if st.kind == 'simple':
        return st.text.startswith('return') or st.text.startswith('__builtin_unreachable')
    if st.kind == 'goto':
        return True
    if st.kind == 'block':
        return bool(st.body) and is_terminal(st.body[-1])
    if st.kind == 'if':
        return st.els is not None and is_terminal(st.then) and is_terminal(st.els)
    return False


def goto_nodes(st, label, acc, parent=None, key=None):
    """(container list or St, index or attribute) of every goto node to label; text gotos counted apart"""
    if st.kind == 'goto':
        if st.label == label:
            acc['nodes'].append((parent, key))
    elif st.kind in ('simple', 'opaque'):
        acc['text'] += len([t for t in GOTO_RE.findall(st.text) if t == label])
    elif st.kind == 'block':
        for i, x in enumerate(st.body):
            goto_nodes(x, label, acc, st.body, i)
    elif st.kind == 'if':
        goto_nodes(st.then, label, acc, st, 'then')
        if st.els is not None:
            goto_nodes(st.els, label, acc, st, 'els')
    return acc


def put(parent, key, node):
    if isinstance(parent, list):
        parent[key] = node
    else:
        setattr(parent, key, node)


def tails(sts):
    """a label whose code runs to a return (a shared tail): moved to its only goto when nothing falls into it, else
    copied to each goto when it is short. The same statements run on every path: exact."""
    import copy
    n = 0
    changed = True
    guard = 0
    while changed and guard < 200:
        guard += 1
        changed = False
        for idx, st in enumerate(sts):
            if st.kind != 'label':
                continue
            t = idx + 1
            while t < len(sts) and sts[t].kind != 'label' and not is_terminal(sts[t]):
                t += 1
            if t >= len(sts) or sts[t].kind == 'label':
                continue
            tail = sts[idx + 1:t + 1]
            if any(is_decl(x) or labels_in(x) for x in tail) or any(st.label in gotos_in(x) for x in tail):
                continue
            before = {'nodes': [], 'text': 0}
            for k in range(idx):
                if sts[k].kind == 'goto':
                    if sts[k].label == st.label:
                        before['nodes'].append((sts, k))
                else:
                    goto_nodes(sts[k], st.label, before)
            after = {'nodes': [], 'text': 0}
            for k in range(t + 1, len(sts)):
                if sts[k].kind == 'goto':
                    if sts[k].label == st.label:
                        after['nodes'].append((sts, k))
                else:
                    goto_nodes(sts[k], st.label, after)
            if before['text'] or after['nodes'] or after['text'] or not before['nodes']:
                continue
            fall = idx > 0 and not is_terminal(sts[idx - 1])
            size = sum(len('\n'.join(emit_one(x, 0))) for x in tail)
            if len(before['nodes']) == 1 and not fall:
                parent, key = before['nodes'][0]
                put(parent, key, St('block', body=tail))
                del sts[idx:t + 1]
                n += 1
                changed = True
                break
            if size <= 160 and len(tail) <= 3:
                for parent, key in before['nodes']:
                    put(parent, key, St('block', body=copy.deepcopy(tail)))
                n += 1
                changed = True
                break
    return n


def structure_body(body):
    """the body text (with its braces) restructured; returns (text, stats)"""
    sts = simplify(parse(body))
    nt = tails(sts)
    if nt:
        sts = simplify(sts)
    # labels must all be at the top level after flattening, or nothing is restructured
    items = flatten(sts, [])
    top = set(it.label for it in items if it.kind == 'label')
    nested = []
    for it in items:
        if it.kind == 'stmt':
            nested += labels_in(it.st)
        for x in it.pre + it.taken:
            nested += labels_in(x)
    if nested:
        lines = emit2(sts)
        return '{\n' + '\n'.join(lines) + '\n}', {'structured': False, 'gotos': count_gotos(lines)}
    s = Structurer(items)
    out = s.run()
    live = live_labels(out, set())
    for _ in range(4):
        out = cleanup(out, live)
        live2 = live_labels(out, set())
        if live2 == live:
            break
        live = live2
    lines = emit2(out)
    st = dict(s.stats)
    st['tails'] = nt
    st['structured'] = True
    st['gotos'] = count_gotos(lines)
    return '{\n' + '\n'.join(lines) + '\n}', st
