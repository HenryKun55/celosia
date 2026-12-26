#!/usr/bin/env python3
"""gb1_reach.py: round GB1 (docs/decomp_gb1.md): which generated bodies the Vita build still compiles can be reached at all.

A function (an entry of the runner's register_functions.cpp) is REACHED when it is a root or a reached function's code names it.
  roots   - its start address is a word of the ELF's data segments or an address the code builds with lui + addiu / ori / daddiu
            (pointers(): a code pointer in data, a callback the code stores; the module data is linked in this image), or the ELF entry;
          - a symbol of KERNEL / MANAGER / GAMECORE.XFF holds its address and the game can look that symbol up at run time: its
            MakeStrHashValue key is a 32-bit word at some byte offset of disc/NICO.DAT (the sheets' entries, isysSearchSymbol) or of the
            ELF (a data word, a lui pair), or its name is a whole token in NICO.DAT (a data module's imports) or in the ELF's data.
            --scan writes those symbols to docs/gb1_lookups.txt (2.5 GB read once); with no list every symbol counts;
          - the hand code names it (any file of game/overrides that is not an attributed family below, PS2Recomp/ps2xRuntime): a hex
            literal, a k-constant defined anywhere, a g::a_<addr> constant, its <name>_0x<addr> symbol, or (game/overrides only) its name
            as an identifier (lift_d1::name, nb::name, typed::name, a call). Registrations (SOTC_DECOMP_* / SOTC_REMADE, an adapter
            table's own entry), declarations, lift_decls.h, nb_bound.cpp (the nb natives' table calls, one per callee: their callers are
            the nb_native sections) and vita_hot_order.ld (link order) name nothing;
          - co1_reach.keep() keeps it (a hook saved it, the lifted copy behind a native, labels entered through the table).
  edges   the code of function C names X (the same rules), where the code of C is its generated body (also when game/runner_dead.txt
          leaves it out: a hand native may read a jal word of C and call that site's target), its lifted copy (decomp_liftd*.cpp
          `// name (0xA-0xB)`), its typed body (typed_a*.inc `// name (0xA): typed`) and its nb native (nb_native_*.cpp `// name (0xA)`,
          without the entry definitions of other functions written after it). A generated body's last statement, the fall into the
          next function at its end address, counts only when the instruction before its delay slot is no jr / j / b.
Everything over-approximates (a name is a call, a data word is a pointer, a key may be a random word). A compiled body that is reached
by none of these can never run: --write docs/gb1_removed.txt lists them as `gone` (co1_reach.remade(), x1_dead_generated.py and
nb11_retire.py read it) and nb11_retire.py --dead leaves them out of the build. If one were entered anyway, its stub stops the run
loudly (sotc_decomp.cpp, ps2xDeadGenerated: "[x1dead] no function at").

usage: gb1_reach.py [--runner DIR] [--scan] [--list] [--callers] [--why A,B] [--check] [--write FILE]
"""
import argparse
import collections
import glob
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(TOOLS)
OVR = os.path.join(ROOT, 'game', 'overrides')
RT = [os.path.join(ROOT, 'PS2Recomp/ps2xRuntime/src'), os.path.join(ROOT, 'PS2Recomp/ps2xRuntime/include')]
sys.path.insert(0, TOOLS)
import co1_reach  # noqa: E402
from t2_markers import strip_comments  # noqa: E402

GEN = re.compile(r'_0x[0-9a-f]+\.cpp$')
SYM = re.compile(r'\b([A-Za-z_]\w*_0x[0-9a-f]+)\b')
HEX = re.compile(r'\b0x([0-9A-Fa-f]{5,8})')
IDENT = re.compile(r'\b([A-Za-z_]\w*)\b')
KDEF = re.compile(r'\b(k\w+)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b')
SECTION = re.compile(r'(?m)^// (\w+) \(0x([0-9a-f]+)(?:-0x[0-9a-f]+)?\)(?::[^\n]*| typed[^\n]*)?$')
ATTRIBUTED = re.compile(r'^(decomp_liftd\d+_\d+\.cpp|typed_a\d+\w*\.inc|nb_native_\d+\.cpp)$')
# words too common to be a guest function's name in hand code (C++ keywords and the like); everything else counts
# a registration names the function it registers (its own slot), a declaration calls nothing, an adapter table entry is the adapter's
# own registration: none of them is a use
SELFREG = re.compile(r'\bSOTC_(?:DECOMP_\w+|REMADE)\((?:[^()]|\([^()]*\))*\)\s*;?'
                     r'|\{\s*0x[0-9A-Fa-f]+u?\s*,\s*&::\w+\s*,\s*&a\d+ad::\w+\s*\}')
