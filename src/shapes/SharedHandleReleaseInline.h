#pragma once
// shape: 0x7100109984
// member: void (SharedHandle* h)
// refs: _ Weak _
// param Weak: void (SharedHandle*)
// profile: hot // inline SharedHandleReleaseInline
//
// SharedHandle::Release (src/res/SharedHandle.cpp) with the spin lock inline; the weak half is dropped
// by Weak, a copy of ReleaseWeak (tail call). Names are guesses.
#include "util/SharedHandle.h"

template <void (*Weak)(SharedHandle*)>
[[gnu::always_inline]] inline void SharedHandleReleaseInline(SharedHandle* h) {
    h->mControl->mLock.LockWarm();  // inline LockWarm
    if (--h->mControl->mStrongCount == 0) {
        h->mObject = nullptr;  // cold
        h->mControl->mLock.Unlock();  // cold
        h->mControl->DestroyObject();  // cold
    } else {
        h->mControl->mLock.Unlock();
    }
    Weak(h);
}
