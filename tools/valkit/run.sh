#!/bin/bash
# run.sh <shrine|ride7|lake6> <abs vpk> <name> <secs> [KEY=VAL ...]: one run in Z3a's own Vita3K tree (222 MHz, 3 cores,
# muted: NOSND -> PS2X_NO_SPU2_AUDIO=1, audio-volume 0), Load Game from a copy of the console card.
export NOSND=${NOSND-1} # (RT2: NOSND= (empty) runs with the sound device open: the audio check)
D=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
ROUTE=(); SC=$1; VPK=$2; N=$3; SECS=$4; shift 4
export MCD=${MCD:-$D/Mcd001-console.ps2} # (a card copy; the card test passes its own)
case $SC in
  shrine) export IN="$(cat $D/in_shrine.txt)";;
  title) export IN=none;; # (GP1: the title screen left alone: its flyover over the land, the console's 10-14 fps scene)
  newplay) export IN="$(cat $D/in_newplay.txt)";; # (LD3: New Game, the opening played, not skipped)
  newplayf) export IN="$(cat $D/in_newplayf.txt)";; # (NB7: the newplay route at game frames, not VBlanks: the same menu states at any host load)
  newplayf7) export IN="$(cat $D/in_newplayf7.txt)";; # (M8: newplayf at the game frames of m7g / hp1g good openings (ld4 builds: the menus come earlier than on nb7))
  newplays) export IN="$(cat $D/in_newplays.txt)";; # (NB8: the opening, state-driven: the 4 STARTs; when the title menu is up (0x121fe14 cleared after the logos, then set again: the menu's first entry) UP to New Game, then CROSS again every 90 VBlanks until titleDemoFinishFlag 0x1466db0 is 1; nothing pressed after)
  news) export IN="$(cat $D/in_news.txt)";; # (NB8: New Game state-driven as newplays, then START 1700 VBlanks after the title is done skips the opening, START 700 VBlanks later the pause map)
  new) export IN="$(cat $D/in_new.txt)";;            # (LD3 / NG1: New Game, START at frame 2500 skips the opening)
  lake6) export IN="$(cat $D/in_lake6.txt)"; ROUTE=(SOTC_TELEPORT=2000:boss4 SOTC_TELEPORT_HOLD=600);;
  ride7) export IN="$(cat $D/in_ride7.txt)"; ROUTE=("SOTC_TELEPORT=$(cat $D/tp_ride7.txt)" SOTC_RIDE_STEER=2130);;
  areas) export IN="$(cat $D/in_shrine.txt)"; ROUTE=("SOTC_TELEPORT=$(cat $D/tp_areas.txt)");;   # (WV1's: 8 area changes)
  areas12) export IN="$(cat $D/in_shrine.txt)"; ROUTE=("SOTC_TELEPORT=$(cat $D/tp_areas12.txt)");; # (M8: 12 area changes, boss4 and the shrine in turn, every 900 frames from 2000)
  reload) export IN="$(cat $D/in_reload.txt)"; ROUTE=("SOTC_TELEPORT=$(cat $D/tp_reload.txt)");; # (WV1's: dropped from 200 up, 6 times)
  file:*) export IN="$(cat ${SC#file:})"; ROUTE=();; # (NB8: any input script file)
  *) echo "run.sh: unknown route $SC" >&2; exit 2;;
esac
$D/v3k.sh "$VPK" "$N" "$SECS" "${ROUTE[@]}" SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_VITA_EAT_USER_MB=89 "$@" > $D/$N.out 2>&1
echo "$N done: $(cat $D/$N.out)"
