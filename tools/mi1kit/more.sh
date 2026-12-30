#!/bin/bash
# more.sh <build> (round MI1): a frame with a layer split at a draw in the way, frozen, in its three states (one run at a time: they share a tree).
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mi1-kit; B=$1; rm -f more-$B.done
while [ ! -f b5-$B.done ]; do sleep 5; done
Z="SOTC_HY2=2 SOTC_AB_FLAG=mi17 SOTC_AB_PERIOD=240 SOTC_GL_PX98=60 SOTC_GL_PX98_MIN=0 SOTC_MI1_LOG=60"
SHOTS_EVERY=2 SHOTS_FROM=150 bash fight.sh $B z4_$B 240 SOTC_GL_FREEZE=4100,1 SOTC_GL_FREEZE_LAKE=4 SOTC_MI1_THICK=3 $Z
touch more-$B.done
