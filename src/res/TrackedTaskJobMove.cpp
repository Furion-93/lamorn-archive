// TrackedTaskJob move constructor (see res/TaskGroup.h).
#include "res/TaskGroup.h"

// 0x71001C585C
TrackedTaskJob::TrackedTaskJob(TrackedTaskJob&& other) {
    mCount = other.mCount;
    mCapacity = other.mCapacity;
    mItems = other.mItems;
    other.mCount = 0;
    other.mCapacity = 0;
    other.mItems = nullptr;
    mBufferCount = other.mBufferCount;
    mBufferCapacity = other.mBufferCapacity;
    mBuffer = other.mBuffer;
    TrackedTaskJobUnk20* unk20 = other.mUnk20;
    other.mBufferCount = 0;
    other.mBufferCapacity = 0;
    other.mBuffer = nullptr;
    other.mUnk20 = nullptr;
    mUnk20 = unk20;
}
