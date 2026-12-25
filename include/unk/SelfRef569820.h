#pragma once
// A 0x28-byte object whose pointer (+8) points at itself while the flag word at +0x20 is set
// (src/unk/SwapSelfRef569820.cpp). Names are guesses.
#include "types.h"

struct SelfRef569820 {
    u32 mId;         // 0x00
    void* mPtr;      // 0x08, &mPtr while mFlag is set
    u64 mA;          // 0x10
    u64 mB;          // 0x18
    u64 mFlag;       // 0x20

    SelfRef569820(SelfRef569820&& o) : mId(o.mId), mPtr(o.mFlag ? &mPtr : o.mPtr), mA(o.mA), mB(o.mB), mFlag(o.mFlag) {}
    SelfRef569820& operator=(SelfRef569820&& o) {
        mId = o.mId;
        if (&o != this) {
            mPtr = o.mPtr;
            u64 a = o.mA, b = o.mB;
            mA = a;
            mB = b;
            mFlag = o.mFlag;
            if (mFlag)
                mPtr = &mPtr;  // cold
        }
        return *this;
    }
};
