#!/bin/bash
# hang.sh <vpk> <name> [input entries] (round X1): a fresh R1 grab that has to HANG. grab.sh's route pushes the stick up (relative to the
# camera), Wander slides along the vines into a corner and never holds on: its HELD says only that he was not thrown away. Here he is
# walks right into the same vine wall (he faces the door beside it), jumps (TRIANGLE) and holds R1; then the stick up climbs.
# Verdict: the player's height ([pos], every 5 frames; ground 3.3-3.7 there). Shots every second. -> runs/<name>/, <name>.verdict
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; . ./seen.inc
V=$1; N=$2; T=x1a; case $V in /*) ;; *) V=$W/$V;; esac
seen $T
G=${3:-"2100:LS_RIGHT:70;2150:TRIANGLE:8;2156:R1:900;2300:LS_UP:300"}
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;$G"
export IN MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg SHOTS_FROM=56 SHOTS_EVERY=1 MHZ=240 NOSND=1 T3=$T
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $V $N ${SECS:-90} "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" \
  SOTC_RIDE_STEER=99999 SOTC_POS_LOG=5 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > $W/$N.out 2>&1
awk '/^\[pos\] frame/ && $3 >= 2090 && $3 < 3000 { if ($9*$9+$10*$10+$11*$11 < 4) { loc++; next } n++; if ($10 > top) { top=$10; f=$3 } if ($10 > 6) up++ }
  END { printf "highest %.1f at frame %s; above 6 in %d of %d world lines (%d local)\n", top, f, up, n, loc }' runs/$N/err.txt > $N.verdict
echo "unh $(grep -ac Unhandled runs/$N/err.txt)" >> $N.verdict
cat $N.verdict
