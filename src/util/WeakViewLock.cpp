// Locks a weak reference passed by value ({control, object} in two registers) into a strong handle.
// Names are guesses.
#include "util/SharedHandle.h"

struct WeakView {
    SharedControl* mControl;
    void* mObject;
};

void LockWeakView(SharedHandle* out, void* unused, WeakView view);  // 0x71001CFD70

// 0x71001CFD70
void LockWeakView(SharedHandle* out, void* unused, WeakView view) {
    SharedControl* control = view.mControl;
    control->mLock.LockWarm();  // inline LockWarm
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        out->mControl = control;
        out->mObject = view.mObject;
        return;
    }
    control->mLock.Unlock();  // cold
    out->mControl = nullptr;  // cold
    out->mObject = view.mObject;  // cold
    out->mControl = gNullSharedControl.Ref();  // cold
    out->mObject = nullptr;  // cold
}
