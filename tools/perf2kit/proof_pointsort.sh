#!/bin/bash
# proof_pointsort.sh (PERF2): execPointListSort's plain path: 20 000 cases, the plain-path mutants 10-16, the bench old (fba9ad8d's
# pointsort_core.h, saved by the caller as perf2-kit/proof/pointsort_core_fba9ad8d.h) vs new, three times each, interleaved
# -> perf2-kit/proof/pointsort.txt
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf2-kit
MC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
OLD=$K/proof/pointsort_core_fba9ad8d.h
mkdir -p $K/proof; cd $WT
{
  bash $MC python3 tools/nb22_sortcheck.py --cases 20000 2>&1 | grep -v "host build"
  for k in 10 11 12 13 14 15 16 17; do echo "mutant $k: $(bash $MC python3 tools/nb22_sortcheck.py --cases 3000 --mutant $k 2>&1 | grep 'nb22_sortcheck:')"; done
  for i in 1 2 3; do
    echo "old: $(bash $MC python3 tools/nb22_sortcheck.py --bench --header $OLD 2>&1 | grep 'bench core')"
    echo "new: $(bash $MC python3 tools/nb22_sortcheck.py --bench 2>&1 | grep 'bench core')"
  done
  echo "load: $(sysctl -n vm.loadavg)"
} > $K/proof/pointsort.txt 2>&1
