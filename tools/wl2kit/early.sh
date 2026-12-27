#!/bin/bash
# early.sh <tree> <frame to be mounted by> <end pattern> (round WL2): ends a run of this kit's Vita3K (that tree's, by PID) as soon as it has nothing more to
# say: Wander not on the horse by that frame, or the pattern in the live log (3 s more for the pictures). Runs until killed by its caller.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; V=$K/trees/vita3k-celosia-$1
L=$V/fs/ux0/data/celosia/err.txt
while sleep 3; do
  p=$(pgrep -f "^[^ ]*/Vita3K -c $V/config.yml -r CELO00001"); [ -n "$p" ] || continue
  s=$(ps -o etime= -p $p | tr -d ' '); case "$s" in 00:[0-3]?) continue;; esac
  [ -f $L ] || continue
  f=$(grep -a '^\[pos\] frame' $L | tail -1 | awk '{print $3}'); [ -n "$f" ] || continue
  if grep -aqE "$3" $L; then sleep 4; kill -9 $p; continue; fi
  if [ "$f" -gt $2 ] && ! grep -aq '^\[ride\].*mounted' $L; then kill -9 $p; fi
done
