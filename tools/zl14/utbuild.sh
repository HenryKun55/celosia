#!/bin/bash
# utbuild.sh <apply tag> <out name> <list file>: (round ZL13 (from ZL12), from ZL11's utbuild2.sh) the host harness (tools/zl11_unittest.py, this tree's copy,
# built with --build-only in the throwaway apply zlt-<apply tag>) for the natives of <list file> (hex address first column), every result
# compared (no --read). Output build/agent-scratch/zl14-kit/<out name>/ut; log <out name>.build.log, <out name>.build.done.
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
K=$R/build/agent-scratch/zl14-kit; S=$R/build/agent-scratch/shared
T=$R/.claude/worktrees/zlt-$1
cp -p ${UTSRC:-$WT/tools/zl11_unittest.py} $T/tools/zl11_unittest.py
cd $T
ONLY=$(grep -v '^#' $3 | awk '{print $1}' | paste -sd, -)
NBUT_COV=0 NBUT_DYN=${NBUT_DYN:-1} NBUT_RMATH=${NBUT_RMATH:-1} nice -n 20 bash $S/slot.sh env CAP_MB=2560 bash $S/memcap.sh python3 tools/zl11_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $K/$2 --only $ONLY --jobs 4 --build-only > $K/$2.build.log 2>&1
echo $? > $K/$2.build.done
