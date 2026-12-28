// Reserve of a heap vector {count, capacity, data} of 16-byte items {owned flag, object}: the items
// are moved (the old ones lose the flag), the old ones destroyed (an owned object is deleted through
// its virtual destructor), the old buffer freed. 6 identical copies (D). Names are guesses.
// Status M: in the destroy loop the original keeps the byte count in x22 and the pointer in x23 (here
// swapped); a loop over a byte count makes LSR count up from -bytes instead.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedObj {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct OwnedPtr {
    u8 mOwned;       // 0x00
    OwnedObj* mObj;  // 0x08
};

struct OwnedPtrVec {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    OwnedPtr* mData;  // 0x08
};

void ReserveOwnedPtrs(OwnedPtrVec* v, u64 n) __asm__("Fn_7100547DB0");
// 0x7100547DB0
void ReserveOwnedPtrs(OwnedPtrVec* v, u64 n) {
    if (n <= (u64)(s64)v->mCapacity)
        return;
    OwnedPtr* buf = (OwnedPtr*)operator new[](n * sizeof(OwnedPtr), "NA(0)", nullptr);
    OwnedPtr* data = v->mData;
    if (s32 count = v->mCount) {
        OwnedPtr* dst = buf;  // cold
#pragma nounroll
        for (OwnedPtr *src = data, *end = data + count; src != end; ++src, ++dst) {  // cold
            dst->mOwned = src->mOwned;  // cold
            dst->mObj = src->mObj;  // cold
            src->mOwned = 0;  // cold
        }
        data = v->mData;  // cold
        if (s32 count2 = v->mCount) {  // cold
            for (OwnedPtr* it = data; it != data + count2; ++it) {  // count 10000
                if (it->mOwned && it->mObj)  // count 10000
                    it->mObj->Delete();  // count 10000
            }
            data = v->mData;  // cold
        }
    }
    Free(data);
    v->mData = buf;
    v->mCapacity = n;
}
