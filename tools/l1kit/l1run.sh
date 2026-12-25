#!/bin/bash
# l1run.sh <B> <language setting> <route> <secs> [tree] (round L1): one Vita3K run of <kit>/<B>.vpk with the options menu's Language
# at that setting (0 auto, 1 pt-BR, 2 English, 3 es, 4 fr, 5 de, 6 it, 7 ru, 8 tr, 9 id, 10 vi, 11 zh-Hans, 12 ja, 13 ko, 14 hi,
# 15 bn, 16 ar, 17 ur), a copy of the console card, window shots in runs/<name>/. Routes:
#   title   the logos, the title menu (New Game / Load Game / Options), then the port's options menu (Select x2,
#           SOTC_M1_SELECT2=1) and its tabs (R), its help (Triangle)
#   load    Load Game to the shrine, then START (the pause map / items)
#   new     New Game, the opening played (its subtitles), nothing pressed after the menus
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; . ./seen.inc
B=$1; LANG_SET=$2; R=$3; S=$4; T=${5:-l1a}; N=${R}_${B}_lang${LANG_SET}${SFX}
seen $T
sed "s/^language=.*/language=$LANG_SET/" $W/settings-console.cfg > $W/settings-$N.cfg
STARTS="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12"
EXTRA=()
case $R in
  title) IN="$STARTS;+600v:SELECT:6;+20v:SELECT:6;+300v:R1:6;+300v:R1:6;+300v:TRIANGLE:6;+300v:TRIANGLE:6;+200v:R1:6;+300v:R1:6"
         EXTRA=(SOTC_M1_SELECT2=1); SHOTS_FROM=${SHOTS_FROM:-20}; SHOTS_EVERY=${SHOTS_EVERY:-4};;
  load) IN="$STARTS;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;+400v:TRIANGLE:6;+400v:CIRCLE:6"
        SHOTS_FROM=${SHOTS_FROM:-50}; SHOTS_EVERY=${SHOTS_EVERY:-5};;
  new) IN="$STARTS;+150v:UP:8;+40v:CROSS:8:r90@1466db0=1"; SHOTS_FROM=${SHOTS_FROM:-90}; SHOTS_EVERY=${SHOTS_EVERY:-4};;
  *) echo "l1run.sh: unknown route $R" >&2; exit 2;;
esac
echo "$(date +%H:%M) $N queued (tree $T)" >> val.log
export IN MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-$N.cfg SHOTS_FROM SHOTS_EVERY MHZ=240 NOSND=1 T3=$T
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $W/$B.vpk $N $S "${EXTRA[@]}" SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_VITA_EAT_USER_MB=89 > $W/$N.out 2>&1
E=runs/$N/err.txt
echo "$N: $(cat $W/$N.out | tail -1); unh $(grep -ac Unhandled $E); [l1] $(grep -a '^\[l1\]' $E | tr '\n' ' ' | cut -c1-200)" >> val.log
tail -1 val.log
