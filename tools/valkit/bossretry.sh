#!/bin/bash
# bossretry.sh <B> [secs] [from] [count] (round NB28; T3=<tree>, default nb28): more boss routes after a starved one, boss_<B>_<from>..
# The route's inputs are frame-numbered (in_bossn2 / tp_bossn), so under host load a 2 400 s limit ends it before the kill (frame
# ~19 800 in nb26b): the retries get a longer limit (secs, default 6000). Each waits for the 1-min host load below 30 (at most 30 min,
# then runs anyway); stops when a run's last frame passes 22 000. bossretry-<B>.log, bossretry-<B>.done.
W=$(cd "$(dirname "$0")" && pwd)  # (the round scratch this script is copied into)
cd $W; B=$1; S=${2:-6000}; F=${3:-2}; C=${4:-3}; export V3K_CAP_MB=${V3K_CAP_MB:-6144} MHZ=240
ld() { uptime | sed 's/.*averages: //' | cut -d' ' -f1 | cut -d. -f1; }
lf() { grep -aoE '\[frame\] (slow )?[0-9]+:' runs/$1/err.txt 2>/dev/null | grep -oE '[0-9]+' | tail -1; }
for n in $(seq $F $((F + C - 1))); do
  t=0; while [ "$(ld)" -ge 30 ] && [ $t -lt 30 ]; do sleep 60; t=$((t+1)); done
  echo "$(date +%H:%M) boss_${B}_$n: start ($S s), load $(ld) after $t min" >> bossretry-$B.log
  INB=in_bossn2.txt TPB=tp_bossn.txt bash boss2.sh ${T3:-nb28} $W/$B.vpk boss_${B}_$n $S SOTC_FRAME_LOG_ALL=1
  f=$(lf boss_${B}_$n); echo "$(date +%H:%M) boss_${B}_$n: last frame $f; $(cat boss_${B}_$n.load | tr '\n' ' ')" >> bossretry-$B.log
  [ "${f:-0}" -ge 22000 ] && break
done
touch bossretry-$B.done
