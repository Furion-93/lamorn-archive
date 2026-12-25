// Erases [first, last) from a vector of (key, reference) pairs: releases the erased references, then
// moves the tail down (a moved-from pair is left as (0, gNullResource)) and returns first. Names are
// guesses.
#include "util/RefCounted.h"

extern RefCounted gNullResourceDirect __asm__("gNullResource");  // addressed directly here

struct RefPair800B54 {
    u64 mKey;                // 0x00
    TRef<RefCounted> mRef;   // 0x08
};

struct RefPairVector800B54 {
    s32 mCount;            // 0x00
    RefPair800B54* mData;  // 0x08

    RefPair800B54* Erase(RefPair800B54* first, RefPair800B54* last);  // 0x7100800B54
};

// M: the two cold Destroy blocks are in the other order, and the AddRef retry branch goes back to
// the address add (one instruction earlier)
// 0x7100800B54
RefPair800B54* RefPairVector800B54::Erase(RefPair800B54* first, RefPair800B54* last) {
    if (first == last)
        return first;
#pragma nounroll
    for (RefPair800B54* p = first; p != last; ++p) {
        RefCounted* r = p->mRef.mPtr;
        if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            p->mRef.mPtr->Destroy();  // cold
    }
    RefPair800B54* data = mData;
    s64 n = first - data;
    RefCounted* null = &gNullResourceDirect;
#pragma nounroll
    for (RefPair800B54* src = last; src != mData + mCount; ++src) {
        RefPair800B54* dst = &data[n];
        dst->mKey = src->mKey;
        dst->mRef.mPtr = src->mRef.mPtr;
        src->mKey = 0;
        src->mRef.mPtr = null;
        asm volatile("" : "+r"(null));  // keeps the address in one register, its +8 in the loop
        null->AddRef();
        if (__atomic_sub_fetch(&src->mRef.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            src->mRef.mPtr->Destroy();  // warm 10
        n++;
    }
    mCount = n;
    return first;
}
