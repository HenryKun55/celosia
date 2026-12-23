#!/bin/bash
# proof.sh <tag>: round GB6's proof (tools/gb6_check.py) in one shared heavy slot under memcap (2 GB): per function of FNS (default
# "pass matrix module"): CASES (20 000) cases, the mutants (2 000 cases each, a driver time limit GB_MUT_TIMEOUT 300 s: running past
# it counts as caught) and the host bench (ITERS calls, best of 5, three times) -> build/agent-scratch/gb6/chk/<tag>.out, <tag>.done.
# STEPS: which of "cases mut bench" (default all).
W=${W:-$(cd "$(dirname "$0")/../.." && pwd)}
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$W/build/agent-scratch/gb6/chk
mkdir -p $K
T=$1
if [ -z "$PROOF_IN" ]; then
  rm -f $K/$T.done
  PROOF_IN=1 bash $S/slot.sh bash $S/memcap.sh bash $0 $T > $K/$T.out 2>&1
  touch $K/$T.done
  exit 0
fi
cd $W
export GB_MUT_TIMEOUT=300
ST=" ${STEPS:-cases mut bench} "
load() { uptime | awk -F'load averages?: ' '{print $2}'; }
for F in ${FNS:-pass matrix module}; do
  echo "=== $F $(date +%H:%M) load $(load)"
  case "$ST" in *" cases "*) nice -n 20 python3 tools/gb6_check.py $F --cases ${CASES:-20000} --jobs ${JOBS:-3} 2>&1 | grep -v "^nb_abi\|^host build";; esac
  case "$ST" in *" mut "*) nice -n 20 python3 tools/gb6_check.py $F --jobs ${JOBS:-3} --mutants 2>&1 | grep -v "^nb_abi\|^host build";; esac
  case "$ST" in *" bench "*) for i in 1 2 3; do echo "bench $i at load $(load)"; nice -n 20 python3 tools/gb6_check.py $F --bench --iters ${ITERS:-200000} 2>&1 | grep -v "^nb_abi\|^host build"; done;; esac
done
echo "=== end $(date +%H:%M) load $(load)"