PROTO = re.compile(r'(?m)^[ \t]*(?:extern\s+(?:"C"\s+)?)?(?:static\s+)?(?:inline\s+)?(?!return\b|else\b|case\b|goto\b|delete\b|throw\b)'
                   r'[A-Za-z_][\w:<>]*(?:[ \t]+[A-Za-z_][\w:<>]*)*[\s\*&]+[A-Za-z_][\w:]*\s*\([^;{}()]*(?:\([^;{}()]*\)[^;{}()]*)*\)\s*(?:noexcept\s*)?;[ \t]*$')
LIFTFN = re.compile(r'(?m)^[ \t]*(?:lift_d1::)?LiftFn[ \t]+\w+[ \t]*;[ \t]*$')
# the nb natives' entry definitions (nb_native_*.cpp, one line after some section: `void <sym>(uint8_t *, R5900Context *c, PS2Runtime *)
# { Entry e(c, 0x..); ... nb::<name>(...) ... }`): they define that function's own symbol and run its own native, no call of the section's
ENTRYDEF = re.compile(r'(?m)^void \w+_0x[0-9a-f]+\(uint8_t \*\w*, R5900Context \*\w*, PS2Runtime \*\w*\) (?:NB_SAME\("\w+", )?\{.*\}\)?[ \t]*$')  # (NB_SAME: round C1, an alias)
# the nb natives' address constants (nb_structs.h `inline constexpr uint32_t a_013d7e90 = 0x13d7e90u;`): a use of g::a_<addr> names the
# address; the definitions alone name nothing
ACONST = re.compile(r'\ba_([0-9a-f]{8})\b')
ADEF = re.compile(r'(?m)^[ \t]*inline constexpr uint32_t a_[0-9a-f]{8} = 0x[0-9a-f]+u;[ \t]*$')
# files that name functions without calling them: nb_bound.cpp is the nb natives' table-call wrappers, one per callee, used by name
# from the nb_native sections (their callers are those sections)
# (lift_decls.h: `LiftFn name;` lines, the lifted copies' declarations; vita_hot_order.ld: the link order of the sections)
# (round SP3: nb_passthru.cpp, nb_bound.cpp's wrappers without the pass-through register writes, the same kind of file)
NOT_USES = {'nb_bound.cpp', 'nb_bound.h', 'nb_passthru.cpp', 'lift_decls.h', 'vita_hot_order.ld', 'c1_gone.h', 'c1_gone_names.inc'}  # (round C1: the left-out list)
NOT_NAMES = {'main', 'void', 'int', 'return', 'if', 'for', 'while', 'switch', 'case', 'default', 'break', 'continue'}


def clean(text):
    """the text without comments, registrations and declarations"""
    return ENTRYDEF.sub('', ADEF.sub('', LIFTFN.sub('', PROTO.sub('', SELFREG.sub('', strip_comments(text))))))


FALL = re.compile(r'\n    ctx->pc = 0x([0-9A-Fa-f]+)u;\n    runtime->jumpGuest\(rdram, ctx, ctx->pc\);\n\}\s*$')


def unconditional(w):
    """jr / j / b (beq $0, $0): the instruction never goes on to the next one but its delay slot"""
    return (w >> 26 == 0 and (w & 0x3F) == 8) or w >> 26 == 2 or (w >> 16) == 0x1000


