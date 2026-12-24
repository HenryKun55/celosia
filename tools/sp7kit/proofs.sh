#!/bin/bash
# round SP7: the light proofs (tools/sp7_light_check.py): the full run, then each mutant; out in $1 (the kit's proofs/)
WT=$(cd "$(dirname "$0")/../.." && pwd)
OUT=$1
mkdir -p "$OUT"
rm -f "$OUT/.done"
python3 "$WT/tools/sp7_light_check.py" --cases ${CASES:-24000} --jobs 4 > "$OUT/full.txt" 2>&1
for k in 1 2 3 4 5 6 7 8 9 10; do
  python3 "$WT/tools/sp7_light_check.py" --cases ${MCASES:-3000} --jobs 4 --mutant $k > "$OUT/mutant$k.txt" 2>&1
done
touch "$OUT/.done"
