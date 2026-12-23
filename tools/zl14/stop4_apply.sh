#!/bin/bash
# stop4_apply.sh <tag> [skiplist] [VAR=value...]: (round ZL13) the release's apply recipe (tools/zl14/final_apply.sh: docs/zl12_freeze.txt,
# docs/zl12_exact.txt) stopped before nb_decomp.py (NB9_STOP=4), so it can be run by hand in zlt-<tag> (--only / --show / --why).
WT=$(cd "$(dirname "$0")/../.." && pwd)
tag=${1:?tag}; SK=${2:-$WT/docs/zl12_skip.txt}; shift; shift
NB9_STOP=4 bash $WT/tools/zl14/nat_apply.sh $tag $SK $WT/docs/zl12_freeze.txt ZL12_EXACT=$WT/docs/zl12_exact.txt "$@"
