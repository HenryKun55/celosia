// Round NB38: geo_pointer.cpp's entries for other host code (node_quat_pos.cpp, t2b_cloth.inc, typed_a9_ext.h, z2_lib.inc).
#pragma once

#include "ps2_runtime.h"

#include <arm_neon.h>
#include <cstdint>

namespace geo_pointer
{
    // a character node's frame by manager_sub_010AC4A0's direct core (node_quat_pos.cpp): its path, the class, the pointer's words
    struct NodeCore
    {
        int path;
        uint32_t cls;
        uint64_t object, node;
    };
    // GetMatrixFromQuatPos's rows (16 floats) of quaternion q at pos
    void frameRows(float32x4_t q, float32x4_t pos, float out[16]);
    // GetGeometryPointerPosition with no guest call: plan 1 (else 0 / -1: the call), plan[0] the kind (-1: only w written), then run
    int posPlan(const PS2Runtime *rt, uint8_t *block, uint32_t out, uint32_t gp, uint32_t sp0, int64_t plan[6]);
    void posRun(uint8_t *block, const int64_t plan[6], uint32_t out, uint32_t gp, uint32_t sp0);
    // GetCharacterClassNodeQuaternionPos with no guest call: the plan (false: the call), then the two pointers written
    bool ccNodePlan(uint8_t *block, uint32_t cls, uint32_t node, uint32_t arrays, uint32_t &q, uint32_t &p);
    void ccNodeCore(uint8_t *block, uint32_t qOut, uint32_t pOut, uint32_t cls, uint32_t node, uint32_t arrays);
    // the slot functions
    void pos(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void ccNode(uint8_t *block, R5900Context *c, PS2Runtime *rt);
}
