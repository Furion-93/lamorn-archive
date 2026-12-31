#pragma once
// A component of type 0x01B1EBDD. Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) Component01B1EBDD : Component {
    explicit Component01B1EBDD(ComponentCreateDesc* desc);
    ~Component01B1EBDD() __asm__("_ZN15ComponentC03278D1Ev");  // 0x7100C03278

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    // 0x80
    u32 mUnk80[7] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};
    u8 _9C[0xA0 - 0x9C];
    PodArray mUnkA0;  // 0xA0
    u8 _B0[0xBC - 0xB0];
    bool mUnkBC = false;  // 0xBC
    u8 _BD[0xC0 - 0xBD];
    u32 mUnkC0 = 2;       // 0xC0
    u32 mUnkC4 = 1;       // 0xC4
    bool mUnkC8 = false;  // 0xC8
    bool mUnkC9 = false;  // 0xC9
};
SIZE_ASSERT(Component01B1EBDD, 0x100);
