#!/bin/bash
# (round ZL13 (from ZL12): tools/zl11/macrun.sh, unchanged) macrun.sh <kit> <name> <input script file> <teleport file or -> <last game frame> <max seconds> [KEY=VAL...]: (round ZL11, docs/decomp_zl11.md)
# one recorder run of the Mac runner <kit>/mac/ps2xRuntime/ps2EntryRunner (tools/zl11/mkrec.py's snapshot): the input script at game frames,
# a copy of <kit>/routes/Mcd001-m7.ps2 (the boss route's card), the console's settings, muted; real calls into <kit>/runs/<name>/rec
# (ZL11_REC). The run is stopped (its own PID) at the first [zl11] dump at or past <last game frame>, or after <max seconds>.
# Inside a shared slot, memcap 2 GB. Writes <kit>/runs/<name>/run.log and <kit>/runs/<name>.done (the reason it ended).
K=$1; N=$2; IN=$3; TP=$4; LAST=$5; SECS=$6; shift 6
R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch/shared
D=$K/runs/$N
rm -rf $D && mkdir -p $D/mc $D/rec
cp $K/routes/${MACRUN_CARD:-Mcd001-m7.ps2} $D/mc/Mcd001.ps2  # (round ZL13: MACRUN_CARD=Mcd001-console.ps2 for the ride route)
cp $K/routes/settings-console.cfg $D/celosia_settings.cfg
TPV=; [ "$TP" != - ] && TPV="SOTC_TELEPORT=$(cat $TP)"
cd $D
env SDL_AUDIODRIVER=dummy SOTC_NATIVE=1 PS2X_NO_SPU2_AUDIO=1 PS2X_INPUT_CLOCK=frames "PS2X_INPUT_SCRIPT=$(cat $IN)" ${TPV:+"$TPV"} PS2X_MEMCARD_DIR=$D/mc \
  ZL11_REC=$D/rec "$@" nice -n 10 bash $S/slot.sh env CAP_MB=2048 bash $S/memcap.sh ${ZL12_RUNNER:-$K/mac/ps2xRuntime/ps2EntryRunner} $R/disc/SCUS_974.72 > $D/run.log 2>&1 &
W=$!
t0=$(date +%s); why=
while kill -0 $W 2>/dev/null; do
  sleep 10
  f=$(grep -a '^\[zl11\] dump' $D/run.log | tail -1 | sed -E 's/.* at frame ([0-9]+).*/\1/')
  if [ -n "$f" ] && [ "$f" -ge "$LAST" ]; then why="frame $f"; break; fi
  if [ $(( $(date +%s) - t0 )) -ge "$SECS" ]; then why="time"; break; fi
done
[ -z "$why" ] && why="exited"
# (the runner is a grandchild of slot.sh / memcap.sh: find it under this run's process tree, kill it by PID)
tree() { local p=$1; echo $p; for c in $(pgrep -P $p); do tree $c; done; }
for q in $(tree $W); do case "$(ps -o comm= -p $q)" in *ps2EntryRunner) kill $q;; esac; done
sleep 5
for q in $(tree $W); do case "$(ps -o comm= -p $q)" in *ps2EntryRunner) kill -9 $q;; esac; done
wait $W 2>/dev/null
echo "$why $(grep -a '^\[zl11\] dump' $D/run.log | tail -1)" > $K/runs/$N.done
