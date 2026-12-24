#!/bin/bash
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
cd $W; . $W/sum.inc; export MHZ=240 T3=nb26b V3K_CAP_MB=6144
SETTINGS=$W/settings-old38.cfg SHOTS_EVERY=60 bash one.sh areas12 $W/nb26b.vpk a_nb26b_areas2 800 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_POS_LOG=30
sum a_nb26b_areas2 val.log
touch areas2.done
