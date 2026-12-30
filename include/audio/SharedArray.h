#pragma once
// Growable array of shared pointers: {count, capacity, data}, 0x10 bytes. Elements are moved with the
// TSharedPtr move constructor (the source is left on gNullResource) and destroyed one by one.
// Layout from VoiceList::Update (0x7100DD61D4) and AudioPlayerList::Update (0x7100B67570).
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

// Element types whose arrays were always empty when the destructor ran in the profile run.
template <typename T>
struct SharedArrayIsEmpty {
    static constexpr bool value = false;
};
class AudioGroup;
template <>
struct SharedArrayIsEmpty<AudioGroup> {
    static constexpr bool value = true;
};

template <typename T>
struct TSharedArray {
    TSharedArray() : mCount(0), mCapacity(0), mData(nullptr) {}
    // out of line per element type (AudioGroup: 0x7100699778, AudioPlayer: 0x7100DD1D58, Voice: 0x7100DD5DA4)
    [[gnu::noinline]] ~TSharedArray() {  // hot
        TSharedPtr<T>* data = mData;
        if constexpr (SharedArrayIsEmpty<T>::value) {
            if (mCount != 0) {
#pragma nounroll
                for (TSharedPtr<T>*it = data, *end = data + mCount; it != end; ++it)  // warm 100
                    if (DropCount(&it->mOwner->mRefCount) <= 0)  // warm 100
                        it->mOwner->Destroy();  // warm 100
                data = mData;  // warm 100
            }
        } else if (mCount != 0) {
            ReleaseAll(data);
            data = mData;
        }
        Free(data);
    }
    [[gnu::always_inline, gnu::nodebug]] void ReleaseAll(TSharedPtr<T>* data) {
#pragma nounroll
        for (TSharedPtr<T>*it = data, *end = data + mCount; it != end; ++it)
            it->~TSharedPtr();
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
        TSharedPtr<T>* data = mData;
        mCount = count + 1;
        new (&data[count]) TSharedPtr<T>(value);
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
