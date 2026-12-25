#pragma once
// The shared pointer of TakeMatching1055F8.cpp: {object, owner}, empty ones on the shared null owner
// (addressed directly, not through the GOT). Names are guesses.
#include "util/RefCounted.h"

extern RefCounted gNullOwner1055F8 __asm__("g_7101825338");  // 0x7101825338, without the GOT

struct Pending1055F8;

struct PendingPtr1055F8 {
    Pending1055F8* mPtr;
    RefCounted* mOwner;

    void Reset() {
        mPtr = nullptr;
        mOwner = &gNullOwner1055F8;
        mOwner->AddRef();
    }
    void Release() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
    void MoveFrom(PendingPtr1055F8& other) {
        if (mPtr != other.mPtr) {
            Release();  // inline Release
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.Reset();
        }
    }
};
