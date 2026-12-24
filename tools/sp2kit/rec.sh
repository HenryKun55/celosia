#!/bin/bash
# rec.sh <vpk> <name> [secs] [tree] (round SP2): an input recording (SOTC_INPUT_RECORD) of MG10's R1 wall-grab route (grab.sh's
# inputs and teleport, SOTC_REC_ROUTE=1 so the teleport runs with the recorder on): Load Game from the console card copy, Wander
# put beside the first R1 tutorial wall at frame 2000, R1 held from 2090, the stick up, TRIANGLE every 60 frames. The recording
# (+ its .mcd / .settings.cfg) is copied to rec/<name>.txt*. Run inside nothing: it takes shared/v3klock.sh itself.
W=@KIT@
cd $W; . ./seen.inc
B=$1; N=$2; S=${3:-200}; T=${4:-sp2}; V=$B
case $V in /*) ;; *) V=$W/$V;; esac
seen $T
D=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/fs/ux0/data/celosia
rm -rf $D/rec; mkdir -p $D/rec $W/rec
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;2090:R1:1400"
for f in 2110 2170 2230 2290 2350 2410 2470 2530 2590; do IN="$IN;$f:TRIANGLE:6"; done
IN="$IN;2095:LS_UP:200"
export IN MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg SHOTS_FROM=60 SHOTS_EVERY=20 MHZ=${MHZ:-222} NOSND=1 T3=$T
bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/v3klock.sh bash $W/v3k.sh $V $N $S \
  "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" SOTC_REC_ROUTE=1 SOTC_INPUT_RECORD=ux0:data/celosia/rec/$N.txt \
  SOTC_RIDE_STEER=99999 SOTC_POS_LOG=30 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_VITA_EAT_USER_MB=89 > $W/$N.out 2>&1
for x in "" .mcd .settings.cfg; do cp $D/rec/$N.txt$x $W/rec/ 2>/dev/null; done
echo "rec $N: $(wc -l < $W/rec/$N.txt 2>/dev/null) lines, $(grep -c '^T ' $W/rec/$N.txt 2>/dev/null) ticks; $(ls $W/rec/$N.txt* 2>/dev/null | wc -l | tr -d ' ') files" | tee -a $W/val.log
