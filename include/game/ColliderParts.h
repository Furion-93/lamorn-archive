#pragma once
// The base of the collider components, as the functions that create them set it up. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kColliderVtable[] __asm__("g_71017DCF08");  // 0x71017DCF08

struct ColliderProps {
    u8 _00[8];
    u32 mUnk08;               // 0x08
    u32 mUnk0C;               // 0x0C
    ComponentEnumRef mUnk10;  // 0x10
    u8 _24[0x50 - 0x24];
    bool mIsEnabled;          // 0x50
};

struct Collider : Component {
    // derived: the vtable of the class made, in place before its own fields are set
    [[gnu::always_inline]] Collider(ComponentCreateDesc* desc, const ColliderProps* props, const u8* derived) : Component(desc) {
        vtable = kColliderVtable;
        mUnk48 = props->mUnk08;
        mUnk4C = props->mUnk0C;
        vtable = derived;
    }

    u64 mUnk38[2] = {};
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
};
SIZE_ASSERT(Collider, 0x50);
