#pragma once
// Gives back a strong reference to a shared object. Names are guesses.
#include "types.h"
#include "util/SharedHandle.h"

static inline void ReleaseStrong(SharedControl* c) {
    c->mLock.Lock();
    s32 strong = --c->mStrongCount;
    c->mLock.Unlock();
    if (strong == 0)
        c->DestroyObject();
    c->mLock.Lock();
    if (--c->mWeakCount == 0)
        delete c;
    else
        c->mLock.Unlock();
}
