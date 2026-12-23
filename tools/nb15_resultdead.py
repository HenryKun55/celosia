#!/usr/bin/env python3
"""nb15_resultdead.py: round NB15 (docs/decomp_nb15.md section 2): the results (v0 / f0) a hand-registered function's return hands to
no reader, for tools/nb_handcalls.py's entry rule (NB15_RDEAD).

nb_handcalls.py reads, at a hand entry's return to guest code, every register in nb_abi's OUT of the registered address. For f0 / v0 that
set holds the "taken" seed (analyse(): every function hand code names, and every address the ELF takes, gets OUT |= v0 f0) and what the
direct callers hand on, so a hand entry that leaves f0 as the last callee left it keeps that callee a hand slot (the kick's f0: NB14
section 6). Here, for each registered address R that does not return the register as a result (untyped(): on some way to a return the
value it holds is the caller's own (never written) or one a callee left without always setting it: no C function returning a float / an
int does that, since f0 / v0 do not live across a call):
  - the direct callers (the ELF's jal sites, to any depth): least fixpoint of "the value R returns is read before it is written": a read,
    a callee whose IN has it, or the caller's own return reached with it unwritten (then that caller's callers); a callee that always sets
    it (MUST) ends the way, any other passes it through (an indirect call too: the worst case);
  - indirect calls: none counted. The premise (the one tools/nb_decomp.py makes when it gives a native's "result" nobody sets no value):
    the original program reads f0 / v0 after an indirect call only through a function-pointer type whose functions return that result,
    and such a function sets it itself (or as a callee's always-set result) on every way to a return; R does not, so no well-typed
    indirect call reads R's;
  - hand code naming R other than by its registration: each file reviewed below (REVIEWED) or R is not listed.
The hand entries stand for their MIPS (they are written to leave the registers as the code does), so the ELF's call graph is the graph.

  nb15_resultdead.py [--write docs/nb15_resultdead.txt] [--show]
"""
import argparse
import glob
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb_abi as A  # noqa: E402

# Hand files that name a registered address other than by its registration, checked by hand: the file reads no f0 / v0 the call leaves
# (or hands the call's return on unread). Keyed by (address, file).
REVIEWED = {
    (0x01108960, 'geo_kick.cpp'): 'the kick itself (its registration; round NB37, was decomp_hot46j.cpp)',
    (0x01108960, 'obj_anim.cpp'): 'ExecObjectAnimation\'s host body calls the kick at 0x110a2f4 as its MIPS does (the ELF graph covers it)',
    (0x01108960, 'y3_objanim.cpp'): 'the object animation sampler (y3): calls the kick at 0x110a2f4 as ExecObjectAnimation\'s MIPS; never reads '
                                    'ctx->f[0] or v0 after it (next: the channel loop, ExecChildGroupManagerObj, the cloth calls)',
    (0x0110A130, 'obj_anim.cpp'): 'its own registration',
    (0x0110A130, 'y3_objanim.cpp'): 'Y3\'s host body of ExecObjectAnimation itself (entered from obj_anim\'s), comments',
    (0x0110A130, 'y3_objanim.h'): 'comments',
    (0x0110A130, 'sotc_p2.cpp'): 'the P2 bracket table: a measuring wrapper that calls the slot and returns its registers unread',
    (0x0110A130, 'sotc_prof.cpp'): 'the profiler bracket table: a measuring wrapper (as sotc_p2)',
    (0x01391E30, 'horse_step.cpp'): 'its own registration and its code sites (kSelf; round NB40, was decomp_hot46b.cpp)',
    (0x01391E30, 'sotc_p2.cpp'): 'the P2 bracket table (a measuring wrapper)',
    (0x01391E30, 'sotc_prof.cpp'): 'the profiler bracket table (a measuring wrapper)',
    (0x01391E30, 'sotc_replay.cpp'): 'horseHook (the teleport / record aids): runs its aids, then calls the original last; nothing after it',
    (0x01391E30, 'sotc_replay.h'): 'a comment',
}
GEN = re.compile(r'(decomp_liftd|typed_a|nb_|z2_|t1_holds_list|lift_decls)')


