#!/usr/bin/env python3
"""Round CO1 (docs/decomp_co1.md): what can still reach a generated body, or a lifted function away from its start. Used by
co1_twins.py (which lines stay) and x1_dead_generated.py (which bodies stay); `--check` is run by CMake and fails the build when
game/runner_dead.txt names a body that something can still reach.

A body is reached in exactly these ways (the function table is the only way from guest code; nothing else holds its address):
  entry slot      held by the lifted / typed / native function; a hook installed BEFORE sotc_decomp::install keeps the body it
                  found there and calls it                                                     -> hooked(): it stays
  label slots     (return addresses, loop heads) a jump, tail call or branch of another function, or a jump table the recompiler
                  did not resolve; a return lands in its own caller, which is on the host stack -> cross(): it stays
  recompiled(a)   for a hand native: the generated body, or the lifted copy behind it (SOTC_DECOMP_LIFT_FALLBACK), from pc:
                  natives set pc on a label first                                              -> fallbacks(): body and label line stay
  its symbol      a direct call in the hand code                                               -> x1_dead_generated.py's `refs`
So a lifted function is entered away from its start only as a FALLBACK copy or as one left to a hook (sotc_decomp.cpp serves
recompiled() of those from the lifted copy): both keep their label line. Every other label of a left-out body stops the run
loudly (ps2xDeadGenerated).

hooked() over-approximates: every function whose start address appears in a file that installs hooks before sotc_decomp, as a
literal or through a constant of any header or file that the file names."""
import collections
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OVR = os.path.join(ROOT, 'game', 'overrides')
HOOK_FILES = ('sotc_native.cpp', 'sotc_overrides.cpp', 'sotc_vu1_world.cpp')
# (round PS1 deleted sound_n2.cpp. The files rounds CW1, PS1 and HW1 added hook nothing before sotc_decomp::install: SOTC_REMADE
# is a registrar, cw1::install runs inside sotc_decomp::install, after the natives.)
DEAD_LIST = os.path.join(ROOT, 'game', 'runner_dead.txt')


def remade():
    """{start}: functions whose old copies rounds PS1, CW1, WV1 and LD1 deleted on purpose (an adapter or a native that never goes back
    holds the slot, or nobody calls them: tools/ps1_check.py). No body to put back: their generated ones stay out."""
    out = set()
    # (round M4: also WV1's remade model loader and LD1's deleted disc functions, which those rounds listed in runner_dead.txt by hand;
    # round NB11: the hand natives whose recompiled fallbacks it deleted; NB12 and later: docs/nb1<n>_removed.txt; round GB1: docs/gb1_removed.txt,
    # the compiled bodies nothing reaches, tools/gb1_reach.py)
    for p in glob.glob(os.path.join(ROOT, 'docs', 'ps1_*.txt')) + [os.path.join(ROOT, 'docs', f) for f in ('cw1_removed.txt', 'wv1_models.txt', 'ld1_removed.txt')] + sorted([p for p in glob.glob(os.path.join(ROOT, 'docs', '*_removed.txt')) if re.search(r'/(nb(1[1-9]|[2-9][0-9])|gb\d+|sp\d+)_removed', p)]):
        for l in open(p):
            w = l.split()
            if len(w) >= 3 and w[0].startswith('0x') and w[2] in ('entry', 'gone'):
                out.add(int(w[0], 16))
    return out


def nocom(t):
    return re.sub(r'//[^\n]*', '', re.sub(r'/\*.*?\*/', '', t, flags=re.S))


def runner_dir(argv):
    if '--runner' in argv:
        return argv[argv.index('--runner') + 1]
    m = re.match(r'(.*)/\.claude/worktrees/[^/]+$', ROOT)
    return os.path.join(m.group(1) if m else ROOT, 'build/agent-scratch/x1/runner')


def slots(run):
    reg = open(os.path.join(run, 'register_functions.cpp')).read()
    return {int(a, 16): s for s, a in re.findall(r'\] = (\w+); // 0x([0-9a-f]+)', reg)}


def entry(sym):
    return int(sym.rsplit('_0x', 1)[1], 16)


