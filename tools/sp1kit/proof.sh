#!/bin/bash
# Round SP1: the flat sleeper table's proof (tools/sp1_subthread_check.py): 20 000 cases on, 20 000 off (SOTC_SP1=0),
# SP1's 5 mutants and 3 of NB53's, the bench. Output: $1 (default the scratch file proof.txt next to this run).
cd "$(dirname "$0")/../.." || exit 1
OUT=${1:-/tmp/sp1_proof.txt}
{
  echo "== on"; python3 tools/sp1_subthread_check.py --cases 20000 2>&1 | grep -v "guest jumps out"
  echo "== off (SOTC_SP1=0)"; python3 tools/sp1_subthread_check.py --cases 20000 --off 2>&1 | grep -v "guest jumps out"
  for m in 1 2 3 4 5 6 8 13; do
    echo "== mutant $m"; python3 tools/sp1_subthread_check.py --cases 20000 --mutant $m 2>&1 | grep -v "guest jumps out" | tail -3
  done
  echo "== bench"; python3 tools/sp1_subthread_check.py --bench 2000000 2>&1 | tail -5
} > "$OUT" 2>&1
touch "$OUT.done"
