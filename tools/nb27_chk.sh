#!/bin/bash
# nb27_chk.sh <outdir> [tag]: round NB27's host proof chain on the tree as it is (curve_core / motion_core), each check in a shared
# heavy slot under memcap (2 GB), nice 20: nb27_viewcheck 60 000 + 7 mutants, nb26_d3curvecheck 50 000 + 5 mutants, nb23_curvecheck 30 000 + 15 mutants, nb24 / nb25
# motionchecks, the nb24 host bench. Every non-mutant run must say "0 differ"; every mutant run a nonzero count. <outdir>/chk27-<tag>.done.
R=$(cd "$(dirname "$0")/.." && pwd)
S=${SLOTS:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared}
K=$1; T=${2:-a}
[ -n "$K" ] || { echo "usage: nb27_chk.sh <outdir> [tag]"; exit 2; }
mkdir -p "$K"; cd "$R"
run() { o=$1; shift; nice -n 20 bash $S/slot.sh bash $S/memcap.sh "$@" > "$K/$o" 2>&1; }
run viewcheck27-60000-$T.txt python3 tools/nb27_viewcheck.py --cases 20000 --jobs 3
for k in 1 2 3 4 5 6 7; do run viewcheck27-mut$k-$T.txt python3 tools/nb27_viewcheck.py --cases 3000 --jobs 3 --mutant $k; done
run d3curvecheck-50000-$T.txt python3 tools/nb26_d3curvecheck.py --cases 50000
for k in 1 2 3 4 5; do run d3curvecheck-mut$k-$T.txt python3 tools/nb26_d3curvecheck.py --cases 4000 --mutant $k; done
run curvecheck23-30000-$T.txt python3 tools/nb23_curvecheck.py --cases 30000 --jobs 3
for k in $(seq 1 15); do run curvecheck23-mut$k-$T.txt python3 tools/nb23_curvecheck.py --cases 2000 --jobs 3 --mutant $k; done
run motioncheck24-100000-$T.txt python3 tools/nb24_motioncheck.py --cases 100000 --jobs 3
run motioncheck25-80000-$T.txt python3 tools/nb25_motioncheck.py --cases 80000 --jobs 3
run motioncheck24-bench-$T.txt python3 tools/nb24_motioncheck.py --bench --iters 100000
touch "$K/chk27-$T.done"
