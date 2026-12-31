#pragma once
// A component of type 0x670C42C9. Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) Component670C42C9 : Component {
    explicit Component670C42C9(ComponentCreateDesc* desc);
    ~Component670C42C9() __asm__("Fn_7100CEDD84");  // 0x7100CEDD84

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;       // 0x040
    ComponentListener mListener2;      // 0x080
    ComponentListener mListener3;      // 0x0C0
    ComponentUnique mObjects[7] = {};  // 0x100
    u32 mUnk138 = kNullHandle;         // 0x138
};
SIZE_ASSERT(Component670C42C9, 0x140);
