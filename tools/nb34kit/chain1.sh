#!/bin/bash
# chain1.sh (round NB34): the proof runs after the first pass, one after another in one shared/slot.sh slot: obj_anim's seed 34
# again (the stand-in no longer writes a vector over an animation's channel count) and its replaced mutants 9 / 15 / 17 and
# mutant 1 (killed by the memory cap the first time); root_dyn's whole set. <kit>/chain1.done at the end.
R=$(cd "$(dirname "$0")/../.." && pwd); K=${1:?kit dir}
PARTS="s mut" MUTS="1 9 15 17" bash "$R/tools/nb34kit/chk.sh" "$K/chk-oa" nb34_objanim_check.py 26 b 34
bash "$R/tools/nb34kit/chk.sh" "$K/chk-rd" nb34_rootdyn_check.py 22 a 34
touch "$K/chain1.done"
