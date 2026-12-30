// An empty shared handle: takes both references of the shared null control block under its lock (SharedHandle's default
// constructor, src/res/SharedHandle.cpp, once more). The waits of the lock are the ones of util/SpinWait.h. Names are
// guesses.
#include "util/SharedHandle.h"
#include "util/SpinWait.h"

void MakeEmptyHandle(HandleRef* out) __asm__("_Z13MakeRef58448CP9Ref58448C");  // 0x710058448C

// 0x710058448C
[[gnu::cold]] void MakeEmptyHandle(HandleRef* out) {  // hot
    SpinLock* lock = &gNullSharedControl.mLock;
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // cold
                YieldSpin((FrameTiming*)lock);  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            SpinPause((FrameTiming*)lock);  // warm 100
        } else if (n > i) {  // warm 100
            YieldSpin((FrameTiming*)lock);  // warm 100
        } else {
            WaitForLock((FrameTiming*)lock);  // cold
        }
    }
    gNullSharedControl.mStrongCount++;
    gNullSharedControl.mWeakCount++;
    lock->Unlock();
    out->mControl = &gNullSharedControl;
    out->mObject = nullptr;
}
