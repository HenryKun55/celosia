#!/bin/bash
# spine.sh (round VX1): Hydrus' spines without the water over them, on the Mac's native picture: by identity colour (sp1), in their own colours (sp2).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; cd $K; rm -f spine.done
bash natswim.sh sp1 5354,5366 SOTC_NATIVE_IDCOLOR=1 SOTC_NATIVE_SKIPLAYERS=8,12,13,17,18
bash natswim.sh sp2 5354,5366 SOTC_NATIVE_SKIPLAYERS=8,12,13,17,18 SOTC_NATIVE_LOGMAT=1
touch spine.done
# (second pass: which of the water's layers changes them)
rm -f spine2.done
for l in 13 17 18; do bash natswim.sh w$l 5354,5366 SOTC_NATIVE_SKIPLAYERS=$l; done
touch spine2.done
