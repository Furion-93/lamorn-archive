#pragma once
// A 32-byte small-buffer value: mPtr points back at the value itself while mTag is set (the payload
// is stored inline then). Copying re-points the pointer. Names are guesses.
#include "types.h"

struct SboEE9D10 {
    SboEE9D10(const SboEE9D10& o) : mPtr(o.mPtr), mA(o.mA), mB(o.mB), mTag(o.mTag) {
        if (mTag)
            mPtr = this;  // cold
    }
    SboEE9D10& operator=(const SboEE9D10& o) {
        if (&o != this) {
            mPtr = o.mPtr;
            u64 a = o.mA, b = o.mB;
            mA = a;
            mB = b;
            mTag = o.mTag;
            if (mTag)
                mPtr = this;  // cold
        }
        return *this;
    }
    void* mPtr;
    u64 mA;
    u64 mB;
    void* mTag;
};
