// Locks a weak reference passed by value ({control, object} in two registers) into a strong handle.
// Names are guesses.
#include "util/SharedHandle.h"

// 0x71001CFD70
void LockWeakView(HandleRef* out, u32 unused, HandleRef weak) {
    SharedControl* control = weak.mControl;
    control->mLock.LockWarm();  // inline LockWarm
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        out->mControl = control;
        out->mObject = weak.mObject;
        return;
    }
    control->mLock.Unlock();  // cold
    out->mControl = nullptr;  // cold
    out->mObject = weak.mObject;  // cold
    out->mControl = gNullSharedControl.Ref();  // cold
    out->mObject = nullptr;  // cold
}
