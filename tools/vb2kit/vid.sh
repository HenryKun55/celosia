#!/bin/bash
# vid.sh <run> <tree> <at s> <secs> (round VB2): <at> seconds after the tree's Vita3K appears, its window recorded as video
# (screencapture -v, 30 s pieces) into runs/<run>/vid_NN.mov, for flash.py (A-B-A single-frame flashes).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vb2-kit
R=$1; TREE=$2; AT=$3; SECS=$4
mine() { pgrep -f "^[^ ]*/Vita3K -c $K/trees/vita3k-celosia-$TREE/config.yml -r CELO00001" | head -1; }
for _ in $(seq 1 3600); do p=$(mine); [ -n "$p" ] && break; sleep 1; done
[ -n "$p" ] || exit 1
sleep $AT
for _ in $(seq 1 30); do [ -x $K/runs/$R/.winid ] && break; sleep 1; done
w=$($K/runs/$R/.winid "$p")
echo "vid $R at $AT: pid $p window $w $(date +%H:%M:%S)" >> $K/runs/$R/vid.log
[ -n "$w" ] && [ "$w" != 0 ] || exit 1
n=0; end=$(( $(date +%s) + SECS ))
while [ $(date +%s) -lt $end ] && kill -0 $p 2>/dev/null; do
  n=$((n+1)); echo "$(date +%H:%M:%S) piece $n" >> $K/runs/$R/vid.log
  screencapture -x -v -V 30 -l"$w" $K/runs/$R/vid_$(printf %02d $n).mov
done
