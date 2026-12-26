// Reserve of an array of {word, counted reference} items: the items are moved into the new buffer
// (the moved-from reference points at the shared empty object), then the old references are released.
// Names are guesses.
#include "memory/Alloc.h"
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

struct RefPairAEE4E0 {
    u64 mValue;        // 0x00
    RefCounted* mRef;  // 0x08, never null
};

struct RefPairArrayAEE4E0 {
    s32 mCount;             // 0x00
    s32 mCapacity;          // 0x04
    RefPairAEE4E0* mData;   // 0x08
};

void ReserveRefPairsAEE4E0(RefPairArrayAEE4E0* a, u64 count);  // 0x7100AEE4E0

// 0x7100AEE4E0
void ReserveRefPairsAEE4E0(RefPairArrayAEE4E0* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(RefPairAEE4E0);
    RefPairAEE4E0* data = bytes ? (RefPairAEE4E0*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    RefPairAEE4E0* src = a->mData;
    if (a->mCount != 0) {
        RefPairAEE4E0* dst = data;
#pragma nounroll
        for (RefPairAEE4E0* end = src + a->mCount; src != end; ++src, ++dst) {  // hot
            dst->mValue = src->mValue;  // count 100000
            dst->mRef = src->mRef;  // count 100000
            src->mValue = 0;  // count 100000
            src->mRef = &gNullResource;  // count 100000
            gNullResource.AddRef();  // count 100000
        }
        src = a->mData;
        if (a->mCount != 0) {
            RefPairAEE4E0* it = src;
            RefPairAEE4E0* end = src + a->mCount;
#pragma nounroll
            do {  // hot
                if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 100000
                    it->mRef->Destroy();  // warm 400
            } while (++it != end);
            src = a->mData;
        }
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveRefPairsE7444C(RefPairArrayAEE4E0* a, u64 count);  // 0x7100E7444C

// M: as ReserveRefPairsAEE4E0, and the null allocation block sits before the Free tail
// 0x7100E7444C
void ReserveRefPairsE7444C(RefPairArrayAEE4E0* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(RefPairAEE4E0);
    RefPairAEE4E0* data = bytes ? (RefPairAEE4E0*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    RefPairAEE4E0* src = a->mData;
    if (a->mCount != 0) {
        RefPairAEE4E0* dst = data;
#pragma nounroll
        for (RefPairAEE4E0* end = src + a->mCount; src != end; ++src, ++dst) {  // hot
            dst->mValue = src->mValue;
            dst->mRef = src->mRef;
            src->mValue = 0;
            src->mRef = &gNullResource;
            gNullResource.AddRef();
        }
        src = a->mData;
        if (a->mCount != 0) {
            RefPairAEE4E0* it = src;
            RefPairAEE4E0* end = src + a->mCount;
#pragma nounroll
            do {  // hot
                if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    it->mRef->Destroy();  // warm 400
            } while (++it != end);
            src = a->mData;
        }
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReserveRefPairsAF2C50(RefPairArrayAEE4E0* a, u64 count);  // 0x7100AF2C50

// M: block layout of the release loop (the original spills around the destroy call inside the loop)
// 0x7100AF2C50
void ReserveRefPairsAF2C50(RefPairArrayAEE4E0* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    size_t bytes = count * sizeof(RefPairAEE4E0);
    RefPairAEE4E0* data = bytes ? (RefPairAEE4E0*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
    RefPairAEE4E0* src = a->mData;
    if (a->mCount != 0) {
        RefPairAEE4E0* dst = data;  // cold
#pragma nounroll
        for (RefPairAEE4E0* end = src + a->mCount; src != end; ++src, ++dst) {  // cold
            dst->mValue = src->mValue;  // cold
            dst->mRef = src->mRef;  // cold
            src->mValue = 0;  // cold
            src->mRef = &gNullResource;  // cold
            gNullResource.AddRef();  // cold
        }
        src = a->mData;  // cold
        if (a->mCount != 0) {  // warm 10
            RefPairAEE4E0* it = src;  // warm 10
            RefPairAEE4E0* end = src + a->mCount;  // warm 10
#pragma nounroll
            do {  // warm 10
                if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
                    it->mRef->Destroy();  // cold
            } while (++it != end);  // warm 10
            src = a->mData;  // cold
        }
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}
