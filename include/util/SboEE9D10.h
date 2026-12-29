#pragma once
// A 32-byte small-buffer value: mPtr points back at the value itself while mTag is set (the payload
// is stored inline then). Copying re-points the pointer. Names are guesses.
#include "types.h"

struct Sbo {
    Sbo(const Sbo& o) : mPtr(o.mPtr), mA(o.mA), mB(o.mB), mTag(o.mTag) {
        if (mTag)
            mPtr = this;  // cold
    }
    Sbo& operator=(const Sbo& o) {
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
