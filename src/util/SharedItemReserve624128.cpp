// Reserve of an array of {shared pointer, u32} items: moved into the new buffer (the old pointers are
// left on the shared null object and released), the old buffer goes to Free. Names are guesses.
#include "util/SharedPtr.h"
#include "memory/Alloc.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

// the shared null object, addressed directly here

struct SharedItem {
    void* mPtr;           // 0x00
    RefCounted* mOwner;   // 0x08
    u32 mValue;           // 0x10
};

struct SharedItemArray {
    s32 mCount;
    s32 mCapacity;
    SharedItem* mData;
};

void ReserveSharedItems(SharedItemArray* a, u64 count)
    __asm__("_Z24ReserveSharedItems624128P21SharedItemArray624128m");  // 0x7100624128

// M: register allocation around the loops and the cold release differ
// 0x7100624128
void ReserveSharedItems(SharedItemArray* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    SharedItem* data = (SharedItem*)operator new[](count * sizeof(SharedItem), "NA(0)", nullptr);
    SharedItem* old = a->mData;
    if (a->mCount != 0) {
        SharedItem* src = old;  // warm 10
        SharedItem* end = old + a->mCount;  // warm 10
        SharedItem* dst = data;  // warm 10
#pragma nounroll
        do {  // warm 10
            dst->mPtr = src->mPtr;  // cold
            dst->mOwner = src->mOwner;  // cold
            src->mPtr = nullptr;  // cold
            src->mOwner = &gNullResource;  // cold
            src->mOwner->AddRef();  // cold
            dst->mValue = src->mValue;  // cold
            ++src;  // cold
            ++dst;  // cold
        } while (src != end);  // warm 10
        old = a->mData;  // warm 10
        if (a->mCount != 0) {  // warm 10
#pragma nounroll
            for (SharedItem *it = old, *e = old + a->mCount; it != e; ++it) {  // cold
                if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
                    it->mOwner->Destroy();  // cold
            }
            old = a->mData;  // cold
        }
    }
    Free(old);
    a->mData = data;
    a->mCapacity = count;
}