def cross(run, slot=None):
    """{function: labels} entered in the middle through the table. A remade function's own jumps are not there any more."""
    slot = slot or slots(run)
    again = remade()
    count = collections.Counter(slot.values())
    pats = [re.compile(r'PS2_(?:JUMP_GUEST|TAIL_GUEST_KNOWN|CALL_GUEST(?:_\w+)?)\((0x[0-9A-Fa-f]+)u'),
            re.compile(r'ctx->pc = (0x[0-9A-Fa-f]+)u;\s*\n\s*(?:runtime->jumpGuest|return;|PS2_JUMP)')]
    out = collections.defaultdict(set)
    for f in sorted(os.listdir(run)):
        if '_0x' not in f or not f.endswith('.cpp'):
            continue
        s = f[:-4]
        if entry(s) in again:
            continue
        t = open(os.path.join(run, f), errors='replace').read()
        # an unresolved jump table (jr through a table the recompiler did not find): every instruction is a label
        n = len(re.findall(r'^    // 0x[0-9a-f]+: 0x', t, re.M))
        if n > 8 and count[s] >= 0.8 * n:
            out[s].update(a for a, x in slot.items() if x == s and a != entry(s))
        for p in pats:
            for m in p.finditer(t):
                a = int(m.group(1), 16)
                if a in slot and slot[a] != s and a != entry(slot[a]):
                    out[slot[a]].add(a)
        far = outside(t, s, slot, run)
        if far:
            out[s].update(far)
    return out


def returns_here(word):
    """True: the instruction word is a call (jal, jalr, bgezal / bltzal and their likely forms), so the word 8 bytes later is a
    return address."""
    op = word >> 26
    if op == 3:
        return True
    if op == 0 and (word & 0x3F) == 9:
        return True
    return op == 1 and ((word >> 16) & 0x1F) in (0x10, 0x11, 0x12, 0x13)


def outside(t, s, slot, run=None):
    """Round NG1: the labels of s that only something outside s can enter: a computed jump of another function (a jump table
    in data whose targets lie past that function's end: gamecore_sub_0134B2C8's state switch jumps to 0x134b420 / 0x134b458 of
    gamecore_sub_0134B3E8, the New Game crash) or a code pointer kept in data. A label is one of them when s's own code never
    goes there (no goto besides the dispatch of its entry switch) and it is not a return address (the word 8 bytes before it is
    no call, nor a syscall before it): a loop head or a case of s's own jump table has its goto, a return lands on the host
    stack's caller. Over-approximates (a label of dead code counts): a body kept for nothing costs only its size."""
    words = {int(a, 16): int(w, 16) for a, w in re.findall(r'^\s*// 0x([0-9a-f]+): 0x([0-9a-f]+)\s', t, re.M)}
    found = set()
    # round NB6: the entry dispatch is the `switch (ctx->pc)` under the head's `if (ctx->pc != start)`; a `case: goto` elsewhere is a jump
    # table of the function's own (a `jr` the recompiler resolved: st_gameflow's state switch), which is its own code going there
    m = re.search(r'if \(__builtin_expect\(ctx->pc != 0x[0-9a-f]+u, 0\)\) \{\n\s*switch \(ctx->pc\) \{\n(.*?)\n        \}', t, re.S)
    head = m.group(1) if m else ''
    for a, x in slot.items():
        if x != s or a == entry(s):
            continue
        name = 'label_%x' % a
        gotos = len(re.findall(r'\bgoto %s;' % name, t))
        dispatch = len(re.findall(r'case 0x%xu: goto %s;' % (a, name), head))
        if gotos - dispatch > 0:
            continue
        if returns_here(words.get(a - 8, 0)):
            continue
        if (words.get(a - 4, 1) & 0xFC00003F) == 0x0C:  # after a syscall: the call returns in place
            continue
        # round NB6: and only a label whose address the program holds somewhere: a word of the ELF (a jump table, a code pointer in data;
        # code words too, to be safe) or an address the code builds with lui + addiu / ori. A label no word and no pair names cannot be
        # jumped to from outside (most of them are dead code after a call that never returns, or the second half of a branch-likely):
        # 57 functions were kept from the natives for these labels alone (st_gameflow, updateScriptDataSystem ...). If one is entered
        # anyway, the native's entry stops the run loudly (nb_entry.h badEntry), as a left-out body does (ps2xDeadGenerated).
        if a not in taken_addresses(run):
            continue
        found.add(a)
    return found


_TAKEN = None


