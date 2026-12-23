#!/bin/bash
# mutchain.sh: (round ZL6) the mutant runs one after another (each through mut2.sh: a shared slot, memcap): m2 = the argument mutant of
# atof / strtod / strtodf; m3.. = the k-th `if (` of __moddi3 and _strtod_r (ZL6_MUTSITE). mutchain.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a292a5b96ca0b420e/build/agent-scratch/zl6
cd $W
export NBUT_MAG=1 NBUT_WIDE=1 NBUT_STR=1 NBUT_CALLMS=3000 NBUT_SEED=31 TT=t7
bash mut2.sh m2 list_three.txt --iters 3000 --secs 600
for k in 3 8 15 25 40 60 90 120; do
  [ -f $W/stop ] && break
  ZL6_MUTSITE=$k bash mut2.sh m_k$k list_two.txt --iters 3000 --secs 600
done
touch mutchain.done
