#!/bin/bash
# waitp.sh <secs> <run>:<pictures> [...] (round VX1): waits until each run has that many pictures (or the time is over), then one line a run.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; T=$1; shift
end=$((SECONDS + T))
while [ $SECONDS -lt $end ]; do
  ok=1
  for a in "$@"; do
    r=${a%%:*}; w=${a##*:}
    n=$(ls $K/runs/$r/shots $K/runs/$r/g 2>/dev/null | grep -c png)
    [ "$n" -ge "$w" ] || ok=0
  done
  [ $ok = 1 ] && break
  sleep 5
done
uptime
for a in "$@"; do
  r=${a%%:*}
  echo "$r pictures $(ls $K/runs/$r/shots $K/runs/$r/g 2>/dev/null | grep -c png) $(grep -a rstate $K/runs/$r/run.log 2>/dev/null | tail -1 | cut -c1-14)"
done
