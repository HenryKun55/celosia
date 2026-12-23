#!/bin/bash
# dlhooks_proof.sh (round NB51 fork A): tools/nb51_dlhooks_check.py's proof: 20 000 cases, the mutants, the bench (3 seeds).
# Outputs in build/agent-scratch/nb51-kit/chk-a-dlhooks/.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb51-kit/chk-a-dlhooks
mkdir -p $O
cd $WT
python3 tools/nb51_dlhooks_check.py --cases 20000 > $O/main.txt 2> $O/main.err
: > $O/mutants.txt
for m in 1 2 3 4 5 6 7 8 9 10 11 12 13; do
  python3 tools/nb51_dlhooks_check.py --cases 20000 --mutant $m 2>/dev/null | tail -1 | sed "s/^/mutant $m: /" >> $O/mutants.txt
done
: > $O/bench.txt
for s in 1 2 3; do
  python3 tools/nb51_dlhooks_check.py --cases 4000 --seed $s --bench 2000 2>/dev/null | grep -E "bench|differ" | sed "s/^/seed $s: /" >> $O/bench.txt
done
touch $O/proof.done
