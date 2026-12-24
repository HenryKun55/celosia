#!/bin/bash
# Round SP1: the census build with the shadow (sp1t), then the release build (sp1f), one after the other in the kit's build dir.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp1-kit
cd $W || exit 1
rm -f chain2.done
bash ./statsbuild.sh sp1t
bash ./buildA.sh sp1f
touch chain2.done
