#pragma once
// Helpers of KeyedDesc38A00C.cpp: a {key, ref} pair on the shared empty object and an element list that
// moves its data. Names are guesses.
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RefCounted.h"

struct DescValue {
    u32 mWords[4];
};

// the empty object's extra reference, dropped again (it never reaches 0)
struct ExtraEmptyRef {
    RefCounted* mRef;
    explicit ExtraEmptyRef(RefCounted* empty) : mRef(empty) { mRef->AddRef(); }
    void Drop() {
        if (DropCount(&mRef->mRefCount) <= 0)
            mRef->Destroy();  // cold
    }
};

struct DescKeyRef {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08

    explicit DescKeyRef(RefCounted* empty) : mKey(0), mRef(empty) { mRef->AddRef(); }
    ~DescKeyRef() {
        if (DropCount(&mRef->mRefCount) <= 0)
            mRef->Destroy();  // warm
    }
    DescKeyRef& operator=(const DescKeyRef& other) {
        if (mKey != other.mKey) {
            if (DropCount(&mRef->mRefCount) <= 0)
                mRef->Destroy();  // cold
            mKey = other.mKey;
            mRef = other.mRef;
            mRef->AddRef();
        }
        return *this;
    }
};

struct DescTwoRefElem {
    u8 _00[0x20];
    DescKeyRef mFirst;   // 0x20
    DescKeyRef mSecond;  // 0x30
};
static_assert(sizeof(DescTwoRefElem) == 0x40);

struct DescOneRefElem {
    u8 _00[0x18];
    DescKeyRef mRef;  // 0x18
    u8 _28[8];
};
static_assert(sizeof(DescOneRefElem) == 0x30);

// HeapFree, inlined
[[gnu::always_inline]] inline void FreeDescData(void* data) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // cold
    if (!owner)  // cold
        owner = gDefaultAllocator;  // cold
    if (owner)  // cold
        owner->Free(data);  // cold
}

template <class T>
struct DescList {
    u64 mTag;      // 0x00
    void* mOwner;  // 0x08
    s32 mCount;    // 0x10
    s32 mCapacity; // 0x14
    T* mData;      // 0x18

    DescList() : mTag(0), mOwner(nullptr), mCount(0), mCapacity(0), mData(nullptr) {}

    [[gnu::always_inline]] void MoveFrom(DescList* src) {
        if (this == src)
            return;
        T* data = mData;
        if (s32 n = mCount) {
#pragma nounroll
            for (T *it = data, *end = data + n; it != end; ++it)
                it->~T();
            data = mData;
        }
        mCount = 0;
        if (mOwner == data) {
            mOwner = this;
        } else if (data) {
            FreeDescData(data);  // cold
        }
        mTag = src->mTag;
        mOwner = nullptr;
        void* owner = src->mOwner;
        if (!owner) {
            src->mOwner = src;
        } else if (owner == src) {
            mOwner = this;  // warm
        } else {
            src->mOwner = src;  // warm
            mOwner = owner;  // warm
        }
        mCount = src->mCount;
        mCapacity = src->mCapacity;
        mData = src->mData;
        src->mCount = 0;
        src->mCapacity = 0;
        src->mData = nullptr;
    }
};

