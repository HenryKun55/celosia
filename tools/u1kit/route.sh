#!/bin/bash
# route.sh <vpk> <name> <tree> <secs> <bursts "s s .."> [KEY=VAL ...] (round M2): Load Game from the console card copy (or $MCD), 240 MHz,
# muted, shots every SHOTS_EVERY (10) s from SHOTS_FROM (40) s, 12-capture bursts at the given seconds (after the tree's Vita3K
# appears), IN = the Load Game inputs plus $XIN (more input entries), the env given; under shared/v3klock.sh + shared/slot.sh.
# NOTES=<version> for the notes-seen file (0.3.0). -> runs/<name>/, <name>.out
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/u1-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; . ./seen.inc
V=$1; N=$2; T=$3; S=$4; BU=$5; shift 5
seen $T ${NOTES:-0.3.0}
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
[ -n "$XIN" ] && IN="$IN;$XIN"
[ -n "$FULLIN" ] && IN="$FULLIN"
for at in $BU; do ( bash burst.sh $N $T $at 12 ) & done
[ -n "$VID" ] && ( bash vid.sh $N $T $VID ) & # (M1: VID="<at s> <secs>": the window as video, vid.sh)
export IN MCD=${MCD:-$W/Mcd001-console.ps2} SETTINGS=${SETTINGS:-$W/settings-console.cfg} SHOTS_FROM=${SHOTS_FROM:-40} SHOTS_EVERY=${SHOTS_EVERY:-10} MHZ=${MHZ:-240} T3=$T; [ "$SND" = 1 ] || export NOSND=1 # (SND=1: audio on, no PS2X_NO_SPU2_AUDIO)
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $V $N $S SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 "$@" > $W/$N.out 2>&1
wait
E=runs/$N/err.txt
echo "$N: unh $(grep -ac Unhandled $E) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1)" >> $W/$N.out
