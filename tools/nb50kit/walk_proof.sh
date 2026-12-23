#!/bin/bash
# walk_proof.sh (round NB50 fork B): the proofs of game/overrides/decomp_walk.cpp -> nb50-kit/chk-b-walk/proof:
#  - tools/nb50_walk_bb_check.py: the billboard branch (GetQuaternionByAxisDirZY as its host core) 20 000 cases (seed 50), the six
#    mutants (2 000 cases each, each must differ), the bench (3 seeds, 2 000 cases x 200 runs);
#  - tools/nb50kit/walk_cmp.py: the game's float order (t3::flt / fle) against FPU_C_OLT_S / OLE_S, 20 000 pairs;
#  - tools/nb50kit/walk_live.py: the registers the recompiled walk reads at its two loop heads;
#  - tools/nb50kit/walk_honest.py: the markers / gacount, raw and honest, base and new.
# Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
O=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb50-kit/chk-b-walk/proof
mkdir -p $O; rm -f $O/proof.done
cd $WT
nice -n 20 python3 tools/nb50_walk_bb_check.py --cases 20000 --seed 50 > $O/check.txt 2>&1; echo "rc $?" >> $O/check.txt
: > $O/mutants.txt
for k in 1 2 3 4 5 6; do
  nice -n 20 python3 tools/nb50_walk_bb_check.py --cases 2000 --seed 50 --mutant $k > $O/mutant-$k.txt 2>&1
  d=$(sed -n 's/^nb50_walk_bb_check: [0-9]* cases, \([0-9]*\) differ.*/\1/p' $O/mutant-$k.txt | head -1)
  if [ -n "$d" ] && [ "$d" -gt 0 ]; then echo "mutant $k caught ($d differ)" >> $O/mutants.txt; else echo "mutant $k NOT caught" >> $O/mutants.txt; fi
done
: > $O/bench.txt
for s in 501 502 503; do nice -n 20 python3 tools/nb50_walk_bb_check.py --cases 2000 --seed $s --bench 200 2>&1 | grep '^bench' >> $O/bench.txt; done
nice -n 20 python3 tools/nb50kit/walk_cmp.py 20000 > $O/cmp.txt 2>&1
python3 tools/nb50kit/walk_live.py > $O/live.txt 2>&1
{ python3 tools/nb50kit/walk_honest.py --rev 25b48255; python3 tools/nb50kit/walk_honest.py; } > $O/markers.txt 2>&1
touch $O/proof.done
