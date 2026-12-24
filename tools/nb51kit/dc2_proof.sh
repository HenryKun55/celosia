#!/bin/bash
# dc2_proof.sh (round NB51 fork D): tools/nb51_dc2_check.py's proof: 20 000 cases (seed 51), the mutants (3 must NOT differ:
# the entry vf7 reaches no output; every other one must), the bench (3 seeds). Output: build/agent-scratch/nb51-kit/chk-d-dc2/.
W=$(cd "$(dirname "$0")/../.." && pwd); O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb51-kit/chk-d-dc2
mkdir -p $O
nice -n 20 python3 $W/tools/nb51_dc2_check.py --cases 20000 --seed 51 --jobs 2 > $O/main.out 2>&1; echo "main exit $?" >> $O/main.out
: > $O/mutants.out
for k in 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15; do
  nice -n 20 python3 $W/tools/nb51_dc2_check.py --cases 2000 --seed 51 --jobs 2 --mutant $k 2>&1 | grep "differ$" | tail -1 | sed "s/^/mutant $k: /" >> $O/mutants.out
done
: > $O/bench.out
for s in 1 2 3; do nice -n 20 python3 $W/tools/nb51_dc2_check.py --bench --seed $s 2>&1 | grep -v "^host build" | sed "s/^/seed $s /" >> $O/bench.out; done
