#!/bin/bash
# val2.sh <B> (round NB31): the boss route with PF13's check mode and probe on and every PF13 target but strandcb off (SOTC_PF13_<T>=0),
# so the route runs at the plain speed, reaches the kill and its demos, and the check compares only the strand callbacks. val2-<B>.done.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb31-kit
cd $W; B=$1; V=$W/$B.vpk; rm -f val2-$B.done
export MHZ=240 V3K_CAP_MB=${V3K_CAP_MB:-5120}
echo "$(date +%H:%M) boss_${B}_cb start, load $(uptime | sed 's/.*averages: //')" >> val.log
OFF=""; for t in LAYOUTCLASS GROUPNEXT GROUPFORCE CHARCLASS SIN COS THISSUB ATTRADR SCRH SCRW FTOI4 DELUNLOCK LETTERSEND LETTERRECV; do OFF="$OFF SOTC_PF13_$t=0"; done
INB=in_bossn2.txt TPB=tp_bossn.txt bash boss2.sh nb31 $V boss_${B}_cb 2400 SOTC_FRAME_LOG_ALL=1 SOTC_T2_LOG=600 SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1 $OFF
touch val2-$B.done
