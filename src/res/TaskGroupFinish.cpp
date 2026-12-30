// TaskGroup::FinishTask (see res/TaskGroup.h).
#include "res/TaskGroup.h"
#include "util/Atomic.h"

// 0x71007C8FDC: releases the task's heap and hands it to the group's job, which frees it later
void TaskGroup::FinishTask(TrackedTask* task) {
    task->mHeap->Release();
    ScheduledJob* job = Job();
    if (ManagedHeap* heap = task->mHeap) {
        job->mLock.LockWarm();  // inline LockWarm
        job->mHeaps.Insert(heap);
        if (!LoadFlag(&job->mSubmitted))
            job->Submit();
        job->mLock.Unlock();
    }
    task->mHeap = nullptr;
    task->unk61 = 0;
}
