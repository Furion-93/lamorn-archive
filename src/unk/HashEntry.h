#pragma once
// An entry of a hash table, and the vtable of the table. Names are guesses.
#include "types.h"

extern u8 kHashTableBaseVtable[] __asm__("g_71017B3528");  // 0x71017B3528, vtable of the hash table base

struct HashEntry {
    u64 mKey;
    u64 mValue;
    s32 mPrev;   // 0x10
    s32 mNext;   // 0x14
    s32 mHash;   // 0x18
    u16 mFree;   // 0x1C
};
