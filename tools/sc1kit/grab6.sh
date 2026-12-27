#!/bin/bash
# grab6.sh <build> <name> <tree> [KEY=VAL ...] (round HV1, tools/dx1kit/grab6.sh on this kit): the fresh R1 wall grab: SOTC_GRAB_AT steers Wander
# to the vines' foot by the camera's real direction, turns him to the wall, TRIANGLE + R1 for 200 frames; 6 tries a run.
# -> runs/<name>, <name>.verdict (a line a try; VOID = never got there, not a miss).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sc1-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; . ./seen.inc
B=$1; N=$2; T=$3; shift 3
seen $T ${SEENV:-0.5.0}
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
export IN MCD=$W/Mcd001-console.ps2 SETTINGS=${SETTINGS:-$W/settings-haze.cfg} SHOTS_FROM=60 SHOTS_EVERY=${SHOTS_EVERY:-4} MHZ=240 NOSND=${NOSND-1} T3=$T
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $W/$B.vpk $N ${SECS:-180} "SOTC_TELEPORT=${WARP:-2000}:301.07,3.62,-288.05,3.14159,10.94,11.56h60" \
  SOTC_GRAB_AT=${AT:-$((${WARP:-2000} + 105)),-299.0,289.4,-290,290.5,6} SOTC_POS_LOG=5 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 "$@" > $N.out 2>&1
{ grep -a '^\[grab\]' runs/$N/err.txt; echo "unh $(grep -ac Unhandled runs/$N/err.txt)"; } > $N.verdict
