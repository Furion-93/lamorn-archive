#pragma once
// The DistanceThresholdTrigger component (type 0x46033F8D): fires when the distance of two entities passes a limit.
// Names are guesses.
#include "game/ComponentParts.h"
#include "game/components/FreedTargets.h"
#include "util/String.h"

struct alignas(64) DistanceThresholdTrigger : Component {
    explicit DistanceThresholdTrigger(ComponentCreateDesc* desc);
    ~DistanceThresholdTrigger() __asm__("Fn_7100BDBD24");  // 0x7100BDBD24

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    u32 mUnk80;                   // 0x80
    u8 _84[0xB4 - 0x84];
    bool mUnkB4 = false;  // 0xB4
    u8 _B5[0xB8 - 0xB5];
    ComponentUnique mObjects[4] = {};                                         // 0xB8
    u32 mEntities[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0xD8, the first two: what is measured
    f32 mDistanceSq = 0.0f;                                                   // 0xE8, the last one
    bool mUnkEC = false;                                                      // 0xEC
    u8 _ED[0xF0 - 0xED];
    InlineUnique<FreedBlendTargets> mTargets = {nullptr};  // 0xF0, get a value from 0 to 1
    InlineUnique<FreedHandleList> mHandles = {nullptr};    // 0xF8, are switched on and off and get the distance
};
SIZE_ASSERT(DistanceThresholdTrigger, 0x100);
