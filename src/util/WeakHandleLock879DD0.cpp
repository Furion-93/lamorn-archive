// build-flags: -falign-loops=16
// WeakHandle::Lock out of line (util/SharedHandle.h). Names are guesses.
#include "util/SharedHandle.h"

SharedHandle LockWeak(const WeakHandle* weak) __asm__("_Z14LockWeak879DD0PK10WeakHandle");  // 0x7100879DD0

// M: block layout of the spin loop (the original keeps the plain spin inline and the back-off
// steps out of line, with the sleep time in a callee-saved register)
// 0x7100879DD0
SharedHandle LockWeak(const WeakHandle* weak) {
    SharedControl* control = weak->mControl;
    void* object = weak->mObject;
    control->mLock.Lock();
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;  // cold
        control->mStrongCount++;  // cold
        control->mLock.Unlock();  // cold
        return SharedHandle(control, object);  // cold
    }
    control->mLock.Unlock();
    return SharedHandle(gNullSharedControl.Ref(), nullptr);
}
