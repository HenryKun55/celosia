"""icallread.py <reg>: every indirect call (jalr) of the ELF after which <reg> may be read (before written) by the caller or, through its
return, by the direct callers up the chain (depth 8): the guest readers of a taken function's <reg>."""
import os, sys
WT = '/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b'
sys.path.insert(0, WT + '/tools'); os.chdir(WT)
import nb_abi as A
P = A.load(WT + '/build/nb1_abi.pkl')
REG = {'f0': A.F, 'v0': 2, 'v1': 3}[sys.argv[1]]
RB = 1 << REG
callers = {}
for g in P.fns.values():
    if g.bad:
        continue
    for b, (pcs, succ, term) in g.blocks.items():
        if term[0] in ('call', 'tail') and P.owner(term[2]) is not None:
            callers.setdefault(P.owner(term[2]), []).append((g.addr, b, term[0]))
retmemo = {}

def walk(g, starts, depth, seen):
    f = P.fns[g]
    out = set()
    stack, vis = list(starts), set()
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
                out.add('%08x %s' % (p, f.name)); done = True; break
            if d & RB:
                done = True; break
        if done:
            continue
        if term[0] in ('call', 'tail'):
            c = P.fns.get(P.owner(term[2]))
            if c is None or c.bad:
                if c is not None and c.bad == 'host stub':
                    if term[0] == 'tail':
                        out |= ret(g, depth, seen)
                        continue
                    stack.extend(succ); continue  # (a host stub: an ABI call; reads its args only)
                out.add('bad callee %s at %08x in %s' % (c.name if c else '?', term[1], f.name)); continue
            if c.IN & RB:
                out.add('%s reads it (IN), called at %08x in %s' % (c.name, term[1], f.name)); continue
            if c.MUST & RB:
                continue
            if term[0] == 'tail':
                out |= ret(g, depth, seen); continue
        if term[0] == 'icall':
            continue  # (another indirect call: its own entry in this list)
        if term[0] == 'ret':
            out |= ret(g, depth, seen); continue
        if term[0] == 'noret':
            continue
        stack.extend(succ)
    return out

def ret(g, depth, seen):
    if depth <= 0:
        return {'DEPTH at %s' % P.fns[g].name}
    out = set()
    for (h, b, kind) in callers.get(g, []):
        if (h, b) in seen:
            continue
        seen.add((h, b))
        if kind == 'tail':
            out |= ret(h, depth - 1, seen)
        else:
            out |= walk(h, P.fns[h].blocks[b][1], depth - 1, seen)
    return out

n = 0
for g in sorted(P.fns):
    f = P.fns[g]
    if f.bad:
        continue
    for b, (pcs, succ, term) in f.blocks.items():
        if term[0] == 'icall':
            n += 1
            r = walk(g, succ, 8, set())
            if r:
                print('icall %08x in %s: %s' % (term[1], f.name, ' ; '.join(sorted(r))[:400]))
print('%d indirect calls' % n, file=sys.stderr)
