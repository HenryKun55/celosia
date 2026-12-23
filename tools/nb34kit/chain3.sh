#!/bin/bash
# chain3.sh (round NB34): the re-runs after the second pass, in one shared/slot.sh slot: obj_anim's seed 34 and mutant 1 (the stand-in
# now stops both sides at the same call after ~4 700 calls: a hazard-made count of ~10^9 no longer eats memory), root_dyn's replaced
# mutants 3 / 4 / 21 / 22, option_node's replaced mutant 10. <kit>/chain3.done at the end.
R=$(cd "$(dirname "$0")/../.." && pwd); K=${1:?kit dir}
PARTS="s mut" MUTS="1" bash "$R/tools/nb34kit/chk.sh" "$K/chk-oa" nb34_objanim_check.py 26 c 34
PARTS="mut" MUTS="3 4 21 22" bash "$R/tools/nb34kit/chk.sh" "$K/chk-rd" nb34_rootdyn_check.py 22 b 34
PARTS="mut" MUTS="10" bash "$R/tools/nb34kit/chk.sh" "$K/chk-on" nb34_optnode_check.py 24 b 34
touch "$K/chain3.done"
