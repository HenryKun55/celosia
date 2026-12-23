#!/bin/bash
# censusbuild.sh <name> (round SP5): the Agro census build. The worktree synced into the kit's src copy, then (in the copy only,
# never the worktree) direct clock brackets "sp5:<callee>" (sotc_p2::named / open / close, level 1: nothing unless SOTC_P2BRACKET
# is set) around the direct native calls of Agro's frame step (gamecore_sub_01390A90) and of the AI's updateScriptDataSystem;
# then the kit's one build dir (buildA.sh NOSYNC). The next sync puts the files back.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp5-kit
cd $W
bash ./sync.sh >> vq.out 2>&1
O=$W/src/game/overrides
cat > $O/sp5_census.h <<'EOF'
#pragma once
#include "sotc_p2.h"
#define SP5B(name, ...) do { static const int sp5id_ = sotc_p2::named("sp5:" name, 1); const uint32_t sp5tk_ = sotc_p2::open(sp5id_); __VA_ARGS__; sotc_p2::close(sp5tk_); } while (0)
EOF
for f in nb_native_36.cpp nb_native_55.cpp nb_native_52.cpp nb_native_53.cpp; do
  perl -0pi -e 's/\A/#include "sp5_census.h"\n/' $O/$f
  for fn in gamecore_sub_01390A90 updateScriptDataSystem updatePerceptionWork updateAngryWork updateEyeWork updateArrowThrustWork \
            updateUserPathWorkEx updateFastLegCtrlWork updateSlowLegCtrlWork updateHorseCtrlWork updateGazeCtrlWork \
            getNearPointPosUserPathWork SetObjectGeoAndUnparent GetStageAreaNumberByPos getPathDataAddr \
            pathDetectCollision2 gamecore_sub_01436140 gamecore_sub_01435EF0 updateAttackWork2 gamecore_sub_01444568 gamecore_sub_01443E70 CalcFootVec; do
    perl -pi -e 's/^(\s*)((?:[a-z0-9_]+ = )?(?:slot::)?'$fn'\((?!gptr|uint32_t|int32_t).*\);)\s*$/$1SP5B("'$fn'", $2);\n/' $O/$f
  done
  for fn in execCondition execSCRBaseFunc ClipCollisionDirect ClipCollisionDirectCallBack getPassageWork getPointDataByAreaIdx gamecore_sub_01443250; do
    perl -pi -e 's/^(\s*)((?:[a-z0-9_]+ = )?slot::'$fn'\(.*\);)\s*$/$1SP5B("'$fn'", $2);\n/' $O/$f
  done
done
# the cloth meshes' two loops (cloth_mesh.cpp: t2cloth::mesh) and the draw calls after them
perl -0pi -e 's/\A/#include "sp5_census.h"\n/; s/namespace cloth_mesh\n\{/namespace cloth_mesh\n{\n    inline bool sp5Mesh(uint8_t *b, R5900Context *c, uint32_t o, uint32_t g, int32_t r) { bool ok = false; SP5B("t2clothMesh", ok = t2cloth::mesh(b, c, o, g, r)); return ok; }/; s/t2cloth::mesh\(block, c, o, grid, rows\)/sp5Mesh(block, c, o, grid, rows)/' $O/cloth_mesh.cpp
grep -c 'SP5B(\|sp5Mesh' $O/nb_native_36.cpp $O/nb_native_55.cpp $O/nb_native_52.cpp $O/nb_native_53.cpp $O/cloth_mesh.cpp >> vq.out
NOSYNC=1 bash ./buildA.sh $1
