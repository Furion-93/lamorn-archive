#pragma once
// The base of the collider components, as the functions that create them set it up. Names are guesses.
#include "game/ComponentParts.h"

extern ENGINE_API const u8 kColliderVtable[] __asm__("g_71017DCF08");  // 0x71017DCF08

struct ColliderProps {
    u8 _00[8];
    u32 mUnk08;               // 0x08
    u32 mUnk0C;               // 0x0C
    ComponentEnumRef mUnk10;  // 0x10
    u8 _24[0x50 - 0x24];
    bool mIsEnabled;          // 0x50
};

struct Collider : Component {
    [[gnu::always_inline]] explicit Collider(ComponentCreateDesc* desc) : Component(desc) {
        const ColliderProps* props = GetProps<ColliderProps>(desc);
        vtable = kColliderVtable;
        mUnk48 = props->mUnk08;
        mUnk4C = props->mUnk0C;
    }

    u64 mUnk38[2] = {};
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
};
SIZE_ASSERT(Collider, 0x50);
