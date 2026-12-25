// Reset a weak handle to the empty one: drop the old weak reference (an out-of-line ~WeakHandle copy),
// then take a weak reference on the static empty control block.
#include "util/SharedHandle.h"

void DestroyWeakHandle3292F4(WeakHandle* handle) __asm__("fn_71003292F4");  // 0x71003292F4, as 0x710014D814
void DestroyWeakHandle3294F4(WeakHandle* handle) __asm__("fn_71003294F4");  // 0x71003294F4, as 0x710014D814

static inline void ResetToNull(WeakHandle* handle) {
    SharedControl* control = &gNullSharedControl;
    control->mLock.Lock();  // inline Lock
    control->mWeakCount++;
    control->mLock.Unlock();
    handle->mControl = control;
    handle->mObject = nullptr;
}

void ResetWeakHandle3291FC(WeakHandle* handle) __asm__("fn_71003291FC");
// 0x71003291FC
void ResetWeakHandle3291FC(WeakHandle* handle) {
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

void ReleaseShared329D18(SharedHandle* handle) __asm__("fn_7100329D18");
// 0x7100329D18
void ReleaseShared329D18(SharedHandle* handle) {
    handle->mControl->mLock.Lock();  // inline Lock
    if (--handle->mControl->mStrongCount == 0) {
        handle->mObject = nullptr;
        handle->mControl->mLock.Unlock();
        handle->mControl->DestroyObject();
    } else {
        handle->mControl->mLock.Unlock();
    }
    DestroyWeakHandle329E30(reinterpret_cast<WeakHandle*>(handle));
}
