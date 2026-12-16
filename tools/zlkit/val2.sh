#!/bin/bash
# val2.sh <B>: valzl4.sh's title / areas12 / 3 Load Game boots again (the first pass ran at host load 65-107)
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl4
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
SL=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh
cd $W; B=$1; V=$W/$B.vpk
. $W/sum.inc
export MHZ=240
go() { bash one.sh "$@"; sum $3 val.log; }
export T3=zl4; SETTINGS=$W/settings-console.cfg SHOTS_FROM=10 SHOTS_EVERY=5 go title $V t2_$B 150 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1
export T3=zl4b; SETTINGS=$W/settings-old38.cfg SHOTS_EVERY=60 go areas12 $V a2_${B}_areas 800 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_POS_LOG=30
SETTINGS=$W/settings-old38.cfg bash $SL env CAP_MB=6144 bash $M bash bl3.sh $V ${B}r 3 260
touch val2-$B.done
