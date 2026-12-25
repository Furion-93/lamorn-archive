#pragma once
// A growable array that takes its first buffer from an arena (0x710077AA78 reserves: bump allocation
// from the arena while it has room, the heap otherwise). Destroying it frees a heap buffer; for an
// arena buffer it only resets the arena link. Names are guesses.
#include "util/Heap.h"
#include "util/String.h"

template <typename T>
struct ArenaVector {
    void* mArena;
    void* mArenaData;  // 0x08, the arena buffer (== mData while it is in use)
    s32 mCount;        // 0x10
    s32 mCapacity;     // 0x14
    T* mData;          // 0x18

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
