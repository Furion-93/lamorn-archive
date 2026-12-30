#pragma once
// A block that is given back with the out of line Free when its owner goes away (HeapPtr in util/HeapPtr.h frees
// inline). The name is a guess.
#include "memory/Alloc.h"

template <typename T = void>
struct FreedPtr {
    ~FreedPtr() { Free(mPtr); }
    operator T*() const { return mPtr; }
    T* mPtr;
};
