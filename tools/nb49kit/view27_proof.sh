#!/bin/bash
# view27_proof.sh OUTDIR (round NB49 fork A): tools/nb27_viewcheck.py after its mutants were brought to the current motion_core.h:
# the base run (2 000 cases, seed 49) and mutants 1-7 (2 000 cases each, each must differ). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
O=${1:?the output directory}
mkdir -p $O; rm -f $O/done
cd $WT
bash $M python3 tools/nb27_viewcheck.py --cases 2000 --seed 49 --jobs 2 > $O/base.txt 2>&1; echo "rc $?" >> $O/base.txt
for k in 1 2 3 4 5 6 7; do
  bash $M python3 tools/nb27_viewcheck.py --cases 2000 --seed 49 --jobs 2 --mutant $k > $O/mut$k.txt 2>&1; echo "rc $?" >> $O/mut$k.txt
done
touch $O/done
