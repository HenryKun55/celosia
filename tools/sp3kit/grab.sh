#!/bin/bash
# grab.sh <B> [tree] [secs] (round SP3, tools/mg10kit/grab.sh of bc10eb57 on this kit): a fresh R1 vine-wall grab, GRAB1's scripted
# route: Load Game from the console card copy, Wander teleported at frame 2000 beside the first R1 tutorial wall (world (-301.07, 3.62,
# 288.05), facing it), R1 held from frame 2090, the stick up from 2095 for 200 frames, TRIANGLE every 60 frames. Verdict
# (grab-<B>.verdict): the [pos] player lines after frame 2090: HELD when none is farther than 30 units from the wall's spot (lines at
# |p| < 2, the logger's local reading while climbing, counted apart), THROWN otherwise (before GRAB1's fix: ~424 units away).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp3-kit
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
cd $K
B=$1; T=${2:-sp3}; S=${3:-240}; V=$K/$B.vpk; N=grab_$B
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;2090:R1:1400"
for f in 2110 2170 2230 2290 2350 2410 2470 2530 2590; do IN="$IN;$f:TRIANGLE:6"; done
IN="$IN;2095:LS_UP:200"
export IN MCD=$K/Mcd001-console.ps2 SETTINGS=$K/settings-console.cfg SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-10} MHZ=240 NOSND=1
bash $SC/shared/v3klock.sh bash $SC/shared/slot.sh env T3=$T bash $K/v3k.sh $V $N $S "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" \
  SOTC_RIDE_STEER=99999 SOTC_POS_LOG=30 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_VITA_EAT_USER_MB=89 > $K/$N.out 2>&1
E=runs/$N/err.txt
awk '/^\[pos\] frame/ { f=$3; if (f < 2090) next; x=$9; y=$10; z=$11;
  if (x*x+y*y+z*z < 4) { loc++; next } n++; d=sqrt((x+301.07)^2+(y-3.62)^2+(z-288.05)^2); if (d>m) {m=d; mf=f; mx=x" "y" "z} }
  END { v = (n > 0 && m <= 30) ? "HELD" : "THROWN"; printf "%s: %d world lines after 2090 (%d local), farthest %.1f at frame %s (%s)\n", v, n, loc, m, mf, mx }' $E > grab-$B.verdict
echo "unh $(grep -ac Unhandled $E) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1)" >> grab-$B.verdict
touch grab-$B.done
