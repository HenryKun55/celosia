#!/bin/bash
# p0.sh: the base profiles (m0 = main 90b0ba17, DX1's b0): shrine twice, boss, ride
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit
for r in shrine boss ride; do bash prof.sh m0 $r q0_$r ha; done
SNAPS="150 210" bash prof.sh m0 shrine q0_shrine2 ha
touch p0.done
