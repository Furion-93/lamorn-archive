// The EngineServices job handle: the SharedHandle members again, as their own copies (a SharedHandle
// of another object type in the original).
#include "game/EngineServices.h"
#include "memory/Alloc.h"
#include "util/SharedHandle.h"

void ReleaseJobHandle(JobHandleControl* handle);  // 0x710008FF00, ~SharedHandle's body

static SharedHandle& View(JobHandleControl* handle) {
    return *reinterpret_cast<SharedHandle*>(handle);
}

// 0x710096F548
[[gnu::cold]] JobHandleControl::JobHandleControl() {
    gNullSharedControl.AddRef();  // inline AddRef
    View(this).mControl = &gNullSharedControl;
    View(this).mObject = nullptr;
}

// 0x710096EC90
JobHandleControl& JobHandleControl::operator=(JobHandleTemp&& other) {
    SharedHandle& self = View(this);
    if (other.mControl != self.mControl) {
        ReleaseJobHandle(this);
        SharedControl* control = other.mControl;
        JobBatch* object = other.mObject;
        self.mControl = control;
        self.mObject = object;
        other.mControl = gNullSharedControl.Ref();
        other.mObject = nullptr;
    }
    return *this;
}

// 0x710096ECE4
JobHandleTemp::~JobHandleTemp() {
    mControl->Lock();
    if (--mControl->mStrongCount == 0) {
        mObject = nullptr;  // cold
        mControl->mLock.Unlock();  // cold
        mControl->DestroyObject();  // cold
    } else {
        mControl->mLock.Unlock();
    }
    ReleaseWeak();
}

// 0x710096ED50
void JobHandleTemp::ReleaseWeak() {
    mControl->Lock();
    if (--mControl->mWeakCount == 0) {
        delete mControl;  // cold
        mControl = nullptr;  // cold
    } else {
        mControl->mLock.Unlock();
    }
}

// 0x710096EC50
void JobHandleTemp::Make() {
    JobBatchControl* control = new ("NA(0)", nullptr) JobBatchControl();
    mControl = reinterpret_cast<SharedControl*>(control);
    mObject = reinterpret_cast<JobBatch*>(control->mStorage + 0x18);
}
