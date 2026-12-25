// TrackedTaskJob move assignment (see res/TaskGroup.h).
#include "res/AppResources.h"
#include "res/TaskGroup.h"

// 0x710037615C
TrackedTaskJob& TrackedTaskJob::operator=(TrackedTaskJob&& other) {
    if (this != &other) {
        AppResUnk90* items = mItems;
        if (mCount != 0) {
            for (AppResUnk90 *item = items, *end = items + mCount; item != end; ++item)
                item->~AppResUnk90();  // cold
            items = mItems;
        }
        mCount = 0;
        if (items)
            HeapFree(items);  // cold
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mItems = other.mItems;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mItems = nullptr;
        mBufferCount = 0;
        if (mBuffer)
            HeapFree(mBuffer);  // cold
        mBufferCount = other.mBufferCount;
        mBufferCapacity = other.mBufferCapacity;
        mBuffer = other.mBuffer;
        other.mBufferCount = 0;
        other.mBufferCapacity = 0;
        other.mBuffer = nullptr;
    }
    TrackedTaskJobUnk20* unk20 = other.mUnk20;
    other.mUnk20 = nullptr;
    TrackedTaskJobUnk20* old = mUnk20;
    if (old != unk20) {
        mUnk20 = unk20;  // cold
        delete old;  // cold
    }
    return *this;
}
