#pragma once
// A counted value in a pair. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");  // 0x7101776380, base vtable
extern u8 g_71017763A0[];                               // 0x71017763A0, derived vtable

struct RefElem {
    void* mVtbl;        // 0x00
    u64 m08;            // 0x08
    RefCounted* mRef;   // 0x10
    u64 m18;            // 0x18
    u32 m20;            // 0x20
};
