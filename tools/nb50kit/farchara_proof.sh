#!/bin/bash
# farchara_proof.sh (round NB50 fork D): tools/nb50_farchara_check.py's proof of the far-character cut moved into x1_charageo.cpp
# -> nb50-kit/chk-d-charageo/proof: 20 000 cases (seed 50) old (decomp_charageo.cpp at 8311adb3) vs new, the 9 mutants (each must
# differ), the bench (3 seeds x 2 000 cases x 200 runs). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb50-kit/chk-d-charageo/proof
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb50_farchara_check.py --cases 20000 --seed 50 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in $(seq 1 9); do
  nice -n 20 python3 tools/nb50_farchara_check.py --cases 2000 --seed 50 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb50_farchara_check: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 501 502 503; do nice -n 20 python3 tools/nb50_farchara_check.py --cases 2000 --seed $s --bench 200 2>&1 | grep '^bench' >> $O/bench.txt; done
touch $O/proof.done
