// TaskGroup: waiting for the tracked tasks and submitting the group's job (see res/TaskGroup.h).
#include "res/TaskGroup.h"
#include "util/Atomic.h"
#include "util/PlacementNew.h"

// 0x71007C8C2C
bool TaskGroup::Wait(u32 mask) {
    ScopedLock lock(&mMutex.mMutex);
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
    if (job->mHeaps.mCount != 0 && !LoadFlag(&job->mSubmitted))
        job->Submit();
    job->mLock.Unlock();
    return done;
}

// 0x71009BE4AC: waits like Job::WaitDone, but tests for the long sleep first
[[gnu::cold]] TaskGroup::~TaskGroup() {
    auto* job = Job();
    if (job->mRunning && !LoadFlag(&job->mDone)) {
        u32 n = 0;
        do {
            if (++n > 1000) {
                nn::os::SleepThread({1000000});
                n = 0;
            } else {
                nn::os::YieldThread();
            }
        } while (!LoadFlag(&job->mDone));
    }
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

// 0x71007C8F98
void TrackedTaskJobSlot::MoveFrom(TrackedTaskJobSlot* other) {
    if (mHas) {
        mValue = static_cast<TrackedTaskJob&&>(other->mValue);
    } else {
        new (&mValue) TrackedTaskJob(static_cast<TrackedTaskJob&&>(other->mValue));
        mHas = true;
    }
}
