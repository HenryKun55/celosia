# wd.inc (NB14): a run's hard wall-clock end. wd <budget s> <pid> <tree> <tag>: in the background; when <pid> (a run.sh of this kit) is
# still alive after <budget> s, every descendant of it (all started by this kit) and this tree's Vita3K are killed by PID, and the tag's
# .wd file says so. The budget is the run's secs + 3 boot tries + slack.
tree_pids() { local p=$1 c; for c in $(pgrep -P $p); do tree_pids $c; echo $c; done; }
wd() {
  local B=$1 P=$2 T=$3 N=$4
  ( s=0; while [ $s -lt $B ]; do sleep 5; s=$((s + 5)); kill -0 $P 2>/dev/null || exit 0; done
    echo "$(date +%H:%M:%S) watchdog: $N over $B s, killed" >> $N.wd
    k=$(tree_pids $P); [ -n "$k" ] && kill $k 2>/dev/null
    v=$(pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/config.yml -r CELO00001"); [ -n "$v" ] && kill $v 2>/dev/null
    sleep 5; k=$(tree_pids $P); [ -n "$k" ] && kill -9 $k 2>/dev/null; kill -9 $P 2>/dev/null
    v=$(pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/config.yml -r CELO00001"); [ -n "$v" ] && kill -9 $v 2>/dev/null
    true ) &
}
