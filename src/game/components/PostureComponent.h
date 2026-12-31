#pragma once
// The component kTypePosture. Names are guesses.
#include "game/ComponentParts.h"
#include "math/Numbers.h"

struct alignas(64) PostureComponent : Component {
    explicit PostureComponent(ComponentCreateDesc* desc);
    ~PostureComponent() __asm__("_ZN15ComponentBFAB40D1Ev");  // 0x7100BFAB40

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;                 // 0x40
    u32 mUnk80[2] = {kNullHandle, kNullHandle};  // 0x80
    u32 mUnk88;                                  // 0x88
    u32 mUnk8C = kNullHandle;                    // 0x8C
    u32 mUnk90;                                  // 0x90
    bool mUnk94 = false;                         // 0x94
    u8 _95[0x98 - 0x95];
    f32 mUnk98 = kMaxFloat;  // 0x98
    u8 _9C[0xA0 - 0x9C];
    PodArray mUnkA0;  // 0xA0
};
SIZE_ASSERT(PostureComponent, 0xC0);
