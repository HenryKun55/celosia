#!/bin/bash
# ride3.sh <vpk> <name> <tree> [KEY=VAL ..] (release 0.4.0): ride.sh's route for 150 s with [pos] every 5 frames, a shot every 4 s: does the world
# stay (no "[fx1] ... NOT FINITE") past x -150, z -166, where ride_f3 lost it at frame 3318? -> <name>.verdict
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit
cd $K; V=$1; N=$2; T=$3; shift 3
FULLIN="$(cat in_ride.txt)" SHOTS_FROM=60 SHOTS_EVERY=4 bash route.sh $V $N $T 150 "" "SOTC_TELEPORT=$(cat tp_ride.txt)" SOTC_RIDE_STEER=2130 SOTC_POS_LOG=5 "$@"
{ echo "$N: unh $(grep -ac Unhandled runs/$N/err.txt) notfinite $(grep -ac 'NOT FINITE' runs/$N/err.txt)"; grep -a '\[ride\].*mounted\|a walker held\|NOT FINITE' runs/$N/err.txt | cut -c1-260; } > $N.verdict
