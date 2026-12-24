#!/bin/bash
# flick.sh <B> <tag> <tree> [K=V ...] (round SP7): the forest route (forest.sh, 300 s) with burst captures at 150 s and 230 s (burst.sh) -> runs/fl_<B>_<tag>
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
cd $K; B=$1; G=$2; TREE=$3; shift 3
N=fl_${B}_$G
rm -f $N.fdone
( bash burst.sh $N $TREE 150 15 ) &
( bash burst.sh $N $TREE 230 15 ) &
T3=$TREE bash forest.sh $K/$B.vpk $N ${SECS:-300} "$@" > $N.nohup 2>&1
wait
touch $N.fdone
