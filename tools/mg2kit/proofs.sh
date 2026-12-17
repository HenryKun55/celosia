#!/bin/bash
# proofs.sh <tag> (round MG2): every lane's host proof the merge could touch, one after another (one shared heavy slot each, memcap
# 1 536 MB (memcap.sh's default), nice 20), after the Vita3K chain (WAITFOR: a .done file to wait for):
#   checks.sh (nb_check, co1_reach, nb11_retire --check, gb1_reach --check, grand_total) on the final HEAD;
#   the ZL u4 unit tests (NBUT_EXACT=1, NBUT_SEED=7, zl/zl5_u4_list.txt: zl5's 33 new + 2 changed natives) in the throwaway zlt-mg2z;
#   tools/nb29_chk.sh and tools/nb28_chk.sh (out: chk/); tools/gb4kit/proof.sh with STEPS="cases mut".
# proofs-<tag>.log, proofs-<tag>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg2-kit
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a0b0f2267f18e26f5
ZT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/zlt-mg2z
T=$1; cd $W; rm -f proofs-$T.done
[ -n "$WAITFOR" ] && while [ ! -f "$WAITFOR" ]; do sleep 30; done
say() { echo "$(date +%H:%M) $*" >> $W/proofs-$T.log; }
say checks; bash checks.sh $T; say "checks rc $?"
[ -f stop ] && exit 1
ONLY=$(grep -v '^#' zl/zl5_u4_list.txt | awk '{print $1}' | paste -sd, -)
say "ut build"
(cd $ZT && NBUT_EXACT=1 NBUT_SEED=7 nice -n 20 bash $S/slot.sh bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 10800 python3 tools/nb_unittest.py --nb build/nb1.pkl --cache build/nb1_abi.pkl --out $W/ut-$T --only $ONLY --read --build-only > $W/ut-$T.build.log 2>&1)
say "ut build rc $?"
if [ -x $W/ut-$T/ut ]; then
  (cd $W/ut-$T && NBUT_EXACT=1 NBUT_SEED=7 nice -n 20 bash $S/slot.sh bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 21600 ./ut /Users/flaviohenrique/Documents/workspace/games/sotc/build/recomp/game/SOTC.elf 20000 900 2 > ut.log 2>&1)
  say "ut run rc $?"
fi
[ -f stop ] && exit 1
say nb29; bash $WT/tools/nb29_chk.sh $W/chk $T; say "nb29 done"
[ -f stop ] && exit 1
say nb28; bash $WT/tools/nb28_chk.sh $W/chk $T; say "nb28 done"
[ -f stop ] && exit 1
say gb4; W=$WT STEPS="cases mut" JOBS=2 bash $WT/tools/gb4kit/proof.sh mg2$T; say "gb4 done"
touch $W/proofs-$T.done
