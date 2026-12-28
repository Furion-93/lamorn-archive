// Destructor body of an object with a reference (+0x58), a heap array and a one-element inline array
// of {key, reference} pairs, on a base that holds a reference at +0x10. Names are guesses.
#include "util/RefCounted.h"
#include "util/Heap.h"

extern u8 vt_ImageRendererBase[] __asm__("g_71017E3790");  // base vtable

struct KeyedRefPair {
    u64 key;
    TRef<RefCounted> ref;
};

struct KeyedRefSetObject {
    void* mVtbl;                 // 0x00
    u8 unk08[8];
    TRef<RefCounted> mBaseRef;   // 0x10
    u8 unk18[8];
    s32 mInlineCount;            // 0x20
    u8 unk24[4];
    KeyedRefPair mInline[1];     // 0x28
    s32 mCount;                  // 0x38
    u8 unk3C[4];
    KeyedRefPair* mData;         // 0x40
    u8 unk48[0x10];
    TRef<RefCounted> mRef;       // 0x58
};

static inline void ReleaseRef(TRef<RefCounted>* r) {
    if (__atomic_sub_fetch(&r->mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        r->mPtr->Destroy();  // inline-cold
}

void DestroyKeyedRefSet(KeyedRefSetObject* self);  // 0x7100461700

// m: the original copies self into x19 at the start; the free and inline-array blocks are ordered differently
// 0x7100461700
void DestroyKeyedRefSet(KeyedRefSetObject* self) {  // hot
    ReleaseRef(&self->mRef);  // inline ReleaseRef
    KeyedRefPair* it = self->mData;
    if (self->mCount != 0) {
        KeyedRefPair* end = it + self->mCount;
#pragma nounroll
        for (; it != end; ++it)
            ReleaseRef(&it->ref);  // inline ReleaseRef
        it = self->mData;
    }
    if (it)
        HeapFree(it);  // warm 10
#pragma nounroll
    for (s64 i = 0; i < self->mInlineCount; i++)
        ReleaseRef(&self->mInline[i].ref);  // cold
    self->mVtbl = vt_ImageRendererBase;
    ReleaseRef(&self->mBaseRef);  // inline ReleaseRef
}
