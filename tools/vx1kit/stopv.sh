#!/bin/bash
# stopv.sh: ends this kit's Vita3K run and its scripts (vitarep.sh, fight.sh ...), by PID.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit
for p in $(pgrep -f "vitarep.sh|vx1-kit/v3k.sh|vx1-kit/grab.py"); do ps -o command= -p $p | grep -q 'vx1-kit\|vitarep.sh l\|vitarep.sh v' && kill -TERM $p; done
for p in $(pgrep -f "^[^ ]*/Vita3K -c $K/trees"); do kill -9 $p; done
