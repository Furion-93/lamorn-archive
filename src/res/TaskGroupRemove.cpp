// TaskGroup::RemoveTask. The move of a task is cold in the original: the plain prefix of TrackedTask
// is copied with a memcpy call (cold code is optimized for size).
#include "res/TaskGroup.h"

// 0x71007C8EA0: swap-remove; the slot now holds the former last task
TrackedTask* TaskGroup::RemoveTask(TrackedTask* const& task) {
    TrackedTask* removed = task;
    if (removed == mTasks.end())
        return mTasks.end();
    if (removed + 1 != mTasks.end())
        *removed = static_cast<TrackedTask&&>(mTasks.mItems[mTasks.mCount - 1]);  // cold
    mTasks.mItems[mTasks.mCount - 1].~TrackedTask();
    mTasks.mCount--;
    return task;
}
