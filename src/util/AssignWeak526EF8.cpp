// Copies the WeakHandle at +0x20 of other into the one at +0x10 of self (WeakHandle copy assignment,
// inlined: unless both share the control block, drop self's weak reference through the copy of
// ReleaseWeak at 0x71000E99E0 and take a weak one on other's control block). Names are guesses.
#include "util/SharedHandle.h"

struct WeakSource {
    u8 unk00[0x20];
    WeakHandle mWeak;  // 0x20
};

struct WeakTarget {
    u8 unk00[0x10];
    WeakHandle mWeak;  // 0x10
};

void AssignWeak(WeakTarget* self, const WeakSource* other)
    __asm__("_Z16AssignWeak526EF8P16WeakTarget526EF8PK16WeakSource526EF8");  // 0x7100526EF8

// 0x7100526EF8
void AssignWeak(WeakTarget* self, const WeakSource* other) {  // hot
    WeakHandle* dst = &self->mWeak;
    const WeakHandle* src = &other->mWeak;
    if (src->mControl != dst->mControl) {
        ReleaseWeak(dst);
        SharedControl* control = src->mControl;
        control->mLock.LockWarm();  // inline LockWarm
        control->mWeakCount++;
        control->mLock.Unlock();
        void* object = src->mObject;
        dst->mControl = control;
        dst->mObject = object;
    }
}
