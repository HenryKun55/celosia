#!/bin/bash
# Round NB51 fork C: the proof of bossdeath_exact.h (bossDeathEffectEnd's host C++ body) against the ELF's instructions:
# 20 000 cases, the mutants (2 000 cases each, each must differ), the bench (new vs the old header of c18df59f).
# Output: build/agent-scratch/nb51-kit/chk-c-bossdeath/proof.txt
set -u
WT=$(cd "$(dirname "$0")/../.." && pwd)
OUT=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb51-kit/chk-c-bossdeath
mkdir -p "$OUT"
cd "$WT" || exit 1
CHK="nice -n 20 python3 tools/nb51_bossdeath_check.py"
{
  echo "== 20 000 cases (seed 51)"
  $CHK --cases 20000 --seed 51 --jobs 4 2>&1 | grep -v '^host build'
  echo "== mutants (2 000 cases each)"
  for k in 1 2 3 4 5 6 7 8 9 10 11 12; do
    echo "mutant $k: $($CHK --cases 2000 --seed 51 --jobs 4 --mutant $k 2>&1 | tail -1)"
  done
  echo "== bench new"
  $CHK --bench 2>&1 | grep -v '^host build'
  echo "== bench old (c18df59f)"
  $CHK --bench --old c18df59f 2>&1 | grep -v '^host build'
} > "$OUT/proof.txt" 2>&1
echo done >> "$OUT/proof.txt"
