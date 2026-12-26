#!/bin/bash
# cycle.sh <vpk> <name> <secs> <mode> [KEY=VAL ..] (round WL1): f040kit's edge.sh, riding: the ride's teleport to the plain, Agro mounted,
# then the variation 2 -> 0 change forced over and over (SOTC_WL1_CYCLE; mode 1: where the horse is, mode 2: at x = -154, z -165.9,
# the place of ride_f3). A shot every 5 s from 60 s. -> <name>.verdict
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; case $1 in /*) V=$1;; *) V=$K/$1;; esac; N=$2; S=$3; M=$4; shift 4
# modes 2 and 3 steer by themselves: only the menus' input; mode 1 keeps f040kit's ride
IN="$(cat in_ride.txt)"; [ $M -ge 2 ] && IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
for try in 1 2 3; do # (until he mounts: at a low frame rate the steering can miss Agro)
FULLIN="$IN" SHOTS_FROM=60 SHOTS_EVERY=${EVERY:-5} bash route.sh $V $N fa $S "" "SOTC_TELEPORT=$(cat ${TP:-tp_ride.txt})" SOTC_RIDE_STEER=2130 \
  SOTC_WL1_CYCLE=${FROM:-2500},$M,${WAIT:-120}${AT:+,$AT} "$@"
E=runs/$N/err.txt; grep -aq "\[ride\].*mounted" $E && break; echo "$N: try $try: not mounted" >> void.txt; done
{ echo "$N: $(tail -1 $N.out) | cycles $(grep -ac '\[wl1\].*cycle [0-9]* done' $E) rule $(grep -ac 'variation asked for' $E) timeouts $(grep -ac 'cycle not done' $E) notfinite $(grep -ac 'NOT FINITE' $E) watch $(grep -ac '\[wl1w\] frame' $E)"
  grep -a '\[ride\].*mounted\|NOT FINITE\|a place again' $E | cut -c1-260 | head -8; } > $N.verdict
