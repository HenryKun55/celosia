#!/bin/bash
# handpatch.sh <tag> <control tag> [--apply]: (round ZL7) the knobs' change to the hand-tree files (handcmp.sh's list) as a patch: diff -u of
# the control apply's copy (knobs off: what HEAD's hand files were made from) against <tag>'s, applied to this worktree's files (patch -p1,
# --dry-run unless --apply). The lifted sections the apply deletes for its new natives, the one it puts back (a native sent back to lifted).
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
T=$MAIN/.claude/worktrees/zlt-$1; C=$MAIN/.claude/worktrees/zlt-$2
P=$WT/build/agent-scratch/zl/hand-$1-$2.patch
: > "$P"
for f in $(bash "$WT/tools/zlkit/handcmp.sh" "$1" "$2"); do
  (cd "$MAIN/.claude/worktrees" && diff -u --label "a/game/overrides/$f" --label "b/game/overrides/$f" "zlt-$2/game/overrides/$f" "zlt-$1/game/overrides/$f") >> "$P"
done
echo "patch: $(grep -c '^@@' "$P") hunks in $(grep -c '^+++ ' "$P") files -> $P"
cd "$WT" && if [ "$3" = --apply ]; then patch -p1 --no-backup-if-mismatch < "$P"; else patch -p1 --dry-run < "$P"; fi
