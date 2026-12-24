#!/bin/bash
# zl_apply.sh <tag> <rev> [VAR=value ...]: the whole NB apply (rounds M8 / M10 / NB14-NB18 / ZL2; docs/decomp_zl2.md section 2,
# docs/decomp_zl3.md section 1) on a throwaway copy of <rev>. Nothing in git changes; the result is a plain directory to compare
# (tools/zl_cmpgen.sh) or to copy generated files from.
#
# The throwaway: <main repo>/.claude/worktrees/zlt-<tag> (under .claude/worktrees/ because tools/grand_total.py main_repo() finds the
# main checkout, build/agent-scratch/x1/runner, from that path). Recipe:
#   1. <rev>'s tree (git archive), every generated NB file removed (game/overrides/nb_*, docs/nb1_native / nb1_outs / nb1_hostslots /
#      nb9_viaslot / nb10_handcalls.txt)
#   2. m5's (69455557, the last tree before NB1) game/ and docs/ over it: the hand text the apply reads is m5's
#   3. from <rev> again: game/overrides/sotc_worker.*, decomp_subthread.cpp, docs/nb4_keepout.txt, nb14_handcalls.txt, nb15_resultdead.txt
#   4. ZL3_FREE=<file>[,<file>...]: addresses appended to the throwaway's docs/nb14_handcalls.txt (slots freed there only)
#   5. tools/nb_reapply.py <throwaway> --co, run with THIS checkout's tools, NB14-NB18 knobs off (the m5 reading), PYTHONHASHSEED=0.
#      ZL2_ADD / ZL2_EXACT / NB6_CENSUS / any VAR=value given after <rev> pass through to tools/nb_decomp.py.
# Output: <ZL_OUT>/apply-<tag>.log and apply-<tag>.done (holds the exit status; ZL_OUT default <this checkout>/build/agent-scratch/zl).
#
# The control run of ZL2's final set (round ZL3): ZL2_ADD=docs/zl2_add.txt,docs/zl2_add_a.txt
#   ZL2_EXACT=docs/zl2_add.txt,docs/zl2_add_a.txt,docs/zl2_exact_x.txt ZL3_FREE=docs/zl2_free.txt, rev zl2 (d315e5e5); then
#   tools/zl_cmpgen.sh <tag> d315e5e5 must print "0 differ". Relative list paths are taken from this checkout.
# Heavy: run it as  bash build/agent-scratch/shared/slot.sh bash build/agent-scratch/shared/memcap.sh bash tools/zl_apply.sh ...
#   (CAP_MB=6144 if the 2 GB default is not enough), detached with nohup when long.
set -e
[ $# -ge 2 ] || { sed -n '2,22p' "$0"; exit 2; }
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
M5=${ZL_M5:-69455557}
tag=$1; rev=$2; shift 2
T=$MAIN/.claude/worktrees/zlt-$tag
OUT=${ZL_OUT:-$WT/build/agent-scratch/zl}
mkdir -p "$OUT"
L=$OUT/apply-$tag.log
abs() { local r=; for p in ${1//,/ }; do case $p in /*) ;; *) p=$WT/$p;; esac; [ -f "$p" ] || { echo "zl_apply: no file $p" >&2; exit 2; }; r=${r:+$r,}$p; done; echo "$r"; }
[ -n "$ZL2_ADD" ] && export ZL2_ADD=$(abs "$ZL2_ADD")
[ -n "$ZL2_EXACT" ] && export ZL2_EXACT=$(abs "$ZL2_EXACT")
[ -n "$ZL3_FREE" ] && ZL3_FREE=$(abs "$ZL3_FREE")
rm -f "$OUT/apply-$tag.done"
rm -rf "$T"; mkdir -p "$T"
set +e  # (set -e inside the subshell; a tested subshell would ignore it)
(
set -e
echo "zl_apply tag $tag rev $rev m5 $M5 tools $(git -C "$WT" rev-parse --short HEAD) throwaway $T"
echo "ZL2_ADD=$ZL2_ADD ZL2_EXACT=$ZL2_EXACT ZL3_FREE=$ZL3_FREE $*"
date
cd "$WT"
git archive "$rev" | tar -x -C "$T"
rm -f "$T"/game/overrides/nb_* "$T"/docs/nb1_native.txt "$T"/docs/nb1_outs.txt "$T"/docs/nb1_hostslots.txt "$T"/docs/nb9_viaslot.txt \
      "$T"/docs/nb10_handcalls.txt
git archive "$M5" game docs | tar -x -C "$T"
for f in $(git ls-tree --name-only "$rev" game/overrides/ | grep -E 'sotc_worker\.|decomp_subthread\.cpp'); do git show "$rev:$f" > "$T/$f"; done
for f in docs/nb4_keepout.txt docs/nb14_handcalls.txt docs/nb15_resultdead.txt; do git show "$rev:$f" > "$T/$f"; done
if [ -n "$ZL3_FREE" ]; then for p in ${ZL3_FREE//,/ }; do grep -v '^#' "$p" >> "$T/docs/nb14_handcalls.txt"; done; fi
rm -f "$T/build/nb1_abi.pkl"
env PYTHONHASHSEED=0 NB14_FLOW=0 NB14_NEST=0 NB14_JAL=0 NB15_RESULTS=0 NB15_LOCAL=0 NB15_LOOPFLOW=0 NB15_RDEAD=0 NB15_Z2NB=0 \
    NB18_ICALL=0 NB18_DEADIN=0 "$@" nice -n 20 python3 tools/nb_reapply.py "$T" --co
date
) > "$L" 2>&1
st=$?
echo "exit $st" >> "$L"
echo $st > "$OUT/apply-$tag.done"
exit $st
