#!/bin/bash
# isyscore_proof.sh (round NB50 fork C): tools/nb50_isyscore_check.py's proof of game/overrides/isys_core.h ->
# nb50-kit/chk-c-isyscore/proof: the eight functions (the six slots, the link insert / remove) x 20 000 cases (seed 50) against the generated bodies, the 34 mutants
# (each must differ, 2 000 cases), the bench (new / old 0f4c0a8a / generated, seeds 501-503); then isys_delete.h (now on
# isys_core's records and lock) re-checked with tools/nb49_isys48_check.py (7 x 20 000) and isys_lock.h with
# tools/nb50_isys_check.py (3 x 20 000). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb50-kit/chk-c-isyscore/proof
GEN=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1/runner
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb50_isyscore_check.py --cases 20000 --seed 50 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in $(seq 1 34); do
  nice -n 20 python3 tools/nb50_isyscore_check.py --cases 2000 --seed 50 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb50_isyscore_check .*: \([0-9]*\) differ.*$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 501 502 503; do
  for f in add first exit next force init; do
    nice -n 20 python3 tools/nb50_isyscore_check.py --func $f --seed $s --bench 2>&1 | grep '^bench' >> $O/bench.txt
  done
done
(cd tools && nice -n 20 python3 -c "
import sys; sys.argv=['nb49_isys48_check.py','--cases','20000','--seed','50']
import nb49_isys48_check as N; N.GEN='$GEN'; N.main()") > $O/delete49.txt 2>&1; echo "rc $?" >> $O/delete49.txt
nice -n 20 python3 tools/nb50_isys_check.py --cases 20000 --seed 50 > $O/lock50.txt 2>&1; echo "rc $?" >> $O/lock50.txt
touch $O/proof.done
