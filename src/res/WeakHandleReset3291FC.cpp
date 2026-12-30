// Reset a weak handle to the empty one: drop the old weak reference (an out-of-line ~WeakHandle copy),
// then take a weak reference on the static empty control block.
#include "util/SharedHandle.h"

void DestroyWeakHandle3292F4(WeakHandle* handle) __asm__("fn_71003292F4");  // 0x71003292F4, as 0x710014D814
void DestroyWeakHandle3294F4(WeakHandle* handle) __asm__("fn_71003294F4");  // 0x71003294F4, as 0x710014D814

static inline void ResetToNull(WeakHandle* handle) {
    SharedControl* control = &gNullSharedControl;
    control->mLock.LockWarm();  // inline LockWarm
    control->mWeakCount++;
    control->mLock.Unlock();
    handle->mControl = control;
    handle->mObject = nullptr;
}

void ResetWeakHandle(WeakHandle* handle) __asm__("fn_71003291FC");
// 0x71003291FC
void ResetWeakHandle(WeakHandle* handle) {
    DestroyWeakHandle3292F4(handle);  // hot
    ResetToNull(handle);
}

void ResetWeakHandle3293FC(WeakHandle* handle) __asm__("fn_71003293FC");
// 0x71003293FC
void ResetWeakHandle3293FC(WeakHandle* handle) {
    DestroyWeakHandle3294F4(handle);  // hot
    ResetToNull(handle);
}

// Release a shared handle whose weak half goes through the out-of-line ~WeakHandle copy 0x7100329E30.
void DestroyWeakHandle329E30(WeakHandle* handle);  // 0x7100329E30

void ReleaseShared(SharedHandle* handle) __asm__("fn_7100329D18");
// 0x7100329D18
void ReleaseShared(SharedHandle* handle) {
    handle->mControl->mLock.LockWarm();  // inline LockWarm
    if (--handle->mControl->mStrongCount == 0) {
        handle->mObject = nullptr;  // warm 100
        handle->mControl->mLock.Unlock();  // warm 100
        handle->mControl->DestroyObject();  // warm 100
    } else {
        handle->mControl->mLock.Unlock();
    }
    DestroyWeakHandle329E30(reinterpret_cast<WeakHandle*>(handle));
}
