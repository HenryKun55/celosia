#!/bin/bash
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render1-kit; cd $K
until [ -f $K/chainR.done ]; do sleep 15; done
bash ab.sh mg6a r1a ab1
