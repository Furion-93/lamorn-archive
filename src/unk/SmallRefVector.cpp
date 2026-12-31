// Small vector of reference-holding entries. Names are guesses.
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

void ReleaseRefAt8(SharedRef* h) __asm__("_Z13ReleaseRefAt8P6RefAt8");  // 0x710054B63C

// --- 0x71005E3790: release a small vector of 0x18-byte entries holding a reference at +8
struct RefEntry18 {
    SharedRef mRef;
    u8 mUnk10[8];
};

struct SmallRefVector {
    u8 mUnk00[0x18];
    u8 mInline[8];       // 0x18
    void* mBegin;        // 0x20, points at mInline when empty
    s32 mCount;          // 0x28
    RefEntry18* mData;   // 0x30
};

void ClearSmallRefVector(SmallRefVector* v);  // 0x71005E3790

// M: the original saves x19-x21 before the count test (no shrink-wrapping); with any warm weight
// that keeps the prologue clang moves the loop inline
// 0x71005E3790
void ClearSmallRefVector(SmallRefVector* v) {  // hot
    RefEntry18* data = v->mData;
    RefEntry18* end = data + v->mCount;
#pragma nounroll
    for (RefEntry18* it = data; it != end; ++it)
        ReleaseRefAt8(&it->mRef);  // warm 1
    data = v->mData;
    if (v->mBegin == data)
        v->mBegin = v->mInline;
    else
        Free(data);
}

// --- 0x71009F8F5C: free an array of 16-byte entries holding a reference at +8
void FreeRefArray10(HeapArray<SharedRef>* a) __asm__("_Z14FreeRefArray10P10RefArray10");  // 0x71009F8F5C

// 0x71009F8F5C
void FreeRefArray10(HeapArray<SharedRef>* a) {  // hot
    SharedRef* data = a->mData;
    SharedRef* end = data + a->mCount;
#pragma nounroll
    for (SharedRef* it = data; it != end; ++it) {
        if (DropCount(&it->mOwner->mRefCount) <= 0)  // count 5
            it->mOwner->Destroy();  // count 1
    }
    Free(a->mData);
}

// --- 0x7100699648: the same with 16-byte entries, an inline buffer at the start and the heap freed inline
struct SmallRefVector10 {
    u8 mInline[8];      // 0x00
    void* mBegin;       // 0x08, points at mInline when empty
    s32 mCount;         // 0x10
    SharedRef* mData;  // 0x18
};

void ClearSmallRefVector10(SmallRefVector10* v);  // 0x7100699648

// 0x7100699648
void ClearSmallRefVector10(SmallRefVector10* v) {
    SharedRef* data = v->mData;
    SharedRef* end = data + v->mCount;
#pragma nounroll
    for (SharedRef* it = data; it != end; ++it) {
        if (DropCount(&it->mOwner->mRefCount) <= 0)  // count 5
            it->mOwner->Destroy();  // count 1
    }
    data = v->mData;
    if (v->mBegin == data)
        v->mBegin = v->mInline;  // count 5
    else
        HeapFree(data);  // cold
}
