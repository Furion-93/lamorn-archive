#pragma once
// A bundle of arrays and owned objects filled from moved-in parts (src/game/ArrayBundleAssign.cpp,
// src/game/ReadBundle3A79BC.cpp). Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

template <typename T>
struct MoveArray {
    ~MoveArray() {
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        HeapFree(mData);
    }
    // destroys the elements, frees the data and takes over other's
    void MoveFrom(MoveArray& other) {
        if (this != &other) {
            for (T *it = mData, *end = mData + mCount; it != end; ++it)
                it->~T();
            mCount = 0;
            HeapFree(mData);
            mCount = other.mCount;
            mCapacity = other.mCapacity;
            mData = other.mData;
            other.mCount = 0;
            other.mCapacity = 0;
            other.mData = nullptr;
        }
    }
    s32 mCount;
    s32 mCapacity;
    T* mData;
};

template <typename T>
struct OwnedPtr {
    ~OwnedPtr() {
        if (T* ptr = mPtr) {
            mPtr = nullptr;
            delete ptr;
        }
    }
    void MoveFrom(OwnedPtr& other) {
        T* ptr = other.mPtr;
        other.mPtr = nullptr;
        T* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            if (old)
                delete old;
        }
    }
    T* mPtr;
};

struct HeapPtr {
    ~HeapPtr() {
        if (void* ptr = mPtr) {
            mPtr = nullptr;
            HeapFree(ptr);
        }
    }
    void MoveFrom(HeapPtr& other) {
        void* ptr = other.mPtr;
        other.mPtr = nullptr;
        void* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            HeapFree(old);
        }
    }
    void* mPtr;
};

struct BundlePoly {
    virtual ~BundlePoly();
};
struct BundleItem28 {
    virtual ~BundleItem28();
    u8 unk08[0x20];
};
// up to two items in place
struct BundleElem60 {
    ~BundleElem60() {
        for (s64 i = 0; i < mCount; i++)
            ((BundleItem28*)mItems)[i].~BundleItem28();
    }
    s32 mCount;
    alignas(8) u8 mItems[2 * sizeof(BundleItem28)];  // 0x08
    u64 unk58;
};
struct BundleRefElem {
    u64 unk00;
    TRef<RefCounted> mRef;  // 0x08
};
struct BundleBlock18 {
    u64 v[3];
};

struct BundleSource {
    MoveArray<u32> mArray00;  // 0x00
    MoveArray<u32> mArray10;  // 0x10
    MoveArray<u32> mArray20;  // 0x20
    MoveArray<u32> mArray30;  // 0x30
    MoveArray<u32> mArray40;  // 0x40
    HeapPtr mBuffer;          // 0x50
};

struct ArrayBundle {
    ArrayBundle();
    ~ArrayBundle();  // 0x71003B90C4
    void Assign(BundleSource& src, OwnedPtr<BundlePoly>& obj, MoveArray<BundleElem60>& elems, MoveArray<BundleItem28>& items, MoveArray<BundleRefElem>& refs, OwnedPtr<BundlePoly>& obj2, const BundleBlock18& block);  // 0x71003A8BDC

    MoveArray<u32> mArray00;              // 0x00
    MoveArray<u32> mArray10;              // 0x10
    MoveArray<u32> mArray20;              // 0x20
    MoveArray<u32> mArray30;              // 0x30
    MoveArray<u32> mArray40;              // 0x40
    OwnedPtr<BundlePoly> mObject;         // 0x50
    MoveArray<BundleElem60> mElems;       // 0x58
    MoveArray<BundleItem28> mItems;       // 0x68
    BundleBlock18 mBlock;                 // 0x78
    MoveArray<BundleRefElem> mRefs;       // 0x90
    HeapPtr mBuffer;                      // 0xA0
    OwnedPtr<BundlePoly> mObject2;        // 0xA8
};

extern const BundleBlock18 kArrayBundleBlock __asm__("g_71013C2E70");  // 0x71013C2E70

// everything empty, the block from kArrayBundleBlock (memset of the first 0x78 bytes as in the original)
inline ArrayBundle::ArrayBundle() {
    __builtin_memset(this, 0, 0x78);
    mBlock = kArrayBundleBlock;
    mRefs.mCount = 0;
    mRefs.mCapacity = 0;
    mRefs.mData = nullptr;
    mBuffer.mPtr = nullptr;
    mObject2.mPtr = nullptr;
}
