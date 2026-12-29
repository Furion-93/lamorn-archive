#pragma once
// The spin-locked registry and a reference to it. Names are guesses.
#include "types.h"
#include "util/SpinLock.h"

struct Registry {
    u8 unk00[8];
    SpinLock mLock;  // 0x08
    s32 mRefs;       // 0x10
    s32 mUses;       // 0x14
};

extern Registry gNullControl __asm__("g_710182C840");

struct Ref {
    Registry* mOwner;  // 0x00
    u64 mUnk08;        // 0x08
};
