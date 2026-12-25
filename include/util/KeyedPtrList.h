#pragma once
// Shared pointer list with room for 0x40 pointers inline and a heap array after them, as fn_71003D9A80
// has it on the stack (the out-of-line destructor of a similar list is SharedArrays, 0x7100211D40).
// Names are guesses.
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"

struct KeyedListPtr {
    [[gnu::always_inline]] KeyedListPtr() : mPtr(nullptr), mOwner(&gEmptyKeyedObject) { mOwner->AddRef(); }
    [[gnu::always_inline]] KeyedListPtr(const KeyedListPtr& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        mOwner->AddRef();
    }
    [[gnu::always_inline]] ~KeyedListPtr() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
    void* mPtr;
    RefCounted* mOwner;
};

struct KeyedPtrList {
    [[gnu::always_inline]] KeyedPtrList() : mUnk00(0), mFlag(0), mFixedCount(0), mHeapCount(0), mHeapCapacity(0),
        mHeap(nullptr), mData(Fixed()) {}
    [[gnu::always_inline]] ~KeyedPtrList() {
        KeyedListPtr* heap = mHeap;
        if (mHeapCount != 0) {
            for (KeyedListPtr *it = heap, *end = heap + mHeapCount; it != end; ++it)  // cold
                it->~KeyedListPtr();  // cold
            heap = mHeap;  // cold
        }
        if (heap) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)heap - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // cold
            if (owner)  // cold
                owner->Free(heap);  // cold
        }
#pragma nounroll
        for (s64 i = 0; i < mFixedCount; i++)  // count 2000
            if (__atomic_sub_fetch(&Fixed()[i].mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 2000
                Fixed()[i].mOwner->Destroy();  // warm 500
    }
    KeyedListPtr* Fixed() { return (KeyedListPtr*)mStorage; }
    s32 mUnk00;                      // 0x000
    u8 mFlag;                        // 0x004
    s32 mFixedCount;                 // 0x008
    alignas(8) u8 mStorage[0x400];   // 0x010, 0x40 pointers
    s32 mHeapCount;                  // 0x410
    s32 mHeapCapacity;               // 0x414
    KeyedListPtr* mHeap;                // 0x418
    KeyedListPtr* mData;                // 0x420, the inline storage or the heap
};

