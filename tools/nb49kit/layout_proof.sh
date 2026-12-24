#!/bin/bash
# layout_proof.sh (round NB49 fork E): tools/nb49_layout_check.py 20 000 cases (seed 49), mutants 1-10 (2 000 cases each),
# the bench (old vs new, 3 runs), tools/nb43_layoutsimple_check.py 20 000 cases and its mutant 14 -> nb49-kit/chk-e-layout/proof.
# Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
P=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb49-kit/chk-e-layout/proof
mkdir -p $P; cd $WT; rm -f $P/done
python3 tools/nb49_layout_check.py --cases 20000 --seed 49 --jobs 2 > $P/base.out 2>&1
for m in 1 2 3 4 5 6 7 8 9 10; do python3 tools/nb49_layout_check.py --cases 2000 --seed 49 --jobs 2 --mutant $m > $P/mut$m.out 2>&1; done
for i in 1 2 3; do python3 tools/nb49_layout_check.py --bench > $P/bench$i.out 2>&1; done
python3 tools/nb43_layoutsimple_check.py --cases 20000 --seed 49 --jobs 2 > $P/simple.out 2>&1
python3 tools/nb43_layoutsimple_check.py --cases 2000 --seed 49 --jobs 2 --mutant 14 > $P/simple-mut14.out 2>&1
touch $P/done
