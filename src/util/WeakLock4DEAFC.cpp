// A strong handle from a weak one passed by value ({control, object}): takes a strong and a weak
// reference while the object is alive, otherwise the result is the empty handle (after a first store
// of {nullptr, object}). Names are guesses.
// Status M: equiv without difference (87 %); unroll(disable) keeps clang from peeling the lock loop, the
// block order still differs (the original places the back-off loop before the locked part).
#include "util/SharedHandle.h"

struct WeakPair4DEAFC {
    SharedControl* mControl;
    void* mObject;
};

void WeakLock4DEAFC(SharedHandle* out, WeakPair4DEAFC weak) __asm__("fn_71004DEAFC");

// 0x71004DEAFC
void WeakLock4DEAFC(SharedHandle* out, WeakPair4DEAFC weak) {
    SharedControl* control = weak.mControl;
#pragma clang loop unroll(disable)
    for (s32 i = 0; !control->mLock.TryLock(); i++)  // inline TryLock
        control->mLock.Backoff(i);  // inline Backoff
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        out->mControl = control;
        out->mObject = weak.mObject;
        return;
    }
    control->mLock.Unlock();
    out->mControl = nullptr;
    out->mObject = weak.mObject;
    out->mControl = gNullSharedControl.Ref();
    out->mObject = nullptr;
}
