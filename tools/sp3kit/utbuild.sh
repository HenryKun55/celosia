#!/bin/bash
# utbuild.sh <out name> <throwaway> <list file> (round SP3, from tools/zl12/utbuild.sh): the host harness (tools/zl11_unittest.py, this
# tree's copy: it knows the pass-through variants slot::<name>__p<mask>) built with --build-only in the throwaway apply <throwaway> for the
# natives of <list file> (hex address first column), every result compared. Output <kit>/<out name>/ut; <out name>.build.log / .done.
WT=@WT@
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp3-kit; S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
T=$2
cp -p $WT/tools/zl11_unittest.py $T/tools/
cd $T
ONLY=$(grep -v '^#' $3 | awk '{print $1}' | paste -sd, -)
NBUT_COV=0 NBUT_RMATH=${NBUT_RMATH:-1} nice -n 20 bash $S/slot.sh env CAP_MB=3072 bash $S/memcap.sh python3 tools/zl11_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $K/$1 --only $ONLY --jobs 4 --build-only > $K/$1.build.log 2>&1
echo $? > $K/$1.build.done
