// Erases [first, last) from a vector of (key, reference) pairs: releases the erased references, then
// moves the tail down (a moved-from pair is left as (0, gNullResource)) and returns first. Names are
// guesses.
#include "util/RefCounted.h"

extern RefCounted gNullResourceDirect __asm__("gNullResource");  // addressed directly here

struct RefPair {
    u64 mKey;                // 0x00
    TRef<RefCounted> mRef;   // 0x08
};

struct RefPairVector {
    s32 mCount;      // 0x00
    RefPair* mData;  // 0x08

    RefPair* Erase(RefPair* first, RefPair* last)
        __asm__("_ZN19RefPairVector800B545EraseEP13RefPair800B54S1_");  // 0x7100800B54
};

// M: the two cold Destroy blocks are in the other order, and the AddRef retry branch goes back to
// the address add (one instruction earlier)
// 0x7100800B54
RefPair* RefPairVector::Erase(RefPair* first, RefPair* last) {
    if (first == last)
        return first;
#pragma nounroll
    for (RefPair* p = first; p != last; ++p) {
        RefCounted* r = p->mRef.mPtr;
        if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            p->mRef.mPtr->Destroy();  // cold
    }
    RefPair* data = mData;
    s64 n = first - data;
    RefCounted* null = &gNullResourceDirect;
#pragma nounroll
    for (RefPair* src = last; src != mData + mCount; ++src) {
        RefPair* dst = &data[n];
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
