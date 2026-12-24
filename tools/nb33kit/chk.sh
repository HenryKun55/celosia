#!/bin/bash
# chk.sh <outdir> [tag] (round NB33): the host proofs (docs/decomp_nb33.md) on the tree as it is, one after another, nice 20, memcap
# 1.5 GB, each under a perl alarm (a mutant that times out counts as caught): tools/nb33_charactl_check.py at 24 000 cases x 2 seeds
# (both float modes), the coverage run (4 000 cases, the llvm-cov dumps into <outdir>), the bench, mutants 1-25 at 2 000 cases.
# 2 threads, < 200 MB: not a heavy job (no shared slot). <outdir>/chk33-<tag>.done at the end.
R=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$1; T=${2:-a}
[ -n "$K" ] || { echo "usage: chk.sh <outdir> [tag]"; exit 2; }
mkdir -p "$K"; cd "$R"; rm -f "$K/chk33-$T.done" "$K/mut-$T.txt"
run() { o=$1; lim=$2; shift 2; nice -n 20 env CAP_MB=1536 NB33_COVDIR="$K" bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
echo "HEAD $(git rev-parse --short HEAD) $(git status --porcelain | wc -l | tr -d ' ') dirty" > "$K/chk33-$T.head"
run cc-24000-s33-$T.txt 3600 python3 tools/nb33_charactl_check.py --cases 24000 --seed 33 --jobs 2
run cc-24000-s330-$T.txt 3600 python3 tools/nb33_charactl_check.py --cases 24000 --seed 330 --jobs 2
run cc-cov-$T.txt 1800 python3 tools/nb33_charactl_check.py --cases 4000 --seed 331 --jobs 2 --cov
run cc-bench-$T.txt 1800 python3 tools/nb33_charactl_check.py --bench --iters 200000
for k in $(seq 1 25); do
  run cc-mut$k-$T.txt 600 python3 tools/nb33_charactl_check.py --cases 2000 --jobs 2 --mutant $k
  echo "mutant $k $(tail -1 "$K/cc-mut$k-$T.txt") $(grep '^nb33_charactl_check' "$K/cc-mut$k-$T.txt")" >> "$K/mut-$T.txt"
done
touch "$K/chk33-$T.done"
