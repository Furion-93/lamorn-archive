#pragma once
// A component of type 0xC457047A. Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) ComponentC457047A : Component {
    explicit ComponentC457047A(ComponentCreateDesc* desc);
    ~ComponentC457047A() __asm__("_ZN15ComponentCEAB3CD1Ev");  // 0x7100CEAB3C

    ComponentUnique mObjects[2] = {};  // 0x38
    u32 mUnk48 = 1;                    // 0x48
    u8 _4C[0x50 - 0x4C];
    ComponentUnique mObject50 = {nullptr};  // 0x50
    u32 mUnk58 = 0;                         // 0x58
    u8 _5C[0x60 - 0x5C];
    ComponentUnique mObject60 = {nullptr};       // 0x60
    u64 mUnk68[2] = {};                          // 0x68
    u32 mUnk78 = 0;                              // 0x78
    ComponentEnumRef mUnk7C = kComponentNoEnum;  // 0x7C
};
SIZE_ASSERT(ComponentC457047A, 0xC0);
