#!/bin/bash
# vc.sh <tag> <throwaway tag> <list> <seed> <addr:k> [<addr:k> ...]: (round ZL9) replay synthetic call k of one function of run ut-<tag>
# with NBUT_VCALL (its injected calls and every differing word printed): the harness built apart in vc-<tag>/ (no coverage), then each
# pair run with NBUT_ONLYFN, k+1 calls, 1 job, all in one shared slot. The run's NBUT_* switches must be exported as in the run.
# Output: vc-<tag>.log
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02
W=$WT/build/agent-scratch/zl9
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
tag=$1; T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-$2; ONLY=$(grep -v '^#' $W/$3 | awk '{print $1}' | paste -sd, -)
export NBUT_SEED=$4; shift 4
cp -p $WT/tools/nb_unittest.py $T/tools/
O=$W/vc-$tag.log
cd $T
NBUT_COV=0 nice -n 20 bash $S/slot.sh env CAP_MB=2560 bash $S/memcap.sh python3 tools/nb_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $W/vc-$tag --only $ONLY --read --build-only > $O 2>&1
cd $W/vc-$tag
printf '%s\n' "$@" > $W/vc-$tag.pairs
nice -n 20 bash $S/slot.sh env CAP_MB=1536 bash $S/memcap.sh bash -c 'while IFS=: read a k; do echo "=== $a $k"; NBUT_EXACT=1 NBUT_ONLYFN=$a NBUT_VCALL=$k perl -e "alarm shift; exec @ARGV" 900 ./ut /Users/flaviohenrique/Documents/workspace/games/sotc/build/recomp/game/SOTC.elf $((k + 1)) 800 1; done < '$W/vc-$tag.pairs >> $O 2>&1
echo done >> $O
