#!/bin/bash
# mine.sh <cmd...> (round NB37, from NB36): at most THREE of the round's heavy proof processes at once (lock dirs <kit>/locks/m1-m3).
# Wrap the outer command: mine.sh bash shared/slot.sh bash tools/nb39kit/chk.sh ... (slot.sh is never nested).
D=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb39-kit/locks; mkdir -p $D
while :; do for i in 1 2 3; do
  if mkdir $D/m$i 2>/dev/null; then echo $$ > $D/m$i/pid; trap "rm -rf $D/m$i" EXIT; "$@"; exit $?; fi
  p=$(cat $D/m$i/pid 2>/dev/null); [ -n "$p" ] && ! kill -0 $p 2>/dev/null && rm -rf $D/m$i
done; sleep 15; done
