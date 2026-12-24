#!/bin/bash
# chain2.sh (round NB34): option_node's whole proof set (chk.sh, 24 mutants) in one shared/slot.sh slot. <kit>/chain2.done at the end.
R=$(cd "$(dirname "$0")/../.." && pwd); K=${1:?kit dir}
bash "$R/tools/nb34kit/chk.sh" "$K/chk-on" nb34_optnode_check.py 24 a 34
touch "$K/chain2.done"
