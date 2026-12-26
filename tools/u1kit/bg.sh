#!/bin/bash
# bg.sh <pN> (round M2): build pN in the kit (b.sh: sync, build, gates) in a shared slot, detached; <kit>/b<pN>.done when it ends.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/u1-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W && rm -f b$1.done bg$1.end
nohup bash -c "J=4 bash $SH/slot.sh bash $W/b.sh $1; touch $W/bg$1.end" > $W/bg$1.out 2>&1 &
disown
echo "started $1"
