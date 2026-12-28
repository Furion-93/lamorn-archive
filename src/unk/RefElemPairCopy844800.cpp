// build-flags: -falign-loops=16
// Copy constructor of a {count, two polymorphic RefCounted-holding elements, u32} block (layout as
// RefElemPair in RefElemPairCopy.cpp). Names are guesses.
#include "util/RefCounted.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");  // 0x7101776380, base vtable
extern u8 g_71017763A0[];                               // 0x71017763A0, derived vtable

struct RefElem {
    void* mVtbl;        // 0x00
    u64 m08;            // 0x08
    RefCounted* mRef;   // 0x10
    u64 m18;            // 0x18
    u32 m20;            // 0x20
};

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
            e->mVtbl = g_71017763A0;
            e->m18 = m18;
            e->m20 = o->m20;
            ++e;
            ++o;
        } while (--n);
    }
    m58 = other.m58;
}