def taken_addresses(run=None):
    """round NB6: every 32-bit word of the game's ELF (build/recomp/game/SOTC.elf of the main checkout) and every address a lui + addiu /
    ori pair builds in its code (the words the game's linker writes, docs/nb1_linked.txt, read as linked)"""
    global _TAKEN
    if _TAKEN is None:
        import struct
        sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
        from elfmini import Elf
        m = re.match(r'(.*)/build/(?:agent-scratch/x1/)?runner/?$', run or '') or re.match(r'(.*)/\.claude/worktrees/[^/]+$', ROOT)
        e = Elf(os.path.join(m.group(1) if m else ROOT, 'build/recomp/game/SOTC.elf'))  # (the main checkout's: from the runner's path at configure time)
        linked = {}
        p = os.path.join(ROOT, 'docs', 'nb1_linked.txt')
        if os.path.exists(p):
            for l in open(p):
                q = l.split()
                if l[0] != '#' and len(q) >= 2 and q[1] != '*':
                    linked[int(q[0], 16)] = int(q[1], 16)
        out = set()
        for vaddr, off, filesz, memsz, flags in e.segments:
            ws = list(struct.unpack_from('<%dI' % (filesz // 4), e.data, off))
            for i in range(len(ws)):
                ws[i] = linked.get(vaddr + 4 * i, ws[i])
            out.update(ws)
            for i, w in enumerate(ws):
                if w >> 26 in (9, 0x0D) and w >> 21 & 31:
                    for j in range(1, 16):
                        v = ws[i - j] if i >= j else 0
                        if v >> 26 == 0x0F and v >> 16 & 31 == w >> 21 & 31:
                            lo = w & 0xFFFF
                            out.add((((v & 0xFFFF) << 16) + (lo - 0x10000 if w >> 26 == 9 and lo & 0x8000 else lo)) & 0xFFFFFFFF)
                            break
        _TAKEN = out
    return _TAKEN


LATE_NAMESPACES = {'sotc_native.cpp': ('mdstrace', 'mdsjoin')}


def strip_namespace(t, ns):
    """t without every `namespace <ns>` block (brace matched)"""
    while True:
        m = re.search(r'(?m)^namespace %s\s*\{' % re.escape(ns), t)
        if not m:
            return t
        i, depth = m.end() - 1, 0
        while i < len(t):
            if t[i] == '{':
                depth += 1
            elif t[i] == '}':
                depth -= 1
                if depth == 0:
                    break
            i += 1
        t = t[:m.start()] + t[i + 1:]


def hooked(starts):
    """{start: file}: the functions (start -> symbol in `starts`) a hook may have saved before the install."""
    const = collections.defaultdict(set)
    texts = {}
    for p in glob.glob(OVR + '/*.h') + glob.glob(OVR + '/*.cpp'):
        b = os.path.basename(p)
        if re.match(r'decomp_lift|typed_a|lean_|z2_', b):
            continue
        t = nocom(open(p, errors='replace').read())
        if b in HOOK_FILES:
            texts[b] = t
        for k, v in re.findall(r'\b(k[A-Z]\w*)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b', t):
            const[k].add(int(v, 16))
    out = {}
    for b, t in texts.items():
        # (round NB11: a return-address range bound, `ra >= 0x.. && ra < 0x..` (the draw hooks telling their callers apart), names
        # no slot: not a hook's)
        t = re.sub(r'\bra\s*(?:>=|<=|<|>)\s*0x[0-9A-Fa-f]{5,8}u?', 'ra', t)
        # (round NB12: sotc_native.cpp's mdstrace / mdsjoin tables (round 61's debugging wrappers) are installed by
        # installSotcNativeLate, after sotc_decomp::install: they wrap the native the slot holds, never a generated body)
        for ns in LATE_NAMESPACES.get(b, ()):
            t = strip_namespace(t, ns)
        for x in re.findall(r'0x([0-9A-Fa-f]{5,8})', t):
            if int(x, 16) in starts:
                out[int(x, 16)] = b
        # (round NB13: a constant the hook file defines itself is that file's: sotc_native.cpp's kRing (64, 512: ring buffer
        # sizes) is not decomp_lifebar.cpp's kRing = 0x13f8668; the tree-wide values only for names the file does not define)
        own = set(re.findall(r'\b(k[A-Z]\w*)\s*(?:\[[^\]]*\]\s*)?(?:=|\{)', t))  # (an array too: sotc_native's kCorners[8])
        mine = collections.defaultdict(set)
        for k, v in re.findall(r'\b(k[A-Z]\w*)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b', t):
            mine[k].add(int(v, 16))
        for k in set(re.findall(r'\bk[A-Z]\w*', t)):
            for v in (mine.get(k, ()) if k in own else const.get(k, ())):
                if v in starts:
                    out[v] = b
    return out


def fallbacks():
    """The generated symbols whose lifted copy recompiled() gives."""
    fb = re.compile(r'SOTC_DECOMP_LIFT_FALLBACK(?:_D\d+)?\(\s*0x[0-9A-Fa-f]+u?\s*,\s*\w+\s*,\s*[\w:]+\s*,\s*(\w+)\s*\)')
    return {o for p in glob.glob(OVR + '/decomp_lift*.cpp') for o in fb.findall(open(p).read())}


def held_labels():
    """Round NB19: {address} of the slots a hand native's registrar takes by a literal address (SOTC_DECOMP_RESUME at a label,
    SOTC_DECOMP_*FUNCTION at a function start that the recompiler put inside another function's body: isysSleepSubThread
    0x1c9e4c inside isysWakeupSubThread's). sotc_decomp::install writes the native over the table's entry, so a jump or call
    there runs the native, never the body around it."""
    reg = re.compile(r'SOTC_DECOMP_(?:RESUME|FUNCTION|SWITCH_FUNCTION|SWITCH_ONCE_FUNCTION|COROUTINE|UNCHECKED)\(\s*(0x[0-9A-Fa-f]+)u?\s*,')
    return {int(a, 16) for p in glob.glob(OVR + '/*.cpp') for a in reg.findall(nocom(open(p, errors='replace').read()))}


def remade_natives():
    """Round GB2: {address} of the SOTC_REMADE registrations (the native answers its function's dead stub too)."""
    reg = re.compile(r'SOTC_REMADE\(\s*(0x[0-9A-Fa-f]+)u?\s*,')
    return {int(a, 16) for p in glob.glob(OVR + '/*.cpp') for a in reg.findall(nocom(open(p, errors='replace').read()))}


def keep(run):
    """Everything that must keep its generated body (and a lifted function its label line): {symbol: why}."""
    slot = slots(run)
    starts = {a: s for a, s in slot.items() if a == entry(s)}
    out = {}
    # (round GB2: not a function a SOTC_REMADE native holds: its left-out body's stub runs that native (sotc_decomp.cpp,
    # ps2xDeadGenerated: remade()), so a hook that saved the slot's old entry still runs the native)
    rem = remade_natives()
    for a, b in hooked(starts).items():
        if a not in rem:
            out[starts[a]] = 'named in a file that installs hooks: ' + b
    again = remade()
    for s in fallbacks():
        if entry(s) not in again:  # (DeleteCollisionFinder: recompiled() gives round CW1's function)
            out[s] = 'the lifted copy behind a native'
    held = held_labels()
    for s, l in cross(run, slot).items():
        # (round NB19: for a function listed as gone, the labels a native's registrar holds are not entered in its body)
        if entry(s) in again:
            l = {a for a in l if a not in held}
            if not l:
                continue
        out[s] = 'labels entered through the table: ' + ' '.join('%x' % a for a in sorted(l)[:4])
    return out


def main():
    run = runner_dir(sys.argv)
    k = keep(run)
    if '--list' in sys.argv:
        for s in sorted(k):
            print(s, '|', k[s])
        return 0
    dead = {x.strip() for x in open(DEAD_LIST) if re.match(r'^\w+_0x[0-9a-f]+$', x.strip())}
    bad = sorted(dead & set(k))
    # natives: recompiled() of one without a lifted copy gives the generated body
    nat = re.compile(r'SOTC_DECOMP_(?:FUNCTION|AB_FUNCTION|FLOAT_FUNCTION|COROUTINE|UNCHECKED|SWITCH_FUNCTION|SWITCH_ONCE_FUNCTION)\(\s*([\w:]+)')
    again = remade()  # recompiled() of one gives the stub, which runs the adapter / the native (ps2xDeadGenerated)
    by = {entry(s): s for s in dead if entry(s) not in again}
    for p in glob.glob(OVR + '/*.cpp'):
        t = nocom(open(p, errors='replace').read())
        local = dict(re.findall(r'\b(k[A-Z]\w*)\s*=\s*(0x[0-9A-Fa-f]{5,8})u?\b', t))
        for a in nat.findall(t):
            a = local.get(a.split('::')[-1], a).rstrip('u')
            if a.startswith('0x') and int(a, 16) in by:
                bad.append(by[int(a, 16)] + ' (a hand native: recompiled() gives it)')
    for s in bad:
        print('co1_reach: %s is left out (game/runner_dead.txt) but still reachable: %s' % (s, k.get(s, '')))
    print('co1_reach: %d left out, %d must stay, %d wrong' % (len(dead), len(k), len(bad)))
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
