#!/bin/bash
# nb29_chk.sh <outdir> [tag]: round NB29's host proof (docs/decomp_nb29.md) on the tree as it is: tools/nb29_strandcheck.py, the
# strand solver (y2_strands.h) against nb28's lifted body (decomp_gc13b8dc8.cpp at git nb28): 24 000 cases (half in the game
# thread's float mode), the coverage run (llvm-cov: every branch side of y2_strands.h), the mutants (2 000 cases each). Each
# check in a shared heavy slot under memcap (2 GB), nice 20, every run under a time limit (perl alarm; a mutant that times out
# counts as caught). Every non-mutant run must say "0 differ"; every mutant run a nonzero count (or a timeout / crash).
# <outdir>/chk29-<tag>.done.
R=$(cd "$(dirname "$0")/.." && pwd)
S=${SLOTS:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared}
K=$1; T=${2:-a}
[ -n "$K" ] || { echo "usage: nb29_chk.sh <outdir> [tag]"; exit 2; }
mkdir -p "$K"; cd "$R"
run() { o=$1; lim=$2; shift 2; nice -n 20 bash $S/slot.sh bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
run strandcheck29-24000-$T.txt 7200 python3 tools/nb29_strandcheck.py --cases 24000 --jobs 4
run strandcheck29-cov-$T.txt 3600 python3 tools/nb29_strandcheck.py --cases 24000 --jobs 4 --seed 291 --cov
for k in $(seq 1 ${NMUT:-21}); do run strandcheck29-mut$k-$T.txt 1800 python3 tools/nb29_strandcheck.py --cases 2000 --jobs 2 --mutant $k; done
touch "$K/chk29-$T.done"
