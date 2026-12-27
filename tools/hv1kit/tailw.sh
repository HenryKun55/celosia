#!/bin/bash
# tailw.sh <log> <done file> <process pattern> [lines already seen] (round HV1): each new line of a chain's log until its .done file is there;
# says so when the chain died
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; n=${4:-0}
while :; do
  d=0; [ -f $2 ] && d=1
  c=$(cat $1 2>/dev/null | wc -l | tr -d ' ')
  if [ "$c" -gt "$n" ]; then tail -n +$((n + 1)) $1 | cut -c1-260; n=$c; fi
  [ $d = 1 ] && { echo "$2 END"; exit; }
  pgrep -f "$3" > /dev/null || { sleep 2; [ -f $2 ] || { echo "$3 DIED"; exit; }; }
  sleep 15
done
