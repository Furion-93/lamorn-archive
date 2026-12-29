// Copy assignment of a WeakHandle: unless both share the control block, drops this handle's weak
// reference (ReleaseWeak, the copy at 0x71000E99E0) and takes a weak one on the other's control
// block. Names are guesses.
#include "util/SharedHandle.h"
#include "util/TrySpinLock.h"

WeakHandle* AssignWeak(WeakHandle* self, const WeakHandle* other) __asm__("fn_7100A58D64");

// M: the back-off blocks of the spin loop are laid out differently; equiv EQUAL (91 %/94 % in 34 inputs)
// 0x7100A58D64
WeakHandle* AssignWeak(WeakHandle* self, const WeakHandle* other) {  // hot
    if (other->mControl != self->mControl) {
        ReleaseWeak(self);
        SharedControl* control = other->mControl;
        LockSpin(&control->mLock);
        control->mWeakCount++;
        control->mLock.Unlock();
        self->mControl = control;
        self->mObject = other->mObject;
    }
    return self;
}
