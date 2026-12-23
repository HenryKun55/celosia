#!/bin/bash
# proof.sh <tag> [fn...]: round GB4's proofs (tools/gb4_check.py) in one shared heavy slot under memcap (2 GB): for each function
# 20 000 cases, the mutants (2 000 cases each, a driver time limit GB_MUT_TIMEOUT 300 s) and the host bench (ITERS calls, best of 5)
# -> chk/<tag>.out, chk/<tag>.done. STEPS: which of "cases mut bench" (default all). W: the worktree (default: this script's).
W=${W:-$(cd "$(dirname "$0")/../.." && pwd)}
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$W/build/agent-scratch/gb4/chk
mkdir -p $K
T=$1; shift
F="${*:-walk walkNarrow leaf leafNarrow cubeVolume}"
if [ -z "$PROOF_IN" ]; then
  rm -f $K/$T.done
  PROOF_IN=1 bash $S/slot.sh bash $S/memcap.sh bash $0 $T $F > $K/$T.out 2>&1
  touch $K/$T.done
  exit 0
fi
cd $W
export GB_MUT_TIMEOUT=300
ST=" ${STEPS:-cases mut bench} "
for f in $F; do
  echo "=== $f"
  case "$ST" in *" cases "*) nice -n 20 python3 tools/gb4_check.py $f --cases ${CASES:-20000} --jobs ${JOBS:-3} 2>&1 | grep -v "^nb_abi\|^host build";; esac
  case "$ST" in *" mut "*) nice -n 20 python3 tools/gb4_check.py $f --jobs ${JOBS:-3} --mutants 2>&1 | grep -v "^nb_abi\|^host build";; esac
  case "$ST" in *" bench "*) nice -n 20 python3 tools/gb4_check.py $f --bench --iters ${ITERS:-2000000} 2>&1 | grep -v "^nb_abi\|^host build";; esac
done
