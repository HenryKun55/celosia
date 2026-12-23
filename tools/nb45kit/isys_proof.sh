#!/bin/bash
# isys_proof.sh <outdir> (round NB45, fork B): tools/nb45_isys_check.py's proofs on the tree as it is, one after another, nice 20,
# each under a perl alarm: 20 000 cases a function (seed 45; the branch coverage is in each output), every mutant at 2 000 cases,
# the bench (old core = the "exact" column). Run it inside build/agent-scratch/shared/slot.sh. <outdir>/proof.done at the end.
R=$(cd "$(dirname "$0")/../.." && pwd)
K=$1; [ -n "$K" ] || { echo "usage: isys_proof.sh <outdir>"; exit 2; }
mkdir -p "$K"; cd "$R"; rm -f "$K/proof.done" "$K/mut.txt"
run() { o=$1; lim=$2; shift 2; nice -n 20 perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
echo "HEAD $(git rev-parse --short HEAD) $(git status --porcelain | wc -l | tr -d ' ') dirty" > "$K/proof.head"
for f in ${FUNCS:-first exit next force init add}; do run c-20000-$f.txt 1200 python3 tools/nb45_isys_check.py --func $f --cases 20000 --seed 45; done
for k in ${MUTS:-$(seq 1 17)}; do
  run c-mut$k.txt 600 python3 tools/nb45_isys_check.py --mutant $k --cases 2000
  echo "mutant $k $(grep 'nb45_isys_check .*differ' "$K/c-mut$k.txt") $(tail -1 "$K/c-mut$k.txt")" >> "$K/mut.txt"
done
for f in ${FUNCS:-first exit next force init add}; do run c-bench-$f.txt 1200 python3 tools/nb45_isys_check.py --func $f --bench; done
touch "$K/proof.done"
