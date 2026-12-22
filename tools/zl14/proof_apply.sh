#!/bin/bash
# proof_apply.sh <tag> <exact list>: (round ZL13, docs/decomp_zl13.md) the proof apply: MG4's recipe (every ZL11 target native: docs/mg4_zl_skip.txt,
# docs/mg4_zl_freeze.txt, as ZL12's proof applies) with nb_decomp.py ZL12_EXACT=<exact list> (the candidates and their native callees,
# tools/zl14/callees.py), this checkout's generator (the ZL13 pass-through rule). Output: zl14-kit/zl/apply-<tag>.*, zlt-<tag>.
WT=$(cd "$(dirname "$0")/../.." && pwd)
bash $WT/tools/zl14/nat_apply.sh ${1:?tag} $WT/docs/mg4_zl_skip.txt $WT/docs/mg4_zl_freeze.txt ZL12_EXACT=${2:?exact list}
