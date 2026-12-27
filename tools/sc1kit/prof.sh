#!/bin/bash
# prof.sh <build> <route: shrine|forest|ride|boss> <run name> <tree> [KEY=VAL ...] (round HV1, from DX1): one run of <build>.vpk with Vita3K's sampling profiler
# (guest cycles by pc) on, 240 MHz, 3 cores, the console card and settings; the profile's window is SNAPS (two seconds; default by route), the run
# ends 6 s after it. PROFOFF=1: no profiler (a timing run). -> runs/<name>/, prof/<name>.prof.<s>, prof/<name>.rank.txt (the game thread's functions)
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
K=$SC/sc1-kit; SH=$SC/shared
cd $K; . ./seen.inc; mkdir -p prof
B=$1; RT=$2; N=$3; T=$4; shift 4
LOAD="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
X=()
case $RT in
  shrine) IN="$LOAD"; SN=${SNAPS:-"70 110"};;
  forest)
    IN="$LOAD;2090:R1:1400;2095:LS_UP:1400"
    for f in 2110 2170 2230 2290 2350 2410 2470 2530 2590; do IN="$IN;$f:TRIANGLE:6"; done
    for k in 0 1 2 3 4 5; do b=$((3600 + k * 1200)); IN="$IN;$b:LS_DOWN:500;$((b + 520)):LS_LEFT:300;$((b + 840)):LS_RIGHT:300"; done
    X=("SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" SOTC_RIDE_STEER=99999); SN=${SNAPS:-"130 170"};;
  ride) IN="$(cat in_ride.txt)"; X=("SOTC_TELEPORT=$(cat tp_ride.txt)" SOTC_RIDE_STEER=2130); SN=${SNAPS:-"120 160"};;
  boss) IN="$(cat $SC/mg11-kit/in_bossn2.txt)"; X=("SOTC_TELEPORT=$(cat $SC/mg11-kit/tp_bossn.txt)" SOTC_TELEPORT_PROBE_BOSS=1); SN=${SNAPS:-"150 200"};;
  *) echo "route?" >&2; exit 2;;
esac
set -- "$@"; A=${SN%% *}; E=${SN##* }
seen $T 0.5.0
export IN MCD=$K/Mcd001-console.ps2 SETTINGS=${SETTINGS:-$K/settings-console.cfg} SHOTS_FROM=${SHOTS_FROM:-40} SHOTS_EVERY=${SHOTS_EVERY:-15} MHZ=240 T3=$T NOSND=${NOSND-1}
[ -n "$PROFOFF" ] || export PROF=$K/prof/$N.prof PROF_SNAPS="$SN"
bash $SH/v3klock.sh bash $SH/slot.sh bash $K/v3k.sh $K/$B.vpk $N $((E + 6)) "${X[@]}" SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_FRAME_LOG_ALL=1 SOTC_POS_LOG=60 "$@" > $N.out 2>&1
echo "$N: unh $(grep -ac Unhandled runs/$N/err.txt) last frame $(grep -aoE '\[frame\] (each |slow )?[0-9]+' runs/$N/err.txt | grep -oE '[0-9]+$' | tail -1) load $(awk '{print $(NF-2)}' runs/$N/load.txt | tr -d , | sort -n | tail -1)" >> $N.out
[ -n "$PROFOFF" ] || python3 rank.py $B $N $A $E >> $N.out 2>&1
touch $N.done
