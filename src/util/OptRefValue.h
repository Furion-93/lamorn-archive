#pragma once
// A counted object that may be missing. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");  // --- 0x7101776380
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");      // --- 0x71017763C0

struct OptRefValue {
    void (**mVtbl)(OptRefValue*);  // 0x00, slot 0: destructor
    void* mPtr;                    // 0x08
    RefCounted* mOwner;            // 0x10
    u64 mUnk18;                    // 0x18
    u32 mUnk20;                    // 0x20
    u8 unk24[4];
    u8 mEngaged;                         // 0x28

    OptRefValue& operator=(const OptRefValue& o) __asm__("_ZN17OptRefValue15CDC0aSERKS_");  // 0x710015CDC0
};
