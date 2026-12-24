#!/bin/bash
# vcq.sh <run tag> <seed> <addr:k>...: (round ZL9) vc.sh without the rebuild: run ut-<tag>/ut (the run's own harness) with NBUT_ONLYFN / NBUT_VCALL,
# k+1 calls, 1 job, in one shared slot; the run's NBUT_* switches must be exported as in the run. Output vcq-<tag>.log
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zl9
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
tag=$1; export NBUT_SEED=$2; shift 2
printf '%s\n' "$@" > $W/vcq-$tag.pairs
cd $W/ut-$tag
LLVM_PROFILE_FILE=/dev/null nice -n 20 bash $S/slot.sh env CAP_MB=1536 bash $S/memcap.sh bash -c 'while IFS=: read a k; do echo "=== $a $k"; LLVM_PROFILE_FILE=/dev/null NBUT_EXACT=1 NBUT_ONLYFN=$a NBUT_VCALL=$k perl -e "alarm shift; exec @ARGV" 900 ./ut /Users/flaviohenrique/Documents/workspace/games/sotc/build/recomp/game/SOTC.elf $((k + 1)) 800 1; done < '$W/vcq-$tag.pairs > $W/vcq-$tag.log 2>&1
echo done >> $W/vcq-$tag.log
