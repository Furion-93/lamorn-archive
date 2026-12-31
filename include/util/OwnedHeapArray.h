#pragma once
// Lists (util/HeapArray.h) that own their memory. Their elements need no destructor. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/HeapArray.h"

// gives the memory back with the out of line Free
template <typename T>
struct FreedArray : HeapArray<T> {
    ~FreedArray() { Free(this->mData); }
};

// gives the memory back to the heap it came from, inline
template <typename T>
struct HeapFreedArray : HeapArray<T> {
    ~HeapFreedArray() { HeapFree(this->mData); }
};

// leaves an empty list behind when it is moved; nothing is freed here
struct MovedArray : HeapArray<void> {
    MovedArray() : HeapArray{0, 0, nullptr} {}
    MovedArray(MovedArray&& o) : HeapArray{o.mCount, o.mCapacity, o.mData} {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};