def no_fallthrough(t):
    """a generated body without its last statement, the fall into the next function at its end address, when the function's last
    instruction (past the nops after it) is the delay slot of a jr / j / b: that statement can never run, it names the next function only
    because the recompiler writes it after every body"""
    m = FALL.search(t)
    if not m:
        return t
    end = int(m.group(1), 16)
    words = {int(a, 16): int(w, 16) for a, w in re.findall(r'(?m)^\s*// 0x([0-9a-f]+): 0x([0-9a-f]+)\s', t)}
    i = end - 4
    while words.get(i) == 0 and not (i - 4 in words and (unconditional(words[i - 4]) or words[i - 4] >> 26 in (1, 4, 5, 6, 7, 3) or (words[i - 4] >> 26 == 0 and (words[i - 4] & 0x3F) == 9))):
        i -= 4
    if i - 4 in words and unconditional(words[i - 4]):
        return t[:m.start()] + '\n}\n'
    return t


def listfile(p):
    return {l.strip() for l in open(p) if re.match(r'^[A-Za-z_]\w*_0x[0-9a-f]+$', l.strip())} if os.path.exists(p) else set()


class Program:
    def __init__(self, run):
        self.run = run
        self.slot = co1_reach.slots(run)                      # address -> symbol (every slot)
        # (the start is the body's `// Address: 0xS - 0xE` line: an entry_<start>_0x<end> symbol's suffix is the next function's start)
        self.entry = {}
        for s in set(self.slot.values()):
            a = co1_reach.entry(s)
            p = os.path.join(run, s + '.cpp')
            if os.path.exists(p):
                with open(p, errors='replace') as f:
                    m = re.search(r'// Address: 0x([0-9a-fA-F]+) - 0x', f.read(4096))
                if m:
                    a = int(m.group(1), 16)
            self.entry[s] = a
        self.by_entry = {a: s for s, a in self.entry.items()}
        self.names = collections.defaultdict(set)             # name -> {symbol}
        for s in self.entry:
            self.names[s.rsplit('_0x', 1)[0]].add(s)
        self.dead = listfile(os.path.join(ROOT, 'game/runner_dead.txt'))
        self.native = listfile(os.path.join(ROOT, 'game/runner_native.txt'))
        self.ranges = sorted((a, s) for s, a in self.entry.items())
        self.why = {}
        self.edges = collections.defaultdict(set)              # symbol -> {symbol}
        self.roots = {}                                        # symbol -> reason
        self.left = {}                                         # left-out symbol -> what its generated body named

    def names_in(self, text, own=None, idents=True):
        """the functions a piece of code names (symbols, hex literals that are a function's start, identifiers that are names)"""
        out = set()
        for m in SYM.finditer(text):
            if m.group(1) in self.entry:
                out.add(m.group(1))
        for m in HEX.finditer(text):
            s = self.by_entry.get(int(m.group(1), 16))
            if s:
                out.add(s)
        for m in ACONST.finditer(text):
            s = self.by_entry.get(int(m.group(1), 16))
            if s:
                out.add(s)
        for tok in (set(IDENT.findall(text)) if idents else ()):
            if tok in NOT_NAMES:
                continue
            for t in (tok, tok.split('__')[0]):
                if t in self.names:
                    out |= self.names[t]
        out.discard(own)
        return out

    def build(self):
        # 1. the generated bodies that run (not left out) and the runner_native ones (the same MIPS as the nb native)
        # (a left-out body's calls count too: a hand native may read a jal word of its function and call that site's target; they are
        # also kept apart in self.left for --callers)
        for s in self.entry:
            p = os.path.join(self.run, s + '.cpp')
            if not os.path.exists(p):
                continue
            n = self.names_in(strip_comments(no_fallthrough(open(p, errors='replace').read())), s)
            if s in self.dead and s not in self.native:
                self.left[s] = n
            self.edges[s] |= n
        # 2. game/overrides: the attributed families by section, the rest as roots
        files = sorted(glob.glob(OVR + '/*'))
        for root in RT:
            for dp, dn, fn in os.walk(root):
                files += [os.path.join(dp, f) for f in fn]
        consts = collections.defaultdict(set)
        texts = {}
        for p in files:
            if not os.path.isfile(p) or not p.endswith(('.cpp', '.h', '.inc', '.hpp', '.c', '.ld')):
                continue
            texts[p] = clean(open(p, errors='replace').read())
            for k, v in KDEF.findall(texts[p]):
                consts[k].add(int(v, 16))
        for p in files:
            if p not in texts:
                continue
            b = os.path.basename(p)
            raw = open(p, errors='replace').read()
            if ATTRIBUTED.match(b) and os.path.dirname(p) == OVR:
                heads = list(SECTION.finditer(raw))
                pre = clean(raw[:heads[0].start()] if heads else raw)
                for s in self.names_in(pre):
                    self.roots.setdefault(s, 'named in %s (before its first section)' % b)
                for i, h in enumerate(heads):
                    a = int(h.group(2), 16)
                    own = self.by_entry.get(a)
                    body = clean(raw[h.start():heads[i + 1].start() if i + 1 < len(heads) else len(raw)])
                    if own is None:  # (a section of no known function: its names are roots)
                        for s in self.names_in(body):
                            self.roots.setdefault(s, 'named in %s (section %s)' % (b, h.group(1)))
                        continue
                    self.edges[own] |= self.names_in(body, own)
                continue
            if b in NOT_USES:
                continue
            t = texts[p]
            runtime = not p.startswith(OVR + '/')
            for s in self.names_in(t, idents=not runtime):
                self.roots.setdefault(s, 'named in %s' % b)
            for k in set(re.findall(r'\bk\w+', t)):
                for v in consts.get(k, ()):
                    s = self.by_entry.get(v)
                    if s:
                        self.roots.setdefault(s, 'named in %s (%s)' % (b, k))
        # 3. the ELF's data words and lui pairs: a function's start among them makes it a root
        import bisect
        starts = [a for a, s in self.ranges]
        from elfmini import Elf
        m = re.match(r'(.*)/build/(?:agent-scratch/x1/)?runner/?$', self.run) or re.match(r'(.*)/\.claude/worktrees/[^/]+$', ROOT)
        e = Elf(os.path.join(m.group(1) if m else ROOT, 'build/recomp/game/SOTC.elf'))
        for w, how in pointers(e).items():
            i = bisect.bisect_right(starts, w) - 1
            if i >= 0:
                a, s = self.ranges[i]
                if w == a:  # (only the start: a label inside is entered through its own slot, which co1_reach.keep() covers)
                    self.roots.setdefault(s, 'its address (0x%x) is %s' % (w, how))
        # 3b. the modules' symbols: the kernel enters every module's names in its global table (MakeStrHashValue) and the sheets and
        # data modules loaded from NICO.DAT look them up at run time by their hash key (isysSearchSymbol, decomp_sym120.cpp) or by name
        # (a data module's imports). A symbol is a root when its key or its name is anywhere in what the game can read: docs/gb1_lookups.txt
        # (--scan: every byte offset of disc/NICO.DAT, the ELF's data words, lui pairs and strings). Without that list: every symbol.
        found = lookups()
        for a, (name, how) in exported(e).items():
            s = self.by_entry.get(a)
            if not s:
                continue
            hit = [n for n in name if found is None or n in found]
            if hit:
                self.roots.setdefault(s, 'a symbol of %s, %s' % (how, 'its key or name is in the data (docs/gb1_lookups.txt: %s)' % hit[0]
                                                                 if found is not None else 'may be looked up by name at run time'))
        i = bisect.bisect_right(starts, e.entry) - 1
        if i >= 0:
            self.roots.setdefault(self.ranges[i][1], 'the ELF entry')
        # 4. what co1_reach keeps
        for s, why in co1_reach.keep(self.run).items():
            self.roots.setdefault(s, 'co1_reach: ' + why)

    def reach(self):
        seen = dict(self.roots)
        todo = list(seen)
        while todo:
            c = todo.pop()
            for x in self.edges.get(c, ()):
                if x not in seen:
                    seen[x] = 'called by ' + c
                    todo.append(x)
        return seen


