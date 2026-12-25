#pragma once
// shape: 0x7100109984
// member: void (SharedHandle* h)
// refs: _ Weak _
// param Weak: void (SharedHandle*)
// keep: mismatch
//
// SharedHandle::Release (src/res/SharedHandle.cpp) with the spin lock inline; the weak half is dropped
// by Weak, a copy of ReleaseWeak (tail call). Names are guesses.
// Status M like DropSharedHandle8700CC: the back-off loops are laid out differently (the original keeps
// the 1 ms in w20).
#include "util/SharedHandle.h"

template <void (*Weak)(SharedHandle*)>
[[gnu::always_inline]] inline void SharedHandleReleaseInline(SharedHandle* h) {
    h->mControl->mLock.Lock();
    if (--h->mControl->mStrongCount == 0) {
        h->mObject = nullptr;
        h->mControl->mLock.Unlock();
        h->mControl->DestroyObject();
    } else {
        h->mControl->mLock.Unlock();
    }
    Weak(h);
}
