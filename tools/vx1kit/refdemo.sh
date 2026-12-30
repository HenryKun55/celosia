#!/bin/bash
# [REC=recording] refdemo.sh <run> <ticks> <least pictures> [KEY=VAL ...] (round VX1): the opening demo's reference pictures; a run whose log stands still for
# 240 s is ended (this run's runner only) and started again, keeping the pictures it made (runs/<run>-<try>), 4 tries.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit
N=$1; T=$2; L=$3; shift 3; rm -f $N.all; rm -rf pics/$N; mkdir -p pics/$N
for try in 1 2 3 4; do
  TICKS=$T bash macrep.sh ${REC:-demo} $N 3300 150 0 0 1 "$@" &
  P=$!; last=; same=0
  while kill -0 $P 2>/dev/null; do
    sleep 20; now=$(grep -aE 'rstate|shot' runs/$N/run.log 2>/dev/null | tail -1)
    if [ -n "$now" ] && [ "$now" = "$last" ]; then same=$((same+20)); else same=0; fi; last=$now
    if [ $same -ge 240 ]; then echo "try $try stuck at $now"; bash killcwd.sh $N; same=0; fi
  done
  wait $P
  cp runs/$N/shots/snap_*.png pics/$N/
  [ "$(ls pics/$N | wc -l)" -ge "$L" ] && break
done
echo "$N $(ls pics/$N | wc -l) pictures"; touch $N.all
