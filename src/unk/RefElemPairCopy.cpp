// Copy of up to two polymorphic elements that hold a RefCounted reference (base vtable 0x7101776380,
// derived 0x71017763A0). Names are guesses.
#include "unk/RefElem.h"
#include "util/OptRefValue.h"
#include "util/RefCounted.h"

static_assert(sizeof(RefElem) == 0x28);

struct RefElemPair {
    s32 mCount;          // 0x00
    RefElem mElems[2];   // 0x08
    u32 m58;             // 0x58

    RefElemPair(const RefElemPair& other, u32 value);  // 0x71000CE0B0
};

// 0x71000CE0B0
RefElemPair::RefElemPair(const RefElemPair& other, u32 value) {
    s64 n = other.mCount;
    mCount = (s32)n;
    for (RefElem *e = mElems, *end = mElems + n; e != end; ++e) {
        const RefElem& o = other.mElems[e - mElems];
        e->mVtbl = gRefValueBaseVtbl;
        e->m08 = o.m08;
        e->mRef = o.mRef;
        e->mRef->AddRef();
        e->mVtbl = kRefElemVtable;
        e->m18 = o.m18;
        e->m20 = o.m20;
    }
    m58 = value;
}
