#!/bin/bash
# nb28_chk.sh <outdir> [tag]: round NB28's host proof chain on the tree as it is (curve_core / motion_core / decomp_curve), each
# check in a shared heavy slot under memcap (2 GB), nice 20, every run under a time limit (perl alarm; a mutant that times out
# counts as caught): nb28_slotcheck 30 000 + 17 mutants (the slot old vs new vs generated, the exhaustive kindOf), then NB27's
# chain (nb27_viewcheck 60 000 + 7 mutants, nb26_d3curvecheck 50 000 + 5 mutants, nb23_curvecheck 30 000 + 15 mutants, nb24 /
# nb25 motionchecks, nb24 mutants 1 / 3, the nb24 host bench). Every non-mutant run must say "0 differ"; every mutant run a
# nonzero count (or a timeout / crash). <outdir>/chk28-<tag>.done.
R=$(cd "$(dirname "$0")/.." && pwd)
S=${SLOTS:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared}
K=$1; T=${2:-a}
[ -n "$K" ] || { echo "usage: nb28_chk.sh <outdir> [tag]"; exit 2; }
mkdir -p "$K"; cd "$R"
run() { o=$1; lim=$2; shift 2; nice -n 20 bash $S/slot.sh bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
run slotcheck28-30000-$T.txt 7200 python3 tools/nb28_slotcheck.py --cases 30000 --jobs 3
for k in $(seq 1 17); do run slotcheck28-mut$k-$T.txt 3600 python3 tools/nb28_slotcheck.py --cases 2000 --jobs 3 --mutant $k; done
run viewcheck27-60000-$T.txt 7200 python3 tools/nb27_viewcheck.py --cases 20000 --jobs 3
for k in 1 2 3 4 5 6 7; do run viewcheck27-mut$k-$T.txt 3600 python3 tools/nb27_viewcheck.py --cases 3000 --jobs 3 --mutant $k; done
run d3curvecheck-50000-$T.txt 7200 python3 tools/nb26_d3curvecheck.py --cases 50000
for k in 1 2 3 4 5; do run d3curvecheck-mut$k-$T.txt 3600 python3 tools/nb26_d3curvecheck.py --cases 4000 --mutant $k; done
run curvecheck23-30000-$T.txt 7200 python3 tools/nb23_curvecheck.py --cases 30000 --jobs 3
for k in $(seq 1 15); do run curvecheck23-mut$k-$T.txt 3600 python3 tools/nb23_curvecheck.py --cases 2000 --jobs 3 --mutant $k; done
run motioncheck24-100000-$T.txt 10800 python3 tools/nb24_motioncheck.py --cases 100000 --jobs 3
for k in 1 3; do run motioncheck24-mut$k-$T.txt 3600 python3 tools/nb24_motioncheck.py --cases 2000 --jobs 3 --mutant $k; done
run motioncheck25-80000-$T.txt 10800 python3 tools/nb25_motioncheck.py --cases 80000 --jobs 3
run motioncheck24-bench-$T.txt 3600 python3 tools/nb24_motioncheck.py --bench --iters 100000
touch "$K/chk28-$T.done"
