// Reserve of an array of {shared pointer, u32} items: moved into the new buffer (the old pointers are
// left on the shared null object and released), the old buffer goes to Free. Names are guesses.
#include "util/SharedPtr.h"
#include "memory/Alloc.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

// the shared null object, addressed directly here

struct SharedItem624128 {
    void* mPtr;           // 0x00
    RefCounted* mOwner;   // 0x08
    u32 mValue;           // 0x10
};

struct SharedItemArray624128 {
    s32 mCount;
    s32 mCapacity;
    SharedItem624128* mData;
};

void ReserveSharedItems624128(SharedItemArray624128* a, u64 count);  // 0x7100624128

// M: register allocation around the loops and the cold release differ
// 0x7100624128
void ReserveSharedItems624128(SharedItemArray624128* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    SharedItem624128* data = (SharedItem624128*)operator new[](count * sizeof(SharedItem624128), "NA(0)", nullptr);
    SharedItem624128* old = a->mData;
    if (a->mCount != 0) {
        SharedItem624128* src = old;  // warm 10
        SharedItem624128* end = old + a->mCount;  // warm 10
        SharedItem624128* dst = data;  // warm 10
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
            for (SharedItem624128 *it = old, *e = old + a->mCount; it != e; ++it) {  // cold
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
