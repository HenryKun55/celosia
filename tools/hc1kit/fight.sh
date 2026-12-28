#!/bin/bash
# fight.sh <vpk> <name> <secs> [KEY=VAL ...] (round HC1): Hydrus' lake with Wander swimming in it, alive, from about game frame 5 100 on
# (the arrival demo, partly under water, is frames 2 960 - 3 920). Waits for the build b5-<vpk>.done when there is none yet.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit; cd $W
V=$1; N=$2; S=$3; shift 3
while [ ! -f $W/b5-$V.done ]; do sleep 5; done
[ -f $W/$V.vpk ] || { echo "no $V.vpk"; touch $N.done; exit 1; }
export MOREIN=";4150:LS_UP:300;4500:LS_LEFT:60;4600:LS_UP:300;4950:LS_RIGHT:60;5050:LS_UP:300;5400:LS_LEFT:60;5500:LS_UP:300;5850:LS_LEFT:60;5950:LS_UP:300;6300:LS_LEFT:60;6400:LS_UP:300"
export TP="2010:boss6h300;2400:bootflag6;2420:bdemo;4050:-930,25,1993,0,20,20h0"
bash hyd.sh $W/$V.vpk $N $S SOTC_FRAME_LOG_ALL=1 SOTC_CW1_LOG=300 SOTC_TELEPORT_NOAGRO=1 "$@"
