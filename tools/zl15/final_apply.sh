#!/bin/bash
# final_apply.sh <tag>: (round ZL13 (from ZL12), docs/decomp_zl12.md) the release's apply: ZL11's return recipe (tools/zl11/ret_apply.sh) with the
# re-nativized natives back: NB6_SKIPLIST docs/zl12_skip.txt (docs/zl11_skip.txt without them), ZL7_FREEZE docs/zl12_freeze.txt
# (docs/zl11_freeze.txt plus their docs/mg4_zl_freeze.txt lines), ZL12_EXACT docs/zl12_exact.txt (them and their native callees, every
# exactness rule). Then tools/zl15/take.sh zl12c <tag> (zl12c = tools/zl11/ret_apply.sh's apply, the tree's base) takes it into the tree,
# tools/nb_apply.py <throwaway>/build/nb1.pkl, tools/nb11_retire.py --dead, tools/zl15/mkforward.py, tools/zl11/z2back.py (from d86936af).
WT=$(cd "$(dirname "$0")/../.." && pwd)
bash $WT/tools/zl15/nat_apply.sh ${1:?tag} $WT/docs/zl12_skip.txt $WT/docs/zl12_freeze.txt ZL12_EXACT=$WT/docs/zl12_exact.txt
