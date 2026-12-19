#!/bin/bash
# chain2.sh <name> (RENDER2): the measuring build <name> (state sets only on a change + the order-free runs sorted, with the
# check: every sorted run drawn both ways one frame in 600), then its runs: shrine, the plain (ride7), the boss (lake6).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit; cd $K; N=${1:-r2d1}; rm -f chain2-$N.done
bash bd.sh $N
if [ -f $N.vpk ]; then
  bash prof.sh $N.vpk d_$N 120 - > /dev/null 2>&1
  ROUTE=ride7 bash prof.sh $N.vpk dp_$N 120 - > /dev/null 2>&1
  ROUTE=lake6 bash prof.sh $N.vpk db_$N 120 - > /dev/null 2>&1
fi
touch chain2-$N.done
