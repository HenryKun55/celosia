#!/bin/bash
# run.sh <build> <route: tour|scan|scan2|forest|boss|ride> <name> <tree> [KEY=VAL ...] (round SQ1): one run with a [sq1] line for every frame (counts of
# the segment queries). tour: the ride's teleport, then Agro through places all over the plain; scan / scan2: a teleport to another place of the map every
# 130 frames (each brings its area in). -> runs/<name>/, <name>.sq1 (sq1.py)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K
B=$1; RT=$2; N=$3; T=$4; shift 4
MENU="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
case $RT in
  tour) echo "$MENU" > in_menu.txt
    P="-230,-36;-233,260;0,252;250,250;480,120;480,-150;250,-300;0,-300;-180,-333;-400,-100;-480,200;-250,480;100,500;400,480"
    set -- "SOTC_WL1_PATH=$P;$P" SOTC_RIDE_STEER=2130 SOTC_WL1_GAIT=20,20 "$@"; R=ride; IN_=in_menu.txt; E=${SECS:-420};;
  scan) echo "$MENU" > in_menu.txt; set -- "SOTC_TELEPORT_SCAN=2100,130,-1350,-1350,300,300,10,10,60" "$@"; R=shrine; E=${SECS:-460};;
  scan2) echo "$MENU" > in_menu.txt; set -- "SOTC_TELEPORT_SCAN=2100,130,-1200,-1200,300,300,9,9,60" "$@"; R=shrine; E=${SECS:-420};;
  *) R=$RT; E=${SECS:-260};;
esac
[ -n "$IN_" ] && { cp in_ride.txt in_ride.keep; cp $IN_ in_ride.txt; }
PROFOFF=1 NOSND= SETTINGS=$K/settings-haze.cfg SHOTS_EVERY=${EVERY:-8} SHOTS_FROM=60 SNAPS="60 $E" bash prof.sh $B $R $N $T SOTC_SQ1_ALL=${ALL:-1} SOTC_POS_LOG=60 "$@"
[ -n "$IN_" ] && mv in_ride.keep in_ride.txt
python3 sq1.py runs/$N/err.txt > $N.sq1 2>&1
