// WeakHandle::Lock out of line (util/SharedHandle.h), the spin lock written out: the plain spin
// stays in the loop, the back-off steps are rarer. Names are guesses.
// m: block layout of the spin loop differs (the original keeps the plain spin inline); equiv finds no
// difference but cannot reach the spin paths.
#include "util/SharedHandle.h"

SharedHandle LockWeakCopy(const WeakHandle* weak) __asm__("_Z14LockWeak08F120PK10WeakHandle");

// 0x710008F120
SharedHandle LockWeakCopy(const WeakHandle* weak) {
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
