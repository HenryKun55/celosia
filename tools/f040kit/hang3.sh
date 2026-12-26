#!/bin/bash
# hang2.sh <vpk> <name> [tree] (release 0.4.0): the fresh R1 wall grab with proof that Wander HOLDS the wall. The scripted stick is
# relative to the camera, whose angle differs from run to run: grab.sh's Wander (HELD) and hang.sh's often walk past the vines and
# never grab. Here Agro is put behind the wall and the stick is steered toward him (SOTC_RIDE_STEER, closed loop), so Wander walks
# straight into the vines whatever the camera does; then TRIANGLE (jump) and R1 held. A shot every second, [pos] every 5 frames.
# Verdict: "attached" = [pos] lines in the wall's local reading (|p| < 2) or, in world places, above the ground at the wall
# (y > 5.5); THROWN when a world line is > 30 from the wall's spot.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; . ./seen.inc
V=$1; N=$2; T=${3:-fa}; case $V in /*) ;; *) V=$W/$V;; esac
seen $T ${SEENV:-0.4.0}
G=${G:-"2230:TRIANGLE:8;2234:R1:700"}
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;$G"
export IN MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg SHOTS_FROM=${SHOTS_FROM:-50} SHOTS_EVERY=1 MHZ=240 NOSND=1 T3=$T
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $V $N ${SECS:-90} "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,${AG:--7,0}h60" \
  SOTC_RIDE_STEER=2105 SOTC_POS_LOG=5 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > $W/$N.out 2>&1
awk '/^\[pos\] frame/ && NF >= 19 && ($9 != 0 || $10 != 0 || $11 != 0) && $3 >= 2230 && $3 < 2930 { if ($9*$9+$10*$10+$11*$11 < 4) { loc++; if (!f) f=$3; l=$3; next } n++
  d=sqrt(($9+301.07)^2+($10-3.62)^2+($11-288.05)^2); if (d>m) m=d; if ($10>top) top=$10 }
  END { printf "%s: attached in %d lines (frames %d-%d), %d world lines, highest %.1f, farthest %.1f\n", (m>30)?"THROWN":(loc>20?"ATTACHED":"NOT ATTACHED"), loc, f, l, n, top, m }' runs/$N/err.txt > $N.verdict
echo "unh $(grep -ac Unhandled runs/$N/err.txt)" >> $N.verdict; cat $N.verdict
