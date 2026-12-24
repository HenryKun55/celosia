#!/bin/bash
# prof.sh <vpk> <name> <secs> <snaps> [K=V...] (PERF3): one Load Game (shrine) run in tree perf3 with the Vita3K sampling profiler
# (PROF=runs/<name>.prof, PROF_SNAPS), 240 MHz, muted, console settings; inside shared/v3klock.sh + slot.sh + memcap.sh.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf3-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; V=$1; N=$2; S=$3; SN=$4; shift 4
mkdir -p $W/prof
rm -f $N.done
export T3=${T3:-perf3} MHZ=240 SETTINGS=$W/settings-console.cfg SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-30}
[ -n "$SN" ] && [ "$SN" != - ] && export PROF=$W/prof/$N.prof PROF_SNAPS="$SN"
bash $SH/v3klock.sh bash $SH/slot.sh env CAP_MB=5120 bash $SH/memcap.sh bash ./run.sh shrine $W/$V $N $S SOTC_FRAME_LOG_ALL=1 SOTC_BODY_SHADOWS=1 SOTC_LOG_STDERR=0 "$@"
touch $N.done
