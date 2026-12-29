#pragma once
// count, capacity, data with a Reserve that copies the old elements into a tagged allocation (the same
// shape as ResourceTypeArray::Reserve). Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

template <typename T>
struct ResizeArray {
    // OutOfLineFree: the caller calls the global Free instead of inlining the heap lookup
    template <bool OutOfLineFree = false>
    void Reserve(u64 count) {
        if ((u64)mCapacity >= count)
            return;
        T* data = (T*)AllocArray(count * sizeof(T));
        T* src = mData;
        T* end = mData + mCount;
        for (T* dst = data; src != end; ++src, ++dst)
            *dst = *src;  // cold
        if (OutOfLineFree)
            Free(mData);
        else
            HeapFree(mData);  // cold
        mData = data;
        mCapacity = count;
    }
    s32 mCount;
    s32 mCapacity;
    T* mData;
};
