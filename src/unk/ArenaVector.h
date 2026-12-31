#pragma once
// A growable array that takes its first buffer from an arena (0x710077AA78 reserves: bump allocation
// from the arena while it has room, the heap otherwise). Destroying it frees a heap buffer; for an
// arena buffer it only resets the arena link. Names are guesses.
#include "util/ArenaArray.h"
#include "util/Heap.h"
#include "util/String.h"

template <typename T>
struct ArenaVector : ArenaArray<T> {
    using ArenaArray<T>::mArenaData;
    using ArenaArray<T>::mCount;
    using ArenaArray<T>::mData;

    ~ArenaVector() {
        T* data = mData;
        if (mCount != 0) {
            for (T *it = data, *end = data + mCount; it != end; ++it)  // cold
                it->~T();  // cold
            data = mData;  // cold
        }
        if (mArenaData == data)
            mArenaData = this;
        else
            HeapFree(data);  // cold
    }
};
