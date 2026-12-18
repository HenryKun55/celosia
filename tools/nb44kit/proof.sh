#!/bin/bash
# proof.sh <tag> <checker> "<mutants>" [bench] (round NB43 fork D, the light standard): one 20 000-case run, a 4 000-case
# coverage run, the sampled mutants at 2 000 cases, the bench when asked; nice 20, memcap 1.5 GB, a 20-minute alarm a run.
# Run inside one shared/slot.sh slot. (NB44: PROOF_CAP_MB raises the memory cap: the curve driver compiles past 1.5 GB.) Outputs in nb44-kit/chk-<tag>; chk-<tag>/done at the end.
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb44-kit/chk-$1; C=$2
mkdir -p $K; rm -f $K/done $K/mut.txt; cd $WT
run() { o=$1; lim=$2; shift 2; nice -n 20 env CAP_MB=${PROOF_CAP_MB:-1536} NB34_COVDIR="$K" bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
echo "HEAD $(git rev-parse --short HEAD)" > $K/head
run c-20000.txt 1200 python3 tools/$C --cases 20000 --seed 43 --jobs 2
run c-cov.txt 1200 python3 tools/$C --cases 4000 --seed 431 --jobs 2 --cov
[ -n "$4" ] && run c-bench.txt 1200 python3 tools/$C --bench --iters 200000
for k in $3; do run c-mut$k.txt 600 python3 tools/$C --cases 2000 --jobs 2 --mutant $k; echo "mutant $k: $(grep -E 'check: [0-9]+ cases' $K/c-mut$k.txt | tail -1) $(tail -1 $K/c-mut$k.txt)" >> $K/mut.txt; done
touch $K/done
