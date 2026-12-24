#!/bin/bash
# ut.sh <tag> <throwaway tag> <list file> [extra nb_unittest args]: NBUT_EXACT=1 nb_unittest.py --read in the throwaway zlt-<tag2>
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl
tag=$1; T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-$2; ONLY=$(grep -v '^#' $3 | awk '{print $1}' | paste -sd, -); shift 3
cd $T
NBUT_EXACT=1 perl -e 'alarm shift; exec @ARGV' 5400 nice -n 20 python3 tools/nb_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $W/ut-$tag --only $ONLY --read --jobs 4 "$@" > $W/ut-$tag.log 2>&1
echo $? > $W/ut-$tag.done
