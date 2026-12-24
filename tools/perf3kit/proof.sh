#!/bin/bash
# proof.sh <check> [mutants...] (PERF3): tools/<check>.py: 20 000 cases, each mutant on 3 000 cases, the host bench (old vs new,
# three times), the host load -> perf3-kit/proof/<check>.txt
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf3-kit
MC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
C=$1; shift
mkdir -p $K/proof; cd $WT
{
  bash $MC python3 tools/$C.py --cases 20000 2>&1 | grep -v "^  "
  for k in "$@"; do echo "mutant $k: $(bash $MC python3 tools/$C.py --cases 3000 --mutant $k 2>&1 | grep "$C:")"; done
  bash $MC python3 tools/$C.py --bench 2>&1
  echo "load: $(sysctl -n vm.loadavg)"
} > $K/proof/$C.txt 2>&1
cat $K/proof/$C.txt
