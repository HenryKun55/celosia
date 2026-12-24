#!/bin/bash
# isys_proof.sh (round NB50 fork A): tools/nb50_isys_check.py's proof of game/overrides/isys_lock.h -> nb50-kit/chk-a-isys/proof:
# lock / nowait / walk x 20 000 cases (seed 50) against the generated functions, the 15 mutants (each must differ; 15 is the old
# natives' 0xffff mask of isysObjDeleteLock), the bench (generated / old decomp_isys.cpp at 25b48255 / new, 3 seeds x 2 000
# cases x 50 runs). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb50-kit/chk-a-isys/proof
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb50_isys_check.py --cases 20000 --seed 50 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in $(seq 1 15); do
  nice -n 20 python3 tools/nb50_isys_check.py --cases 2000 --seed 50 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb50_isys_check: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 501 502 503; do
  for f in lock walk; do
    nice -n 20 python3 tools/nb50_isys_check.py --func $f --cases 2000 --seed $s --bench 50 2>&1 | grep '^bench' >> $O/bench.txt
  done
done
touch $O/proof.done
