# killcwd.sh <run>: ends this kit's Mac runner whose folder is runs/<run> (its own PID only)
for p in $(pgrep -f "^/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit/mac/ps2xRuntime/ps2EntryRunner"); do
 case "$(lsof -a -d cwd -p $p -Fn | tail -1)" in *vx1-kit/runs/$1) kill $p; sleep 1; kill -9 $p 2>/dev/null; echo killed $p;; esac; done
