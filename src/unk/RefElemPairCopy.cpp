// build-flags: -falign-loops=16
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
    m58 = value;
}
