#!/bin/bash
# forest.sh <vpk> <name> <secs> [K=V ...] (round SP7, from SP4; SP1's tools/sp1kit/forest.sh): the R1 forest route. Load Game from the console
# card copy (the shrine), at game frame 2000 Wander teleported beside the first R1 vine wall (world (-301.07, 3.62, 288.05), GRAB1 /
# MG10's grab route), R1 held from 2090 with the stick up and TRIANGLE every 60 frames (he grabs and climbs), then from 3600 the stick
# down / left / right in turns (he walks the forest floor). Console settings, MHZ (222) CORES 3, SOUND ON unless NOSND=1 (the Vita3K
# volume is 0: setup.sh), inside shared/v3klock.sh + slot.sh. Shots every 30 s. PROF=<file> PROF_SNAPS=".." pass through (Vita3K's
# sampler). T3: the tree (sp4 / sp4b).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
V=$1; N=$2; T=$3; shift 3
rm -f $K/$N.done
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;2090:R1:1400"
for f in 2110 2170 2230 2290 2350 2410 2470 2530 2590; do IN="$IN;$f:TRIANGLE:6"; done
IN="$IN;2095:LS_UP:1400"
for k in 0 1 2 3 4 5 6 7; do b=$((3600 + k * 1200)); IN="$IN;$b:LS_DOWN:500;$((b + 520)):LS_LEFT:300;$((b + 840)):LS_RIGHT:300"; done
export IN MCD=$K/Mcd001-console.ps2 SETTINGS=$K/settings-console.cfg MHZ=${MHZ:-222} SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-30} NOSND=${NOSND:-}
bash $SC/shared/v3klock.sh bash $SC/shared/slot.sh env T3=${T3:-sp7} bash $K/v3k.sh $V $N $T "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" \
  SOTC_RIDE_STEER=99999 SOTC_POS_LOG=30 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_VITA_EAT_USER_MB=89 "$@" > $K/$N.out 2>&1
touch $K/$N.done
