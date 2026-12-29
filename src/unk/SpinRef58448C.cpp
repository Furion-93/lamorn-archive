// Takes a reference on a global spin-locked registry: under the lock both of its counters go up, then
// the handle points at the registry. The lock is the frame-timing style spin lock (pause, yield, then
// WaitForLock). Names are guesses.
#include "types.h"
#include "unk/SpinRegistry.h"
#include "util/Atomic.h"
#include "util/SpinLock.h"
#include "util/SpinWait.h"

void MakeRef(Ref* out) __asm__("_Z13MakeRef58448CP9Ref58448C");  // 0x710058448C

// 0x710058448C
[[gnu::cold]] void MakeRef(Ref* out) {  // hot
    SpinLock* lock = &gNullControl.mLock;
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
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
    gNullControl.mUses++;
    gNullControl.mRefs++;
    StoreRelease(&lock->mLock, 0);
    out->mOwner = &gNullControl;
    out->mUnk08 = 0;
}
