"""regtrace.py <reg> <fn hex> [depth]: where the value of <reg> that <fn> returns (unwritten by it) can be read: forward from every
direct call of <fn>, until written / read / a callee that MUST-writes it; a return goes on to that function's callers; a taken
function's return to unknown callers is reported."""
import os, sys
WT = '/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b'
sys.path.insert(0, WT + '/tools'); os.chdir(WT)
import nb_abi as A
P = A.load(WT + '/build/nb1_abi.pkl')
REG = {'f0': A.F, 'v0': 2, 'v1': 3}.get(sys.argv[1]) if sys.argv[1] in ('f0', 'v0', 'v1') else int(sys.argv[1])
RB = 1 << REG
callers = {}
for g in P.fns.values():
    if g.bad:
        continue
    for b, (pcs, succ, term) in g.blocks.items():
        if term[0] in ('call', 'tail') and P.owner(term[2]) is not None:
            callers.setdefault(P.owner(term[2]), []).append((g.addr, b, term[0]))
out = set()
seen = set()

def walk(g, start_blocks, path, depth):
    f = P.fns[g]
    stack = list(start_blocks)
    vis = set()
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
                out.add('READ  %08x in %s (%08x) via %s' % (p, f.name, g, path)); done = True; break
            if d & RB:
                done = True; break
        if done:
            continue
        if term[0] in ('call', 'tail'):
            c = P.fns.get(P.owner(term[2]))
            if c is not None:
                if c.IN & RB and not c.bad:
                    out.add('ARG   %s reads it (IN) at %08x in %s via %s' % (c.name, term[1], f.name, path)); continue
                if c.bad:
                    out.add('BADCALLEE %s at %08x in %s via %s' % (c.name, term[1], f.name, path)); continue
                if c.MUST & RB:
                    continue
            if term[0] == 'tail':
                ret(g, path, depth)
                continue
        if term[0] == 'icall':
            out.add('ICALL at %08x in %s via %s' % (term[1], f.name, path)); continue
        if term[0] == 'ret':
            ret(g, path, depth); continue
        if term[0] == 'noret':
            continue
        stack.extend(succ)

def ret(g, path, depth):
    f = P.fns[g]
    if g in P.taken:
        out.add('TAKEN %s (%08x) returns it to unknown callers via %s' % (f.name, g, path))
    if depth <= 0:
        out.add('DEPTH at %s via %s' % (f.name, path)); return
    for (h, b, kind) in callers.get(g, []):
        key = (h, b)
        if key in seen:
            continue
        seen.add(key)
        hf = P.fns[h]
        if kind == 'tail':
            ret(h, path + '>' + hf.name, depth - 1)
        else:
            walk(h, hf.blocks[b][1], path + '>' + hf.name, depth - 1)

fn = int(sys.argv[2], 16)
ret(fn, P.fns[fn].name, int(sys.argv[3]) if len(sys.argv) > 3 else 8)
for l in sorted(out):
    print(l)
