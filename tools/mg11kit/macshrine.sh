#!/bin/bash
# macshrine.sh <name> <secs> [KEY=VAL...] (round MG11): NB54's merge test "a frame with many characters: the shrine with SOTC_CHAR104=1
# on the Mac". The Mac runner (macbuild.sh) boots Load Game from a copy of the console card (the shrine), the console's settings,
# muted, SOTC_NATIVE=1; window pictures every 10 s (PS2X_SNAPSHOT_DIR = runs/<name>/shots); stopped by its own PID after <secs>.
# -> runs/<name>/run.log, runs/<name>.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit; R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch/shared
N=$1; SECS=$2; shift 2
D=$K/runs/$N; rm -rf $D; mkdir -p $D/mc $D/shots
cp $K/Mcd001-console.ps2 $D/mc/Mcd001.ps2; cp $K/settings-console.cfg $D/celosia_settings.cfg
IN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12;2400:LS_UP:200;2700:RS_LEFT:120"
cd $D
env SDL_AUDIODRIVER=dummy SOTC_NATIVE=1 PS2X_NO_SPU2_AUDIO=1 PS2X_INPUT_CLOCK=frames "PS2X_INPUT_SCRIPT=$IN" PS2X_MEMCARD_DIR=$D/mc \
  PS2X_SNAPSHOT_DIR=$D/shots PS2X_SNAPSHOT_SECONDS=10 SOTC_FRAME_LOG=1 SOTC_AUDIO_LOG=0 "$@" \
  nice -n 10 bash $S/slot.sh env CAP_MB=3072 bash $S/memcap.sh $K/mac/ps2xRuntime/ps2EntryRunner $R/disc/SCUS_974.72 > $D/run.log 2>&1 &
W=$!; t0=$(date +%s)
while kill -0 $W 2>/dev/null && [ $(( $(date +%s) - t0 )) -lt $SECS ]; do sleep 5; done
tree() { local p=$1; echo $p; for c in $(pgrep -P $p); do tree $c; done; }
for q in $(tree $W); do case "$(ps -o comm= -p $q)" in *ps2EntryRunner) kill $q;; esac; done
sleep 5
for q in $(tree $W); do case "$(ps -o comm= -p $q)" in *ps2EntryRunner) kill -9 $q;; esac; done
wait $W 2>/dev/null
echo "ended after $(( $(date +%s) - t0 )) s; unh $(grep -ac Unhandled $D/run.log); last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $D/run.log | grep -oE '[0-9]+$' | tail -1)" > $K/runs/$N.done
