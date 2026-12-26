#!/bin/bash
# boss.sh <vpk> <name> [KEY=VAL ...] (round X1): Valus (NB10's route, tools/valkit/in_bossn2.txt and mg11-kit's tp_bossn.txt): Load Game,
# the first colossus woken, Wander put on him with R1 held and the sword stabbing. SECS (400), shots every 4 s from 60 s. -> runs/<name>/
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
R=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit
cd $W; . ./seen.inc
V=$1; N=$2; shift 2; case $V in /*) ;; *) V=$W/$V;; esac
seen x1a
export IN="$(cat $R/in_bossn2.txt)" MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg SHOTS_FROM=60 SHOTS_EVERY=4 MHZ=240 NOSND=1 T3=x1a
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $V $N ${SECS:-400} "SOTC_TELEPORT=$(cat $R/tp_bossn.txt)" SOTC_TELEPORT_PROBE_BOSS=1 \
  SOTC_POS_LOG=60 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 "$@" > $W/$N.out 2>&1
E=runs/$N/err.txt
echo "$(date +%H:%M) $N: $(grep -a '^\[x1\] shaders at boot' $E | cut -c6-150) | in play $(grep -ac 'AFTER the renderer' $E) | unh $(grep -ac Unhandled $E) | last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1)" | tee $N.verdict
