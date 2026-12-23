#!/bin/bash
# native_proof.sh (round NB52 fork D): tools/nb52_native_check.py's proof: 20 000 cases, the mutants, the bench (4 seeds, the
# old / new order alternating), the hand count of the model hook's guest accesses. Outputs in build/agent-scratch/nb52-kit/chk-d-native/.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb52-kit/chk-d-native
mkdir -p $O
cd $WT
python3 tools/nb52_native_check.py --cases 20000 > $O/main.txt 2> $O/main.err
: > $O/mutants.txt
for m in 1 2 3 4 5 6 7 8 9 10 11 12 13 14; do
  python3 tools/nb52_native_check.py --cases 20000 --mutant $m 2>/dev/null | tail -1 | sed "s/^/mutant $m: /" >> $O/mutants.txt
done
: > $O/bench.txt
for s in 1 2 3 4; do
  python3 tools/nb52_native_check.py --cases 400 --seed $s --bench 20000 2>/dev/null | grep -E "bench|differ" | sed "s/^/seed $s: /" >> $O/bench.txt
done
git show 0505a546:game/overrides/sotc_native.cpp > $O/old_sotc_native.cpp
python3 tools/nb52kit/native_sites.py $O/old_sotc_native.cpp game/overrides/sotc_native.cpp > $O/sites.txt
rm -f $O/old_sotc_native.cpp
touch $O/proof.done
