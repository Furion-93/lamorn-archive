// Reserve of a heap vector {count, capacity, data} of 16-byte items {owned flag, object}: the items
// are moved (the old ones lose the flag), the old ones destroyed (an owned object is deleted through
// its virtual destructor), the old buffer freed. 6 identical copies (D). Names are guesses.
// Status M: in the destroy loop the original keeps the byte count in x22 and the pointer in x23 (here
// swapped); a loop over a byte count makes LSR count up from -bytes instead.
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/MaybeOwnedObject.h"
#include "util/OwnedObject.h"

void ReserveOwnedPtrs(HeapArray<MaybeOwnedObject>* v, u64 n) __asm__("_Z10Init72C874P9Obj72C874m");
// 0x710072C874
void ReserveOwnedPtrs(HeapArray<MaybeOwnedObject>* v, u64 n) {
    if (n <= (u64)v->mCapacity)  // count 100000
        return;
    MaybeOwnedObject* buf = (MaybeOwnedObject*)HeapAllocArray(n * sizeof(MaybeOwnedObject));  // count 5000
    MaybeOwnedObject* data = v->mData;  // count 100
    if (s32 count = v->mCount) {  // count 100
        MaybeOwnedObject* dst = buf;  // count 300
#pragma nounroll
        for (MaybeOwnedObject *src = data, *end = data + count; src != end; ++src, ++dst) {  // count 200
            dst->mOwned = src->mOwned;  // count 200
            dst->mPtr = src->mPtr;  // count 200
            src->mOwned = 0;  // count 100000
        }
        data = v->mData;  // count 1
        if (s32 count2 = v->mCount) {  // count 1
            for (MaybeOwnedObject* it = data; it != data + count2; ++it) {  // count 1
                if (it->mOwned && it->mPtr)  // count 1
                    it->mPtr->Delete();  // count 1
            }
            data = v->mData;  // count 10
        }
    }
    Free(data);  // count 50
    v->mData = buf;  // count 400
    v->mCapacity = n;  // count 100000
}
