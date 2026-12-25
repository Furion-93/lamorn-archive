#pragma once
// Destruction of a LocalArray whose elements need no destructor: rewind when the block is the newest
// bump allocation, else free it (the free is out of line in every destructor seen so far).
#include "util/Heap.h"
#include "util/LocalArray.h"

template <typename T>
[[gnu::always_inline]] inline void ReleaseLocalArray(LocalArray<T>& a) {
    void* data = a.mData;
    if (a.mLast == data)
        a.mLast = &a;
    else if (data)  // warm 300
        HeapFree(data);  // warm 300
}

// a LocalArray followed by its inline storage of N bytes
template <typename T, int N>
struct LocalArrayN : LocalArray<T> {
    u8 mStorage[N];
};
