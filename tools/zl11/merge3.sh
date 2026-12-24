#!/bin/bash
# merge3.sh <base tag> <tag>: (round ZL11) the hand files (game/overrides, not nb_*) that apply <tag> wrote differently from apply <base>
# (tools/zlkit/handcmp.sh), merged three ways into this tree: git merge-file <tree file> <zlt-base's> <zlt-tag's> (BSD diff3 -m fails on these files): the tree's later hand edits
# stay, the apply's change (lifted bodies put back for the natives returned, forwards) goes on. Prints the files left with conflicts
# (markers <<<<<<< in the file).
WT=$(cd "$(dirname "$0")/../.." && pwd)
M=$(cd "$WT/.." && pwd)
B=$M/zlt-$1; T=$M/zlt-$2
cd $WT
n=0; c=0
for f in $(bash tools/zlkit/handcmp.sh $2 $1); do
  n=$((n+1))
  mkdir -p build/m3; cp $B/game/overrides/$f build/m3/base; cp $T/game/overrides/$f build/m3/other; cp game/overrides/$f build/m3/cur
  git merge-file -p --diff3 -L tree -L base -L apply build/m3/cur build/m3/base build/m3/other > build/m3/out
  r=$?
  [ $r -lt 0 ] || [ $r -gt 127 ] && { echo "merge-file failed on $f"; continue; }
  cp build/m3/out game/overrides/$f
  [ $r != 0 ] && { c=$((c+1)); echo "CONFLICT $f: $(grep -c '^<<<<<<<' game/overrides/$f)"; }
done
echo "merged $n files, $c with conflicts"
