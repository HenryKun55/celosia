#!/bin/bash
# take.sh <tag>: (round ZL7) copy what tools/zl_apply.sh <tag> generated in its throwaway (<main>/.claude/worktrees/zlt-<tag>) into this
# worktree: the files tools/zl_cmpgen.sh compares (game/overrides/nb_*, docs/nb1_native / nb1_outs / nb1_hostslots / nb9_viaslot /
# nb10_handcalls.txt, game/runner_native.txt, game/runner_dead.txt); a generated nb_* file the throwaway no longer has is removed.
# Then tools/zl_cmpgen.sh <tag> must print "0 differ".
set -e
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
T=$MAIN/.claude/worktrees/zlt-$1
[ -d "$T/game/overrides" ] || { echo "no throwaway $T"; exit 2; }
for f in "$WT"/game/overrides/nb_*; do
  b=$(basename "$f"); [ -e "$T/game/overrides/$b" ] || { echo "removed $b"; rm -f "$f"; }
done
cp -p "$T"/game/overrides/nb_* "$WT/game/overrides/"
for f in docs/nb1_native.txt docs/nb1_outs.txt docs/nb1_hostslots.txt docs/nb9_viaslot.txt docs/nb10_handcalls.txt game/runner_native.txt game/runner_dead.txt; do
  [ -f "$T/$f" ] && cp -p "$T/$f" "$WT/$f"
done
bash "$WT/tools/zl_cmpgen.sh" "$1" 2>/dev/null | tail -1 || true
echo "(zl_cmpgen compares against HEAD: after the copy the working tree, not HEAD, holds the apply; run it again after the commit)"
