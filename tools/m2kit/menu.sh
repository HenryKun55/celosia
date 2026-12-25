#!/bin/bash
# menu.sh <vpk> <name> <tree> <route> <language setting> [KEY=VAL ...] (round M2): the options pages on the game's Options
# screen. Language setting: 1 pt-BR, 2 English, 12 ja (tools/l1kit/l1run.sh has the list). Routes:
#  title:  the title menu's Options (DOWN, CROSS): the category list; DOWN (cursor), CROSS (the Game page), DOWN (Show FPS),
#          CROSS (off: the counter goes), R1 x4 (Display, Graphics, Sound, Controls), DOWN x3, RIGHT x2 (a slider), L1,
#          TRIANGLE (the categories), TRIANGLE (the game's Back: the title menu); shots every second from 18 s.
#  pages:  the title menu's Options, then every page opened in turn (CROSS, DOWN x12 with shots, TRIANGLE, DOWN).
#  pause:  Load Game from the console card copy, START (the pause map), CROSS (Options): the categories, CROSS (Game),
#          TRIANGLE, TRIANGLE (back to the map).
#  m1:     the title menu's Options with SOTC_M2=0: round M1's list and its "Port settings" line, SQUARE opens the old menu.
# Each through route.sh (240 MHz, muted, v3klock + slot). -> runs/<name>/, its [m2] lines in runs/<name>/m2.txt
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m2-kit
cd $K
V=$1; N=$2; T=$3; R=$4; LS=$5; shift 5
sed "s/^language=.*/language=$LS/" $K/settings-console.cfg > $K/settings-$N.cfg
export SETTINGS=$K/settings-$N.cfg
BOOT="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;@121fe14=121fe18:WAIT;+60v:DOWN:8;+60v:CROSS:8"
case $R in
  title)
    FULLIN="$BOOT;+240v:DOWN:8;+90v:UP:8;+90v:CROSS:8;+120v:DOWN:8;+90v:CROSS:8;+120v:R1:8;+120v:R1:8;+120v:R1:8;+120v:R1:8;+90v:DOWN:8;+60v:DOWN:8;+60v:DOWN:8;+90v:RIGHT:8;+60v:RIGHT:8;+120v:L1:8;+120v:TRIANGLE:8;+120v:TRIANGLE:8;+240v:DOWN:8" \
      SHOTS_FROM=18 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 62 "" "$@";;
  pages)
    P=""
    for k in 1 2 3 4 5 6; do
      P="$P;+120v:CROSS:8"
      for d in 1 2 3 4 5 6 7 8 9 10 11 12; do P="$P;+40v:DOWN:6"; done
      P="$P;+60v:TRIANGLE:8;+60v:DOWN:8"
    done
    FULLIN="$BOOT$P" SHOTS_FROM=18 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 80 "" "$@";;
  pause)
    XIN="+900v@7:START:12;+240v:CROSS:8;+240v:CROSS:8;+240v:TRIANGLE:8;+240v:TRIANGLE:8" \
      SHOTS_FROM=50 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 85 "" "$@";;
  m1)
    FULLIN="$BOOT;+300v:SQUARE:8;+240v:CIRCLE:8" SHOTS_FROM=18 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 40 "" SOTC_M2=0 "$@";;
  *) echo "menu.sh: title|pages|pause|m1" >&2; exit 2;;
esac
grep -a "^\[m2\]\|^\[m1\]" runs/$N/err.txt > runs/$N/m2.txt
echo "$N: $(wc -l < runs/$N/m2.txt) [m2] lines; unh $(grep -ac Unhandled runs/$N/err.txt); show_fps at the end: $(grep show_fps runs/$N/settings.end.cfg)" >> $K/val.log
