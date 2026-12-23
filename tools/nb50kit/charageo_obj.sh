#!/bin/bash
# charageo_obj.sh (round NB50 fork D): host clang -O2 objects of x1_charageo.cpp at 8311adb3 (old_x1, with its x1_chara.h) and of
# this worktree (new_x1), the release config (SOTC_RELEASE=1), through tools/nb44kit/objcmp.sh; per-symbol sizes into sizes-*.txt
# -> nb50-kit/chk-d-charageo/obj. Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
D=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb50-kit/chk-d-charageo/obj
mkdir -p $D; cd $D || exit 1
git -C $WT show 8311adb3:game/overrides/x1_charageo.cpp > old_x1.cpp
git -C $WT show 8311adb3:game/overrides/x1_chara.h > x1_chara.h
cp $WT/game/overrides/x1_charageo.cpp new_x1.cpp
cp $WT/game/overrides/x1_xz.inc .
for f in old_x1 new_x1; do { echo '#define SOTC_RELEASE 1'; cat $f.cpp; } > ${f}_rel.cpp; done
W=$WT N=$D bash $WT/tools/nb44kit/objcmp.sh old_x1_rel new_x1_rel
for f in old_x1_rel new_x1_rel; do
  [ -s $f.o ] && nm -U --size-sort -S $f.o 2>/dev/null | c++filt | awk '{print $2, $4, $5, $6, $7}' > sizes-$f.txt
done
