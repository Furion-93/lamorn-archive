#pragma once
#include "util/SharedHandle.h"

// SpinLock::Lock with everything behind the first try cold (GetState of ScheduledJob, the constructor in Ctor4E0B3C.cpp).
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
