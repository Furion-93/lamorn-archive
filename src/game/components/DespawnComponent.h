#pragma once
// The component kTypeDespawn. Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) DespawnComponent : Component {
    explicit DespawnComponent(ComponentCreateDesc* desc);
    ~DespawnComponent() __asm__("_ZN15ComponentC05BC0D1Ev");  // 0x7100C05BC0

    PodArray mUnk38;                             // 0x38
    ComponentUnique mObject = {nullptr};         // 0x48
    u32 mUnk50[2] = {kNullHandle, kNullHandle};  // 0x50
    u32 mUnk58 = 0;                              // 0x58
    ComponentEnumRef mUnk5C = kComponentNoEnum;  // 0x5C
    u32 mUnk70 = 1;                              // 0x70
    u32 mUnk74 = 0;                              // 0x74
};
SIZE_ASSERT(DespawnComponent, 0x80);
