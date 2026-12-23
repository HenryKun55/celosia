#!/usr/bin/env python3
# mkbossp4.py <in file> <tp file> (PERF5, PERF4): NB10's boss route (mkboss.py) moved earlier so the fight fits a 120 s run: the aids start at
# game frame 1900 (Load Game reaches 3D by ~1 400 at 240 MHz), Valus made active (active0), Wander + Agro at the arena (boss0, held 600),
# then from frame 2700 Wander dropped on Valus every 600 frames (ptrack), R1 held, stabs. No kill (the sampler window is the fight).
import sys
out_in, out_tp = sys.argv[1], sys.argv[2]
END = 9000
load = '300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;@121fe14=0:WAIT;@121fe14=121fe18:WAIT;+40v@5:CROSS:8;+150v@6:CROSS:8:r90;@3d:WAIT'
OFF = -500
ins = [load]
tp = ['%d:active0' % (2400 + OFF), '%d:boss0h600' % (2460 + OFF), '%d:list' % (2470 + OFF)]
f, k = 3200 + OFF, 0
dys = [6, 10, 14, 18, 22]
while f < END:
    tp.append('%d:ptrack,0,%d,0,30,560' % (f, dys[k % len(dys)]))
    ins.append('%d:R1:590' % f)
    for s in range(f + 20, f + 600, 150):
        ins.append('%d:SQUARE:40' % s)
    ins.append('%d:LS_UP:120' % (f + 300))
    f += 600
    k += 1
open(out_in, 'w').write(';'.join(ins))
open(out_tp, 'w').write(';'.join(tp))
