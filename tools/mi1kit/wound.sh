#!/bin/bash
# wound.sh <build> <run> <secs> [KEY=VAL ...] (round MI1): fight.sh's lake, Hydrus' weak points wounded at frame 4300 (his spray), Wander put
# beside him now and then, the killing hit at 6600 (his death demo and what follows).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mi1-kit; cd $W
V=$1; N=$2; S=$3; shift 3
while [ ! -f $W/b5-$V.done ]; do sleep 5; done
export MOREIN=";4150:LS_UP:300;4500:LS_LEFT:60;4600:LS_UP:300;4950:LS_RIGHT:60;5050:LS_UP:300;5400:LS_LEFT:60;5500:LS_UP:300;5850:LS_LEFT:60;5950:LS_UP:300;6300:LS_LEFT:60;6400:LS_UP:300"
export TP="${TP:-2010:boss6h300;2400:bootflag6;2420:bdemo;4050:-930,25,1993,0,20,20h0;4300:bweak30;4500:ptrack,0,3,8,60,300;5100:bweak20;5200:ptrack,8,3,0,60,300;6000:ptrack,4,2,4,60,240;6600:bdie}"
bash hyd.sh $W/$V.vpk $N $S SOTC_TELEPORT_NOAGRO=1 "$@"
