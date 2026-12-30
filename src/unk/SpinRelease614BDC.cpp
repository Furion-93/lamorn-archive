// Gives back both references of a shared handle (~SharedHandle, src/res/SharedHandleDtor.cpp, once more; the
// counterpart of SpinRef58448C.cpp). The waits of the lock are the ones of util/SpinWait.h. Names are guesses.
#include "util/SharedHandle.h"
#include "util/SpinWait.h"

inline void Lock(SpinLock* lock) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // inline-cold
                YieldSpin((FrameTiming*)lock);  // inline-cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            SpinPause((FrameTiming*)lock);  // warm 100
        } else if (n > i) {  // warm 30
            YieldSpin((FrameTiming*)lock);  // warm 30
        } else {
            WaitForLock((FrameTiming*)lock);  // inline-cold
        }
    }
}

void ReleaseHandle(SharedHandle* handle) __asm__("fn_7100614BDC");

// 0x7100614BDC
void ReleaseHandle(SharedHandle* handle) {  // hot
    Lock(&handle->mControl->mLock);  // inline Lock
    if (--handle->mControl->mStrongCount != 0) {
        handle->mControl->mLock.Unlock();
    } else {
        handle->mObject = nullptr;  // warm 500
        handle->mControl->mLock.Unlock();
        handle->mControl->DestroyObject();  // warm 500
    }
    Lock(&handle->mControl->mLock);  // inline Lock
    if (--handle->mControl->mWeakCount != 0) {
        handle->mControl->mLock.Unlock();  // warm 300
    } else {
        delete handle->mControl;  // warm 500
        handle->mControl = nullptr;  // warm 500
    }
}
