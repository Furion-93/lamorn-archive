#pragma once
// A shared matrix and its source for a hooked resource. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct SharedMatrix {
    void* mMatrix;  // 0x00
    RefCounted* mOwner;  // 0x08

    SharedMatrix(const SharedMatrix&);
    ~SharedMatrix() { mOwner->Release(); }
};

class KeptSource {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct SourceOwner {
    bool mOwns;  // 0x00
    KeptSource* mPtr;  // 0x08

    ~SourceOwner() {
        if (mOwns && mPtr)
            mPtr->Delete();  // cold
    }
};

struct NoAllocator {};

using MakeHook = void* (*)(void* src, u64 arg, bool flag);
