#!/bin/bash
# rtw.sh <name> <elf> [thread]: the render thread's sampler weight a frame over the 75..115 s window (+ top functions).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit; P=$K/prof; [ -f $P/keep/$1.prof.${S1:-115} ] && P=$P/keep
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-aea92e17f052b91f0
f0=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$1.prof.${S0:-75}.err | grep -oE '[0-9]+$' | tail -1)
f1=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$1.prof.${S1:-115}.err | grep -oE '[0-9]+$' | tail -1)
# the render thread: the one whose top function is sceGxmDraw / Renderer
for t in $(python3 $WT/tools/vita_profile.py $P/$1.prof.${S1:-115} --minus $P/$1.prof.${S0:-75} --elf $2 --top 1 | grep -E "^  thread" | awk '{print $2}' | tr -d :); do
  python3 $WT/tools/vita_profile.py $P/$1.prof.${S1:-115} --minus $P/$1.prof.${S0:-75} --elf $2 --thread $t --top 40 > $P/$1.t$t.txt
  grep -q "sceGxmDraw" <(sed -n 2,4p $P/$1.t$t.txt) && { R=$t; break; }
done
w=$(awk '/total weight/{print $3}' $P/$1.t$R.txt)
gw=$(python3 $WT/tools/vita_profile.py $P/$1.prof.${S1:-115} --minus $P/$1.prof.${S0:-75} --elf $2 --busiest --top 1 | awk '/total weight/{print $3}')
echo "$1: frames $f0..$f1 ($((f1-f0))), render thread $R weight $(python3 -c "print('%.3f M a frame' % ($w/1e6/($f1-$f0)))"), busiest (game) $(python3 -c "print('%.3f M a frame' % ($gw/1e6/($f1-$f0)))")"
