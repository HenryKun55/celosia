#!/bin/bash
# proofall.sh (round MG12): SP3's proof made again on the merged tree. After apply.sh mg12base (the ZL15 apply of mg12's HEAD in
# mg12-kit/zlt-mg12base: the generator's own text, before the pass-through rewrite):
#   1. zlt-mg12pt = a copy of it with tools/sp3_passthru.py run on its game/overrides (the new text);
#   2. changed.txt = the natives whose text the rewrite changes (changed.py); applydiff.txt = the natives whose apply text differs from
#      the committed pre-rewrite text (headov: git archive of the merge's first parent side, informative);
#   3. the harness (tools/zl11_unittest.py, SP3's) built in each throwaway (utbuild.sh: ut-old, ut-new), one after another;
#   4. proof.sh on each (20 000 synthetic calls a function, two halves, 240 s a function), old then new;
# every heavy step inside one shared slot (utbuild.sh / utrun.sh take it). -> proofall.done
WT=@WT@
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg12-kit
cd $K; rm -f proofall.done
B=$K/zlt-mg12base; P=$K/zlt-mg12pt
[ "$(cat zl/apply-mg12base.done)" = 0 ] || { echo "apply failed" > proofall.done; exit 1; }
if [ ! -d $P ]; then cp -Rp $B $P; python3 $WT/tools/sp3_passthru.py --dir $P/game/overrides > passthru-pt.txt 2>&1; fi
python3 $WT/tools/mg12kit/changed.py $B/game/overrides $P/game/overrides > changed.txt 2> changed.log
[ -n "$HEADOV" ] && python3 $WT/tools/mg12kit/changed.py $HEADOV $B/game/overrides > applydiff.txt 2> applydiff.log
# (the apply deletes every game/overrides/nb_* file; nb_vx.h is ZL7's hand header that nb_native.h includes: put back from this tree)
for d in $B $P; do [ -f $d/game/overrides/nb_vx.h ] || cp $WT/game/overrides/nb_vx.h $d/game/overrides/; done
[ "$(cat ut-old.build.done 2>/dev/null)" = 0 ] || bash utbuild.sh ut-old $B $K/changed.txt
[ "$(cat ut-new.build.done 2>/dev/null)" = 0 ] || bash utbuild.sh ut-new $P $K/changed.txt
[ "$(cat ut-old.build.done)" = 0 ] && [ "$(cat ut-new.build.done)" = 0 ] || { echo "harness build failed" > proofall.done; exit 1; }
bash proof.sh ut-old
bash proof.sh ut-new
touch proofall.done
