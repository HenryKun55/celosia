#!/bin/bash
# zl_cmpgen.sh <tag> [<rev>]: the files tools/zl_apply.sh <tag> generated in its throwaway (<main repo>/.claude/worktrees/zlt-<tag>)
# against <rev> (default HEAD), byte for byte. Prints one line per file that differs or exists on one side only, then a count line
#   "<n> same, <m> differ"
# The files: the generated NB files (game/overrides/nb_* - the hand-written nb_rt.* / nb_entry.h / nb_host.h are copied by
# nb_reapply.py and compared too -, docs/nb1_native / nb1_outs / nb1_hostslots / nb9_viaslot / nb10_handcalls.txt), the lists the apply
# rewrites (game/runner_native.txt, game/runner_dead.txt) and the hand-tree files it edits (z2_native / z2_decls / z2_views.inc,
# typed_a*.inc, t1_holds_list.cpp). ZL_CMP_ALSO="<path> ..." adds paths. Exit 0 when nothing differs.
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
[ -n "$1" ] || { sed -n '2,8p' "$0"; exit 2; }
T=$MAIN/.claude/worktrees/zlt-$1
rev=${2:-HEAD}
[ -d "$T/game" ] || { echo "zl_cmpgen: no throwaway $T" >&2; exit 2; }
{
  (cd "$T" && ls game/overrides/nb_* game/overrides/typed_a*.inc 2>/dev/null)
  git -C "$WT" ls-tree --name-only "$rev" game/overrides/ | grep -E '^game/overrides/(nb_|typed_a.*\.inc$)'
  printf '%s\n' docs/nb1_native.txt docs/nb1_outs.txt docs/nb1_hostslots.txt docs/nb9_viaslot.txt docs/nb10_handcalls.txt \
    game/runner_native.txt game/runner_dead.txt game/overrides/z2_native.inc game/overrides/z2_decls.inc game/overrides/z2_views.inc \
    game/overrides/t1_holds_list.cpp $ZL_CMP_ALSO
} | sort -u > "${TMPDIR:-/tmp}/zl_cmpgen.$$"
same=0; diff=0
while read -r f; do
  if ! git -C "$WT" cat-file -e "$rev:$f" 2>/dev/null; then
    [ -f "$T/$f" ] && { echo "ONLY-THROWAWAY $f"; diff=$((diff+1)); }
    continue
  fi
  if [ ! -f "$T/$f" ]; then echo "ONLY-REV $f"; diff=$((diff+1)); continue; fi
  if git -C "$WT" show "$rev:$f" | cmp -s - "$T/$f"; then same=$((same+1))
  else echo "DIFF $f ($(git -C "$WT" show "$rev:$f" | diff - "$T/$f" | grep -c '^[<>]') lines)"; diff=$((diff+1)); fi
done < "${TMPDIR:-/tmp}/zl_cmpgen.$$"
rm -f "${TMPDIR:-/tmp}/zl_cmpgen.$$"
echo "$same same, $diff differ"
[ $diff = 0 ]
