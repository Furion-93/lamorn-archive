#pragma once
// count, capacity, data with a Reserve that copies the old elements into a tagged allocation (the same
// shape as ResourceTypeArray::Reserve). Names are guesses.
#include "memory/Alloc.h"
#include "util/CopyItems.h"
#include "util/Heap.h"
#include "util/HeapArray.h"

template <typename T>
struct ResizeArray : HeapArray<T> {
    using HeapArray<T>::mCount;
    using HeapArray<T>::mCapacity;
    using HeapArray<T>::mData;

    // OutOfLineFree: the caller calls the global Free instead of inlining the heap lookup
    template <bool OutOfLineFree = false>
    void Reserve(u64 count) {
        if ((u64)mCapacity >= count)
            return;
        T* data = (T*)AllocArray(count * sizeof(T));
        CopyAllItemsTo(this, data);  // cold
        if (OutOfLineFree)
            Free(mData);
        else
            HeapFree(mData);  // cold
        mData = data;
        mCapacity = count;
    }
};
