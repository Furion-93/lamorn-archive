#pragma once
// A spin lock whose waits grow with the count of tries. Names are guesses.
#include "types.h"
#include "util/SharedHandle.h"
#include "util/TryLock.h"

[[gnu::always_inline]] static inline void LockSpin(SpinLock* lock) {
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
