// Copy assignment of a WeakHandle: unless both share the control block, drops this handle's weak
// reference (ReleaseWeak, the copy at 0x71000E99E0) and takes a weak one on the other's control
// block. Names are guesses.
#include "util/SharedHandle.h"

void ReleaseWeakA58D64(WeakHandle* h) __asm__("fn_71000E99E0");  // 0x71000E99E0

static inline bool TryLockA58D64(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

// SpinLock::Lock in the form the original inlines here (the first attempt before the back-off loop)
[[gnu::always_inline]] static inline void LockA58D64(SpinLock* lock) {
    if (TryLockA58D64(&lock->mLocked))
        return;
    s32 spins = 0;  // cold
    for (;;) {  // cold
        s32 limit = lock->mSpinCount;  // cold
        if (limit == 0) {  // cold
            if ((u32)spins >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (spins < (limit >> 2)) {  // cold
        } else if (spins < (limit >> 1)) {  // cold
            __builtin_arm_yield();  // cold
        } else if (spins < limit) {  // cold
            nn::os::YieldThread();  // cold
        } else {  // cold
            nn::os::SleepThread({1000000});  // cold
        }  // cold
        if (TryLockA58D64(&lock->mLocked))  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}

WeakHandle* AssignWeakA58D64(WeakHandle* self, const WeakHandle* other) __asm__("fn_7100A58D64");

// M: the back-off blocks of the spin loop are laid out differently; equiv EQUAL (91 %/94 % in 34 inputs)
// 0x7100A58D64
WeakHandle* AssignWeakA58D64(WeakHandle* self, const WeakHandle* other) {  // hot
    if (other->mControl != self->mControl) {
        ReleaseWeakA58D64(self);
        SharedControl* control = other->mControl;
        LockA58D64(&control->mLock);
        control->mWeakCount++;
        control->mLock.Unlock();
        self->mControl = control;
        self->mObject = other->mObject;
    }
    return self;
}
