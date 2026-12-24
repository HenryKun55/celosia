#!/bin/bash
# pointsort_proof.sh <outdir> (round NB46, fork B): tools/nb46_pointsort_check.py's proofs on the tree as it is, one after another,
# nice 20, each under a perl alarm: 20 000 cases against NB45's body (771848a3, with the coverage; seed 46), 20 000 against the
# generated function of build/runner (a second reference), every mutant at 2 000 cases against NB45's body, the bench (new body /
# NB45's core / the generated function). Run it inside build/agent-scratch/shared/slot.sh. <outdir>/proof.done at the end.
R=$(cd "$(dirname "$0")/../.." && pwd)
K=$1; [ -n "$K" ] || { echo "usage: pointsort_proof.sh <outdir>"; exit 2; }
mkdir -p "$K"; cd "$R"; rm -f "$K/proof.done" "$K/mut.txt"
run() { o=$1; lim=$2; shift 2; nice -n 20 perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
echo "HEAD $(git rev-parse --short HEAD) $(git status --porcelain | wc -l | tr -d ' ') dirty" > "$K/proof.head"
run c-20000-old.txt 1800 python3 tools/nb46_pointsort_check.py --vs-old --cases 20000 --seed ${SEED:-46} --cov
run c-20000-gen.txt 1800 python3 tools/nb46_pointsort_check.py --cases 20000 --seed ${SEED:-46}
for k in ${MUTS:-$(seq 1 12)}; do
  run c-mut$k.txt 900 python3 tools/nb46_pointsort_check.py --vs-old --mutant $k --cases 2000 --seed 7
  echo "mutant $k $(grep 'nb46_pointsort_check: .*differ' "$K/c-mut$k.txt") $(tail -1 "$K/c-mut$k.txt")" >> "$K/mut.txt"
done
run c-bench.txt 1200 python3 tools/nb46_pointsort_check.py --bench --iters 2000
touch "$K/proof.done"
