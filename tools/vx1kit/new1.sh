#!/bin/bash
# new1.sh (round VX1): New Game's opening (rec new): the original (ng) and the port on High (nh: v4): boot menu, mask, shadow figures, sword raise.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; rm -f new1.done
T=$(python3 -c "print(','.join(map(str,sorted(set([420,440,460,480,500,520])|set(range(7000,11700,20))|set(range(11190,11460,4))))))")
V=$(python3 -c "print(','.join(map(str,sorted(set([420,440,460,480,500,520])|set(range(7000,11760,20))|set(range(11190,11520,4))))))")
REC=new bash refdemo.sh ng $T 300 > ng.log 2>&1 &
TICKS=$V MHZ=500 bash vitarep.sh v4 new nh 3000 1100 0 0 1 settings-high.cfg > nh.log 2>&1
wait; touch new1.done
