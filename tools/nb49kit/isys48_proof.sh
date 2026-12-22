#!/bin/bash
# isys48_proof.sh (round NB49 fork D): tools/nb49_isys48_check.py's proof of game/overrides/isys_delete.h -> nb49-kit/chk-d-isys48/proof:
# the seven functions x 20 000 cases (seed 49) against the generated bodies, the 21 mutants (each must differ), the bench
# (generated / old isys48_exact.h at eec9c0c3 / new, 3 x 2 000 cases x 20 runs a function). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb49-kit/chk-d-isys48/proof
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb49_isys48_check.py --cases 20000 --seed 49 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in $(seq 1 21); do
  nice -n 20 python3 tools/nb49_isys48_check.py --cases 2000 --seed 49 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb49_isys48_check: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 491 492 493; do
  for f in manager request force wait signal post letters; do
    nice -n 20 python3 tools/nb49_isys48_check.py --func $f --cases 2000 --seed $s --bench 20 2>&1 | grep '^bench' >> $O/bench.txt
  done
done
touch $O/proof.done
