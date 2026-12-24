#!/bin/bash
# mut.sh <tag> <list> [args]: zl2_mutants.py from the throwaway zlt-t1 (its game/overrides = the apply's natives), exact, recorded + synthetic
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl
T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-${TT:-t1}
tag=$1; L=$2; shift 2
cd $T
NBUT_EXACT=1 perl -e 'alarm shift; exec @ARGV' 7200 nice -n 20 python3 tools/zl2_mutants.py --scratch /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-m4 --nb build/nb1.pkl --cache build/nb1_abi.pkl --list $W/$L --out $W/mut-$tag --exact --rec $W/rec --jobs 4 "$@" > $W/mut-$tag.log 2>&1
echo $? > $W/mut-$tag.done
