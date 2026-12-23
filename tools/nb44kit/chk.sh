#!/bin/bash
# (NB36: each run under a 20-minute alarm at most, per the user: no check chunk runs longer; split the cases instead.)
# chk.sh <outdir> <checker> <mutants> [tag] [seed] (round NB37, from NB36): one checker's host proofs (docs/decomp_nb36.md) on the tree as it
# is, one after another, nice 20, memcap 1.5 GB, each under a perl alarm (a mutant that times out counts as caught): 24 000 cases a
# function x 2 seeds (both float modes), the coverage run (4 000 cases, the llvm-cov dumps into <outdir>), the bench, mutants
# 1-<mutants> at 2 000 cases. Run it inside one shared/slot.sh slot (a proof run is a heavy job): 2 threads, < 300 MB.
# <outdir>/chk-<tag>.done at the end. PARTS (default "s s0 cov bench mut") picks the runs, MUTS (default 1..<mutants>) the mutants
# (a re-run after a world fix or a replaced equivalent mutant).
R=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$1; C=$2; M=$3; T=${4:-a}; SD=${5:-34}
[ -n "$K" ] && [ -n "$C" ] && [ -n "$M" ] || { echo "usage: chk.sh <outdir> <checker> <mutants> [tag] [seed]"; exit 2; }
mkdir -p "$K"; cd "$R"; rm -f "$K/chk-$T.done" "$K/mut-$T.txt"
run() { o=$1; lim=$2; shift 2; nice -n 20 env CAP_MB=1536 NB34_COVDIR="$K" bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' "$lim" "$@" > "$K/$o" 2>&1; echo "rc $?" >> "$K/$o"; }
echo "HEAD $(git rev-parse --short HEAD) $(git status --porcelain | wc -l | tr -d ' ') dirty" > "$K/chk-$T.head"
P=${PARTS:-s s0 cov bench mut}; on() { case " $P " in *" $1 "*) return 0;; esac; return 1; }
on s && run c-24000-s$SD-$T.txt 1200 python3 tools/$C --cases 24000 --seed $SD --jobs 2
on s0 && run c-24000-s${SD}0-$T.txt 1200 python3 tools/$C --cases 24000 --seed ${SD}0 --jobs 2
on cov && run c-cov-$T.txt 1200 python3 tools/$C --cases 4000 --seed ${SD}1 --jobs 2 --cov
on bench && run c-bench-$T.txt 1200 python3 tools/$C --bench --iters 200000
on mut && for k in ${MUTS:-$(seq 1 $M)}; do
  run c-mut$k-$T.txt 600 python3 tools/$C --cases 2000 --jobs 2 --mutant $k
  echo "mutant $k $(tail -1 "$K/c-mut$k-$T.txt") $(grep '_check (mutant' "$K/c-mut$k-$T.txt")" >> "$K/mut-$T.txt"
done
touch "$K/chk-$T.done"
