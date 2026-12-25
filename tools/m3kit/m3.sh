#!/bin/bash
# m3.sh <vpk> <name> <tree> <route> <language setting> [KEY=VAL ...] (round M3, docs/m3.md): the round's Vita3K proofs, each
# through route.sh (Load Game from the console card copy, 240 MHz, v3klock + slot). Language setting: 1 pt-BR, 2 English,
# 12 ja. Settings: the console's, plus M3S="key=value ..." lines. Routes:
#  pages:   the pause map's Options; every category opened in turn, each page walked down (shots every second).
#  map:     in play: Triangle (Jump, the game's own button) logged; the pause map's Options, Control mapping, Cross on Jump,
#           Square (the capture: Jump on Square, Attack gets Triangle), the drawing; back to play; Square (now Jump) and
#           Triangle (now Attack) logged; a rear quarter.
#  gyro:    in play with gyro_mode=1 (Always): GYRO_LEFT / RIGHT / UP / DOWN held 2 s each (the scripted rate): the camera
#           turns (shots every second); then the same with the Controls page's gyro Off (logged: no turn).
#  restart: the Game page: Skip intro on (the marker bright, the page's foot), Return: the restart page, Restart now: the app
#           starts again (a second boot in the log), its logo screen without the hold.
#  tour:    the pause map, the categories, every page (Controls scrolled to its end): one language's look.
#  resume:  SOTC_M3_RESUME_AT=60 (a resume at 60 s): with pause_on_suspend=1 the pause map opens by itself.
#  cycle:   SOTC_M3_CYCLE=40: in play, every port row steps live, one each 40 reads (logged), shots every 2 s.
# -> runs/<name>/, its [m2] / [m3] lines in runs/<name>/m3.txt
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit
cd $K
V=$1; N=$2; T=$3; R=$4; LS=$5; shift 5
sed "s/^language=.*/language=$LS/" $K/settings-console.cfg > $K/settings-$N.cfg
for kv in $M3S; do
  k=${kv%%=*}
  grep -v "^$k=" $K/settings-$N.cfg > $K/settings-$N.tmp; mv $K/settings-$N.tmp $K/settings-$N.cfg
  echo "$kv" >> $K/settings-$N.cfg
done
export SETTINGS=$K/settings-$N.cfg
D6=""; for d in 1 2 3 4 5 6; do D6="$D6;+40v:DOWN:6"; done
OPT="+900v@7:START:12;+240v:CROSS:8"   # the pause map, its Options: the categories
case $R in
  pages)
    P=""
    for k in 1 2 3 4 5 6 7; do
      P="$P;+120v:CROSS:8"
      for d in $(seq 1 ${ROWS:-14}); do P="$P;+40v:DOWN:6"; done
      P="$P;+60v:TRIANGLE:8;+60v:DOWN:8"
    done
    XIN="$OPT$P;+120v:TRIANGLE:8" SHOTS_FROM=50 SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-150} "" "$@";;
  map)
    X="+700v@7:TRIANGLE:8;+120v:SQUARE:8;+60v:REAR_UL:20"
    X="$X;+200v:START:12;+240v:CROSS:8;+60v:DOWN:6;+40v:DOWN:6;+40v:DOWN:6;+40v:DOWN:6;+40v:DOWN:6;+120v:CROSS:8"  # Control mapping
    X="$X;+120v:CROSS:8;+150v:SQUARE:8"          # Jump: wait, Square
    X="$X;+150v:DOWN:6;+40v:DOWN:6;+40v:DOWN:6;+120v:CROSS:8;+120v:L1:30;+5v:TRIANGLE:8"  # Attack... (L + Triangle on the 4th)
    X="$X;+200v:DOWN:6;+60v:CROSS:8;+500v:DOWN:6"  # a capture let to time out (6 s)
    X="$X;+120v:TRIANGLE:8;+120v:TRIANGLE:8;+200v:START:12"
    X="$X;+200v:SQUARE:8;+120v:TRIANGLE:8;+120v:L1:30;+5v:TRIANGLE:8"
    XIN="$X" SHOTS_FROM=50 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 110 "" SOTC_M3_LOG=1 "$@";;
  gyro)
    X="+800v@7:GYRO_LEFT:120;+60v:GYRO_RIGHT:120;+60v:GYRO_UP:90;+60v:GYRO_DOWN:90"
    XIN="$X" SHOTS_FROM=48 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 85 "" SOTC_M3_LOG=1 "$@";;
  restart)
    # Game page: Skip intro is its row after CPU at 500 MHz (Language, Show FPS, CPU, Skip intro: DOWN x3 on the Mac; the
    # Vita adds Pause when the Vita suspends: DOWN x4)
    X="$OPT;+120v:CROSS:8;+60v:DOWN:6;+40v:DOWN:6;+40v:DOWN:6;+40v:DOWN:6;+80v:RIGHT:6;+150v:TRIANGLE:8;+150v:TRIANGLE:8;+200v:CROSS:8"
    X="$X;+300v:CROSS:8"; XIN="$X" SHOTS_FROM=50 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 170 "" SOTC_M2_DUMP=1 "$@";;
  cycle)
    XIN="+900v@7:UP:600" SHOTS_FROM=48 SHOTS_EVERY=2 bash $K/route.sh $V $N $T 140 "" SOTC_M3_CYCLE=40 "$@";;
  tour)
    # every page of one language: the pause map (the game's replaced textures), the categories, then R1 through the 7 pages
    # (the Controls page also scrolled down to its gyro / buttons / touch rows); a shot every second
    P="+900v@7:START:12;+240v:CROSS:8;+150v:CROSS:8"
    for k in 1 2 3 4; do P="$P;+120v:R1:8"; done
    for d in $(seq 1 26); do P="$P;+12v:DOWN:4"; done
    P="$P;+120v:R1:8;+120v:R1:8;+120v:TRIANGLE:8;+90v:TRIANGLE:8"
    XIN="$P" SHOTS_FROM=50 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 110 "" "$@";;
  resume)
    # Pause when the Vita suspends (M3S="pause_on_suspend=1"): SOTC_M3_RESUME_AT=60 as a resume at 60 s: the pause map opens
    XIN="+900v@7:UP:60" SHOTS_FROM=50 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 75 "" SOTC_M3_RESUME_AT=60 "$@";;
  *) echo "m3.sh: pages|map|gyro|restart|cycle|resume|tour" >&2; exit 2;;
esac
grep -a "^\[m2\]\|^\[m3\]\|^\[l1\]" runs/$N/err.txt > runs/$N/m3.txt
echo "$N: $(wc -l < runs/$N/m3.txt) [m2]/[m3] lines; unh $(grep -ac Unhandled runs/$N/err.txt)" >> $K/val.log
