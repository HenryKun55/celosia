#!/bin/bash
# chain5.sh (RENDER2): after chain4, a third ABBA r1a vs r2a with the sampler snapped at 85 and 118 s (slow boots under host
# load left the 75 s snap in the loading screens).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit; cd $K; rm -f chain5.done
until [ -f $K/chain4.done ]; do sleep 15; done
SNAPS="85 118" bash ab.sh r1a r2a ab3
touch chain5.done
