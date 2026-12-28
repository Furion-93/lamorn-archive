#pragma once
// SpinLock::Lock with the back-off laid out as in most originals: spinning is the hot path, the pause
// and the thread yield are warm, sleeping and the no-spin-count case are cold (markers need a header).
#include "util/SharedHandle.h"

[[gnu::always_inline]] inline void LockWarm(SpinLock* lock) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLocked, &expected, 1, true, __ATOMIC_SEQ_CST,
                                        __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            asm volatile("yield");  // warm 100 (an intrinsic would get no count)
        } else if (n > i) {  // warm 100
            nn::os::YieldThread();  // warm 100
        } else {
            nn::os::SleepThread({1000000});  // cold
        }
    }
}

// The same with everything behind the first try cold (GetState of ScheduledJob, the constructor in Ctor4E0B3C.cpp).
[[gnu::always_inline]] static inline void LockCold(SpinLock* lock) {
    if (lock->TryLock())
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
        if (lock->TryLock())  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}
