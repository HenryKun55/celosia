#!/bin/bash
# chk.sh <outdir> [tag] (round NB30): the host proof (docs/decomp_nb30.md) on the tree as it is: tools/nb30_t2check.py, T2's
# driver with y2's solver against the step + nb28's lifted body + the velocities: 48 000 cases (half in the game thread's float
# mode; >= 20 000 accepted by gatherStrands), the coverage run (llvm-cov of clothDynamics), the host bench (-O2), the mutants
# (2 000 cases each). Each run in a shared heavy slot under memcap (2 GB), nice 20, a perl alarm (a mutant that times out
# counts as caught). <outdir>/chk30-<tag>.done
R=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$1; T=${2:-a}
[ -n "$K" ] || { echo "usage: chk.sh <outdir> [tag]"; exit 2; }
mkdir -p "$K"; cd "$R"; rm -f "$K/chk30-$T.done"
run() { o=$1; lim=$2; shift 2; nice -n 20 bash $S/slot.sh env CAP_MB=2048 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
run t2check30-48000-$T.txt 7200 python3 tools/nb30_t2check.py --cases 48000 --jobs 4
run t2check30-cov-$T.txt 3600 python3 tools/nb30_t2check.py --cases 24000 --jobs 4 --seed 301 --cov
run t2check30-bench-$T.txt 3600 python3 tools/nb30_t2check.py --cases 4000 --jobs 1 --seed 302 --bench
for k in $(seq 1 ${NMUT:-12}); do run t2check30-mut$k-$T.txt 1800 python3 tools/nb30_t2check.py --cases 2000 --jobs 2 --mutant $k; done
touch "$K/chk30-$T.done"
