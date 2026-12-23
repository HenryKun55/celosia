#!/bin/bash
# mutants.sh <apply tag> <list of 5>: (round ZL13 (from ZL12), docs/decomp_zl12.md) the 5 sampled mutants: a copy zlt-<tag>m of the apply, one
# mutant per listed native (tools/zl13/mutate.py, listed natives in different files and not calling each other), the harness built
# there (tools/zl13/utbuild.sh, build/agent-scratch/zl13-kit/mut), then per mutant the synthetic run (2 000 calls) and the recorded calls
# of the boss route; a mutant is caught when its function has a BAD call. Log zl13-kit/mut/mutants.log, mut.done.
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
K=$R/build/agent-scratch/zl13-kit
T=$R/.claude/worktrees/zlt-$1; M=$R/.claude/worktrees/zlt-$1m
rm -rf $M $K/mut $K/mut.build.done; cp -Rp $T $M
python3 $WT/tools/zl13/mutate.py $M $2 > $K/mutate.txt
bash $WT/tools/zl13/utbuild.sh ${1}m mut $2
for a in $(awk '{print $1}' $2); do
  grep "^$a" $2 > $K/mut/one.txt
  bash $WT/tools/zl13/utrun.sh mut syn-$a 2000 $K/mut/one.txt
  bash $WT/tools/zl13/utrun.sh mut boss-$a 0 $K/mut/one.txt $K/runs/boss/rec
  [ -d $K/runs/gboss/rec ] && bash $WT/tools/zl13/utrun.sh mut gboss-$a 0 $K/mut/one.txt $K/runs/gboss/rec  # (ZL13c: gboss dropped for disk)
  n=$(cat $K/mut/syn-$a.log $K/mut/boss-$a.log $K/mut/gboss-$a.log 2>/dev/null | grep -c "^BAD $a")
  echo "$(grep "^$a" $K/mutate.txt) bad calls $n $([ $n -gt 0 ] && echo caught || echo MISSED)"
done > $K/mut/mutants.log
rm -rf $M
echo done > $K/mut.done
