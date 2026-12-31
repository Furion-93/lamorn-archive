#pragma once
// A block of the heap that is freed with the object that has it.
#include "util/Heap.h"

struct HeapPtr {
    void* mPtr;
    ~HeapPtr() { HeapFree(mPtr); }
};

// the same, cleared before the block is freed
struct OwnedHeapPtr {
    OwnedHeapPtr() = default;
    [[gnu::always_inline]] OwnedHeapPtr(void* ptr) : mPtr(ptr) {}
    [[gnu::always_inline]] OwnedHeapPtr(OwnedHeapPtr&& other) : mPtr(other.mPtr) { other.mPtr = nullptr; }
    ~OwnedHeapPtr() { Clear(); }

    [[gnu::always_inline]] OwnedHeapPtr& operator=(OwnedHeapPtr&& other) {
        void* ptr = other.Release();
        void* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            HeapFree(old);
        }
        return *this;
    }

    [[gnu::always_inline]] void Clear() {
        if (void* ptr = mPtr) {
            mPtr = nullptr;
            HeapFree(ptr);
        }
    }
    [[gnu::always_inline]] void* Release() {
        void* ptr = mPtr;
        mPtr = nullptr;
        return ptr;
    }

    void* mPtr;
};
