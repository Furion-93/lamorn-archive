// TaskGroup: waiting for the tracked tasks and submitting the group's job (see res/TaskGroup.h).
#include "res/TaskGroup.h"

// 0x71007C8C2C
bool TaskGroup::Wait(u32 mask) {
    ScopedLock lock(&mMutex);
    bool done = true;
    for (TrackedTask* task = mTasks.begin(); task != mTasks.end();) {
        if (!((mask >> task->mIndex) & 1)) {
            ++task;
            continue;
        }
        if (task->mActive) {
            if (!PollTask(task)) {
                FinishTask(task);
                task = RemoveTask(task);
                continue;
            }
            done = false;
        } else if (task->mJob.mHas) {
            UpdateWaitingTask(task);
            done = false;
        }
        ++task;
    }
    ScheduledJob* job = Job();
    job->mLock.Lock();
    if (job->mHeaps.mCount != 0 && !(__atomic_load_n(&job->mSubmitted, __ATOMIC_ACQUIRE) & 1))
        job->Submit();
    job->mLock.Unlock();
    return done;
}

// 0x71009BE4AC
TaskGroup::~TaskGroup() {
    Job()->WaitDone();  // inline WaitDone
}


// 0x7100375F58: the task and every task that waits for it drop their jobs
void TaskGroup::UpdateWaitingTask(TrackedTask* task) {
    for (TrackedTask* t = mTasks.begin(), *end = mTasks.end(); t != end; ++t) {
        if (t->mParent == task->mId)
            UpdateWaitingTask(t);
    }
    if (task->mJob.mHas) {
        task->mJob.mValue = TrackedTaskJob();
        task->mActive = true;
    }
}

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

// 0x71007C8F98
void TrackedTaskJobSlot::MoveFrom(TrackedTaskJobSlot* other) {
    if (mHas) {
        mValue = static_cast<TrackedTaskJob&&>(other->mValue);
    } else {
        new (&mValue) TrackedTaskJob(static_cast<TrackedTaskJob&&>(other->mValue));
        mHas = true;
    }
}
