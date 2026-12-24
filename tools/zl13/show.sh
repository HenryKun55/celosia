#!/bin/bash
# show.sh <tag> <skiplist> <nb_decomp args...>: (round ZL13) nb_decomp.py by hand in zlt-<tag> (tools/zl13/stop4_apply.sh's tree) with
# the release recipe's environment and THIS checkout's generator (copied in first). E.g. show.sh zl13s list --only 1365230 --show 1365230
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
T=$R/.claude/worktrees/zlt-${1:?tag}; SK=${2:?skiplist}; shift; shift
for n in nb_abi nb_ssa nb_decomp; do cp $WT/tools/$n.py $T/tools/; done
cd $T
D=$WT/docs
env PYTHONHASHSEED=0 NB14_FLOW=0 NB14_NEST=0 NB14_JAL=0 NB15_RESULTS=0 NB15_LOCAL=0 NB15_LOOPFLOW=0 NB15_RDEAD=0 NB15_Z2NB=0 NB18_ICALL=0 NB18_DEADIN=0 \
  ZL2_ADD=$D/zl2_add.txt,$D/zl2_add_a.txt ZL2_EXACT=$D/zl2_add.txt,$D/zl2_add_a.txt,$D/zl2_exact_x.txt,$D/zl4_add.txt,$D/zl5_add.txt,$D/zl9_exact.txt \
  ZL6_NOTENTERED=$D/zl6_notentered.txt ZL7_FREEZE=${ZL13_FREEZE:-$D/zl12_freeze.txt} ZL7_NEW=$D/zl9_new.txt ZL7_VUX=$D/zl9_new.txt \
  NB6_SKIPLIST=$SK ZL9_RAWF=1 ZL12_EXACT=${ZL13_EXACT:-$D/zl12_exact.txt} nice -n 10 bash $R/build/agent-scratch/shared/memcap.sh python3 tools/nb_decomp.py --cache build/nb1_abi.pkl --co "$@"
