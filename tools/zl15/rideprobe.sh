#!/bin/bash
# rideprobe.sh <name> <input script file> <teleport file or -> <max seconds> [KEY=VAL...]: (round ZL13) a mount probe on the Mac recorder runner
# (zl15-kit/mac, NOT recording: no ZL11_REC), a card copy (PROBE_CARD, default the boss route's Mcd001-m7.ps2), muted, at game frames.
# Ends at <max seconds> or PROBE_AFTER seconds (default 60) after "[ride] ... mounted".
# Writes zl15-kit/probe/<name>/run.log and zl15-kit/probe/<name>.done (why it ended, the [ride] / [teleport] lines).
N=$1; IN=$2; TP=$3; SECS=$4; shift 4
R=/Users/flaviohenrique/Documents/workspace/games/sotc
K=$R/build/agent-scratch/zl15-kit; S=$R/build/agent-scratch/shared
D=$K/probe/$N
rm -rf $D && mkdir -p $D/mc
cp $K/routes/${PROBE_CARD:-Mcd001-m7.ps2} $D/mc/Mcd001.ps2
cp $K/routes/settings-console.cfg $D/celosia_settings.cfg
TPV=; [ "$TP" != - ] && TPV="SOTC_TELEPORT=$(cat $TP)"
cd $D
env SDL_AUDIODRIVER=dummy SOTC_NATIVE=1 PS2X_NO_SPU2_AUDIO=1 PS2X_INPUT_CLOCK=frames "PS2X_INPUT_SCRIPT=$(cat $IN)" ${TPV:+"$TPV"} PS2X_MEMCARD_DIR=$D/mc \
  "$@" nice -n 10 bash $S/slot.sh env CAP_MB=2048 bash $S/memcap.sh ${ZL12_RUNNER:-$K/mac/ps2xRuntime/ps2EntryRunner} $R/disc/SCUS_974.72 > $D/run.log 2>&1 &
W=$!
t0=$(date +%s); why=; tm=
while kill -0 $W 2>/dev/null; do
  sleep 5
  if [ -z "$tm" ] && grep -aq '^\[ride\].*mounted' $D/run.log; then tm=$(date +%s); fi
  if [ -n "$tm" ] && [ $(( $(date +%s) - tm )) -ge ${PROBE_AFTER:-60} ]; then why=mounted; break; fi
  if [ $(( $(date +%s) - t0 )) -ge "$SECS" ]; then why=time; break; fi
done
[ -z "$why" ] && why=exited
tree() { local p=$1; echo $p; for c in $(pgrep -P $p); do tree $c; done; }
for q in $(tree $W); do case "$(ps -o comm= -p $q)" in *ps2EntryRunner) kill $q;; esac; done
sleep 5
for q in $(tree $W); do case "$(ps -o comm= -p $q)" in *ps2EntryRunner) kill -9 $q;; esac; done
wait $W 2>/dev/null
{ echo "$why"; grep -a '^\[ride\]\|^\[teleport\]' $D/run.log | head -40; } > $K/probe/$N.done
