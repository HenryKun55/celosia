#!/bin/bash
# abgb3.sh <B>: round NB25's A/B (Vita3K 240 MHz, muted, the boss route through abrun.sh: one.sh takes a shared heavy slot),
# ONE Vita3K at a time, in pairs B vs gb2a (orders and trees alternated). Quiet slots only: before each run the host's 1-minute
# load must be below 10 (waits up to 40 min, else the pair is skipped and noted); a pair whose runs saw a load of 10 or more
# (runs/<name>/load.txt, every 10 s) is marked unusable in abgb3.log.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a/build/agent-scratch/gb3
cd $W; B=$1; NP=${NP:-4}; P0=${P0:-1}
K24=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/gb2-kit/gb2a.vpk
load1() { uptime | awk -F'load averages?: ' '{print $2}' | awk '{print $1}'; }
quiet() {
  local end=$(( $(date +%s) + 600 ))
  while [ "$(load1 | awk '{print int($1)}')" -ge 10 ]; do [ $(date +%s) -ge $end ] && return 1; sleep 30; done
  return 0
}
maxload() { awk -F'load averages?: ' '{split($2, a, " "); if (a[1] + 0 > m) m = a[1] + 0} END {print m + 0}' runs/$1/load.txt 2>/dev/null; }
run() { # <vpk> <tree> <name>
  echo "$(date +%H:%M) $3 start, load $(load1)" >> abgb3.log
  bash abrun.sh $1 $2 $3
  echo "$(date +%H:%M) $3 end: $(cat $3.verdict 2>/dev/null), max load $(maxload $3)" >> abgb3.log
}
pair() { # <vpk1> <name1> <tree1> <vpk2> <name2> <tree2>
  [ -f $W/stop ] && return
  if ! quiet; then echo "$(date +%H:%M) pair $2 / $5 SKIPPED: load $(load1)" >> abgb3.log; return; fi
  run $1 $3 $2
  if ! quiet; then echo "$(date +%H:%M) pair $2 / $5 SKIPPED after its first run: load $(load1)" >> abgb3.log; return; fi
  run $4 $6 $5
  local m1=$(maxload $2) m2=$(maxload $5)
  if awk "BEGIN {exit !($m1 >= 10 || $m2 >= 10)}"; then echo "pair $2 / $5: UNUSABLE (max load $m1 / $m2)" >> abgb3.log
  else echo "pair $2 / $5: usable (max load $m1 / $m2)" >> abgb3.log; fi
}
rm -f abgb3.done
for i in $(seq $P0 $NP); do
  case $((i % 4)) in
    1) pair $W/$B.vpk ab_${B}_$i gb3 $K24 ab_gb2a_$i gb3b;;
    2) pair $K24 ab_gb2a_$i gb3 $W/$B.vpk ab_${B}_$i gb3b;;
    3) pair $W/$B.vpk ab_${B}_$i gb3b $K24 ab_gb2a_$i gb3;;
    0) pair $K24 ab_gb2a_$i gb3b $W/$B.vpk ab_${B}_$i gb3;;
  esac
done
touch abgb3.done
