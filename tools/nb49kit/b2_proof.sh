#!/bin/bash
# b2_proof.sh (round NB49, fork B2): t2b_cloth.inc's dead-code deletions (mesh's rows0, two dead counters) against the nb49 base
# (eec9c0c3) by tools/nb48_cloth_check.py (20 000 cases, its mutants 1-8), and the Vita syntax check with SOTC_RELEASE=0 / 1
# -> nb49-kit/chk-b2/proof.out. Run it inside shared/slot.sh.
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb49-kit/chk-b2
mkdir -p $K; rm -f $K/proof.done
cd $WT
{
  echo "== HEAD $(git rev-parse --short HEAD), $(git status --porcelain --untracked-files=no | wc -l | tr -d ' ') dirty"
  echo "== 20 000 cases"; python3 tools/nb48_cloth_check.py $K/tmp --cases 20000 --seed 49 --old eec9c0c3
  for k in $(seq 1 8); do
    python3 tools/nb48_cloth_check.py $K/tmp --cases 5000 --seed 49 --old eec9c0c3 --mutant $k > /dev/null 2>&1
    echo "== mutant $k: $([ $? = 0 ] && echo caught || echo NOT caught)"
  done
  for rel in 0 1; do bash tools/nb49kit/syn.sh $rel game/overrides/dc2_chara.cpp game/overrides/cloth_mesh.cpp game/overrides/pf10_rootdyn.cpp game/overrides/cw1_entries.cpp 2>&1; done
} > $K/proof.out 2>&1
rm -rf $K/tmp
touch $K/proof.done
