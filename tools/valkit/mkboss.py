#!/usr/bin/env python3
# mkboss.py <in file> <tp file> [frames]: NB10's boss route (Decomp D16's v2 / D18's aids, docs/decomp.md "Routes", rebuilt for Vita3K):
# Load Game from the console card's copy (in_load: the four STARTs, CROSS on the file list until 3D), then the colossus Valus (boss
# record 0) made the active one (`active0`, bossStatSetActiveBoss) and Wander + Agro put at its arrival place (`boss0`, held 600 frames
# while the arena streams in); from then, in blocks of 600 frames, Wander alone dropped onto Valus' live root (`ptrack`, the boss
# handle's object, SOTC_TELEPORT_PROBE_BOSS=1) at a height that walks up his body (dy 6 / 10 / 14 / 18 / 22), every 30 frames, never
# while he grips (parented); R1 held (the grip), the stick pushed up, SQUARE held 40 frames every 150 (a stab: charge, release). From
# KILL_AT on: every boss part's damage set to 97% of its life (`blife3`), the colossus' absolute death set (`bkill`: the next stab kills),
# and while Wander grips Valus his final-blow routine (`pstab`, every 120 frames): the death cinematic. Frames are game frames
# (PS2X_INPUT_CLOCK=frames).
import sys
out_in, out_tp = sys.argv[1], sys.argv[2]
END = int(sys.argv[3]) if len(sys.argv) > 3 else 27000
import os
KILL_AT = int(os.environ.get("KILL_AT", 9000 + 2600))
# (state-driven as NB8's news: the title menu up (0x121fe14 cleared after the logos, then its first entry), CROSS on Load Game, CROSS on the
# file list again every 90 VBlanks until 3D; a loaded host had missed the VBlank-timed presses and the aids ran before the load)
load = '300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;@121fe14=0:WAIT;@121fe14=121fe18:WAIT;+40v@5:CROSS:8;+150v@6:CROSS:8:r90;@3d:WAIT'
OFF = 2600  # (the aids start this many game frames later than D16's: the load ends by frame ~2 500 even on a loaded host)
ins = [load]
tp = ['%d:active0' % (2400 + OFF), '%d:boss0h600' % (2460 + OFF), '%d:list' % (2470 + OFF)]
f, k = 3200 + OFF, 0
dys = [6, 10, 14, 18, 22]
while f < END:
    dy = dys[k % len(dys)]
    tp.append('%d:ptrack,0,%d,0,30,560' % (f, dy))
    ins.append('%d:R1:590' % f)
    for s in range(f + 20, f + 600, 150):
        ins.append('%d:SQUARE:40' % s)
    ins.append('%d:LS_UP:120' % (f + 300))
    f += 600
    k += 1
kf = KILL_AT
while kf < END:
    tp += ['%d:blife3' % kf, '%d:bkill' % (kf + 10)]
    for s in range(kf + 20, min(kf + 3000, END), 120):
        tp.append('%d:pstab' % s)
    kf += 3000
open(out_in, 'w').write(';'.join(ins))
open(out_tp, 'w').write(';'.join(tp))
print(len(ins), 'presses,', len(tp), 'teleport entries')
