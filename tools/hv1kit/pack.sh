#!/bin/bash
# pack.sh <out.tar.xz> <route>... (round HV1): the valid training runs train/<route> (train.sh) summed by tools/pgo_fix.py (the kit's tree
# written @ROOT@), plus the old archive's unity_* files (the recompiled game: carried over, only used with PS2X_VITA_PGO_GAME=ON).
set -e
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; cd $K; O=$1; shift
D=(); for r in "$@"; do [ -f train/$r.ok ] || { echo "$r: no valid run"; exit 1; }; D+=(train/$r); done
rm -rf $K/pgo-new $K/pgo-old; mkdir -p $K/pgo-new $K/pgo-old
tar xf src/game/pgo/vita-pgo.tar.xz -C $K/pgo-old
python3 src/tools/pgo_fix.py --root $K/src $K/pgo-new "${D[@]}"
n=0; for f in $K/pgo-old/*unity_*; do cp "$f" $K/pgo-new/; n=$((n + 1)); done
echo "new: $(ls $K/pgo-new | grep -vc unity_) files + $n unity files; old: $(ls $K/pgo-old | grep -vc unity_)"
echo "names still holding the kit's path: $(ls $K/pgo-new | grep -c agent-scratch || true)"
(cd $K/pgo-new && COPYFILE_DISABLE=1 tar cJf $O ./*.gcda)
ls -la $O
