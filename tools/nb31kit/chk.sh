#!/bin/bash
# chk.sh <outdir> [tag] (round NB31): the host proofs (docs/decomp_nb31.md) on the tree as it is, one after another, nice 20, under
# memcap (1.5 GB), each under a perl alarm (a mutant that times out counts as caught): tools/nb31_charclass_check.py (PF13's direct
# GetCharacterClass against the PS2 body: 40 000 cases x 2 seeds, the bench, mutants 1-7 at 2 000 cases) and
# tools/nb31_strandcb_check.py (the per-point callbacks direct against nb::slot::dyn: 40 000 cases x 2 seeds, the bench, mutants 1-14).
# Single-threaded, < 100 MB each: not a heavy job (no shared slot). <outdir>/chk31-<tag>.done
R=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$1; T=${2:-a}
[ -n "$K" ] || { echo "usage: chk.sh <outdir> [tag]"; exit 2; }
mkdir -p "$K"; cd "$R"; rm -f "$K/chk31-$T.done"
run() { o=$1; lim=$2; shift 2; nice -n 20 env CAP_MB=1536 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
echo "HEAD $(git rev-parse --short HEAD) $(git status --porcelain | wc -l | tr -d ' ') dirty" > "$K/chk31-$T.head"
run cls-40000-s31-$T.txt 3600 python3 tools/nb31_charclass_check.py --cases 40000 --seed 31
run cls-40000-s311-$T.txt 3600 python3 tools/nb31_charclass_check.py --cases 40000 --seed 311
run cls-bench-$T.txt 1800 python3 tools/nb31_charclass_check.py --bench --iters 20000000
for k in 1 2 3 4 5 6 7; do run cls-mut$k-$T.txt 600 python3 tools/nb31_charclass_check.py --cases 2000 --mutant $k; done
run cb-40000-s31-$T.txt 3600 python3 tools/nb31_strandcb_check.py --cases 40000 --seed 31
run cb-40000-s312-$T.txt 3600 python3 tools/nb31_strandcb_check.py --cases 40000 --seed 312
run cb-bench-$T.txt 1800 python3 tools/nb31_strandcb_check.py --bench --iters 2000000
for k in $(seq 1 14); do run cb-mut$k-$T.txt 600 python3 tools/nb31_strandcb_check.py --cases 2000 --mutant $k; done
touch "$K/chk31-$T.done"
