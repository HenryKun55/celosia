#!/bin/bash
# take.sh <base tag> <tag>: (round ZL13 (from ZL12), tools/zl11/take.sh with nb_bound.h too) the re-nativized natives into this tree. The tree's nb_native_*.cpp are a rearrangement of the base apply's
# (zlt-<base>, MG4's natives: same lines, other files), so the new apply's (zlt-<tag>) generated nb_* files and NB docs are taken whole;
# then the tree's hand edits of nb_bound.cpp / nb_structs.h over the base (round PF13) go back on as a patch (a hunk patch rejects goes on
# by its change runs: tools/zl11/rejfix.py). The hand files (decomp_liftd*, typed_a*, z2_*) stay as they are: three-way merges of the
# apply's lifted bodies over the later rounds' edits conflict by the hundred (tools/zl11/merge3.sh); the returned natives' lifted entries
# forward to their generated bodies instead (tools/zl11/mkforward.py).
WT=$(cd "$(dirname "$0")/../.." && pwd)
M=$(cd "$WT/.." && pwd)
B=$M/zlt-$1; T=$M/zlt-$2
P=$WT/build/agent-scratch/zl; mkdir -p $P
cd $WT
for f in nb_bound.cpp nb_bound.h nb_structs.h; do
  diff -u --label a/game/overrides/$f --label b/game/overrides/$f $B/game/overrides/$f game/overrides/$f
done > $P/hand-$2.patch
for f in game/overrides/nb_*; do b=$(basename $f); [ -e $T/game/overrides/$b ] || { echo "removed $b"; rm -f $f; }; done
cp -p $T/game/overrides/nb_* game/overrides/
for f in docs/nb1_native.txt docs/nb1_outs.txt docs/nb1_hostslots.txt docs/nb9_viaslot.txt docs/nb10_handcalls.txt; do
  [ -f $T/$f ] && cp -p $T/$f $f
done
echo "== pf13 hand edits"; patch -p1 --no-backup-if-mismatch < $P/hand-$2.patch
for r in $(find game/overrides -name 'nb_*.rej'); do python3 tools/zl11/rejfix.py $r; done
echo "rejects: $(find game -name '*.rej' | wc -l | tr -d ' ')"
