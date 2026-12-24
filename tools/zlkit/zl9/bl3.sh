#!/bin/bash
# bl2.sh <vpk> <tag> <count> <secs> [KEY=VAL...]: Load Game boots with the console's env. A boot counts (OK) with at least 100
# frames in the last 15 s (45 s to 60 s after the world load's disc reads start) AND host load below 40 during the whole run.
# SHORT: fewer frames, load below 40. FROZE: no frame in those 15 s. HOSTLOAD: load 40 or more (its frames are still written).
# A boot that does not count is repeated (5 tries), every try its own run and line. bl2-<tag>.log, bl2-<tag>.done.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zk
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
F=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-${T3:-zl9}/fs
E=$F/ux0/data/celosia/err.txt
cd $W || exit 1
. $W/wd.inc
. $W/screen.inc
case "${T3:-zl9}" in zl9*) ;; *) echo "bl2.sh: T3 must name a zl9 tree" >&2; exit 2;; esac
VPK=$1; T=$2; C=$3; S=$4; shift 4
if [ -n "$SMOKE" ]; then MINF=50; SHE=10; SHF=20; WDX=10; else MINF=100; SHE=30; SHF=60; WDX=600; fi # (ZL9 SMOKE=1: the 120 s smoke test)
loaded() { grep -aqE "^\[disc\] [0-9]+ pieces read \([0-9]{4,} KB" "$1" 2>/dev/null; } # (M4: LD1 deleted the [cd100] line; the disc reader's first read of 1 MB or more is the same moment)
last() { grep -aoE '\[frame\] (slow )?[0-9]+:' $E 2>/dev/null | grep -oE '[0-9]+:$' | tr -d : | tail -1; } # (HP1: whole numbers only; a line cut mid-write gave "19" and a false FROZE)
# (M5: the verdict kills only the Vita3K of THIS tree (${T3:-zl9}), by PID from its exact config path)
mypids() { pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-${T3:-zl9}/config.yml -r CELO00001"; }
ld() { uptime | sed 's/.*averages: //' | cut -d' ' -f1; }
for i in $(seq ${FROM:-1} $C); do # (NB14: FROM, the first boot number)
 for t in $(seq 1 ${TRIES:-5}); do # (SMOKE: TRIES=1)
  [ -f $W/stop ] && break 2
  while [ -f $SC/.norun ]; do sleep 20; done
  waitscreen bl3_${T}_${i}_$t
  # (NB11: no load gate; a HOSTLOAD verdict with OK frames counts: correctness runs)
  bash $SC/s13/v3kslot.sh acquire ${T3:-zl9}
  N=bl3_${T}_${i}_$t; rm -f $E $W/$N.verdict $F/ur0/data/celosia_hang.txt $F/ux0/data/celosia/hang.txt
  ( sleep 30
    for k in $(seq 1 $S); do
      sleep 1
      if loaded $E; then
        z=$(last); l1=$(ld); if [ -n "$SMOKE" ]; then sleep 10; a=$(last); sleep 10; else sleep 45; a=$(last); sleep 15; fi; b=$(last); # (ZL9 SMOKE=1, 2026-12-17 user order: 120 s wall clock at most: 20 s in the world, the last 10 s judged)
        n=$(( ${b:-0} - ${z:-0} )); e=$(( ${b:-0} - ${a:-0} ))
        if [ $e -ge $MINF ]; then v=OK; elif [ $e -gt 0 ]; then v=SHORT; else v=FROZE; fi
        echo "$v $z->$a->$b last15s=$e all60s=$n" > $W/$N.verdict
        p=$(mypids); [ -n "$p" ] && kill $p; sleep 3; p=$(mypids); [ -n "$p" ] && kill -9 $p; break
      fi
    done ) &
  M=$!
  SHOTS_EVERY=$SHE SHOTS_FROM=$SHF ./run.sh shrine $VPK $N $S SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_LOG_STDERR=0 SOTC_HITCH112_LOG=1 SOTC_POS_LOG=30 "$@" > /dev/null 2>&1 & RP=$!
  wd $(( S + WDX )) $RP ${T3:-zl9} $N; WD=$!; wait $RP; kill $WD 2>/dev/null
  kill $M 2>/dev/null; wait $M 2>/dev/null
  h=$(cat $F/ur0/data/celosia_hang.txt 2>/dev/null | grep -ac "HANG REPORT"); cp $F/ur0/data/celosia_hang.txt runs/$N/ur0.txt 2>/dev/null
  bash $SC/s13/v3kslot.sh release ${T3:-zl9}
  R=runs/$N/err.txt; v=$(cat $W/$N.verdict 2>/dev/null || echo NOLOAD)
  mx=$(awk '{print $(NF-2)}' runs/$N/load.txt | sort -n | tail -1); [ ${mx%%.*} -ge 40 ] && v="HOSTLOAD:$v"
  hg=$(python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/tools/heap_gate.py runs/$N); case $hg in FAIL*) v="HEAP:$v";; esac # (HP1: alloc fails > 0 or the arena over gp1's: the boot fails, never retried away)
  echo "$(date +%H:%M) $N $v unh=$(grep -ac Unhandled $R) x1dead=$(grep -ac x1dead $R) jumps=$(grep -ac 'guest jumps out' $R) floor=$(grep -ac 'floor (last' $R) crossed=$(grep -ac '\[remade\]' $R) hang=$h stalls1s=$(grep -aoE 'slow [0-9]+: [0-9.]+' $R | awk '$3>1000' | wc -l | tr -d ' ') loadmax=$mx | ${hg#* }" >> bl3-$T.log
  case $v in OK*|HEAP:OK*|HOSTLOAD:OK*) break;; esac
 done
done
touch bl3-$T.done
