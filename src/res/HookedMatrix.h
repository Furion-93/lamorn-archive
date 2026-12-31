#pragma once
// A shared matrix and its source for a hooked resource. Names are guesses.
#include "types.h"
#include "util/MaybeOwned.h"
#include "util/OwnedObject.h"
#include "util/RefCounted.h"

struct SharedMatrix {
    void* mMatrix;  // 0x00
    RefCounted* mOwner;  // 0x08

    SharedMatrix(const SharedMatrix&);
    ~SharedMatrix() { mOwner->Release(); }
};

struct KeptSource : OwnedObject {};

struct NoAllocator {};

using MakeHook = void* (*)(void* src, u64 arg, bool flag);
