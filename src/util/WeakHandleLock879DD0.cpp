// build-flags: -falign-loops=16
// WeakHandle::Lock out of line (util/SharedHandle.h). Names are guesses.
#include "util/SharedHandle.h"

// 0x7100879DD0
SharedHandle LockWeak(const WeakHandle* weak) {
    SharedControl* control = weak->mControl;
    void* object = weak->mObject;
    control->mLock.LockWarm();  // inline LockWarm
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        return SharedHandle(control, object);
    }
    control->mLock.Unlock();  // cold
    SharedHandle empty(nullptr, object);  // cold
    empty.mControl = gNullSharedControl.Ref();  // cold
    empty.mObject = nullptr;  // cold
    return empty;  // cold
}
