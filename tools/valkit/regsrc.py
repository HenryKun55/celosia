"""regsrc.py <reg> <fn hex>...: per function, what <reg> can hold at its returns: 'in' (the caller's value), 'own@pc' (its own write),
'call:X' (a callee that may, not must, write it: X's own sources, recursively summarised as X{...})."""
import os, sys
WT = '/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b'
sys.path.insert(0, WT + '/tools'); os.chdir(WT)
import nb_abi as A
P = A.load(WT + '/build/nb1_abi.pkl')
REG = {'f0': A.F, 'v0': 2, 'v1': 3}[sys.argv[1]]
RB = 1 << REG
memo = {}

def summ(a, depth=0):
    if a in memo:
        return memo[a]
    f = P.fns.get(a)
    if f is None or f.bad:
        memo[a] = {'bad:%s' % (f.bad if f else '?')}
        return memo[a]
    memo[a] = {'rec'}
    state = {b: None for b in f.order}
    state[f.addr] = frozenset(['in'])
    rets = set()
    work = [f.addr]
    while work:
        b = work.pop()
        cur = set(state[b])
        pcs, succ, term = f.blocks[b]
        for p, isctl in A.seq_of(f, b):
            if p in f.saves or p in f.restores:
                continue
            u, d = A.usedef(f.words[p])
            if isctl:
                d = 0
            if d & RB:
                cur = {'own@%x' % p}
        if term[0] in ('call', 'tail'):
            c = P.fns.get(P.owner(term[2]))
            if c is None or c.bad:
                cur = {'unk@%x' % term[1]}
            elif c.MAY & RB:
                s = summ(c.addr, depth + 1)
                if 'in' in s:
                    cur = (cur | {x for x in s if x != 'in'}) if not (c.MUST & RB) else {x for x in s if x != 'in'}
                    cur = cur | {'%s' % c.name} if False else cur
                    cur = {x for x in cur}
                else:
                    cur = {'%s:%s' % (c.name, ','.join(sorted(s)))[:120]}
                # name the callee for paths where it wrote
                cur = {x if (x == 'in' or x.startswith('own') or ':' in x or x.startswith('unk')) else x for x in cur}
            if term[0] == 'tail':
                rets |= cur
                continue
        if term[0] == 'icall':
            cur = {'icall@%x' % term[1]}
        if term[0] == 'ret':
            rets |= cur
            continue
        for s in succ:
            old = state.get(s)
            new = frozenset(cur) if old is None else old | frozenset(cur)
            if new != old:
                state[s] = new
                work.append(s)
    memo[a] = rets
    return rets

for x in sys.argv[2:]:
    a = int(x, 16)
    print('%08x %s: %s' % (a, P.fns[a].name, ' | '.join(sorted(summ(a)))[:600]))
