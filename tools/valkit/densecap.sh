#!/bin/bash
# densecap.sh <tree> <outdir> [every s, 0.35]: dense window shots of one Vita3K tree's run through the colossus' death.
# Waits for the fight (the route's first "track: Wander"), keeps a rolling 150 s of shots, stops 45 s after the game's
# boss dead state turns non-zero. index.txt: shot, wall time, the last game frame logged.
G=/Users/flaviohenrique/Documents/workspace/games; T=$1; O=$2; E=${3:-0.35}
V3=$G/vita3k-celosia-$T; ERR=$V3/fs/ux0/data/celosia/err.txt
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
mkdir -p $O; cp -p $W/runs/boss_pf2f_1/.winid $O/.winid; : > $O/index.txt
touch $O/.start; sleep 2
until [ -f $ERR ] && [ $ERR -nt $O/.start ] && grep -aq 'track: Wander' $ERR 2>/dev/null; do sleep 2; done
i=0; stopAt=0
while :; do
  pid=$(pgrep -f "^[^ ]*/Vita3K -c $V3/config.yml -r CELO00001" | head -1)
  [ -z "$pid" ] && break
  w=$($O/.winid "$pid")
  now=$(date +%s.%N 2>/dev/null || python3 -c 'import time;print(time.time())')
  f=$(tail -c 20000 $ERR | grep -ao '^\[frame\] [a-z]* [0-9]*' | tail -1 | awk '{print $3}')
  if [ -n "$w" ] && [ "$w" != 0 ]; then
    screencapture -x -o -l"$w" $O/d$(printf %05d $i).png && echo "$i $now $f" >> $O/index.txt
    i=$((i+1))
  fi
  # rolling window until the death: drop shots older than ~150 s
  if [ $stopAt = 0 ]; then
    old=$((i - 430)); [ $old -ge 0 ] && rm -f $O/d$(printf %05d $old).png
    if grep -aq 'boss dead state 0000000[12]' $ERR; then stopAt=$(( $(date +%s) + 45 )); echo "dead at shot $i frame $f" >> $O/index.txt; fi
  elif [ $(date +%s) -ge $stopAt ]; then break; fi
  sleep $E
done
touch $O/.done
