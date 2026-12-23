#!/bin/bash
# utrun.sh <tag> <iters> <secs> [rec dirs]: (ZL5's) the harness nb_unittest.py built (ut-<tag>/ut) run in a shared slot, output to ut-<tag>/ut.log, 2 jobs
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02
W=$WT/build/agent-scratch/zl9
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
export NBUT_EXACT=1; tag=$1; it=$2; secs=$3; shift 3
export LLVM_PROFILE_FILE=$W/ut-$tag/cov-%p.profraw
cd $W/ut-$tag
nice -n 20 bash $S/slot.sh env CAP_MB=1536 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 21600 ./ut /Users/flaviohenrique/Documents/workspace/games/sotc/build/recomp/game/SOTC.elf $it $secs 2 "$@" > ut.log 2>&1
echo $? > $W/utrun-$tag.done
