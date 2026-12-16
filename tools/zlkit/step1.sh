#!/bin/bash
# step1.sh <rounds>: ZL5 step 1: Load Game boots of the control zl2d and zl4a interleaved (zl2d, zl4a, zl2d, ...), one try each, same tree
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a856c6a2281833a3a/build/agent-scratch/zl5
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
SL=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh
cd $W; export MHZ=240 T3=zl5 TRIES=1
for i in $(seq 1 $1); do for B in ${ORDER:-zl2d zl4a}; do
  [ -f $W/stop ] && break 2
  SETTINGS=$W/settings-old38.cfg FROM=$i bash $SL env CAP_MB=6144 bash $M bash bl3.sh $W/$B.vpk s1$B $i 260
done; done
touch step1.done