XFFS = ('KERNEL', 'MANAGER', 'GAMECORE')


def disc_dir():
    m = re.match(r'(.*)/\.claude/worktrees/[^/]+$', ROOT)
    return os.path.join(m.group(1) if m else ROOT, 'disc')


def exported(e):
    """{address: ([names], module)}: every defined symbol of the game's modules (disc/<MODULE>.XFF), as linked in the ELF: absolute
    symbols as they are, the others at their section's place (the ELF's `<section>.<MODULE>`; KERNEL's .text is the ELF's .text.KERNEL)"""
    from xff import Xff
    out = {}
    secs = {s['name']: s['addr'] for s in e.sections}
    for mod in XFFS:
        x = Xff(os.path.join(disc_dir(), mod + '.XFF'))
        for sy in x.symbols:
            if not sy.name or sy.shndx == 0:
                continue
            if sy.shndx >= 0xFF00:
                a = sy.value
            else:
                base = secs.get('%s.%s' % (x.sections[sy.shndx].name, mod))
                if base is None:
                    continue
                a = base + sy.value
            out.setdefault(a, ([], mod + '.XFF'))[0].append(sy.name)
    return out


def str_hash(name):
    """MakeStrHashValue (0x1cbdb8; sym_core.h makeHash): hash * 77 + (c - 0x2d) over the even characters, then the odd ones"""
    b = name.encode()
    h = 0
    for k in list(range(0, len(b), 2)) + list(range(1, len(b), 2)):
        c = b[k] - 256 if b[k] > 127 else b[k]
        h = (h * 77 + c - 0x2D) & 0xFFFFFFFF
    return h


