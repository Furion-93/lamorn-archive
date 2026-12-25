// Small vector of reference-holding entries. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

struct RefAt8 {
    void* mUnk00;
    RefCounted* mRef;  // 0x08
};

void ReleaseRefAt8(RefAt8* h);  // 0x710054B63C

// --- 0x71005E3790: release a small vector of 0x18-byte entries holding a reference at +8
struct RefEntry18 {
    RefAt8 mRef;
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
struct RefEntry10 {
    void* mUnk00;
    RefCounted* mRef;  // 0x08
};

struct RefArray10 {
    s32 mCount;         // 0x00
    RefEntry10* mData;  // 0x08
};

void FreeRefArray10(RefArray10* a);  // 0x71009F8F5C

// 0x71009F8F5C
void FreeRefArray10(RefArray10* a) {  // hot
    RefEntry10* data = a->mData;
    RefEntry10* end = data + a->mCount;
#pragma nounroll
    for (RefEntry10* it = data; it != end; ++it) {
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 5
            it->mRef->Destroy();  // count 1
    }
    Free(a->mData);
}

// --- 0x7100699648: the same with 16-byte entries, an inline buffer at the start and the heap freed inline
struct SmallRefVector10 {
    u8 mInline[8];      // 0x00
    void* mBegin;       // 0x08, points at mInline when empty
    s32 mCount;         // 0x10
    RefEntry10* mData;  // 0x18
};

void ClearSmallRefVector10(SmallRefVector10* v);  // 0x7100699648

// M: as ClearSmallStringVector (registers from the entry, loop layout)
// 0x7100699648
void ClearSmallRefVector10(SmallRefVector10* v) {  // hot
    RefEntry10* data = v->mData;
    RefEntry10* end = data + v->mCount;
#pragma nounroll
    for (RefEntry10* it = data; it != end; ++it) {  // warm 1
        if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 1
            it->mRef->Destroy();  // cold
    }
    data = v->mData;
    if (v->mBegin == data)
        v->mBegin = v->mInline;
    else
        HeapFree(data);
}
