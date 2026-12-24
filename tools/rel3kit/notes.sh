#!/bin/bash
# notes.sh <B> [tree] (round REL3): the first start of 0.3.0 for a player coming from 0.2.0 (notes_seen.txt = 0.2.0): no input, the
# console card copy and settings, a shot every 2 s from 4 s to 60 s, so the "what's new" screen (boot_splash.cpp: closes after 8 s)
# is caught; then notes_seen.txt must read 0.3.0. -> notes-<B>.verdict
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/rel3-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; . ./seen.inc
B=$1; T=${2:-rel3}; N=notes_$B; D=$W/trees/vita3k-celosia-$T/fs/ux0/data/celosia
seen $T 0.2.0
echo "$(date +%H:%M) $N queued (tree $T)" >> val.log
IN=none MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg SHOTS_FROM=4 SHOTS_EVERY=2 MHZ=240 NOSND=1 T3=$T \
  bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $W/$B.vpk $N 60 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > $W/$N.out 2>&1
{ echo "notes_seen.txt after: $(head -1 $D/notes_seen.txt 2>/dev/null)"
  grep -a '\[splash\]' runs/$N/err.txt | head -8
  echo "unh $(grep -ac Unhandled runs/$N/err.txt)"; } > notes-$B.verdict
cat notes-$B.verdict >> val.log
