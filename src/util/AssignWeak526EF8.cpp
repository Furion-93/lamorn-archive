// Copies the WeakHandle at +0x20 of other into the one at +0x10 of self (WeakHandle copy assignment,
// inlined: unless both share the control block, drop self's weak reference through the copy of
// ReleaseWeak at 0x71000E99E0 and take a weak one on other's control block). Names are guesses.
#include "util/SharedHandle.h"

void ReleaseWeak526EF8(WeakHandle* h) __asm__("fn_71000E99E0");  // 0x71000E99E0

static inline bool TryLock(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

// SpinLock::Lock in the form the original inlines here (the first attempt before the back-off loop)
[[gnu::always_inline]] static inline void Lock526EF8(SpinLock* lock) {
    if (TryLock(&lock->mLocked))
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
        if (TryLock(&lock->mLocked))  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}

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

// M: equiv EQUAL (91 %/94 % in 49 inputs); a broken weak count is DIFFERENT
// 0x7100526EF8
void AssignWeak(WeakTarget* self, const WeakSource* other) {  // hot
    WeakHandle* dst = &self->mWeak;
    const WeakHandle* src = &other->mWeak;
    if (src->mControl != dst->mControl) {
        ReleaseWeak526EF8(dst);
        SharedControl* control = src->mControl;
        Lock526EF8(&control->mLock);
        control->mWeakCount++;
        control->mLock.Unlock();
        dst->mControl = control;
        dst->mObject = src->mObject;
    }
}
