#pragma once
// Members that clean up after themselves, for the destructors in this folder. In a header so that their PGO markers
// apply. Names are guesses.
#include "util/Heap.h"
#include "util/LocalArrayRelease.h"
#include "util/RefCounted.h"
#include "util/String.h"

namespace b5 {

// a block on the heap
struct HeapPtr {
    ~HeapPtr() {
        if (mPtr)
            HeapFree(mPtr);  // warm 300
    }
    void* mPtr;
};

// the same where the original never freed one in its profile
struct RareHeapPtr {
    ~RareHeapPtr() {
        if (mPtr)
            HeapFree(mPtr);  // cold
    }
    void* mPtr;
};

// an owning pointer that is cleared before its memory is freed
struct UniqueHeapPtr {
    ~UniqueHeapPtr() {
        if (void* ptr = mPtr) {
            mPtr = nullptr;  // warm 200
            HeapFree(ptr);   // warm 200
        }
    }
    void* mPtr;
};

// a String (util/String.h) whose buffer goes straight to its heap instead of through Free
struct OwnedString {
    ~OwnedString() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 300
            HeapFree(mBuffer);                                                            // warm 300
    }
    const char* mData;
    StringBuffer* mBuffer;
    u64 mLength;
};

// a reference that is never null
struct OwnedRef {
    ~OwnedRef() {
        if (__atomic_sub_fetch(&mObject->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObject->Destroy();  // warm 300
    }
    RefCounted* mObject;
};
// the same where the destructor ran often in the original's profile
struct OftenReleasedRef {
    ~OftenReleasedRef() {  // hot 1000000
        if (__atomic_sub_fetch(&mObject->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObject->Destroy();  // warm 300
    }
    RefCounted* mObject;
};

struct KeyedRef {
    u64 mKey;
    RefCounted* mRef;
};

[[gnu::always_inline]] inline void ReleaseRefs(KeyedRef* refs, s32 count) {
#pragma nounroll
    for (KeyedRef *it = refs, *end = refs + count; it != end; ++it)                 // warm 300
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            it->mRef->Destroy();                                                     // warm 300
}
// the same where the original never had one in its profile
[[gnu::always_inline]] inline void ReleaseRareRefs(KeyedRef* refs, s32 count) {
#pragma nounroll
    for (KeyedRef *it = refs, *end = refs + count; it != end; ++it)                 // cold
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            it->mRef->Destroy();                                                     // warm 300
}

// an array of references on the heap
struct RefArray {
    ~RefArray() {
        ReleaseRefs(mItems, mCount);
        if (mItems)
            HeapFree(mItems);  // warm 300
    }
    s32 mCount;
    s32 mCapacity;
    KeyedRef* mItems;
};
struct RareRefArray {
    ~RareRefArray() {
        ReleaseRareRefs(mItems, mCount);
        if (mItems)
            HeapFree(mItems);  // warm 300
    }
    s32 mCount;
    s32 mCapacity;
    KeyedRef* mItems;
};

// a LocalArray of elements that need no destructor
struct OwnedArray {
    ~OwnedArray() { ReleaseLocalArray(mArray); }
    LocalArray<u8> mArray;
};
// one with its inline storage of N bytes
template <int N>
struct OwnedArrayN : OwnedArray {
    u8 mStorage[N];
};

// LocalArrays of references
struct LocalRefArray {
    ~LocalRefArray() {
        ReleaseRefs(mArray.mData, mArray.mCount);
        ReleaseLocalArray(mArray);
    }
    LocalArray<KeyedRef> mArray;
};
struct RareLocalRefArray {
    ~RareLocalRefArray() {
        ReleaseRareRefs(mArray.mData, mArray.mCount);
        ReleaseLocalArray(mArray);
    }
    LocalArray<KeyedRef> mArray;
};

// a block that is freed when its count drops to zero
struct SharedBlock {
    u64 mUnk00;
    s32 mCount;  // 0x08
};
struct SharedBlockRef {
    ~SharedBlockRef() {
        if (mBlock) {                                                            // cold
            if (__atomic_sub_fetch(&mBlock->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
                Free(mBlock);                                                    // cold
        }
    }
    SharedBlock* mBlock;
};

}  // namespace b5
