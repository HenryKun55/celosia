#!/bin/bash
# baseold.sh [tree] (round MG11): the old recording (the user's console session 15, its C / O disc-read lines) replayed by
# celosia-0.2.0 (MG10's build, before NB52's sotc_replay.cpp), 140 s: whether 0.2.0's replay gates on those lines the same way
# as sp7b's old_sp7b run (1 frame a second from tick 1, "disc reads not in step after 60 VBlanks"). -> baseold.out, baseold.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a83d01645e5d6016e
cd $W; . ./seen.inc; T=${1:-sp7}; rm -f baseold.done
D=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/fs/ux0/data/celosia; R=input_19650720_040350.txt
seen $T; mkdir -p $D/rec; cp old/$R old/$R.mcd old/$R.settings.cfg $D/rec/
echo "$(date +%H:%M) baseold (tree $T, celosia-0.2.0)" >> val.log
IN=none MCD=$W/old/$R.mcd SETTINGS=$W/old/$R.settings.cfg bash $SH/v3klock.sh bash $SH/slot.sh env T3=$T MHZ=240 NOSND=1 SHOTS_FROM=40 SHOTS_EVERY=20 \
  bash $W/v3k.sh /Users/flaviohenrique/Documents/workspace/games/sotc/build/release/builds/pc3.vpk baseold 140 \
  "SOTC_INPUT_REPLAY=ux0:data/celosia/rec/$R" SOTC_REPLAY_EXIT=1 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=30 > baseold.run 2>&1
rm -f $D/rec/$R $D/rec/$R.*
E=runs/baseold/err.txt
{ echo "== baseold: unh $(grep -ac Unhandled $E), last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1), $(grep -ac 'not in step' $E) 'not in step' lines"
  grep -a '^\[replay\]' $E | head -3 | cut -c1-200; grep -a '^\[stats\] t=' $E | tail -1; } > baseold.out
touch baseold.done
