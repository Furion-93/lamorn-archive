#pragma once
// Gives out the handles of a world's components. A handle is the index of an entry (low 17 bits) and a number that
// changes each time the entry is used again. The free entries are a list. Names are guesses.
#include "util/SharedHandle.h"

struct HandlePool {
    static constexpr u32 kCount = 0x18000;
    static constexpr u32 kNone = kCount;  // the end of the list, and for an entry that is not in it

    u32 Take() __asm__("_ZN15IndexPool199FB04TakeEv");              // 0x7100199FB0
    void GiveBack(u64 handle) __asm__("_ZN16IndexQueue0798904PushEm");  // 0x7100079890

    SpinLock mLock;           // 0x00
    u16 mGeneration[kCount];  // 0x08
    u32 mNext[kCount];        // 0x30008
    u32 mFirstFree;           // 0x90008
    u32 mLastFree;            // 0x9000C
};
static_assert(sizeof(HandlePool) == 0x90010);
