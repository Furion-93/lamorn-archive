// build-flags: -falign-loops=16
// ~SharedHandle. The original pads its loops to 16 bytes (engine library flags).
#include "util/SharedHandle.h"

// 0x710001A5B0
SharedHandle::~SharedHandle() {  // hot
    mControl->mLock.Lock();
    if (--mControl->mStrongCount == 0) {
        mObject = nullptr;  // cold
        mControl->mLock.Unlock();  // cold
        mControl->DestroyObject();  // cold
    } else {
        mControl->mLock.Unlock();
    }
    mControl->mLock.Lock();
    if (--mControl->mWeakCount == 0) {
        delete mControl;  // cold
        mControl = nullptr;  // cold
    } else {
        mControl->mLock.Unlock();
    }
}
