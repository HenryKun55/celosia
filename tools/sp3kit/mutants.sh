#!/bin/bash
# mutants.sh <list of 5> (round SP3, from tools/zl12/mutants.sh): a copy zlt-sp3ptm of the pass-through apply zlt-sp3pt, one mutant per listed
# native (tools/zl12/mutate.py), the harness built there (utbuild.sh -> <kit>/mut), then per mutant 2 000 synthetic calls (no recordings exist
# in this round); a mutant is caught when its function has a BAD call. Log <kit>/mut/mutants.log, <kit>/mut.done.
WT=@WT@
R=/Users/flaviohenrique/Documents/workspace/games/sotc
K=$R/build/agent-scratch/sp3-kit
T=$R/.claude/worktrees/zlt-sp3pt; M=$R/.claude/worktrees/zlt-sp3ptm
rm -rf $M $K/mut $K/mut.build.done $K/mut.done; cp -Rp $T $M
python3 ${MUTATOR:-$WT/tools/zl12/mutate.py} $M $1 > $K/mutate.txt
bash $K/utbuild.sh mut $M $1
for a in $(awk '{print $1}' $1); do
  grep "^$a" $1 > $K/mut/one.txt
  bash $K/utrun.sh mut syn-$a 2000 $K/mut/one.txt
  p=$(printf %08x 0x$a) # (the harness prints 8 hex digits)
  n=$(grep -c "^BAD $p" $K/mut/syn-$a.log)
  echo "$(grep "^$a" $K/mutate.txt) bad calls $n $([ $n -gt 0 ] && echo caught || echo MISSED) | $(grep "^CALLS" $K/mut/syn-$a.log)"
done > $K/mut/mutants.log
rm -rf $M
echo done > $K/mut.done
