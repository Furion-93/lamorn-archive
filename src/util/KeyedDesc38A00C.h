#pragma once
// Helpers of KeyedDesc38A00C.cpp: a {key, ref} pair on the shared empty object and an element list that
// moves its data. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct Value38A00C {
    u32 mWords[4];
};

// the empty object's extra reference, dropped again (it never reaches 0)
struct EmptyRef38A00C {
    RefCounted* mRef;
    explicit EmptyRef38A00C(RefCounted* empty) : mRef(empty) { mRef->AddRef(); }
    void Drop() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // cold
    }
};

struct KeyRef38A00C {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08

    explicit KeyRef38A00C(RefCounted* empty) : mKey(0), mRef(empty) { mRef->AddRef(); }
    ~KeyRef38A00C() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // warm
    }
    KeyRef38A00C& operator=(const KeyRef38A00C& other) {
        if (mKey != other.mKey) {
            if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mRef->Destroy();  // cold
            mKey = other.mKey;
            mRef = other.mRef;
            mRef->AddRef();
        }
        return *this;
    }
};

struct ElemA38A00C {
    u8 _00[0x20];
    KeyRef38A00C mFirst;   // 0x20
    KeyRef38A00C mSecond;  // 0x30
};
static_assert(sizeof(ElemA38A00C) == 0x40);

struct ElemB38A00C {
    u8 _00[0x18];
    KeyRef38A00C mRef;  // 0x18
    u8 _28[8];
};
static_assert(sizeof(ElemB38A00C) == 0x30);

// HeapFree, inlined
[[gnu::always_inline]] inline void FreeData38A00C(void* data) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // cold
    if (!owner)  // cold
        owner = gDefaultAllocator;  // cold
    if (owner)  // cold
        owner->Free(data);  // cold
}

template <class T>
struct List38A00C {
    u64 mTag;      // 0x00
    void* mOwner;  // 0x08
    s32 mCount;    // 0x10
    s32 mCapacity; // 0x14
    T* mData;      // 0x18

    List38A00C() : mTag(0), mOwner(nullptr), mCount(0), mCapacity(0), mData(nullptr) {}

    [[gnu::always_inline]] void MoveFrom(List38A00C* src) {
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
            FreeData38A00C(data);  // cold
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

