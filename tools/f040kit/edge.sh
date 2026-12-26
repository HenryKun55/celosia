#!/bin/bash
# edge.sh <vpk> <name> <tree> <agro dx> (release 0.4.0): Wander put 6 units west of x = -150 (variation 2, no ground east of it), steered to Agro past
# the line: the stage rule asks for variation 0 in nearly every run. 85 s. -> <name>.verdict
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit; V=$1; N=$2; T=$3; D=$4; shift 4
SHOTS_FROM=50 SHOTS_EVERY=3 bash route.sh $V $N $T 85 "" "SOTC_TELEPORT=2000:${WX:-148},0,166,0,$D,0h120" SOTC_RIDE_STEER=2130 SOTC_POS_LOG=10 "$@"
{ echo "$N: unh $(grep -ac Unhandled runs/$N/err.txt) notfinite $(grep -ac 'NOT FINITE' runs/$N/err.txt)"; grep -a '\[ride\].*mounted\|a walker held\|NOT FINITE' runs/$N/err.txt | cut -c1-230; awk '/^\[pos\] frame/&&$3>=2000' runs/$N/err.txt | awk 'NR%15==1{print $3,$9,$10,$11,"horse",$17,$18,$19}' | head -7; } > $N.verdict
