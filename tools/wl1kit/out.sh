#!/bin/bash
# out.sh <vpk> <name> <secs> "<x>,<z>;<x>,<z>.." [KEY=VAL ..] (round WL1): NO teleport: Load Game, Agro mounted in the shrine where the
# save puts them (SOTC_RIDE_STEER), then ridden through the places given (SOTC_WL1_PATH). -> <name>.verdict: the variation's changes
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; case $1 in /*) V=$1;; *) V=$K/$1;; esac; N=$2; S=$3; P=$4; shift 4
IN0="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
for try in 1 2 3; do # (until he mounts: at a low frame rate the steering can miss Agro)
FULLIN="$IN0" SHOTS_FROM=60 SHOTS_EVERY=${EVERY:-5} bash route.sh $V $N fa $S "" SOTC_RIDE_STEER=${STEER:-1800} "SOTC_WL1_PATH=$P" SOTC_POS_LOG=30 "$@"
E=runs/$N/err.txt; grep -aq "\[ride\].*mounted" $E && break; echo "$N: try $try: not mounted" >> void.txt; done
{ echo "$N: $(tail -1 $N.out) | teleports $(grep -ac '\[teleport\]' $E) rule $(grep -ac 'variation asked for' $E) notfinite $(grep -ac 'NOT FINITE' $E) watch $(grep -ac '\[wl1w\] frame' $E)"
  grep -a '\[ride\].*mounted\|\[wl1\]\|NOT FINITE\|a place again\|\[stage\].*held' $E | cut -c1-230 | head -30; } > $N.verdict
