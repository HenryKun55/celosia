#!/bin/bash
# ut2.sh <tag> <throwaway tag> <list file> <iters> <secs> [NBUT_SEED]: (round ZL5) nb_unittest.py --build-only --read in the throwaway zlt-<tag2>
# (a shared slot, memcap 2 GB), then the harness run straight to ut-<tag>/ut.log (utrun.sh); ut2-<tag>.done holds the run's exit status
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a3efdf3695006d28a/build/agent-scratch/zl7
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
tag=$1; T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-$2; ONLY=$(grep -v '^#' $3 | awk '{print $1}' | paste -sd, -)
it=$4; secs=$5; export NBUT_SEED=$6
cd $T
NBUT_COV=${NBUT_COV:-1} nice -n 20 bash $S/slot.sh env CAP_MB=1536 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 10800 python3 tools/nb_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $W/ut-$tag --only $ONLY --read --build-only > $W/ut-$tag.build.log 2>&1
bash $W/utrun.sh $tag $it $secs
cp $W/utrun-$tag.done $W/ut2-$tag.done
