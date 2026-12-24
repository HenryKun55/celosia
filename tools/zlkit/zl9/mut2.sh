#!/bin/bash
# mut2.sh <tag> <list> [args]: (ZL5's) zl2_mutants.py in a shared slot, python -u, 4 h limit; TT = the throwaway tag; scratch zlt-zl9m<MS>
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02
W=$WT/build/agent-scratch/zl9
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
T=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-${TT:-zl9a1}
tag=$1; L=$2; shift 2
cp -p $WT/tools/nb_unittest.py $WT/tools/zl6_cov.py $WT/tools/zl2_mutants.py $T/tools/
cd $T
NBUT_EXACT=1 nice -n 20 bash $S/slot.sh env CAP_MB=2048 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 14400 nice -n 20 python3 -u tools/zl2_mutants.py --scratch /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-zl9m${MS:-} --nb build/nb1.pkl --cache build/nb1_abi.pkl --list $W/$L --out $W/mut-$tag --exact --jobs 2 "$@" > $W/mut-$tag.log 2>&1
echo $? > $W/mut-$tag.done
