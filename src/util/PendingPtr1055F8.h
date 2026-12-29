#pragma once
// The shared pointer of TakeMatching1055F8.cpp: {object, owner}, empty ones on the shared null owner
// (addressed directly, not through the GOT). Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"

struct PendingEntry;

struct PendingPtr {
    PendingEntry* mPtr;
    RefCounted* mOwner;

    void Reset() {
        mPtr = nullptr;
        mOwner = &gNullResourceDirect;
        mOwner->AddRef();
    }
    void Release() {
        if (DropCount(&mOwner->mRefCount) <= 0)
            mOwner->Destroy();  // cold
    }
    void MoveFrom(PendingPtr& other) {
        if (mPtr != other.mPtr) {
            Release();  // inline Release
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.Reset();
        }
    }
};
