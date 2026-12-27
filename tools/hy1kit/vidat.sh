#!/bin/bash
# vidat.sh <run> <tree> <frame> <secs> <piece name> (round HY2): the run's window as video from the moment its log reaches the given frame
# (SOTC_POS_LOG lines) -> runs/<run>/vid_<piece name>.mov
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hy1-kit
R=$1; TREE=$2; F=$3; SECS=$4; P=$5
E=$K/trees/vita3k-celosia-$TREE/fs/ux0/data/celosia/err.txt
mine() { pgrep -f "^[^ ]*/Vita3K -c $K/trees/vita3k-celosia-$TREE/config.yml -r CELO00001" | head -1; }
for _ in $(seq 1 3600); do p=$(mine); [ -n "$p" ] && break; sleep 1; done
[ -n "$p" ] || exit 1
sleep 15 # (the last run's log is gone by then)
for _ in $(seq 1 1500); do
  kill -0 $p 2>/dev/null || exit 1
  at=$(tail -c 60000 $E 2>/dev/null | grep -aoE '^\[pos\] frame [0-9]+' | tail -1 | grep -oE '[0-9]+$')
  [ -n "$at" ] && [ "$at" -ge "$F" ] && break
  sleep 0.2
done
w=$($K/runs/$R/.winid "$p")
echo "vid $P: pid $p window $w at frame $at, $(date +%H:%M:%S)" >> $K/runs/$R/vid.log
[ -n "$w" ] && [ "$w" != 0 ] || exit 1
screencapture -x -v -V $SECS -l"$w" $K/runs/$R/vid_$P.mov
