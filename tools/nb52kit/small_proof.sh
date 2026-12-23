#!/bin/bash
# small_proof.sh (round NB52 fork E): tools/nb52_small_check.py's proof of gamecore_sub_013EF378 (decomp_hot43e.cpp) on its
# records -> nb52-kit/chk-e-small/proof: 20 000 cases (seed 52) old (978b2b98) vs new, the mutants (each must differ), the bench
# (3 seeds x 400 worlds x 200 runs, the order alternated). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb52-kit/chk-e-small/proof
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb52_small_check.py --cases 20000 --seed 52 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in $(python3 -c "import sys; sys.path.insert(0, 'tools'); import nb52_small_check as C; print(' '.join(map(str, sorted(C.MUTANTS))))"); do
  nice -n 20 python3 tools/nb52_small_check.py --cases 2000 --seed 52 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb52_small_check: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 521 522 523; do nice -n 20 python3 tools/nb52_small_check.py --cases 400 --seed $s --bench 200 2>&1 | grep '^bench' | sed "s/^/seed $s: /" >> $O/bench.txt; done
touch $O/proof.done
