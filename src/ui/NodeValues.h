#pragma once
// A model node with its values. Names are guesses.
#include "math/Types.h"
#include "types.h"

extern const Quat kDefault __asm__("g_71013D0BA0");  // {0, 0, 0, 1}

// the meaning is not known, the last two may be colours
struct NodeValues {
    u64 m00;
    u64 m08;
    u32 m10;
    u8 m14;
    Quat m18;  // 0x18, {0, 0, 0, 1}
    Quat m28;  // 0x28, the same
};

static_assert(sizeof(NodeValues) == 0x38);

// same type as in src/unk/PoseReset7426D4.cpp
struct ModelNodeWithValues {
    u8 unk000[0x158];
    u8 mAreValuesChanged : 1;  // 0x158
    u8 unk159[3];
    u8 mValues[0x38];  // 0x15C

    void ResetValues() __asm__("_ZN15PoseOwner7426D49ResetPoseEv");  // 0x71007426D4
};
