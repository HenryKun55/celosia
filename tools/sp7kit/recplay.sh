#!/bin/bash
# recplay.sh <B> [tree] (round MG11): NB52 rewrote sotc_replay.cpp (the input recorder / replay) on named records; the merge tests it.
#   1. rec_<B>:  a short recorded session (SOTC_INPUT_RECORD): Load Game from the console card copy, Wander walks about the shrine
#                (stick up / left / up, a CROSS, a MARK at frame 2600), 200 s. The recording (+ .mcd, .settings.cfg) is copied to
#                runs/rec_<B>/rec/.
#   2. play_<B>: that recording replayed (SOTC_INPUT_REPLAY, its own .mcd / .settings.cfg, no input script, SOTC_REPLAY_EXIT=1).
#   3. old_<B>:  an old recording replayed: the user's console session 15 (grab1-kit/user-session15-g24, platform vita, written by
#                0.1.0-era code, copied into this kit), 240 s.
# Each run under shared/v3klock.sh + shared/slot.sh, 240 MHz, muted, shots every 10 s from 40 s. Then tools/replay_compare.py
# (the recording's S lines against the replay's [rstate] lines) -> recplay-<B>.out, recplay-<B>.done.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a83d01645e5d6016e
cd $W; . ./seen.inc
B=$1; T=${2:-sp7}; V=$W/$B.vpk; O=$W/recplay-$B.out
D=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/fs/ux0/data/celosia
rm -f recplay-$B.done; : > $O
seen $T
run() { bash $SH/v3klock.sh bash $SH/slot.sh env T3=$T MHZ=240 NOSND=1 SHOTS_FROM=40 SHOTS_EVERY=10 bash $W/v3k.sh "$@"; }
# 1. the recorded session
R=sp7rec_$B.txt; mkdir -p $D/rec; rm -f $D/rec/$R $D/rec/$R.*
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
IN="$IN;2100:LS_UP:300;2420:LS_LEFT:120;2560:LS_UP:240;2600:MARK:1;2820:CROSS:6;2900:RS_LEFT:90;3000:LS_UP:300"
echo "$(date +%H:%M) rec_$B (tree $T)" >> val.log
IN="$IN" MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg run $V rec_$B 200 "SOTC_INPUT_RECORD=ux0:data/celosia/rec/$R" \
  SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=30 > rec_$B.out 2>&1
mkdir -p runs/rec_$B/rec; cp $D/rec/$R* runs/rec_$B/rec/ 2>/dev/null
echo "== rec_$B: $(ls runs/rec_$B/rec | tr '\n' ' '); $(grep -c '^T ' runs/rec_$B/rec/$R 2>/dev/null) T, $(grep -c '^P ' runs/rec_$B/rec/$R 2>/dev/null) P, $(grep -c '^S ' runs/rec_$B/rec/$R 2>/dev/null) S, $(grep -c '^MARK' runs/rec_$B/rec/$R 2>/dev/null) MARK lines; unh $(grep -ac Unhandled runs/rec_$B/err.txt)" >> $O
# 2. its replay; 3. the old recording
play() { # <name> <recording dir> <file> <secs>
  rm -f $D/rec/$3 $D/rec/$3.*; cp $2/$3 $2/$3.mcd $2/$3.settings.cfg $D/rec/
  echo "$(date +%H:%M) $1 (tree $T)" >> val.log
  IN=none MCD=$2/$3.mcd SETTINGS=$2/$3.settings.cfg run $V $1 $4 "SOTC_INPUT_REPLAY=ux0:data/celosia/rec/$3" SOTC_REPLAY_EXIT=1 \
    SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=30 > $1.out 2>&1
  rm -f $D/rec/$3 $D/rec/$3.*
  E=runs/$1/err.txt
  echo "== $1: unh $(grep -ac Unhandled $E), [rstate] $(grep -ac '^\[rstate\]' $E), [replay] lines: $(grep -a '^\[replay\]' $E | head -3 | tr '\n' '|' | cut -c1-300), last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1)" >> $O
  python3 $WT/tools/replay_compare.py $2/$3 runs/$1/report $1=runs/$1 2>&1 | tail -20 >> $O
}
[ -f runs/rec_$B/rec/$R ] && play play_$B runs/rec_$B/rec $R 220
mkdir -p old; [ -f old/input_19650720_040350.txt ] || cp ../grab1-kit/user-session15-g24/rec/input_19650720_040350.txt* old/
play old_$B old input_19650720_040350.txt 240
touch recplay-$B.done
