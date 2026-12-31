// Move assignment of six {plain array, array of ref-holding items} groups. Names are guesses.
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/RefCounted.h"

template <typename T>
struct MoveArray : HeapArray<T> {
    using HeapArray<T>::mCount;
    using HeapArray<T>::mCapacity;
    using HeapArray<T>::mData;

    void Clear() {
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        mCount = 0;
    }

    void MoveFrom(MoveArray& other) {
        Clear();
        HeapFree(mData);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
    }
};

struct PlainItem {};

// 0x30 bytes
struct RefItem {
    u8 mUnk00[0x18];
    TRef<RefCounted> mRef;  // 0x18
    u8 mUnk20[0x10];
};

// 0x28 bytes
struct RefArrayGroup {
    MoveArray<PlainItem> mPlain;  // 0x00
    MoveArray<RefItem> mItems;    // 0x10
    u64 mUnk20;
};

struct RefArrayGroups {
    RefArrayGroup mGroups[6];

    RefArrayGroups& operator=(RefArrayGroups&& other);  // 0x71004E3BD0
};

// 0x71004E3BD0
RefArrayGroups& RefArrayGroups::operator=(RefArrayGroups&& other) {
    if (this != &other) {
        mGroups[0].mPlain.MoveFrom(other.mGroups[0].mPlain);
        mGroups[0].mItems.MoveFrom(other.mGroups[0].mItems);
        mGroups[1].mPlain.MoveFrom(other.mGroups[1].mPlain);
        mGroups[1].mItems.MoveFrom(other.mGroups[1].mItems);
        mGroups[2].mPlain.MoveFrom(other.mGroups[2].mPlain);
        mGroups[2].mItems.MoveFrom(other.mGroups[2].mItems);
        mGroups[3].mPlain.MoveFrom(other.mGroups[3].mPlain);
        mGroups[3].mItems.MoveFrom(other.mGroups[3].mItems);
        mGroups[4].mPlain.MoveFrom(other.mGroups[4].mPlain);
        mGroups[4].mItems.MoveFrom(other.mGroups[4].mItems);
        mGroups[5].mPlain.MoveFrom(other.mGroups[5].mPlain);
        mGroups[5].mItems.MoveFrom(other.mGroups[5].mItems);
    }
    return *this;
}
