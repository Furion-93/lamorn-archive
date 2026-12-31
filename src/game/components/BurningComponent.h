#pragma once
// The component kTypeBurning. Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) BurningComponent : Component {
    explicit BurningComponent(ComponentCreateDesc* desc);

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                                                                     // 0x40
    ComponentUnique mObject = {nullptr};                                                             // 0x80
    u32 mUnk88[6] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x88
    u64 mUnkA0 = 0;                                                                                  // 0xA0
    u32 mUnkA8[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};                            // 0xA8
    s32 mUnkB8 = -2;                                                                                 // 0xB8
    bool mUnkBC = false;                                                                             // 0xBC
    bool mUnkBD = false;                                                                             // 0xBD
};
SIZE_ASSERT(BurningComponent, 0xC0);
