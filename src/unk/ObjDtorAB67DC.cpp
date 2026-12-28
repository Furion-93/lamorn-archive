// Destructor of an object with three shared references, an optional string, four arrays and a
// string. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "util/String.h"

struct Array {
    s32 mCount;
    s32 mCapacity;
    u8* mItems;
};

void DestroyArray(Array* self) __asm__("Fn_7100885980");

// engine String laid out without its destructor (the body below releases it)
struct RawString {
    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;
};

struct SharedRef {
    void* mPtr;
    RefCounted* mOwner;
};

struct ObjAB67DC {
    u64 unk00;
    SharedRef mRefs[3];  // 0x08
    RawString mOptName;          // 0x38
    u8 mHasOptName;            // 0x50
    Array mArrays[4];    // 0x58
    u8 unk98[0x10];
    RawString mName;            // 0xA8

    ~ObjAB67DC();  // 0x7100AB67DC
};

// 0x7100AB67DC
ObjAB67DC::~ObjAB67DC() {
    if (mName.mBuffer) {
        if (__atomic_sub_fetch(&mName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 3
            HeapFree(mName.mBuffer);  // warm 3
    }
    DestroyArray(&mArrays[3]);
    DestroyArray(&mArrays[2]);
    DestroyArray(&mArrays[1]);
    DestroyArray(&mArrays[0]);
    if (mHasOptName) {  // warm 1
        if (mOptName.mBuffer && __atomic_sub_fetch(&mOptName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 1
            HeapFree(mOptName.mBuffer);  // warm 1
    }
    if (__atomic_sub_fetch(&mRefs[2].mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefs[2].mOwner->Destroy();  // warm 2
    if (__atomic_sub_fetch(&mRefs[1].mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefs[1].mOwner->Destroy();  // warm 2
    if (__atomic_sub_fetch(&mRefs[0].mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefs[0].mOwner->Destroy();  // warm 2
}
