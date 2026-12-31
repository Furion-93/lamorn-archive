#pragma once
// Buffers with inline storage: mPtr points back at the object while the inline storage is in use,
// mBuffer is the heap buffer otherwise (the same idea as TableGItem / TableOwnerItem in
// shutdown/Tables.h). Names are guesses.
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/HeapPtr.h"
#include "util/InlineUnique.h"
#include "util/MaybeOwned.h"

// 0x20 bytes
struct InlineBuffer20 {
    ~InlineBuffer20() {
        void* buffer = mBuffer;
        if (mPtr == buffer)
            mPtr = this;
        else
            HeapFree(buffer);  // cold
    }
    u64 unk00;
    void* mPtr;     // 0x08
    u64 unk10;
    void* mBuffer;  // 0x18
};

// 0x30 bytes: InlineBuffer20 and two more words
struct InlineBuffer30 {
    ~InlineBuffer30() {
        void* buffer = mBuffer;
        if (mPtr == buffer)
            mPtr = this;
        else
            HeapFree(buffer);  // cold
    }
    u64 unk00;
    void* mPtr;     // 0x08
    u64 unk10;
    void* mBuffer;  // 0x18
    u64 unk20[2];
};

// Array whose allocator has inline storage: the elements are destroyed in order, then the buffer is
// released like InlineBuffer20 (mPtr at +0x08, the data at +0x18).
template <typename T>
struct InlineVector {
    ~InlineVector() {
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        void* buffer = mData;
        if (mPtr == buffer)
            mPtr = this;
        else
            HeapFree(buffer);  // cold
    }
    u64 unk00;
    void* mPtr;     // 0x08
    s32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    T* mData;       // 0x18
};

// One polymorphic object in a buffer with inline storage (0x18 bytes): destroyed in place, then the
// buffer is released.
template <typename T>
struct InlinePoly {
    ~InlinePoly() {
        mObject->~T();
        void* buffer = mObject;
        if (mPtr == buffer)
            mPtr = this;
        else
            HeapFree(buffer);
    }
    u64 unk00;
    void* mPtr;  // 0x08
    T* mObject;  // 0x10
};

// count, capacity, data: the elements are destroyed, then the data is freed
template <typename T>
struct DestroyArray : HeapArray<T> {
    using HeapArray<T>::mCount;
    using HeapArray<T>::mData;

    DestroyArray() : HeapArray<T>{0, 0, nullptr} {}
    ~DestroyArray() {
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        HeapFree(mData);
    }
};

// count, capacity, data of trivially destructible elements; the free is the rare path
struct PodArray : HeapArray<void> {
    [[gnu::always_inline]] PodArray() : HeapArray{0, 0, nullptr} {}
    ~PodArray() {
        if (mData)
            HeapFree(mData);  // warm 10, inline-cold
    }
};

