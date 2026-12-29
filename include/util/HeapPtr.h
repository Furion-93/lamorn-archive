#pragma once
// A block of the heap that is freed with the object that has it.
#include "util/Heap.h"

struct HeapPtr {
    void* mPtr;
    ~HeapPtr() { HeapFree(mPtr); }
};
