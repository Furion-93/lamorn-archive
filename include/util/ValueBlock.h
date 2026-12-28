#pragma once
// Small shared objects: the control block and the object in one allocation. Names are guesses.
#include "types.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

template <typename T>
struct ValueBlock {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    T mObj;               // 0x10
};

template <typename T>
struct ValueRef {
    T* mObject;
    ValueBlock<T>* mControl;
    ~ValueRef();  // not trivial: returned through x8
};

// an object with the default values of its class
template <typename T>
[[gnu::always_inline]] inline ValueRef<T> MakeValue(const void* blockVtable) {
    ValueBlock<T>* block = (ValueBlock<T>*)operator new(sizeof(*block), "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtable = blockVtable;
    new (&block->mObj) T;
    return {&block->mObj, block};
}
