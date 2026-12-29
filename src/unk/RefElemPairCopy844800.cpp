// build-flags: -falign-loops=16
// Copy constructor of a {count, two polymorphic RefCounted-holding elements, u32} block (layout as
// RefElemPair in RefElemPairCopy.cpp). Names are guesses.
#include "unk/RefElem.h"
#include "util/OptRefValue.h"
#include "util/RefCounted.h"

struct RefElemPair844800 {
    s32 mCount;         // 0x00
    RefElem mElems[2];  // 0x08
    u32 m58;            // 0x58

    RefElemPair844800(const RefElemPair844800& other);  // 0x7100844800
};

// 0x7100844800
RefElemPair844800::RefElemPair844800(const RefElemPair844800& other) {
    s64 n = other.mCount;
    mCount = (s32)n;
    if (n != 0) {
        RefElem* e = mElems;
        const RefElem* o = other.mElems;
        do {
            e->mVtbl = gRefValueBaseVtbl;
            e->m08 = o->m08;
            e->mRef = o->mRef;
            e->mRef->AddRef();
            u64 m18 = o->m18;
            e->mVtbl = kRefElemVtable;
            e->m18 = m18;
            e->m20 = o->m20;
            ++e;
            ++o;
        } while (--n);
    }
    m58 = other.m58;
}
