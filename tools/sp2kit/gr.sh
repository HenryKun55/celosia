#!/bin/bash
# gr.sh <vpk> <name> [secs] [tree] [KEY=VAL ...] (round SP2): MG10's R1 wall-grab route (grab.sh's inputs and teleport; the R1
# forest) with extra env; the grab verdict as grab.sh's (HELD: no [pos] player line after frame 2090 farther than 30 units
# from the wall's spot) -> <name>.verdict; frame log summary of the frames after 2400 (game / busy / frame ms medians, joins
# move) -> <name>.sum. Takes shared/v3klock.sh itself.
W=@KIT@
cd $W; . ./seen.inc
B=$1; N=$2; S=${3:-240}; T=${4:-sp2}; shift 4
V=$B; case $V in /*) ;; *) V=$W/$V;; esac
seen $T
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;2090:R1:1400"
for f in 2110 2170 2230 2290 2350 2410 2470 2530 2590; do IN="$IN;$f:TRIANGLE:6"; done
IN="$IN;2095:LS_UP:200"
export IN MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-30} MHZ=${MHZ:-222} NOSND=1 T3=$T
bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/v3klock.sh bash $W/v3k.sh $V $N $S \
  "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" SOTC_RIDE_STEER=99999 SOTC_POS_LOG=30 SOTC_AUDIO_LOG=0 \
  SOTC_FRAME_LOG=1 SOTC_VITA_EAT_USER_MB=89 "$@" > $W/$N.out 2>&1
E=$W/runs/$N/err.txt
awk '/^\[pos\] frame/ { f=$3; if (f < 2090) next; x=$9; y=$10; z=$11;
  if (x*x+y*y+z*z < 4) { loc++; next } n++; d=sqrt((x+301.07)^2+(y-3.62)^2+(z-288.05)^2); if (d>m) {m=d; mf=f; mx=x" "y" "z} }
  END { v = (n > 0 && m <= 30) ? "HELD" : "THROWN"; printf "%s: %d world lines after 2090 (%d local), farthest %.1f at frame %s (%s)\n", v, n, loc, m, mf, mx }' $E > $W/$N.verdict
echo "unh $(grep -ac Unhandled $E) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1)" >> $W/$N.verdict
echo "$(date +%H:%M) gr $N ($*): $(head -1 $W/$N.verdict) | $(tail -1 $W/$N.verdict)" >> $W/val.log
