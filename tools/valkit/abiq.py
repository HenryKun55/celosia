import os, sys
WT = __import__("os").environ.get("WT", "/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b")
sys.path.insert(0, WT + '/tools'); os.chdir(WT)
import nb_abi as A
P = A.load(WT + '/build/nb1_abi.pkl')
def regs(m):
    try: return A.names(m)
    except Exception: return hex(m)
for x in sys.argv[1:]:
    a = int(x, 16); f = P.fns.get(a)
    if not f: print(x, 'no fn'); continue
    callers = sorted({P.owner(s) for g in P.fns.values() for s in [] })
    print('%08x %s taken=%s bad=%s' % (a, f.name, a in P.taken, f.bad))
    for k in ('IN', 'OUT', 'DOUT', 'MUST', 'MAY'):
        print('   %s: %s' % (k, regs(getattr(f, k, 0))))
    cs = [g for g in P.fns.values() if any(P.owner(t) == a for t in getattr(g, 'calls', ()))]
    print('   direct callers:', ' '.join('%08x %s' % (g.addr, g.name) for g in cs[:12]))
