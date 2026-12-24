#!/bin/bash
# handcmp.sh <tag> <control tag>: (round ZL7) the hand-tree files of game/overrides (not nb_*) that the apply <tag> wrote differently from the
# control apply <control tag> (knobs off): the hand text a knob changes (z2_native.inc, decomp_liftd*.cpp, typed_a*.inc ...), which
# tools/zl_cmpgen.sh does not compare. Prints "<file>" per difference.
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
T=$MAIN/.claude/worktrees/zlt-$1; C=$MAIN/.claude/worktrees/zlt-$2
for f in $(cd "$T/game/overrides" && ls | grep -v '^nb_'); do
  cmp -s "$T/game/overrides/$f" "$C/game/overrides/$f" || echo "$f"
done
