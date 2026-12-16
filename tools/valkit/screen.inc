# screen.inc (NB14, the coordinator's 15:20 order): waitscreen <tag>: block until the Mac has a display (Vita3K cannot create its
# window without one: "Cannot create window: no screens available"), checking every 20 min; each wait is logged to screen.log.
waitscreen() {
  while [ "$(system_profiler SPDisplaysDataType 2>/dev/null | grep -c Resolution)" -eq 0 ]; do
    echo "$(date +%H:%M) no screen, $1 waits" >> /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26/screen.log
    sleep 1200
  done
}
