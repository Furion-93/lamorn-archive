#pragma once
// Pointers that say whether what they point at belongs to them; only then they delete it. Names are guesses.
#include "util/Heap.h"

// an object with a virtual Delete
template <typename T>
struct MaybeOwned {
    ~MaybeOwned() {
        if (mIsOwned && mPtr)
            mPtr->Delete();
    }

    bool mIsOwned;  // 0x00
    T* mPtr;        // 0x08
};

// a block on the heap
struct MaybeOwnedBuffer {
    ~MaybeOwnedBuffer() {
        if (mIsOwned)
            HeapFree(mData);
    }

    bool mIsOwned;  // 0x00
    void* mData;    // 0x08
};
