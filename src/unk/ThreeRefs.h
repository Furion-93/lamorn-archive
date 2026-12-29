#pragma once
// An object with three references. Names are guesses.
#include "shapes/ThreeRefsDtor.h"
#include "types.h"

// mRefC belongs to the derived class
struct ThreeRefs {
    const void* mVtable;  // 0x00
    u8 _08[0x28 - 0x08];
    u64 mRegistration;  // 0x28
    RefCounted* mRefA;  // 0x30
    u8 _38[0x40 - 0x38];
    RefCounted* mRefB;  // 0x40
    u8 _48[0x58 - 0x48];
    RefCounted* mRefC;  // 0x58
};

extern u8 kThreeRefsBaseVtable[] __asm__("g_7101784060");
