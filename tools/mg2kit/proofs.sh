#!/bin/bash
# proofs.sh <tag> (round MG2): after the Vita3K chain (WAITFOR: a .done file to wait for), checks.sh on the final HEAD (nb_check,
# co1_reach, nb11_retire --check, gb1_reach --check, grand_total; one shared heavy slot, memcap 1 536 MB, nice 20).
# The lanes' host proofs are not run again: the code they prove is byte-identical to its lane branch on mg2 (docs/decomp_mg2.md
# section 4: nb29 y2_strands.h, nb28 curve_core / motion_core / decomp_curve, gb4 gb4_coll.h, zl5 nb_native_*.cpp).
# proofs-<tag>.log, proofs-<tag>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg2-kit
T=$1; cd $W; rm -f proofs-$T.done
[ -n "$WAITFOR" ] && while [ ! -f "$WAITFOR" ]; do sleep 30; done
say() { echo "$(date +%H:%M) $*" >> $W/proofs-$T.log; }
say checks; bash checks.sh $T; say "checks rc $?"
touch $W/proofs-$T.done
