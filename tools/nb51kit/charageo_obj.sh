#!/bin/bash
# charageo_obj.sh (round NB51 fork B): host clang -O2 objects of x1_charageo.cpp at 4b435b91 (old_x1) and of this worktree
# (new_x1), the release config (SOTC_RELEASE=1), through tools/nb44kit/objcmp.sh; per-symbol sizes into sizes-*.txt and the
# xz (xzfit: CalcRootFitting's xz part, x1_xz.inc) symbols' code compared instruction for instruction -> nb51-kit/chk-b-geo/obj.
# Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
D=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb51-kit/chk-b-geo/obj
mkdir -p $D; cd $D || exit 1
git -C $WT show 4b435b91:game/overrides/x1_charageo.cpp > old_x1.cpp
cp $WT/game/overrides/x1_charageo.cpp new_x1.cpp
cp $WT/game/overrides/x1_xz.inc .
for f in old_x1 new_x1; do { echo '#define SOTC_RELEASE 1'; cat $f.cpp; } > ${f}_rel.cpp; done
W=$WT N=$D bash $WT/tools/nb44kit/objcmp.sh old_x1_rel new_x1_rel
for f in old_x1_rel new_x1_rel; do
  : > xz-$f.txt
  [ -s $f.o ] || continue
  nm -U --size-sort -S $f.o 2>/dev/null | c++filt | awk '{print $2, $4, $5, $6, $7}' > sizes-$f.txt
  for s in $(nm -U $f.o | awk '{print $3}' | grep -i 'xz' | grep -v '^l_switch'); do
    n=$(objdump -d --disassemble-symbols=$s $f.o | grep -c '^ ')
    m=$(objdump -d --no-addresses --disassemble-symbols=$s $f.o | grep '^ ' | awk '{print $1}' | md5 | cut -c1-8) # the encodings (addresses in the object differ)
    echo "$s $n $m" >> xz-$f.txt
  done
done
if cmp -s xz-old_x1_rel.txt xz-new_x1_rel.txt; then
  echo "xz symbols: the same code ($(wc -l < xz-new_x1_rel.txt) symbols)" > xz.txt
else
  { echo "xz symbols DIFFER"; diff xz-old_x1_rel.txt xz-new_x1_rel.txt; } > xz.txt
fi
cat xz.txt
