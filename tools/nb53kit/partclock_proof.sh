#!/bin/bash
# partclock_proof.sh (round NB53 fork B): tools/nb53_partclock_check.py's proof of partclock_exact.h (manager_sub_01103AE8 /
# manager_sub_01107220 on their records) -> nb53-kit/chk-b-partclock: 20 000 cases a function (seed 53) old (0887b8b8) vs new
# and generated vs new, the mutants (2 000 cases each, each must differ), the bench (3 seeds x 400 worlds x 200 runs, the
# order alternated); also 100 000 cases a function with seed 54 (extra-100k-seed54.txt). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb53-kit/chk-b-partclock
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb53_partclock_check.py --cases 20000 --seed 53 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
nice -n 20 python3 tools/nb53_partclock_check.py --cases 100000 --seed 54 > $O/extra-100k-seed54.txt 2>&1; echo "rc $?" >> $O/extra-100k-seed54.txt
: > $O/mutants.txt
for k in $(python3 -c "import sys; sys.path.insert(0, 'tools'); import nb53_partclock_check as C; print(' '.join(map(str, sorted(C.MUTANTS))))"); do
  nice -n 20 python3 tools/nb53_partclock_check.py --cases 2000 --seed 53 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb53_partclock_check [^:]*: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 531 532 533; do nice -n 20 python3 tools/nb53_partclock_check.py --cases 400 --seed $s --bench 200 2>&1 | grep '^bench' | sed "s/^/seed $s: /" >> $O/bench.txt; done
touch $O/proof.done
