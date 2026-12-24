#!/bin/bash
# grabv.sh <run name> (round SP3): MG10's grab verdict (tools/mg10kit/grab.sh at bc10eb57) on a forest.sh run, whose first part is the
# same R1 wall grab route (teleport at 2000, R1 from 2090, the stick up, TRIANGLE every 60): the [pos] player lines from 2090 to 3600
# (before the floor walk): HELD when none is farther than 30 units from the wall's spot (|p| < 2 lines counted apart), THROWN otherwise.
E=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp3-kit/runs/$1/err.txt
awk '/^\[pos\] frame/ { f=$3; if (f < 2090 || f > 3600) next; x=$9; y=$10; z=$11;
  if (x*x+y*y+z*z < 4) { loc++; next } n++; d=sqrt((x+301.07)^2+(y-3.62)^2+(z-288.05)^2); if (d>m) {m=d; mf=f; mx=x" "y" "z} }
  END { v = (n > 0 && m <= 30) ? "HELD" : "THROWN"; printf "%s: %d world lines 2090-3600 (%d local), farthest %.1f at frame %s (%s)\n", v, n, loc, m, mf, mx }' $E
echo "unh $(grep -ac Unhandled $E) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1)"
