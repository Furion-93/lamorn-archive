#pragma once
// A shared object with two values. Names are guesses.
#include "util/SharedPtr.h"

struct Entry07EE30 {
    TSharedPtr<void> mPtr;  // 0x00
    s32 mIndex;             // 0x10, -1
    u32 mA;                 // 0x14
    u32 mB;                 // 0x18

    Entry07EE30(const TSharedPtr<void>& p, u32 a, u32 b);  // 0x710007EE30
};
