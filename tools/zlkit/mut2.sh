#!/bin/bash
# mut2.sh <tag> <list> [args]: (round ZL5) mut.sh in a shared slot, python -u, 4 h limit; TT = the throwaway tag
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a856c6a2281833a3a/build/agent-scratch/zl5
T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-${TT:-t1}
tag=$1; L=$2; shift 2
cd $T
NBUT_EXACT=1 nice -n 20 bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh env CAP_MB=2048 bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh perl -e 'alarm shift; exec @ARGV' 14400 nice -n 20 python3 -u tools/zl2_mutants.py --scratch /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-m4 --nb build/nb1.pkl --cache build/nb1_abi.pkl --list $W/$L --out $W/mut-$tag --exact --rec $W/rec --jobs 4 "$@" > $W/mut-$tag.log 2>&1
echo $? > $W/mut-$tag.done
