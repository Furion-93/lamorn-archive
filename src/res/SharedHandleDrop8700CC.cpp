// Drops both references of a shared handle (the destructor's body as a separate function). Names are
// guesses.
#include "util/SharedHandle.h"

void DropSharedHandle(SharedHandle* h) __asm__("_Z22DropSharedHandle8700CCP12SharedHandle");  // 0x71008700CC

// M: the spin-lock back-off loops are laid out differently (the original keeps the 1 ms in w20)
// 0x71008700CC
void DropSharedHandle(SharedHandle* h) {
    h->mControl->mLock.Lock();
    if (--h->mControl->mStrongCount == 0) {
        h->mObject = nullptr;
        h->mControl->mLock.Unlock();
        h->mControl->DestroyObject();
    } else {
        h->mControl->mLock.Unlock();
    }
    h->mControl->mLock.Lock();
    if (--h->mControl->mWeakCount == 0) {
        delete h->mControl;
        h->mControl = nullptr;
    } else {
        h->mControl->mLock.Unlock();
    }
}
