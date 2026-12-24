#!/bin/bash
# chain3.sh (PERF3): after the measuring build perf3d (it syncs src), the incremental rebuild of HEAD in build dir vita (perf3a), its gates and art, the tree checks
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf3-kit
until [ -f build-perf3d.done ]; do sleep 20; done
bash buildA.sh perf3a
bash gates.sh perf3a > gates-perf3a.txt 2>&1
bash art.sh perf3a > art-perf3a.txt 2>&1
bash checks.sh c3
touch chain3.done
