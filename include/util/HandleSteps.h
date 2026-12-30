#pragma once
// The steps of the handles in util/SharedHandle.h for the places where the game has them inline: taking the spin lock
// of a control block, and taking and giving back references under it. Names are guesses.
#include "types.h"
#include "util/SharedHandle.h"
#include "util/TryLock.h"

// --- SpinLock::Lock, laid out in several ways (the markers need a header)

[[gnu::always_inline]] static inline void LockPlain(SpinLock* lock) {
    lock->Lock();
}

// as in most originals
[[gnu::always_inline]] static inline void LockWarm(SpinLock* lock) {
    lock->LockWarm();  // inline LockWarm
}

// with every wait a little warm
[[gnu::always_inline]] static inline void LockSleepWarm(SpinLock* lock) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // warm 30
                nn::os::YieldThread();  // warm 10
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            __asm__ volatile("yield");  // warm 100
        } else if (n > i) {  // warm 50
            nn::os::YieldThread();  // warm 50
        } else {
            nn::os::SleepThread({1000000});  // warm 30
        }
    }
}

// the same with everything behind the first try cold
[[gnu::always_inline]] static inline void LockCold(SpinLock* lock) {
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

// --- references (calls need `// inline <name>`, else the markers of the lock do nothing)

template <void (*Lock)(SpinLock*) = LockWarm>
[[gnu::always_inline]] static inline void AddWeakRef(SharedControl* control) {
    Lock(&control->mLock);  // inline LockWarm
    control->mWeakCount++;
    control->mLock.Unlock();
}

// WeakHandle::Lock with the object read before the lock is taken: a strong handle to give back by hand, an empty one
// when the object is gone
[[gnu::always_inline]] static inline HandleRef LockWeakRef(const WeakHandle& weak) {
    SharedControl* control = weak.mControl;
    void* object = weak.mObject;
    control->mLock.LockWarm();  // inline LockWarm
    if (control->mStrongCount >= 1) {
        control->mStrongCount++;
        control->mWeakCount++;
        control->mLock.Unlock();
    } else {
        control->mLock.Unlock();
        control = gNullSharedControl.Ref();
        object = nullptr;
    }
    return {control, object};
}

// gives back a strong and a weak reference, as ~SharedHandle does
template <void (*Lock)(SpinLock*) = LockWarm>
[[gnu::always_inline]] static inline void ReleaseHandle(HandleRef* handle) {
    Lock(&handle->mControl->mLock);  // inline LockWarm
    if (--handle->mControl->mStrongCount == 0) {
        handle->mObject = nullptr;  // cold
        handle->mControl->mLock.Unlock();  // cold
        handle->mControl->DestroyObject();  // cold
    } else {
        handle->mControl->mLock.Unlock();
    }
    Lock(&handle->mControl->mLock);  // inline LockWarm
    if (--handle->mControl->mWeakCount == 0) {
        delete handle->mControl;  // cold
        handle->mControl = nullptr;  // cold
    } else {
        handle->mControl->mLock.Unlock();
    }
}

// the same where only the control block is at hand
template <void (*Lock)(SpinLock*) = LockWarm>
[[gnu::always_inline]] static inline void ReleaseControl(SharedControl* control) {
    Lock(&control->mLock);
    s32 strong = --control->mStrongCount;
    control->mLock.Unlock();
    if (strong == 0)
        control->DestroyObject();  // cold
    Lock(&control->mLock);
    if (--control->mWeakCount == 0)
        delete control;  // cold
    else
        control->mLock.Unlock();
}
