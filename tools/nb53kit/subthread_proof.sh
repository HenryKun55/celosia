#!/bin/bash
# subthread_proof.sh (round NB53 fork A): tools/nb53_subthread_check.py's proof of the sub-threads' switch (decomp_subthread.cpp)
# on its records -> nb53-kit/chk-a-subthread: 20 000 cases (seed 53) old (0887b8b8) vs new, the mutants (each must differ), the
# bench (3 seeds x 200 000 wake + sleep round trips a side, the order alternated). Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb53-kit/chk-a-subthread
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb53_subthread_check.py --cases 20000 --seed 53 2>&1 | grep -v '^\[co1\] [0-9]* guest jumps' > $O/check.txt; echo "rc ${PIPESTATUS[0]}" >> $O/check.txt
: > $O/mutants.txt
for k in $(python3 -c "import sys; sys.path.insert(0, 'tools'); import nb53_subthread_check as C; print(' '.join(map(str, sorted(C.MUTANTS))))"); do
  nice -n 20 python3 tools/nb53_subthread_check.py --cases 2000 --seed 53 --mutant $k 2>&1 | grep -v '^\[co1\] [0-9]* guest jumps' > $O/mutant-$k.txt
  d=$(sed -n 's/^nb53_subthread_check: \([0-9]*\) differ$/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt
  elif [ -z "$d" ] && grep -q 'lookupFunction .*: no body' $O/mutant-$k.txt; then echo "mutant $k caught (the mutant side ran a sub-thread at a wrong pc: the run stopped)" >> $O/mutants.txt
  else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 531 532 533; do nice -n 20 python3 tools/nb53_subthread_check.py --seed $s --bench 200000 2>&1 | grep '^bench' | sed "s/^/seed $s: /" >> $O/bench.txt; done
touch $O/proof.done
