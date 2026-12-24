#!/bin/bash
# ut2.sh <tag> <throwaway tag> <list file> <iters> <secs> [NBUT_SEED]: (round ZL9; ZL5's) this worktree's harness tools copied into the throwaway
# zlt-<tag2>, nb_unittest.py --build-only --read there (a shared slot, memcap 1.5 GB), then the run (utrun.sh); ut2-<tag>.done: its exit status
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02
W=$WT/build/agent-scratch/zl9
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
tag=$1; T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-$2; ONLY=$(grep -v '^#' $3 | awk '{print $1}' | paste -sd, -)
it=$4; secs=$5; export NBUT_SEED=$6
cp -p $WT/tools/nb_unittest.py $WT/tools/zl6_cov.py $WT/tools/zl2_mutants.py $T/tools/
cd $T
NBUT_COV=${NBUT_COV:-1} nice -n 20 bash $S/slot.sh env CAP_MB=2560 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 10800 python3 tools/nb_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $W/ut-$tag --only $ONLY ${UTREAD---read} --build-only > $W/ut-$tag.build.log 2>&1
bash $W/utrun.sh $tag $it $secs
cp $W/utrun-$tag.done $W/ut2-$tag.done
