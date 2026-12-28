#!/bin/bash
# refswim.sh <run> <ticks> <least pictures> [KEY=VAL ...] (round VX1): the swim recording's reference pictures. The Mac runner sometimes hangs
# after a load, so a run whose log stands still for 240 s is ended (killcwd.sh: this run's runner only) and started again, 4 tries.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; . ./swim.inc
N=$1; T=$2; L=$3; shift 3; rm -f $N.all
for try in 1 2 3 4; do
  TICKS=$T bash macrep.sh swim $N 2400 700 0 0 1 "${SW[@]}" "$@" &
  P=$!; last=; same=0
  while kill -0 $P 2>/dev/null; do
    sleep 20; now=$(grep -aE 'rstate|shot' runs/$N/run.log 2>/dev/null | tail -1)
    if [ -n "$now" ] && [ "$now" = "$last" ]; then same=$((same+20)); else same=0; fi; last=$now
    if [ $same -ge 240 ]; then echo "try $try stuck at $now"; bash killcwd.sh $N; same=0; fi
  done
  wait $P
  [ "$(ls runs/$N/shots | grep -c '^snap')" -ge "$L" ] && break
done
touch $N.all
