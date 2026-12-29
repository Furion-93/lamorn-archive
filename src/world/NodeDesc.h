#pragma once
// What a node is made from: an id, a flag and two objects that it may own. Names are guesses.
#include "types.h"

extern u8 kComponentBaseVtable[] __asm__("g_71017BDA60");

struct Owned {
    bool mOwned;  // 0x00
    u8 _01[7];
    void* mPtr;   // 0x08
};

struct Desc {
    u8 _00[0x18];
    u32 mId;        // 0x18
    u8 _1C[0x3C - 0x1C];
    bool mFlag;     // 0x3C
    u8 _3D[3];
    Owned mOwnerA;  // 0x40
    Owned mOwnerB;  // 0x50
};
