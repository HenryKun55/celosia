#!/bin/bash
# worker_proof.sh (round NB53 fork C, finished in round NB54): the proof of game/overrides/sotc_worker.cpp's and
# decomp_char104.cpp's rewrite (dead research paths and switches deleted, the guest records named), into the kit's
# chk-c-worker: the marker, gacount and guest-access site counts (old = 5c038dd9, the files are the same at nb53 c193a1ff),
# the harness's own determinism (--self: old against old), the main run of tools/nb53_worker_check.py (20 000 cases, seed 53,
# in CHUNKS chunks run at once: the same cases as one run), its mutants (all must be caught), the bench of the hot paths
# (3 seeds, order alternated). Run it inside build/agent-scratch/shared/slot.sh (nice 20; CHUNKS processes at once).
set -u
R=/Users/flaviohenrique/Documents/workspace/games/sotc
WT=$(cd "$(dirname "$0")/../.." && pwd)
OUT=${OUT:-$R/build/agent-scratch/nb54-kit/chk-c-worker}
BASE=${BASE:-5c038dd9}
CASES=${CASES:-20000}
CHUNKS=${CHUNKS:-4}
SELF=${SELF:-2000}
MCASES=${MCASES:-300}
BENCH=${BENCH:-300}
FW=game/overrides/sotc_worker.cpp
FC=game/overrides/decomp_char104.cpp
C=tools/nb53_worker_check.py
mkdir -p "$OUT"
cd "$WT"
git show $BASE:$FW > "$OUT/old_sotc_worker.cpp"
git show $BASE:$FC > "$OUT/old_decomp_char104.cpp"
{
  echo "== markers (tools/nb54kit/fmarkers.py): old, new"
  for f in $FW game/overrides/sotc_worker.h $FC game/overrides/script_tail.cpp game/overrides/script_pass.cpp; do
    python3 tools/nb54kit/fmarkers.py --rev $BASE $f
    python3 tools/nb54kit/fmarkers.py $f
  done
  echo "== gacount (tools/nb44kit/gacount.py): old, new"
  python3 tools/nb44kit/gacount.py "$OUT/old_sotc_worker.cpp" $FW "$OUT/old_decomp_char104.cpp" $FC
  echo "== guest-access call sites with the files' own helpers counted (tools/nb53kit/worker_sites.py)"
  python3 tools/nb53kit/worker_sites.py "$OUT/old_sotc_worker.cpp" $FW "$OUT/old_decomp_char104.cpp" $FC
} > "$OUT/counts.txt" 2>&1
cat "$OUT/counts.txt"
# chunks: k of CHUNKS runs cases k*n .. k*n + n - 1 (one compile each, its own directory)
chunked() { # <tag> <cases> <extra args...>
  local tag=$1 total=$2; shift 2
  local n=$(( (total + CHUNKS - 1) / CHUNKS )) k
  for k in $(seq 0 $((CHUNKS - 1))); do
    python3 $C --cases $n --first $((k * n)) --seed 53 "$@" --out "$OUT/w_${tag}_$k" > "$OUT/${tag}_$k.txt" 2>&1 &
  done
  wait
  python3 - "$OUT" "$tag" "$CHUNKS" <<'EOF'
import re, sys
out, tag, n = sys.argv[1], sys.argv[2], int(sys.argv[3])
cases = differ = crashed = 0
cov = {}
order = []
heads = []
for k in range(n):
    t = open('%s/%s_%d.txt' % (out, tag, k)).read()
    m = re.search(r'cases (\d+): differ (\d+), crashed (\d+)', t)
    cases += int(m.group(1)); differ += int(m.group(2)); crashed += int(m.group(3))
    heads += [l for l in t[:m.start()].splitlines() if l.startswith('case ')][:5]
    for l in t[t.index('coverage'):].splitlines()[1:]:
        mm = re.match(r'  (.*?)\s+(\d+)$', l)
        if mm:
            if mm.group(1) not in cov:
                order.append(mm.group(1)); cov[mm.group(1)] = 0
            cov[mm.group(1)] += int(mm.group(2))
print('\n'.join(heads[:10]))
print('cases %d (%d chunks): differ %d, crashed %d' % (cases, n, differ, crashed))
print('coverage (the new side, summed over the cases):')
for k in order:
    print('  %-62s %d' % (k, cov[k]))
EOF
}
echo "== the harness's own determinism (--self: the old text on both sides, $SELF cases)" | tee "$OUT/self.txt"
chunked self $SELF --self | tee -a "$OUT/self.txt"
echo "== main run ($CASES cases, seed 53)" | tee "$OUT/check.txt"
chunked main $CASES | tee -a "$OUT/check.txt"
: > "$OUT/mutants.txt"
caught=0; total=0
run_mutant() {
  if python3 $C --cases $MCASES --seed 7 --mutant $1 --out "$OUT/w_m$1" > "$OUT/mutant_$1.log" 2>&1; then
    echo "mutant $1: NOT caught" > "$OUT/mutant_$1.res"
  else
    echo "mutant $1: caught ($(grep -m1 -o 'differ [0-9]*' "$OUT/mutant_$1.log"))" > "$OUT/mutant_$1.res"
  fi
}
ms=$(python3 -c "import sys; sys.path.insert(0, 'tools'); import nb53_worker_check as c; print(' '.join(map(str, sorted(c.MUTANTS))))")
set -- $ms
while [ $# -gt 0 ]; do
  for k in $(seq 1 $CHUNKS); do [ $# -gt 0 ] && { run_mutant $1 & shift; }; done
  wait
done
for m in $ms; do
  total=$((total + 1)); cat "$OUT/mutant_$m.res" | tee -a "$OUT/mutants.txt"
  grep -q ': caught' "$OUT/mutant_$m.res" && caught=$((caught + 1))
done
echo "mutants caught $caught / $total" | tee -a "$OUT/mutants.txt"
echo "== bench" | tee "$OUT/bench.txt"
python3 $C --bench $BENCH --out "$OUT/w_bench" 2>&1 | tee -a "$OUT/bench.txt"
rm -rf "$OUT"/w_* "$OUT"/mutant_*.log "$OUT"/mutant_*.res
touch "$OUT/proof.done"
