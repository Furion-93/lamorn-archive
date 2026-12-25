// Locks a weak reference passed by value ({control, object} in two registers) into a strong handle.
// Names are guesses.
#include "util/SharedHandle.h"

struct WeakView {
    SharedControl* mControl;
    void* mObject;
};

void LockWeakView(SharedHandle* out, void* unused, WeakView view);  // 0x71001CFD70

// M: the original keeps the spin loop's counter and constants in callee-saved registers (first try
// before the loop); clang peels the loop
// 0x71001CFD70
void LockWeakView(SharedHandle* out, void* unused, WeakView view) {
    SharedControl* control = view.mControl;
    control->mLock.Lock();  // inline Lock
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        out->mControl = control;
        out->mObject = view.mObject;
        return;
    }
    control->mLock.Unlock();  // cold
    out->mControl = gNullSharedControl.Ref();  // cold
    out->mObject = nullptr;  // cold
}
