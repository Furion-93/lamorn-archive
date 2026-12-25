#pragma once
// shape: 0x71000914A0
// member: void (void* self)
// refs: _ Weak
// param Weak: void (void*)
// profile: hot
//
// The destructor of a SharedHandle copy (control block, object): drops the strong reference (the object
// is destroyed when it was the last one), then the weak one through the copy's own ReleaseWeak (Weak).
// Like JobHandleTemp::~JobHandleTemp (game/JobHandle.cpp). Names are guesses.
#include "util/SharedHandle.h"

struct StrongHandleView {
    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};

template <void (*Weak)(void*)>
[[gnu::always_inline]] inline void ReleaseStrongHandle(void* self) {
    StrongHandleView* h = (StrongHandleView*)self;
    h->mControl->Lock();
    if (--h->mControl->mStrongCount == 0) {
        h->mObject = nullptr;  // cold
        h->mControl->mLock.Unlock();  // cold
        h->mControl->DestroyObject();  // cold
    } else {
        h->mControl->mLock.Unlock();
    }
    Weak(self);
}
