#!/bin/bash
# save.sh <B> [tree fc] (release 0.4.0): Valus killed, the save prompt answered Yes over the first file (mg11-kit's in_bosssave.txt),
# the tree's COPY of the card kept (runs/save_<B>/card.ps2), then Load Game from that card (saveload_<B>).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
R=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit
cd $W; . ./seen.inc; B=$1; T=${2:-fc}; V=$W/$B.vpk; rm -f save-$B.done
seen $T
IN="$(cat $R/in_bosssave.txt)" MCD=$W/Mcd001-console.ps2 KEEPCARD=1 SETTINGS=$W/settings-console.cfg SHOTS_FROM=60 SHOTS_EVERY=4 MHZ=240 NOSND=1 T3=$T \
  bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $V save_$B 440 "SOTC_TELEPORT=$(cat $R/tp_bossn.txt)" SOTC_TELEPORT_PROBE_BOSS=1 \
  SOTC_POS_LOG=60 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > $W/save_$B.out 2>&1
[ -f runs/save_$B/card.ps2 ] && MCD=$W/runs/save_$B/card.ps2 XIN="+900v@7:WAIT:1" SHOTS_FROM=14 SHOTS_EVERY=2 bash route.sh $V saveload_$B $T 90 ""
{ cmp -s Mcd001-console.ps2 runs/save_$B/card.ps2 && echo "card UNCHANGED" || echo "card written"
  for r in save saveload; do echo "$r: unh $(grep -ac Unhandled runs/${r}_$B/err.txt) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' runs/${r}_$B/err.txt | grep -oE '[0-9]+$' | tail -1)"; done; } > save-$B.verdict
touch save-$B.done
