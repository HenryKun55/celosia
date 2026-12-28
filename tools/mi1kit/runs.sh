#!/bin/bash
# runs.sh <build> (round MI1): z3 the heaviest mist frozen, z4 a layer with a draw between its particles frozen (both in the small picture,
# three states in turn: all of MI1, without the third size, none), then w the live fight to Hydrus' death.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mi1-kit; B=$1; rm -f runs-$B.done
while [ ! -f b5-$B.done ]; do sleep 5; done
Z="SOTC_HY2=2 SOTC_AB_FLAG=mi17 SOTC_AB_PERIOD=240 SOTC_GL_PX98=60 SOTC_GL_PX98_MIN=0 SOTC_MI1_LOG=60"
export SHOTS_EVERY=2
SHOTS_FROM=150 bash fight.sh $B z3_$B 215 SOTC_GL_FREEZE=4100,1 SOTC_GL_FREEZE_LAKE=3 SOTC_MI1_THICK=6 $Z
SHOTS_FROM=150 bash fight.sh $B z4_$B 215 SOTC_GL_FREEZE=4100,1 SOTC_GL_FREEZE_LAKE=4 SOTC_MI1_THICK=3 $Z
SHOTS_EVERY=3 TP="2010:boss6h300;2400:bootflag6;2420:bdemo;4050:-930,25,1993,0,20,20h0;4300:bweak30;5600:ptrack,8,3,0,60,120;6100:bdie" bash wound.sh $B w_$B 260 SOTC_HY2=2 SOTC_MI1_LOG=30 SOTC_GL_PX98=60
touch runs-$B.done
