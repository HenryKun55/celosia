#!/bin/bash
# soak.sh <vpk> <name> <tree> [cycles (12)] [KEY=VAL ...] (round M2 crash check): Load Game from the console card copy, AUDIO ON
# (SND=1), pt-BR, 240 MHz; then <cycles> times: walk 5 s, START (the pause map), CROSS (Options), CROSS (Game page), DOWN x3,
# R1 x3 (Sound), DOWN, RIGHT, LEFT, R1 (Controls), DOWN x4, L1 x4, TRIANGLE (categories), TRIANGLE (the game's Back), START
# (back to play). ~75 s a cycle; shots every 30 s. -> runs/<name>/ (route.sh)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m2-kit
cd $K
V=$1; N=$2; T=$3; C=${4:-12}
shift 3; [ $# -gt 0 ] && shift
sed "s/^language=.*/language=1/" $K/settings-console.cfg > $K/settings-$N.cfg
export SETTINGS=$K/settings-$N.cfg
X="+900v@7:LS_UP:200"
for ((c = 0; c < C; c++)); do
  X="$X;+300v:LS_UP:300;+400v:START:12;+240v:CROSS:8;+180v:CROSS:8;+60v:DOWN:6;+60v:DOWN:6;+60v:DOWN:6;+90v:R1:8;+90v:R1:8;+90v:R1:8"
  X="$X;+60v:DOWN:6;+60v:RIGHT:6;+60v:LEFT:6;+90v:R1:8;+60v:DOWN:6;+60v:DOWN:6;+60v:DOWN:6;+60v:DOWN:6;+60v:L1:8;+60v:L1:8;+60v:L1:8;+60v:L1:8"
  X="$X;+120v:TRIANGLE:8;+180v:TRIANGLE:8;+240v:START:12"
done
XIN="$X" SND=1 SHOTS_FROM=60 SHOTS_EVERY=30 bash $K/route.sh $V $N $T $((120 + C * 75)) "" "$@"
