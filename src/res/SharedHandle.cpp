// SharedHandle: construction and move assignment.
#include "util/SharedHandle.h"

// 0x7100E44FB0
[[gnu::cold]] SharedHandle::SharedHandle() {
    gNullSharedControl.AddRef();  // inline AddRef
    mControl = &gNullSharedControl;
    mObject = nullptr;
}

// 0x7100E450A8
SharedHandle& SharedHandle::operator=(SharedHandle&& other) {
    if (other.mControl != mControl) {
        Release();
        SharedControl* control = other.mControl;
        void* object = other.mObject;
        mControl = control;
        mObject = object;
        other.mControl = gNullSharedControl.Ref();
        other.mObject = nullptr;
    }
    return *this;
}

// 0x7100E45378
[[gnu::noinline]] void SharedHandle::Release() {
    mControl->Lock();
    if (--mControl->mStrongCount == 0) {
        mObject = nullptr;  // cold
        mControl->mLock.Unlock();  // cold
        mControl->DestroyObject();  // cold
    } else {
        mControl->mLock.Unlock();  // cold
    }
    ReleaseWeak();  // cold
}

// 0x7100E453E4
[[gnu::noinline]] void SharedHandle::ReleaseWeak() {
    mControl->Lock();
    if (--mControl->mWeakCount == 0) {
        delete mControl;  // cold
        mControl = nullptr;  // cold
    } else {
        mControl->mLock.Unlock();  // cold
    }
}
