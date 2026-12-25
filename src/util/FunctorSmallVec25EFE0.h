#pragma once
// A callable array with room for one element inside the object; past that the elements live in a heap
// array (FunctorSmallVecInsert25EFE0.cpp). Names are guesses.
#include "shapes/PushBackFunctor.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                            // 0x7100002A38

struct Functor25EFE0 : ShapeFunctor {
    Functor25EFE0() = default;
    Functor25EFE0(const Functor25EFE0& other) { ShapeFunctorCopy(this, other); }
};

struct FunctorHeap25EFE0 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    Functor25EFE0* mData;     // 0x08

    static Functor25EFE0* Allocate(u64 cap) {
        u64 size = cap << 5;
        return size ? (Functor25EFE0*)operator new[](size, "NA(0)", nullptr) : nullptr;
    }
    static void Release(Functor25EFE0* data) { Free(data); }
};

struct FunctorInline25EFE0 {
    s32 mCount;                  // 0x08
    Functor25EFE0 mItems[1];     // 0x10
};

struct FunctorSmallVec25EFE0 {
    s32 mCount;                  // 0x00
    bool mOnHeap;                // 0x04
    FunctorInline25EFE0 mInline; // 0x08
    FunctorHeap25EFE0 mHeap;     // 0x30
    Functor25EFE0* mBegin;       // 0x40

    FunctorSmallVec25EFE0() : mCount(0), mOnHeap(false), mHeap{}, mBegin(mInline.mItems) { mInline.mCount = 0; }
    FunctorSmallVec25EFE0(const FunctorSmallVec25EFE0& other) : mCount(0), mOnHeap(false), mBegin(mInline.mItems) {
        mInline.mCount = 0;
        mHeap = {};
        Insert(mBegin, other.mBegin, other.mBegin + other.mCount);
    }
    ~FunctorSmallVec25EFE0() { HeapFree(mHeap.mData); }

    void Insert(Functor25EFE0* pos, const Functor25EFE0* first, const Functor25EFE0* last);  // 0x710025EFE0
};

