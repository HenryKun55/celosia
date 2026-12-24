#!/bin/bash
# watch.sh <tree> <done file> (round GB9): one line when the tree's Vita3K run stops making game frames for 5 minutes (the
# display-queue stall under host load), a progress line every 10 minutes, and "done" when the done file appears.
F=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$1/fs/ux0/data/celosia/err.txt
last=""; same=0; n=0
while :; do
  fr=$(grep -a '^\[stats\]' $F 2>/dev/null | tail -1 | grep -oE 'frames=[0-9]+')
  if pgrep -f "vita3k-celosia-$1/config.yml" > /dev/null; then
    if [ "$fr" = "$last" ]; then same=$((same + 1)); else same=0; fi
    [ $same -eq 5 ] && echo "STALL $1 at $fr for 5 min"
    n=$((n + 1)); [ $((n % 10)) -eq 0 ] && echo "progress $1 $fr"
  fi
  last=$fr
  [ -f "$2" ] && { echo "done $2"; exit 0; }
  sleep 60
done
