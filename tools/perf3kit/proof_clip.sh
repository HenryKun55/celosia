#!/bin/bash
# proof_clip.sh (PERF3): gb9m::clipPolygon's inline appends: tools/gb9_check.py c188p 20 000 cases, its mutants 1-9 (2 000 cases
# each), c188 (GB9's own check, the call path) 20 000 cases, the bench with the appends inline (PERF3_APPEND=1) and called
# (PERF3_APPEND=0: the old native's path), three times each -> perf3-kit/proof/clip.txt
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf3-kit
MC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
mkdir -p $K/proof; cd $WT
{
  bash $MC python3 tools/gb9_check.py c188p --cases 20000 --jobs 4 2>&1 | grep -E "^c188p|DIFF|branches"
  for k in 1 2 3 4 5 6 7 8 9; do echo "mutant $k: $(bash $MC python3 tools/gb9_check.py c188p --cases 2000 --jobs 4 --mutant $k 2>&1 | grep -E '^c188p' | head -1)"; done
  bash $MC python3 tools/gb9_check.py c188 --cases 20000 --jobs 4 2>&1 | grep -E "^c188|DIFF"
  for i in 1 2 3; do
    echo "called: $(PERF3_APPEND=0 bash $MC python3 tools/gb9_check.py c188p --bench 2>&1 | grep BENCH)"
    echo "inline: $(PERF3_APPEND=1 bash $MC python3 tools/gb9_check.py c188p --bench 2>&1 | grep BENCH)"
  done
  echo "load: $(sysctl -n vm.loadavg)"
} > $K/proof/clip.txt 2>&1
cat $K/proof/clip.txt
