// build-flags: -falign-loops=16
// The job handles (jobs/Job.h): copies of ~SharedHandle for the job types.
#include "jobs/Job.h"

// 0x710008EC10
JobHandle::~JobHandle() {  // hot
    mControl->mLock.Lock();
    if (--mControl->mStrongCount == 0) {
        mJob = nullptr;  // cold
        mControl->mLock.Unlock();  // cold
        mControl->DestroyObject();  // cold
    } else {
        mControl->mLock.Unlock();
    }
    mControl->mLock.Lock();
    if (--mControl->mWeakCount == 0) {
        delete mControl;  // cold
        mControl = nullptr;  // cold
    } else {
        mControl->mLock.Unlock();
    }
}

// 0x710008F010
JobWeakHandle::~JobWeakHandle() {  // hot
    mControl->mLock.Lock();
    if (--mControl->mWeakCount == 0) {
        delete mControl;  // cold
        mControl = nullptr;  // cold
    } else {
        mControl->mLock.Unlock();
    }
}

// 0x7100109E4C
JobHandle::JobHandle(JobHandle&& other) {  // hot
    SharedControl* control = other.mControl;
    JobBase* job = other.mJob;
    mControl = control;
    mJob = job;
    gNullSharedControl.AddRef();
    other.mControl = &gNullSharedControl;
    other.mJob = nullptr;
}
