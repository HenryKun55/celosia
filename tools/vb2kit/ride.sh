#!/bin/bash
# ride.sh <vpk> <name> <tree> [KEY=VAL ...] (round VB2): the fixed ride (console card, teleport to the plain 182, 0, 333.6 at
# frame 2000, Agro steered to and mounted, then 10 legs of LS_UP 560 VBlanks with CROSS every 40 and LS_LEFT 24), 300 s,
# the window as video from 50 s for 240 s (vid.sh), [late] log on; then flashrun.sh. -> runs/<name>/flash.txt
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vb2-kit
cd $K
V=$1; N=$2; T=$3; shift 3
FULLIN="$(cat $K/in_ride.txt)" VID="50 240" bash $K/route.sh $V $N $T 300 "" "SOTC_TELEPORT=$(cat $K/tp_ride.txt)" SOTC_RIDE_STEER=2130 SOTC_WV1_LATE_LOG=1 "$@"
bash $K/flashrun.sh $N 300 > /dev/null
touch $K/runs/$N/ride.done
