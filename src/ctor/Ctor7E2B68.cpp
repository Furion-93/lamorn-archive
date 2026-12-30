// Reserve of a heap vector {count, capacity, data} of 16-byte items {owned flag, object}: the items
// are moved (the old ones lose the flag), the old ones destroyed (an owned object is deleted through
// its virtual destructor), the old buffer freed. 6 identical copies (D). Names are guesses.
// Status M: in the destroy loop the original keeps the byte count in x22 and the pointer in x23 (here
// swapped); a loop over a byte count makes LSR count up from -bytes instead.
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/MaybeOwnedObject.h"
#include "util/OwnedObject.h"

void ReserveOwnedPtrs(HeapArray<MaybeOwnedObject>* v, u64 n) __asm__("Fn_71007E2B68");
// 0x71007E2B68
[[gnu::cold]] void ReserveOwnedPtrs(HeapArray<MaybeOwnedObject>* v, u64 n) {
    if ((u64)v->mCapacity >= n)
        return;
    MaybeOwnedObject* buf;  // count 10
    if (u64 bytes = n * sizeof(MaybeOwnedObject))  // count 10
        buf = (MaybeOwnedObject*)HeapAllocArray(bytes);  // count 10
    else  // count 10
        buf = nullptr;  // cold
    MaybeOwnedObject* data = v->mData;  // count 10
    if (v->mCount != 0) {  // count 10
        MaybeOwnedObject* dst = buf;  // cold
#pragma nounroll
        for (MaybeOwnedObject *src = data, *end = data + v->mCount; src != end; ++src, ++dst) {  // cold
            dst->mOwned = src->mOwned;
            dst->mPtr = src->mPtr;
            src->mOwned = 0;
        }
        data = v->mData;  // cold
        if (v->mCount != 0) {  // cold
            s64 left = v->mCount * (s32)sizeof(MaybeOwnedObject);
            MaybeOwnedObject* it = data;
#pragma nounroll
            do {
                if (it->mOwned) {  // count 1000
                    if (it->mPtr)  // count 1000
                        it->mPtr->Delete();  // count 1000
                }
                ++it;  // count 1000
            } while ((left -= sizeof(MaybeOwnedObject)) != 0);
            data = v->mData;
        }
    }
    Free(data);  // cold
    v->mData = buf;  // cold
    v->mCapacity = n;  // cold
}
