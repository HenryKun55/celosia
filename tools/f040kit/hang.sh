#!/bin/bash
# hang.sh <vpk> <name> [tree] (release 0.4.0): the fresh R1 wall grab with proof that Wander HOLDS the wall. grab.sh's route presses
# TRIANGLE every second, which lets go of the wall again, and its shots start later than the grab; here TRIANGLE only at 2110 and
# 2170, R1 kept, the stick up, a shot every second from 50 s, [pos] every 5 frames.
# Verdict: "attached" = [pos] lines in the wall's local reading (|p| < 2); THROWN when a world line is > 30 from the wall's spot.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; . ./seen.inc
V=$1; N=$2; T=${3:-fa}; case $V in /*) ;; *) V=$W/$V;; esac
seen $T
G=${G:-"2090:R1:1400;2095:LS_UP:200;2110:TRIANGLE:6;2170:TRIANGLE:6;2400:LS_UP:600"}
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;$G"
export IN MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg SHOTS_FROM=${SHOTS_FROM:-50} SHOTS_EVERY=1 MHZ=240 NOSND=1 T3=$T
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $V $N ${SECS:-90} "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" \
  SOTC_RIDE_STEER=99999 SOTC_POS_LOG=5 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > $W/$N.out 2>&1
awk '/^\[pos\] frame/ && NF >= 19 && ($9 != 0 || $10 != 0 || $11 != 0) && $3 >= 2105 && $3 < 3490 { if ($9*$9+$10*$10+$11*$11 < 4) { loc++; if (!f) f=$3; l=$3; next } n++
  d=sqrt(($9+301.07)^2+($10-3.62)^2+($11-288.05)^2); if (d>m) m=d; if ($10>top) top=$10 }
  END { printf "%s: attached in %d lines (frames %d-%d), %d world lines, highest %.1f, farthest %.1f\n", (m>30)?"THROWN":(loc>20?"ATTACHED":"NOT ATTACHED"), loc, f, l, n, top, m }' runs/$N/err.txt > $N.verdict
echo "unh $(grep -ac Unhandled runs/$N/err.txt)" >> $N.verdict; cat $N.verdict