def registered(T):
    out = {}
    for p in sorted(glob.glob(T + '/game/overrides/*.cpp') + glob.glob(T + '/game/overrides/*.inc')):
        if GEN.match(os.path.basename(p)):
            continue
        for m in re.finditer(r'\bSOTC_DECOMP_FUNCTION\((0x[0-9A-Fa-f]+)u?,', open(p, errors='replace').read()):
            out.setdefault(int(m.group(1), 16), os.path.basename(p))
    return out


def namers(T, addr):
    out = set()
    pat = re.compile(r'\b0x0*%x[uU]?\b' % addr, re.I)
    for p in sorted(glob.glob(T + '/game/overrides/*')):
        b = os.path.basename(p)
        if GEN.match(b) or not b.endswith(('.cpp', '.h', '.inc')):
            continue
        if pat.search(open(p, errors='replace').read()):
            out.add(b)
    return out


def untyped(P, a, reg, seen=None):
    """True when on some way to a return of `a` the register holds the incoming value or one a callee left without always setting it"""
    f = P.fns[a]
    RB = 1 << reg
    if f.bad:
        return True
    state = {f.addr: 'in'}  # block -> 'in' | 'mixed' (a leftover / incoming value possible) | 'set'
    work = [f.addr]
    seen_b = {}
    while work:
        b = work.pop()
        cur = state[b]
        pcs, succ, term = f.blocks[b]
        for p, isctl in A.seq_of(f, b):
            if p in f.saves or p in f.restores:
                continue
            u, d = A.usedef(f.words[p])
            if isctl:
                d = 0
            if d & RB:
                cur = 'set'
        if term[0] in ('call', 'tail'):
            c = P.fns.get(P.owner(term[2]))
            if c is None or c.bad:
                cur = 'mixed' if c is None or c.bad not in ('context switch',) else cur
            elif c.MUST & RB:
                cur = 'set'
            elif c.MAY & RB:
                cur = 'mixed'
            if term[0] == 'tail':
                if cur != 'set':
                    return True
                continue
        if term[0] == 'icall':
            cur = 'mixed'
        if term[0] == 'ret':
            if cur != 'set':
                return True
            continue
        for sb in succ:
            old = state.get(sb)
            new = cur if old is None or old == cur else ('in' if 'in' in (old, cur) else 'mixed')
            if new != old:
                state[sb] = new
                work.append(sb)
    return False