LOOKUPS = os.path.join(ROOT, 'docs', 'gb1_lookups.txt')


def lookups():
    """the names docs/gb1_lookups.txt lists (None: no list, every symbol counts)"""
    if not os.path.exists(LOOKUPS):
        return None
    return {l.split()[0] for l in open(LOOKUPS) if l.strip() and l[0] != '#'}


def scan(e):
    """--scan: which module symbols' hash keys (any byte offset, little endian) or names (whole identifier tokens) are in disc/NICO.DAT,
    and which keys the ELF holds (a data word, a lui pair) or which names it has as a string; written to docs/gb1_lookups.txt"""
    import struct
    names = sorted({n for ns, mod in exported(e).values() for n in ns})
    key = collections.defaultdict(list)
    for n in names:
        key[str_hash(n)].append(n)
    keys = set(key)
    nameset = set(names)
    how = collections.defaultdict(set)
    tok = re.compile(rb'[A-Za-z0-9_]+')

    def tokens(buf, end, where):
        for m in tok.finditer(buf, 0, end):
            t_ = m.group(0)
            if 4 <= len(t_) < 256:
                s = t_.decode()
                if s in nameset:
                    how[s].add('name in ' + where)

    def words(buf, where):
        for off in range(4):
            cnt = (len(buf) - off) // 4
            if cnt > 0:
                for w in keys.intersection(struct.unpack_from('<%dI' % cnt, buf, off)):
                    for n in key[w]:
                        how[n].add('key in ' + where)
    p = os.path.join(disc_dir(), 'NICO.DAT')
    with open(p, 'rb') as f:
        prev = b''
        while True:
            b = f.read(32 << 20)
            buf = prev + b
            j = len(buf)
            if b:
                while j > 0 and (buf[j - 1:j].isalnum() or buf[j - 1] == 95):
                    j -= 1
                j = min(j, len(buf) - 3) if len(buf) >= 3 else 0
            tokens(buf, j, 'NICO.DAT')
            words(buf, 'NICO.DAT')
            if not b:
                break
            prev = buf[j:] if len(buf) - j <= 4096 else buf[-3:]
    for v, pt in pointers(e).items():
        for n in key.get(v, ()):
            how[n].add('key in the ELF (%s)' % pt.split(' at ')[0])
    for vaddr, off, filesz, memsz, flags in e.segments:
        if not flags & 1:
            tokens(e.data[off:off + filesz], filesz, 'the ELF data')
    with open(LOOKUPS, 'w') as f:
        f.write('# Round GB1 (tools/gb1_reach.py --scan; docs/decomp_gb1.md): the module symbols (disc/KERNEL, MANAGER, GAMECORE.XFF) the\n'
                '# game can look up at run time: MakeStrHashValue\'s key of the name at any byte offset of disc/NICO.DAT (the sheets\' entries,\n'
                '# isysSearchSymbol) or in the ELF (a data word, a lui pair), or the name itself in NICO.DAT (a data module\'s imports) or in the\n'
                '# ELF\'s data. A random 32-bit key is in 2.5 GB about 6 % of the time: those are kept too. Generated: do not edit.\n'
                '# name key how\n')
        for n in names:
            if how.get(n):
                f.write('%s %08x %s\n' % (n, str_hash(n), '; '.join(sorted(how[n]))))
    print('gb1_reach --scan: %d symbols, %d with a key or name in the data (%s)' % (len(names), len(how), LOOKUPS))


