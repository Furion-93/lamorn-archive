#pragma once
// Small shared objects: the control block and the object in one allocation. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"

template <typename T>
struct ValueBlock {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    T mObj;               // 0x10
};

// what MakeValue returns: a TSharedPtr whose destructor nobody calls here
template <typename T>
struct MadeValue {
    T* mObject;
    ValueBlock<T>* mControl;
    ~MadeValue();  // not trivial: returned through x8
};

// an object with the default values of its class
template <typename T>
[[gnu::always_inline]] inline MadeValue<T> MakeValue(const void* blockVtable) {
    ValueBlock<T>* block = (ValueBlock<T>*)HeapAlloc(sizeof(*block));
    block->mRefCount = 1;
    block->mVtable = blockVtable;
    new (&block->mObj) T;
    return {&block->mObj, block};
}
