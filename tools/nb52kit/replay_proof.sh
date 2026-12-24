#!/bin/bash
# replay_proof.sh (round NB52 fork A): the proof of game/overrides/sotc_replay.cpp's rewrite on named records, into the kit's
# chk-a-replay: the marker and guest-access counts (old = the round's base 5f2945fc, new = the work tree), the main run of
# tools/nb52_replay_check.py (20 000 cases), its mutants (all must be caught), the bench of the per-frame hooks. Run it
# inside build/agent-scratch/shared/slot.sh (each step one clang -O2 compile, one process at a time).
set -u
R=/Users/flaviohenrique/Documents/workspace/games/sotc
WT=$(cd "$(dirname "$0")/../.." && pwd)
OUT=${OUT:-$R/build/agent-scratch/nb52-kit/chk-a-replay}
BASE=${BASE:-5f2945fc}
CASES=${CASES:-20000}
MCASES=${MCASES:-600}
F=game/overrides/sotc_replay.cpp
mkdir -p "$OUT"
cd "$WT"
git show $BASE:$F > "$OUT/old_sotc_replay.cpp"
{
  echo "== markers (tools/nb52kit/fmarkers.py)"
  python3 tools/nb52kit/fmarkers.py --rev $BASE $F
  python3 tools/nb52kit/fmarkers.py $F
  echo "== gacount (tools/nb44kit/gacount.py): old, new"
  python3 tools/nb44kit/gacount.py "$OUT/old_sotc_replay.cpp" $F
  echo "== guest-access call sites with the files' own helpers counted (tools/nb52kit/replay_sites.py)"
  python3 tools/nb52kit/replay_sites.py "$OUT/old_sotc_replay.cpp" $F
} > "$OUT/counts.txt" 2>&1
cat "$OUT/counts.txt"
echo "== main run ($CASES cases)" | tee "$OUT/main.txt"
python3 tools/nb52_replay_check.py --cases $CASES --seed 52 --out "$OUT/w" 2>&1 | tee -a "$OUT/main.txt"
: > "$OUT/mutants.txt"
caught=0; total=0
for m in $(python3 -c "import sys; sys.path.insert(0, 'tools'); import nb52_replay_check as c; print(' '.join(map(str, sorted(c.MUTANTS))))"); do
  total=$((total + 1))
  if python3 tools/nb52_replay_check.py --cases $MCASES --seed 7 --mutant $m --out "$OUT/w" > "$OUT/mutant_$m.log" 2>&1; then
    echo "mutant $m: NOT caught" | tee -a "$OUT/mutants.txt"
  else
    caught=$((caught + 1))
    echo "mutant $m: caught ($(grep -m1 -o 'differ [0-9]*' "$OUT/mutant_$m.log"))" | tee -a "$OUT/mutants.txt"
  fi
done
echo "mutants caught $caught / $total" | tee -a "$OUT/mutants.txt"
echo "== bench" | tee "$OUT/bench.txt"
python3 tools/nb52_replay_check.py --bench 200000 --out "$OUT/w" 2>&1 | tee -a "$OUT/bench.txt"
rm -rf "$OUT/w"