def pointers(e):
    """{address: how}: every word of the ELF's data segments (a pointer in data: tables, callbacks, vtables, jump tables; the module
    data is linked in this image) and every address a code segment builds with lui + addiu / ori (as co1_reach.taken_addresses, on the
    linked code words of docs/nb1_linked.txt). The code words themselves are left out: an instruction is no pointer (co1_reach keeps
    them for labels, where it costs nothing)."""
    import struct
    linked = {}
    p = os.path.join(ROOT, 'docs', 'nb1_linked.txt')
    if os.path.exists(p):
        for l in open(p):
            q = l.split()
            if l[0] != '#' and len(q) >= 2 and q[1] != '*':
                linked[int(q[0], 16)] = int(q[1], 16)
    out = {}
    for vaddr, off, filesz, memsz, flags in e.segments:
        ws = list(struct.unpack_from('<%dI' % (filesz // 4), e.data, off))
        if not flags & 1:
            for i, w in enumerate(ws):
                out.setdefault(w, 'a data word at 0x%x' % (vaddr + 4 * i))
            continue
        for i in range(len(ws)):
            ws[i] = linked.get(vaddr + 4 * i, ws[i])
        for i, w in enumerate(ws):
            if w >> 26 in (9, 0x0D, 0x19) and w >> 21 & 31:
                for j in range(1, 1024):
                    v = ws[i - j] if i >= j else 0
                    if v >> 26 == 0x0F and v >> 16 & 31 == w >> 21 & 31:
                        lo = w & 0xFFFF
                        a = (((v & 0xFFFF) << 16) + (lo - 0x10000 if w >> 26 in (9, 0x19) and lo & 0x8000 else lo)) & 0xFFFFFFFF
                        out.setdefault(a, 'built by lui + %s at 0x%x' % ({9: 'addiu', 0x19: 'daddiu'}.get(w >> 26, 'ori'), vaddr + 4 * i))
                        break
    return out


def compiled(P):
    return sorted(s for s in P.entry if s not in P.dead and s not in P.native and os.path.exists(os.path.join(P.run, s + '.cpp')))


def listed():
    """the symbols docs/gb*_removed.txt lists (this round's and later ones')"""
    out = set()
    for p in sorted(glob.glob(os.path.join(ROOT, 'docs', 'gb[0-9]*_removed.txt'))):
        for l in open(p):
            w = l.split()
            if len(w) >= 3 and w[0].startswith('0x') and w[2] == 'gone':
                out.add('%s_0x%x' % (w[1], int(w[0], 16)))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--runner', default=None)
    ap.add_argument('--list', action='store_true', help='every compiled body: reached (and how) or not')
    ap.add_argument('--why', default=None, help='the chain from a root to these symbols (comma separated)')
    ap.add_argument('--callers', action='store_true', help='for every compiled body nobody reaches: who names it at all (unreached code, '
                    'and the left-out generated bodies whose replacements no longer call it)')
    ap.add_argument('--check', action='store_true', help='exit 1 when a body docs/gb*_removed.txt lists is reached')
    ap.add_argument('--scan', action='store_true', help='scan disc/NICO.DAT and the ELF for the symbols\' keys and names first '
                    '(docs/gb1_lookups.txt)')
    ap.add_argument('--write', default=None, help='write the compiled bodies nobody reaches as a `gone` list (docs/gb1_removed.txt)')
    a = ap.parse_args()
    run = a.runner or co1_reach.runner_dir(sys.argv)
    if a.scan:
        from elfmini import Elf
        m = re.match(r'(.*)/build/(?:agent-scratch/x1/)?runner/?$', run) or re.match(r'(.*)/\.claude/worktrees/[^/]+$', ROOT)
        scan(Elf(os.path.join(m.group(1) if m else ROOT, 'build/recomp/game/SOTC.elf')))
    P = Program(run)
    P.build()
    seen = P.reach()
    comp = compiled(P)
    dead = [s for s in comp if s not in seen]
    gone = listed()
    back = sorted(s for s in gone if s in seen)
    for s in back:
        print('gb1_reach: %s is listed gone but something reaches it: %s' % (s, seen[s]))
    print('gb1_reach: %d listed gone, %d of them reached (must be 0)' % (len(gone), len(back)))
    print('gb1_reach: %d functions, %d roots, %d reached; %d compiled bodies, %d of them reached by nothing' % (
        len(P.entry), len(P.roots), len(seen), len(comp), len(dead)))
    for w in (a.why.split(',') if a.why else ()):
        s = w
        print(w)
        while s in seen:
            print('  %s: %s' % (s, seen[s]))
            if not seen[s].startswith('called by '):
                break
            s = seen[s][len('called by '):]
        if w not in seen:
            print('  %s: reached by nothing' % w)
    if a.list:
        for s in comp:
            print('%s\t%s' % (s, seen.get(s, 'UNREACHED')))
    if a.callers:
        rev = collections.defaultdict(set)
        for c, xs in P.edges.items():
            for x in xs:
                rev[x].add(c)
        lrev = collections.defaultdict(set)
        for c, xs in P.left.items():
            for x in xs:
                lrev[x].add(c)
        for s in dead:
            print('%s\tcode that names it (none reached): %s\tleft-out bodies that named it: %s' % (
                s, ' '.join(sorted(rev.get(s, ()))) or '-', ' '.join(sorted(lrev.get(s, ()))) or '-'))
    if a.check:
        return 1 if back else 0
    if a.write:
        old = []
        if os.path.exists(a.write):
            old = [l for l in open(a.write) if l.startswith('#')]
        with open(a.write, 'w') as f:
            f.write(''.join(old) or (
                '# Round GB1\'s generated bodies that nothing reaches (tools/gb1_reach.py; docs/decomp_gb1.md): no data word or lui pair of the\n'
                '# ELF holds their address, no module symbol the game can look up at run time does (docs/gb1_lookups.txt), no hand code names\n'
                '# them, and no code of any function that can run calls or jumps to them. tools/co1_reach.py (remade(): \'gone\'),\n'
                '# x1_dead_generated.py and tools/nb11_retire.py read this list; nb11_retire.py --dead leaves them out of the build.\n'))
            # (a symbol whose suffix is not its start, entry_<start>_0x<end>: the lists are read by the suffix, which names another
            # function; such a body stays)
            for s in sorted([x for x in set(dead) | (gone - set(back)) if co1_reach.entry(x) == P.entry[x]], key=lambda x: P.entry[x]):
                f.write('0x%08x %s gone\n' % (P.entry[s], s.rsplit('_0x', 1)[0]))
        print('gb1_reach: wrote %d names to %s' % (sum(1 for x in set(dead) | (gone - set(back)) if co1_reach.entry(x) == P.entry[x]), a.write))
    return 0


if __name__ == '__main__':
    sys.exit(main())
