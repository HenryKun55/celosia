#!/bin/bash
# menu.sh <vpk> <name> <tree> title|pause|select2 [KEY=VAL ...] (round M1): the port settings reached from the game's Options screen.
#  title:   the title menu's Options (DOWN, CROSS), SQUARE (the port's menu opens over it), DOWN to "Show FPS", CROSS (off,
#           saved), CIRCLE (closed: the game's Options again, cursor where it was), DOWN (the game's cursor moves: input back);
#           shots every second from 18 s.
#  pause:   Load Game from the console card copy, SELECT twice (0.2 s apart: nothing opens), START (the pause map), CROSS
#           (Options), SQUARE (the port's menu), CIRCLE (back to the game's Options), CIRCLE (the game's own Back: the map);
#           SETTINGS=<file> e.g. the title run's settings.end.cfg (persistence: show_fps=0 from the boot on).
#  select2: like pause up to the two SELECTs, with SOTC_M1_SELECT2=1 (the testers' switch: Select x2 opens the menu).
# Each through route.sh (240 MHz, muted, v3klock + slot). -> runs/<name>/
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m1-kit
cd $K
V=$1; N=$2; T=$3; R=$4; shift 4
BOOT="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12"
case $R in
  title)
    FULLIN="$BOOT;@121fe14=121fe18:WAIT;+60v:DOWN:8;+60v:CROSS:8;+300v:SQUARE:8;+240v:DOWN:8;+120v:CROSS:8;+240v:CIRCLE:8;+300v:DOWN:8" \
      SHOTS_FROM=18 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 48 "" "$@";;
  pause)
    XIN="+900v@7:SELECT:6;+12v:SELECT:6;+300v:START:12;+240v:CROSS:8;+300v:SQUARE:8;+300v:CIRCLE:8;+300v:CIRCLE:8" \
      SHOTS_FROM=50 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 95 "" "$@";;
  select2)
    XIN="+900v@7:SELECT:6;+12v:SELECT:6;+300v:CIRCLE:8" SHOTS_FROM=50 SHOTS_EVERY=1 bash $K/route.sh $V $N $T 75 "" SOTC_M1_SELECT2=1 "$@";;
  *) echo "menu.sh: title|pause|select2" >&2; exit 2;;
esac
grep -a "^\[m1\]\|\[input\] entry .* pressed" runs/$N/err.txt > runs/$N/m1.txt
echo "$N: $(grep -c 'opened' runs/$N/m1.txt) opened, $(grep -c 'closed' runs/$N/m1.txt) closed; unh $(grep -ac Unhandled runs/$N/err.txt); show_fps at the end: $(grep show_fps runs/$N/settings.end.cfg)" >> $K/val.log
