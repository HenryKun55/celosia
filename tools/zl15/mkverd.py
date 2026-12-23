import sys
L = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl15-kit/lists/'


def rows(p):
    return [l.split() for l in open(p) if l.strip() and l[0] != '#']


ret = rows(L + 'ret224.txt')
take = {r[0] for r in rows(L + 'take.txt')}
why = {}
for l in open(L + 'cand_a.why'):
    q = l.split()
    why[q[1]] = (' '.join(q[3:]), '')
for l in open(L + 'verd_a.txt'):
    if l[0] == '#':
        continue
    q = l.split('|')
    h = q[0].split()
    why[h[0]] = (h[3], 'real %s | syn20k %s | %s' % (' '.join(q[1].split()[:2]), ' '.join(q[2].split()[:2]), q[3].strip()))
for l in open(L + 'verd_sr.txt'):
    q = l.split('|')
    h = q[0].split()
    why[h[0]] = (h[2] + ' (synrec)', '%s | %s | %s' % (q[1].strip(), q[2].strip(), q[3].strip()))
pc = {}
for l in open(L + 'verd_pc.txt'):
    q = l.split('|')
    h = q[0].split()
    pc[h[0]] = '%s | %s' % (q[1].strip(), q[2].strip())
print("# round ZL15 (docs/zl15.md): ZL14's 224 returned natives on the proof apply zl15p2 (ZL15_F0OUT, ZL14_REGPIN, exact scope without the climbing natives),")
print("# harness pa2 (real calls of gwalk / gboss; 20 000 synthetic calls each for the 88 with real calls compared and 0 differ) and pa3 (NBUT_SYNREC=20000:")
print("# synthetic calls built on the recorded real calls' memory, for the 48 of the 88 that stopped or ran short on random memory).")
print("# Verdict: native = real calls 0 differ and >= 20 000 synthetic (or synrec) calls, >= 10 000 compared, 0 differ, no stop; the release (zl15r5)")
print("# makes these 23 native; their re-proof on zl15r5 (harness pc) is the detail. keep-out = the climbing / grab natives (GRAB1).")
print("# address name zl11-verdict verdict | detail")
for a, n in ret:
    if a in take:
        v, d = 'native', 'release pc: ' + pc.get(a, '')
    else:
        v, d = why.get(a, ('?', ''))
    print('%s %-44s ?  %-20s | %s' % (a, n, v.replace(' ', '-'), d))
