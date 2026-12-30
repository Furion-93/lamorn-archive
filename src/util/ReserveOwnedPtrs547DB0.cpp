// Reserve of a heap vector {count, capacity, data} of 16-byte items {owned flag, object}: the items
// are moved (the old ones lose the flag), the old ones destroyed (an owned object is deleted through
// its virtual destructor), the old buffer freed. 6 identical copies (D). Names are guesses.
// Status M: in the destroy loop the original keeps the byte count in x22 and the pointer in x23 (here
// swapped); a loop over a byte count makes LSR count up from -bytes instead.
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/MaybeOwnedObject.h"
#include "util/OwnedObject.h"

void ReserveOwnedPtrs(HeapArray<MaybeOwnedObject>* v, u64 n) __asm__("Fn_7100547DB0");
// 0x7100547DB0
void ReserveOwnedPtrs(HeapArray<MaybeOwnedObject>* v, u64 n) {
    if (n <= (u64)v->mCapacity)
        return;
    MaybeOwnedObject* buf = (MaybeOwnedObject*)HeapAllocArray(n * sizeof(MaybeOwnedObject));
    MaybeOwnedObject* data = v->mData;
    if (s32 count = v->mCount) {
        MaybeOwnedObject* dst = buf;  // cold
#pragma nounroll
        for (MaybeOwnedObject *src = data, *end = data + count; src != end; ++src, ++dst) {  // cold
            dst->mOwned = src->mOwned;  // cold
            dst->mPtr = src->mPtr;  // cold
            src->mOwned = 0;  // cold
        }
        data = v->mData;  // cold
        if (s32 count2 = v->mCount) {  // cold
            for (MaybeOwnedObject* it = data; it != data + count2; ++it) {  // count 10000
                if (it->mOwned && it->mPtr)  // count 10000
                    it->mPtr->Delete();  // count 10000
            }
            data = v->mData;  // cold
        }
    }
    Free(data);
    v->mData = buf;
    v->mCapacity = n;
}
