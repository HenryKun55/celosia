#!/bin/bash
# overrides_proof.sh (round NB52 fork B): tools/nb52_overrides_check.py's proof: 20 000 cases (Vita and host paths), the mutants,
# the bench (3 seeds). Run it inside shared/slot.sh. Outputs in build/agent-scratch/nb52-kit/chk-b-overrides/.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb52-kit/chk-b-overrides
mkdir -p $O
cd $WT
python3 tools/nb52_overrides_check.py --cases 20000 --keep $O/src > $O/main.txt 2> $O/main.err
: > $O/mutants.txt
for m in $(seq 1 16); do
  python3 tools/nb52_overrides_check.py --cases 2000 --mutant $m --keep $O/mut 2>/dev/null | grep -E "cases|compile" | tr '\n' ' ' | sed "s/^/mutant $m: /" >> $O/mutants.txt
  echo >> $O/mutants.txt
done
: > $O/bench.txt
for s in 1 2 3; do
  python3 tools/nb52_overrides_check.py --variant vita --cases 1 --seed $s --bench 200000 --keep $O/bench 2>/dev/null | grep bench | sed "s/^/seed $s: /" >> $O/bench.txt
done
touch $O/proof.done
