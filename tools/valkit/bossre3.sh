#!/bin/bash
# bossre3.sh <B> <tree> <n>: the boss route (in_bossn2.txt, tp_bossn.txt) as boss_<B>_<n> on tree <tree> (nb14 / nb14b).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
cd $W; B=$1; T=$2; n=$3; V=$W/$B.vpk
export MHZ=240
INB=in_bossn2.txt TPB=tp_bossn.txt ./boss2.sh $T $V boss_${B}_$n 2400 SOTC_FRAME_LOG_ALL=1
touch $W/bossre3-$B-$n.done
