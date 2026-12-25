// build-flags: -falign-loops=16
// ReleaseJobHandle: ~SharedHandle's body for the EngineServices job handle (its own copy).
#include "game/EngineServices.h"
#include "util/SharedHandle.h"

// 0x710008FF00
void ReleaseJobHandle(JobHandleControl* handle) {  // hot
    SharedHandle& self = *reinterpret_cast<SharedHandle*>(handle);
    self.mControl->mLock.Lock();
    if (--self.mControl->mStrongCount == 0) {
        self.mObject = nullptr;  // cold
        self.mControl->mLock.Unlock();  // cold
        self.mControl->DestroyObject();  // cold
    } else {
        self.mControl->mLock.Unlock();
    }
    self.mControl->mLock.Lock();
    if (--self.mControl->mWeakCount == 0) {
        delete self.mControl;  // cold
        self.mControl = nullptr;  // cold
    } else {
        self.mControl->mLock.Unlock();
    }
}
