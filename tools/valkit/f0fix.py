"""f0fix.py: least fixpoint of "the f0 a function returns without writing it may be read" over the ELF's direct call graph.
W(c, after a call/jalr in c): f0 read before written on some way in c (a direct read, a callee whose IN has it), or a return of c reached
with it unwritten (then Rret(c)). Callees: MUST f0 kills; isysWakeupSubThread (the context switch) and host stubs pass it through.
Rret(h) = OR over h's direct call sites of W(caller, after it) [+ taken: the icall sites, see --taken]. Prints the icall sites whose
W is true (their callees' f0 is read), and Rret of the functions given."""
import os, sys
WT = '/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b'
sys.path.insert(0, WT + '/tools'); os.chdir(WT)
import nb_abi as A
P = A.load(WT + '/build/nb1_abi.pkl')
REG = A.F
RB = 1 << REG
fns = {a: f for a, f in P.fns.items() if not f.bad}
callers = {}
for g in fns.values():
    for b, (pcs, succ, term) in g.blocks.items():
        if term[0] in ('call', 'tail') and P.owner(term[2]) is not None:
            callers.setdefault(P.owner(term[2]), []).append((g.addr, b, term[0]))
summ = {}

def walk(g, starts):
    """(reads, reaches_ret, why)"""
    key = (g, tuple(sorted(starts)))
    if key in summ:
        return summ[key]
    f = P.fns[g]
    stack, vis = list(starts), set()
    reads, rr, why = False, False, ''
    while stack and not reads:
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
                reads, why = True, 'read at %08x' % p; done = True; break
            if d & RB:
                done = True; break
        if done:
            continue
        t0 = term[0]
        if t0 in ('call', 'tail'):
            c = P.fns.get(P.owner(term[2]))
            if c is None:
                reads, why = True, 'unknown callee at %08x' % term[1]; continue
            if c.bad:
                if c.bad not in ('host stub', 'context switch') and c.name != 'isysWakeupSubThread':
                    reads, why = True, 'bad callee %s (%s) at %08x' % (c.name, c.bad, term[1]); continue
                if c.bad == 'host stub' and c.name not in ('isysWakeupSubThread',) and False:
                    pass
            else:
                if c.IN & RB:
                    reads, why = True, '%s reads it at %08x' % (c.name, term[1]); continue
                if c.MUST & RB:
                    continue
            if t0 == 'tail':
                rr = True; continue
        if t0 == 'icall' and '--icallkill' in sys.argv:
            continue
        if t0 == 'ret':
            rr = True; continue
        if t0 == 'noret':
            continue
        stack.extend(succ)
    summ[key] = (reads, rr, why)
    return summ[key]

# NOTE: an icall inside the walk is treated as killing nothing and reading nothing of f0 (an unknown callee may read f0 only as a float
# argument: f12..f19 are the EE ABI's; f0 is no argument), and it may leave f0 changed or not: the walk stops there conservatively? No:
# we continue past it only by successors of its block (the icall block's succ), i.e. f0 assumed passed through (worst case for reads).
TAK = '--taken' in sys.argv
icalls = []
for g in fns.values():
    for b, (pcs, succ, term) in g.blocks.items():
        if term[0] == 'icall':
            icalls.append((g.addr, b, term[1], succ))
Rret = {a: False for a in fns}
why = {}
changed = True
it = 0
while changed:
    it += 1
    changed = False
    anyicall = False
    for (g, b, site, succ) in icalls:
        r, rr, w = walk(g, succ)
        if r or (rr and Rret[g]):
            anyicall = True
    for h in fns:
        if Rret[h]:
            continue
        v = False
        for (c, b, kind) in callers.get(h, []):
            if kind == 'tail':
                if Rret[c]:
                    v, why[h] = True, 'tail from %s' % fns[c].name if c in fns else '?'
            else:
                r, rr, w = walk(c, P.fns[c].blocks[b][1])
                if r:
                    v, why[h] = True, '%s: %s' % (P.fns[c].name, w)
                elif rr and Rret[c]:
                    v, why[h] = True, 'through %s' % P.fns[c].name
            if v:
                break
        if not v and TAK and h in P.taken and anyicall:
            v, why[h] = True, 'taken'
        if v:
            Rret[h] = True
            changed = True
print('iterations', it, file=sys.stderr)
print('# icall sites whose callee\'s f0 may be read:')
for (g, b, site, succ) in sorted(icalls, key=lambda x: x[2]):
    r, rr, w = walk(g, succ)
    if r or (rr and Rret[g]):
        print('%08x in %s: %s' % (site, P.fns[g].name, w if r else 'returned, read up the chain (%s)' % why.get(g)))
for x in sys.argv[1:]:
    if x.startswith('--'):
        continue
    a = int(x, 16)
    print('Rret %08x %s: %s %s' % (a, P.fns[a].name, Rret.get(a), why.get(a, '')))
