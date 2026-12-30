#pragma once
// Arrays that destroy their entries: one inside the object, one on the heap. Names are guesses.
#include "util/Heap.h"
#include "util/HeapArray.h"

template <typename T, int N>
struct FixedArray {
    s32 mCount;
    u8 unk04[4];
    union {
        T mItems[N];
    };
    ~FixedArray() {
        for (s64 i = 0; i < mCount; i++)
            mItems[i].~T();
    }
};

template <typename T>
struct OwnedHeapArray : HeapArray<T> {
    using HeapArray<T>::mCount;
    using HeapArray<T>::mData;
    ~OwnedHeapArray() {
        T* data = mData;
        if (mCount != 0) {
            for (T *it = data, *end = data + mCount; it != end; ++it)
                it->~T();
            data = mData;
        }
        HeapFree(data);
    }
};
