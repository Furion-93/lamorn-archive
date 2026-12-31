// Takes a free handle, see world/HandlePool.h. The lock is taken as in SpinLock, but the last step of waiting is
// WaitForLock. Names are guesses.
#include "nn/os.h"
#include "types.h"
#include "util/Atomic.h"
#include "util/SpinWait.h"
#include "world/HandlePool.h"

// 0x7100199FB0
u32 HandlePool::Take() {  // hot
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&mLock.mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = mLock.mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            asm volatile("yield");  // warm 100
        } else if (n > i) {  // warm 100
            nn::os::YieldThread();  // warm 100
        } else {
            WaitForLock((FrameTiming*)this);  // cold
        }
    }
    u32 id = mFirstFree;
    u32 next = mNext[id];
    mFirstFree = next;
    mNext[id] = kNone;
    if (id == mLastFree)
        mLastFree = kNone;  // cold
    u16* g = &mGeneration[id];
    u16 gen = *g + 1;
    *g = gen & 0x7FFF;
    u32 h = id | (u32)gen << 17;
    StoreRelease(&mLock.mLocked, 0);
    return h;
}
