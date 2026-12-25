// Destructor of an object with an asset reference (+0x28), two heap buffers (+0x58, +0x68), a vector
// of shared pointers (+0x70) and a reference (+0xA0). Names are guesses.
#include "game/AssetRef.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"


struct ObjDBF934 {
    void* mVtable;
    u8 unk08[0x20];
    AssetRef mAsset;  // 0x28
    u8 unk30[0x58 - 0x28 - sizeof(AssetRef)];
    void* mBufA;  // 0x58
    u8 unk60[8];
    void* mBufB;  // 0x68
    s32 mCount;   // 0x70
    s32 mCapacity;
    TSharedPtr<void>* mData;  // 0x78
    u8 unk80[0x20];
    RefCounted* mRef;  // 0xA0

    void Destroy() __asm__("Fn_7100DBF934");
};

extern u8 vt_7101785C40[] __asm__("vt_7101785C40");

// M: the block order matches; the original keeps this in x19 from the start and the vector data in
// x1, here the data and the count go to x19/x21
// 0x7100DBF934
void ObjDBF934::Destroy() {  // hot
    mVtable = vt_7101785C40;
    if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRef->Destroy();  // warm 3
    TSharedPtr<void>* data = mData;
    if (mCount != 0) {
        for (TSharedPtr<void>*p = data, *end = data + mCount; p != end; ++p) {  // warm 2
            if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 2
                p->mOwner->Destroy();  // warm 2
        }
        data = mData;  // warm 2
    }
    if (data) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 1
        owner = owner ? owner : gDefaultAllocator;  // warm 1
        if (owner)  // warm 1
            owner->Free(data);  // warm 1
    }
    if (void* buf = mBufB) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)buf - gHeapRegions.base) >> 20];  // warm 5
        owner = owner ? owner : gDefaultAllocator;  // warm 5
        if (owner)  // warm 5
            owner->Free(buf);  // warm 5
    }
    if (void* buf = mBufA) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)buf - gHeapRegions.base) >> 20];  // warm 4
        owner = owner ? owner : gDefaultAllocator;  // warm 4
        if (owner)  // warm 4
            owner->Free(buf);  // warm 4
    }
    mAsset.~AssetRef();
}
