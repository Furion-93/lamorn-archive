// Copy assignment of a WeakHandle: unless both share the control block, drops this handle's weak
// reference (ReleaseWeak, the copy at 0x71000E99E0) and takes a weak one on the other's control
// block. Names are guesses.
#include "util/SharedHandle.h"

WeakHandle* AssignWeak(WeakHandle* self, const WeakHandle* other) __asm__("fn_7100A58D64");

// 0x7100A58D64
WeakHandle* AssignWeak(WeakHandle* self, const WeakHandle* other) {  // hot
    if (other->mControl != self->mControl) {
        ReleaseWeak(self);
        SharedControl* control = other->mControl;
        control->mLock.LockWarm();  // inline LockWarm
        control->mWeakCount++;
        control->mLock.Unlock();
        void* object = other->mObject;
        self->mControl = control;
        self->mObject = object;
    }
    return self;
}
