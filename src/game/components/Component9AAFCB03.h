#pragma once
// A component of type 0x9AAFCB03. Names are guesses.
#include "game/ComponentParts.h"
#include "game/components/KeyedRef.h"

struct alignas(64) Component9AAFCB03 : Component {
    explicit Component9AAFCB03(ComponentCreateDesc* desc);
    ~Component9AAFCB03() __asm__("Fn_7100C2AE44");  // 0x7100C2AE44

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    // 0x080
    ComponentTrackedArray<ComponentInlineObjects<KeyedRef, 1>> mRefs;
    bool mUnkB8 = false;  // 0x0B8
    u8 _0B9[0xC0 - 0xB9];
    PodArray mUnkC0;                             // 0x0C0
    u32 mUnkD0 = 1;                              // 0x0D0
    ComponentEnumRef mUnkD4 = kComponentNoEnum;  // 0x0D4
    u32 mUnkE8 = kNullHandle;                    // 0x0E8
    ComponentTransform mTransform;               // 0x0EC
    bool mUnk11C = true;                         // 0x11C
};
SIZE_ASSERT(Component9AAFCB03, 0x140);
