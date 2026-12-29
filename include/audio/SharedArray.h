#pragma once
// Growable array of shared pointers: {count, capacity, data}, 0x10 bytes. Elements are moved with the
// TSharedPtr move constructor (the source is left on gNullResource) and destroyed one by one.
// Layout from VoiceList::Update (0x7100DD61D4) and AudioPlayerList::Update (0x7100B67570).
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

template <typename T>
struct TSharedArray {
    TSharedArray() : mCount(0), mCapacity(0), mData(nullptr) {}
    // out of line per element type (only AudioGroup); m: the release call stays out of line and the
    // loop keeps the pointer in x0
    // 0x7100699778
    [[gnu::noinline]] ~TSharedArray() {  // hot
        TSharedPtr<T>* data = mData;
        if (mCount != 0) {
#pragma nounroll
            for (TSharedPtr<T>*it = data, *end = data + mCount; it != end; ++it)  // warm 400
                it->~TSharedPtr();  // warm 400
            data = mData;  // warm 400
        }
        Free(data);
    }
    TSharedArray& operator=(TSharedArray&& other);  // out of line per element type
    void Reserve(s64 capacity);                   // out of line per element type
    [[gnu::noinline]] void Clear();               // out of line per element type, keeps the buffer
    // out of line per element type (AudioGroup: 0x71007DB7B4)
    [[gnu::noinline]] void PushBack(const TSharedPtr<T>& value) {
        s32 count = mCount;
        if (count >= mCapacity) {
            Reserve(DoubledCapacity(mCapacity));  // cold
            count = mCount;  // cold
        }
        mCount = count + 1;
        new (&mData[count]) TSharedPtr<T>(value);
    }

    void Swap(TSharedArray& other) {
        s32 count = mCount;
        mCount = other.mCount;
        other.mCount = count;
        s32 capacity = mCapacity;
        mCapacity = other.mCapacity;
        other.mCapacity = capacity;
        TSharedPtr<T>* data = mData;
        mData = other.mData;
        other.mData = data;
    }

    TSharedPtr<T>* begin() { return mData; }
    TSharedPtr<T>* end() { return mData + mCount; }

    void PushBack(TSharedPtr<T>&& value) {
        s32 count = mCount;
        if (count >= mCapacity) {
            Reserve(DoubledCapacity(mCapacity));  // cold
            count = mCount;  // cold
        }
        mCount = count + 1;
        new (&mData[count]) TSharedPtr<T>(static_cast<TSharedPtr<T>&&>(value));
    }

    TSharedPtr<T>* erase(TSharedPtr<T>* it) {  // hot
        it->~TSharedPtr();  // inline ~TSharedPtr
        TSharedPtr<T>* data = mData;
        s64 i = it - data;
        for (TSharedPtr<T>* src = it + 1; src != mData + mCount; ++src, ++i) {
            new (&data[i]) TSharedPtr<T>(static_cast<TSharedPtr<T>&&>(*src));
            src->~TSharedPtr();  // inline ~TSharedPtr
        }
        mCount = i;
        return it;
    }

    s32 mCount;
    s32 mCapacity;
    TSharedPtr<T>* mData;
};
