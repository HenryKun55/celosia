#!/bin/bash
# scenes.sh <B> [tree] (round MG11): the pictures NB51 asked the merge to look at that the boss / grab routes do not show:
#   lake6_<B>: tools/valkit's lake6 route (in_lake6.txt, SOTC_TELEPORT=2000:boss4 SOTC_TELEPORT_HOLD=600): Avion's lake, Wander
#              swimming (water drawing, the water search IsWaterSurfaceExistAround, underwater refraction), 200 s
#   ride7_<B>: tools/valkit's ride7 route (in_ride7.txt, tp_ride7.txt, SOTC_RIDE_STEER=2130): Wander mounts Agro and rides the plain
#              (Agro, Wander's mantle in the wind), 200 s
# Load Game from the console card copy, 240 MHz, muted, shots every 10 s from 40 s, under shared/v3klock.sh + shared/slot.sh.
# -> scenes-<B>.out (unh / last frame / [pos] lines per run), scenes-<B>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a83d01645e5d6016e; VK=$WT/tools/valkit
cd $W; . ./seen.inc
B=$1; T=${2:-sp7}; V=$W/$B.vpk; O=$W/scenes-$B.out
rm -f scenes-$B.done; : > $O
seen $T
run() { bash $SH/v3klock.sh bash $SH/slot.sh env T3=$T MHZ=240 NOSND=1 SHOTS_FROM=40 SHOTS_EVERY=10 MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg bash $W/v3k.sh "$@"; }
sum() { E=runs/$1/err.txt; echo "== $1: unh $(grep -ac Unhandled $E), last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1), last pos $(grep -a '^\[pos\] frame' $E | tail -1 | cut -c1-120)" >> $O; }
echo "$(date +%H:%M) lake6_$B (tree $T)" >> val.log
IN="$(cat $VK/in_lake6.txt)" run $V lake6_$B 200 SOTC_TELEPORT=2000:boss4 SOTC_TELEPORT_HOLD=600 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=60 > lake6_$B.out 2>&1
sum lake6_$B
[ -f stop ] || { echo "$(date +%H:%M) ride7_$B (tree $T)" >> val.log
  IN="$(cat $VK/in_ride7.txt)" run $V ride7_$B 200 "SOTC_TELEPORT=$(cat $VK/tp_ride7.txt)" SOTC_RIDE_STEER=2130 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=60 > ride7_$B.out 2>&1
  sum ride7_$B; }
touch scenes-$B.done