class Fix:
    def __init__(s, P, reg):
        s.P, s.RB = P, 1 << reg
        s.fns = {a: f for a, f in P.fns.items() if not f.bad}
        s.callers = {}
        for g in s.fns.values():
            for b, (pcs, succ, term) in g.blocks.items():
                if term[0] in ('call', 'tail') and P.owner(term[2]) is not None:
                    s.callers.setdefault(P.owner(term[2]), []).append((g.addr, b, term[0]))
        s.memo = {}
        s.Rret, s.why = {a: False for a in s.fns}, {}
        s.solve()

    def walk(s, g, starts):
        """(read, reaches its return, why) from the blocks `starts` of g"""
        key = (g, tuple(sorted(starts)))
        if key in s.memo:
            return s.memo[key]
        P, RB, f = s.P, s.RB, s.P.fns[g]
        stack, vis = list(starts), set()
        res = (False, False, '')
        rr = False
        while stack:
            b = stack.pop()
            if b in vis:
                continue
            vis.add(b)
            pcs, succ, term = f.blocks[b]
            done = False
            for p, isctl in A.seq_of(f, b):
                if p in f.saves or p in f.restores:
                    continue
                u, d = A.usedef(f.words[p])
                if isctl:
                    d = 0
                if u & RB:
                    s.memo[key] = (True, rr, 'read at %08x in %s' % (p, f.name))
                    return s.memo[key]
                if d & RB:
                    done = True
                    break
            if done:
                continue
            t0 = term[0]
            if t0 in ('call', 'tail'):
                c = P.fns.get(P.owner(term[2]))
                if c is None or (c.bad and c.bad not in ('host stub', 'context switch')):
                    s.memo[key] = (True, rr, 'unknown callee at %08x in %s' % (term[1], f.name))
                    return s.memo[key]
                if not c.bad:
                    if c.IN & RB:
                        s.memo[key] = (True, rr, '%s reads it (called at %08x in %s)' % (c.name, term[1], f.name))
                        return s.memo[key]
                    if c.MUST & RB:
                        continue
                if t0 == 'tail':
                    rr = True
                    continue
            if t0 == 'ret':
                rr = True
                continue
            if t0 == 'noret':
                continue
            stack.extend(succ)
        s.memo[key] = (False, rr, '')
        return s.memo[key]

    def solve(s):
        changed = True
        while changed:
            changed = False
            for h in s.fns:
                if s.Rret[h]:
                    continue
                for (c, b, kind) in s.callers.get(h, []):
                    if kind == 'tail':
                        if s.Rret.get(c):
                            s.Rret[h], s.why[h] = True, 'tail call from %s, whose result is read' % s.P.fns[c].name
                    else:
                        r, rr, w = s.walk(c, s.P.fns[c].blocks[b][1])
                        if r:
                            s.Rret[h], s.why[h] = True, w
                        elif rr and s.Rret.get(c):
                            s.Rret[h], s.why[h] = True, 'returned by %s, whose result is read' % s.P.fns[c].name
                    if s.Rret[h]:
                        changed = True
                        break


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--write', default='')
    ap.add_argument('--show', action='store_true')
    a = ap.parse_args()
    os.chdir(WT)
    P = A.load(os.path.join(WT, 'build', 'nb1_abi.pkl'))
    reg = registered(WT)
    fix = {2: Fix(P, 2), A.F: Fix(P, A.F)}
    lines = []
    for x in sorted(reg):
        f = P.fns.get(x)
        if f is None or f.bad:
            continue
        dead = []
        for loc, nm in ((2, 'v0'), (A.F, 'f0')):
            if not f.OUT >> loc & 1 or not untyped(P, x, loc):
                continue  # (not handed on anyway; or set on every way: maybe a real result)
            if fix[loc].Rret.get(x):
                if a.show:
                    print('%08x %s %s read: %s' % (x, f.name, nm, fix[loc].why.get(x)))
                continue
            dead.append(nm)
        if not dead:
            continue
        others = namers(WT, x) - {reg[x]}
        unrev = sorted(b for b in others if (x, b) not in REVIEWED)
        if unrev:
            if a.show:
                print('%08x %s %s: hand files not reviewed: %s' % (x, f.name, ','.join(dead), ' '.join(unrev)))
            continue
        lines.append('%08x %-6s # %s (%s); hand namers: %s' % (x, ','.join(dead), f.name, reg[x],
                                                                ' '.join(sorted(others)) or 'none'))
    print('%d registered hand addresses, %d listed' % (len(reg), len(lines)))
    if a.show:
        print('\n'.join(lines))
    if a.write:
        with open(a.write, 'w') as fo:
            fo.write("# nb15_resultdead.txt (tools/nb15_resultdead.py, round NB15): hand-registered addresses whose return hands the listed results\n"
                     "# (not always set by them) to no reader: no direct caller of the ELF reads them before writing them (to any depth), no\n"
                     "# well-typed indirect call reads a result its target does not always set, the hand files that name the address were\n"
                     "# reviewed. tools/nb_handcalls.py's entry rule leaves them out (NB15_RDEAD). Generated.\n")
            fo.write(''.join(l + '\n' for l in lines))


if __name__ == '__main__':
    main()
