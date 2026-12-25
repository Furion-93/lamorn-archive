// TaskGroup::PollTask (see res/TaskGroup.h).
#include "res/TaskGroup.h"

// sets *busy when the object is still busy; false stops the walk
bool PollPending(ManagedHeap::PendingObject* object, bool* busy);  // 0x7100275CC0

// 0x7100275CC0
bool PollPending(ManagedHeap::PendingObject* object, bool* busy) {
    bool isBusy = object->IsBusy();
    if (isBusy)
        *busy = true;
    return !isBusy;
}

// walks the circular list until visit returns false
static inline void ForEach(ManagedHeap::PendingList& list, bool* busy) {
    if (!list.mLast)
        return;
    ManagedHeap::PendingNode* prev = nullptr;
    for (;;) {
        ManagedHeap::PendingNode* at = prev ? prev : reinterpret_cast<ManagedHeap::PendingNode*>(&list.mFirst);
        bool more;
        [[clang::noinline]] more = PollPending(at->mNext->mObject, busy);
        if (!more)
            return;
        if (at->mNext == list.mLast)
            return;
        prev = at->mNext;
    }
}

// 0x7100275B80: true while the task's heap or a task waiting for it still has pending frees
bool TaskGroup::PollTask(TrackedTask* task) {
    task->mHeap->Update(0.0f);
    ManagedHeap* heap = task->mHeap;
    bool busy = false;
    ForEach(heap->mPending.mFrees, &busy);
    ForEach(heap->mPending.mBlocks, &busy);
    if (busy)
        return true;
    for (TrackedTask* t = mTasks.begin(); t != mTasks.end(); ++t) {
        if (t->mParent == task->mId && PollTask(t))
            return true;
    }
    return false;
}
