#!/bin/bash
# chain2.sh (PERF2): after the first perf2a build, the incremental rebuild of HEAD (same build dir) and the tree checks again.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf2-kit
until [ -f build-perf2a.done ]; do sleep 20; done
cp gates-perf2a.txt gates-perf2a-first.txt
bash buildA.sh perf2a
bash checks.sh c2
touch chain2.done
