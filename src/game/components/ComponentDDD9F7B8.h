#pragma once
// A component of type 0xDDD9F7B8. Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) ComponentDDD9F7B8 : Component {
    explicit ComponentDDD9F7B8(ComponentCreateDesc* desc);
    ~ComponentDDD9F7B8() __asm__("Fn_7100BD38D8");  // 0x7100BD38D8

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    u32 mUnk80;                   // 0x80
    u8 _84[0xC0 - 0x84];
    u32 mUnkC0[2] = {kNullHandle, kNullHandle};  // 0xC0
    u8 mUnkC8;                                   // 0xC8
};
SIZE_ASSERT(ComponentDDD9F7B8, 0x100);
