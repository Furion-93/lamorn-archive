// Copy of up to two polymorphic elements that hold a RefCounted reference (base vtable 0x7101776380,
// derived 0x71017763A0). Names are guesses.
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
        e->mVtbl = g_71017763A0;
        e->m18 = o.m18;
        e->m20 = o.m20;
    }
    m58 = value;
}
