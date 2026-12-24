#!/usr/bin/env python3
# mkbossn.py <in> <tp> <kill at> <real 0|1>: FX1's boss route for the whole death sequence: mkboss.py's (Load Game of the card copy, Valus
# active, Wander dropped onto him every 600 frames, R1 / SQUARE / the stick), every boss part's damage at 97% (blife3) from <kill at>;
# real=1: no bkill / pstab (the kill is a real stab on a weak point); real=0: bkill + pstab as mkboss.py. Then the save prompt answered:
# 1 500 / 2 700 / 3 900 VBlanks after st_boss_dead's state 0x1466ABC reads 2 (the prompt comes ~600 VBlanks after it), DOWN then CROSS
# ("No"), so the game goes on to the shrine.
import sys
out_in, out_tp, KILL_AT, REAL = sys.argv[1], sys.argv[2], int(sys.argv[3]), sys.argv[4] == '1'
END = 27000
load = '300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;@121fe14=0:WAIT;@121fe14=121fe18:WAIT;+40v@5:CROSS:8;+150v@6:CROSS:8:r90;@3d:WAIT'
ins = [load, '@1466abc=2:WAIT', '+1500v:DOWN:8', '+20v:CROSS:8', '+1200v:DOWN:8', '+20v:CROSS:8', '+1200v:DOWN:8', '+20v:CROSS:8']
OFF = 2600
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
kf = KILL_AT
while kf < END:
    tp.append('%d:blife3' % kf)
    if not REAL:
        tp.append('%d:bkill' % (kf + 10))
        for s in range(kf + 20, min(kf + 3000, END), 120):
            tp.append('%d:pstab' % s)
    kf += 3000
tp.sort(key=lambda e: int(e.split(':')[0]))
open(out_in, 'w').write(';'.join(ins))
open(out_tp, 'w').write(';'.join(tp))
print(len(ins), 'presses,', len(tp), 'teleport entries')
