// TrackedTaskArray destructor (see res/TaskGroup.h); in its own file so that ~TaskGroup calls it
// by its complete-object name like the original.
#include "res/TaskGroup.h"

// 0x7100E80874
TrackedTaskArray::~TrackedTaskArray() {
    for (s32 i = 0; i < mCount; i++) {
        if (mItems[i].mJob.mHas)  // count 100000
            mItems[i].mJob.mValue.~TrackedTaskJob();
    }
}
