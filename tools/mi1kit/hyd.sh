#!/bin/bash
# hyd.sh <vpk> <name> <secs> [KEY=VAL ...] (round HY1): Load Game on the user's card with Hydrus next, the ledge of his lake, Hydrus woken, then
# Wander put beside him again and again (ptrack): the water, the eel, his sparks. The user's settings, the console's path (SOTC_EMULATOR=0).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mi1-kit
cd $W; V=$1; N=$2; S=$3; shift 3
export FULLIN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8$MOREIN"
export MCD=$W/Mcd001-hydrus.ps2 SETTINGS=${SETTINGS:-$W/settings-user.cfg} NOTES=0.5.0 SHOTS_FROM=${SHOTS_FROM:-50} SHOTS_EVERY=${SHOTS_EVERY:-3}
bash route.sh $V $N ha $S "" "SOTC_TELEPORT=${TP:-2010:boss6h300;2400:bootflag6;2420:bdemo;3000:ptrack,6,3,0,30,500;3800:ptrack,0,3,8,30,400;4500:ptrack,0,8,0,30,1500}" \
  SOTC_TELEPORT_PROBE_BOSS=1 SOTC_POS_LOG=60 SOTC_EMULATOR=0 "$@"
touch $N.done
