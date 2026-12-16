#!/bin/bash
# abrun.sh <vpk> <tree> <name>: NB14's A/B of the boss route (in_bossn2.txt, tp_bossn.txt; 1 500 s budget, boss2.sh / one.sh / v3kslot /
# wd.inc as every run) with an early end by PID: the kill (boss dead state 1) and 2 400 frames more (the collapse, the save prompt), or
# Game Over (the game clock stopped: 5 [pos] lines in a row with dt 0.0 after frame 3 000), or no new frame for 10 min (liveness).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
cd $W; V=$1; T=$2; N=$3
E=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/fs/ux0/data/celosia/err.txt
rm -f $N.done $N.verdict
export MHZ=240
INB=in_bossn2.txt TPB=tp_bossn.txt ./boss2.sh $T $V $N 1500 SOTC_FRAME_LOG_ALL=1 &
BP=$!
# wait for the slot (the .load file one.sh writes), at most 3 h, while boss2.sh lives
end=$(( $(date +%s) + 10800 ))
until [ -f $N.load ] || ! kill -0 $BP 2>/dev/null || [ $(date +%s) -gt $end ]; do sleep 15; done
sleep 60
last=0; lastt=$(date +%s); v=
while kill -0 $BP 2>/dev/null; do
  if [ $E -nt $N.load ]; then
    f=$(grep -aoE '\[frame\] (slow )?[0-9]+:' $E | tail -1 | grep -oE '[0-9]+'); f=${f:-0}
    [ "$f" != "$last" ] && { last=$f; lastt=$(date +%s); }
    k=$(grep -a 'boss dead state 00000001' $E | head -1 | grep -oE 'frame [0-9]+' | grep -oE '[0-9]+')
    if [ -n "$k" ] && [ "$f" -gt $((k + 2400)) ]; then v="KILL $k"; break; fi
    g=$(grep -a '^\[pos\] frame' $E | awk '$3>3000 {if ($7=="0.0") {n++; if (n==1) s=$3; if (n>=5) {print s; exit}} else n=0}')
    if [ -n "$g" ] && [ -z "$k" ]; then v="GAMEOVER $g"; break; fi
    [ $(( $(date +%s) - lastt )) -gt 600 ] && { v="STALL $f"; break; }
  fi
  sleep 20
done
[ -z "$v" ] && { k=$(grep -a 'boss dead state 00000001' $E | head -1 | grep -oE 'frame [0-9]+' | grep -oE '[0-9]+'); v=${k:+KILL $k}; v=${v:-NONE}; }
echo "$N $v" > $N.verdict
kill -0 $BP 2>/dev/null && bash $W/stop.sh $T
wait $BP
touch $N.done
