#!/bin/bash
# charageo_proof.sh (round NB51 fork B): tools/nb51_charageo_check.py's proof of ExecCharaGeometry's body on the class record
# -> nb51-kit/chk-b-geo/proof: 20 000 cases (seed 51) old (x1_charageo.cpp at 4b435b91) vs new, the mutants (each must differ;
# 15 is the harness's no-op control: it must NOT differ), the bench (3 seeds x 2 000 worlds x 200 runs). Run it inside
# shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb51-kit/chk-b-geo/proof
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb51_charageo_check.py --cases 20000 --seed 51 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in $(seq 1 20); do
  nice -n 20 python3 tools/nb51_charageo_check.py --cases 2000 --seed 51 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb51_charageo_check: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 501 502 503; do nice -n 20 python3 tools/nb51_charageo_check.py --cases 2000 --seed $s --bench 200 2>&1 | grep '^bench' >> $O/bench.txt; done
touch $O/proof.done
