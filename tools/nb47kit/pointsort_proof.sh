#!/bin/bash
# pointsort_proof.sh <outdir> (round NB47, NB46's): tools/nb47_pointsort_check.py's proofs on the tree as it is, one after another,
# nice 20, each under a perl alarm: 20 000 cases against the generated function (x1/runner's md5 = build/runner's; with the
# coverage; seed 47), 5 000 with the key buffer shrunk to 8 (the sort's read-again path), 20 000 against NB46's body
# (b05e75da), every mutant at 2 000 cases against the generated function, the bench twice. Run it inside
# build/agent-scratch/shared/slot.sh. <outdir>/proof.done at the end.
R=$(cd "$(dirname "$0")/../.." && pwd)
K=$1; [ -n "$K" ] || { echo "usage: pointsort_proof.sh <outdir>"; exit 2; }
mkdir -p "$K"; cd "$R"; rm -f "$K/proof.done" "$K/mut.txt"
run() { o=$1; lim=$2; shift 2; nice -n 20 perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
echo "HEAD $(git rev-parse --short HEAD) $(git status --porcelain | wc -l | tr -d ' ') dirty" > "$K/proof.head"
run c-20000-gen.txt 1800 python3 tools/nb47_pointsort_check.py --cases 20000 --seed ${SEED:-47} --cov
run c-5000-keys8.txt 1800 python3 tools/nb47_pointsort_check.py --cases 5000 --seed 48 --keys 8
run c-20000-nb46.txt 1800 python3 tools/nb47_pointsort_check.py --old46 --cases 20000 --seed 49
for k in ${MUTS:-$(seq 1 15)}; do
  run c-mut$k.txt 900 python3 tools/nb47_pointsort_check.py --mutant $k --cases 2000 --seed 7
  echo "mutant $k $(grep 'nb47_pointsort_check: .*differ' "$K/c-mut$k.txt") $(tail -1 "$K/c-mut$k.txt")" >> "$K/mut.txt"
done
run c-bench1.txt 1200 python3 tools/nb47_pointsort_check.py --bench --iters 2000
run c-bench2.txt 1200 python3 tools/nb47_pointsort_check.py --bench --iters 2000
touch "$K/proof.done"
