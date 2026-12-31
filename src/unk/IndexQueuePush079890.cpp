// Gives a handle back, see world/HandlePool.h; nothing happens when it is free already. The lock is taken as in
// SpinLock, but the last step of waiting is WaitForLock. Names are guesses.
#include "game/EntityHandle.h"
#include "nn/os.h"
#include "types.h"
#include "util/Atomic.h"
#include "util/SpinWait.h"
#include "world/HandlePool.h"

// 0x7100079890
void HandlePool::GiveBack(u64 handle) {  // hot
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
    u32* next = mNext;
    if (next[SlotOf(handle)] == kNone) {
      u32 id = SlotOf((u32)handle);
      if (mLastFree != id) {
        if (mFirstFree == kNone)
            mFirstFree = id;  // cold
        if (mLastFree != kNone)
            next[mLastFree] = id;
        mLastFree = id;
      }
    }
    StoreRelease(&mLock.mLocked, 0);
}
