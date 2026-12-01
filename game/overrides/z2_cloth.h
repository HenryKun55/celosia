#pragma once
// The getClothDynamics callbacks the native cloth driver recognises (t2b_cloth.inc). Round Z2's host callbacks, its
// switch (SOTC_Z2) and check were deleted in round X1 (they ran only in Y2's driver, deleted with them).
#include <cstdint>

namespace z2
{
    constexpr uint32_t kCbThree = 0x013978E8u, kCbHead = 0x013976B8u, kCbPass = 0x01397110u, kCbKeep = 0x013BA790u;
}
