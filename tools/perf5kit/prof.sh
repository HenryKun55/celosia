#!/bin/bash
# prof.sh <shrine|ride7|boss> <vpk> <name> <secs> <snaps> [K=V...] (PERF5, PERF4, PERF3's with routes): one run in tree perf4 with the Vita3K
# sampling profiler (PROF=prof/<name>.prof, PROF_SNAPS), 240 MHz, SOUND ON (no PS2X_NO_SPU2_AUDIO; Vita3K audio-volume 0), console
# settings, inside shared/v3klock.sh + slot.sh + memcap.sh. Every run is <= 120 s (the user's cap).
# boss: Load Game from Mcd001-m7, mkbossp4.py's route (Valus active at frame 1900, Wander on him from 2700: the fight in the 75-115 s window).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf5-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; RT=$1; V=$2; N=$3; S=$4; SN=$5; shift 5
[ "$S" -le 120 ] || { echo "prof.sh: $S s is over the 120 s cap" >&2; exit 2; }
mkdir -p $W/prof
rm -f $N.done
export NOSND= T3=${T3:-perf5} MHZ=240 SETTINGS=$W/settings-console.cfg SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-30} BOOT_S=${BOOT_S:-110}
[ -n "$SN" ] && [ "$SN" != - ] && export PROF=$W/prof/$N.prof PROF_SNAPS="$SN"
case $RT in
  boss) export MCD=$W/Mcd001-m7.ps2; R=("file:$W/in_bossp4.txt"); X=("SOTC_TELEPORT=$(cat $W/tp_bossp4.txt)" SOTC_TELEPORT_PROBE_BOSS=1);;
  *) R=($RT); X=();;
esac
bash $SH/v3klock.sh bash $SH/slot.sh env CAP_MB=5120 bash $SH/memcap.sh bash ./run.sh "${R[@]}" $W/$V $N $S SOTC_FRAME_LOG_ALL=1 SOTC_BODY_SHADOWS=1 SOTC_LOG_STDERR=0 "${X[@]}" "$@"
touch $N.done
