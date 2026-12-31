// Destructor body of an object with a reference (+0x58), a heap array and a one-element inline array
// of {key, reference} pairs, on a base that holds a reference at +0x10. Names are guesses.
#include "util/Atomic.h"
#include "util/BaseVtable.h"
#include "util/RefCounted.h"
#include "util/Heap.h"
#include "util/RefPairs.h"
#include "util/SpillArray.h"

struct KeyedRefSetObject {
    void* mVtbl;                 // 0x00
    u8 unk08[8];
    TRef<RefCounted> mBaseRef;   // 0x10
    SpillArray<OwnedKeyedRef, 1> mItems;  // 0x18
    u8 unk50[8];
    TRef<RefCounted> mRef;       // 0x58
};

static inline void ReleaseRef(TRef<RefCounted>* r) {
    if (DropCount(&r->mPtr->mRefCount) <= 0)
        r->mPtr->Destroy();  // inline-cold
}

void DestroyKeyedRefSet(KeyedRefSetObject* self);  // 0x7100461700

// m: the original copies self into x19 at the start; the free and inline-array blocks are ordered differently
// 0x7100461700
void DestroyKeyedRefSet(KeyedRefSetObject* self) {  // hot
    ReleaseRef(&self->mRef);  // inline ReleaseRef
    OwnedKeyedRef* it = self->mItems.mHeap.mData;
    if (self->mItems.mHeap.mCount != 0) {
        OwnedKeyedRef* end = it + self->mItems.mHeap.mCount;
#pragma nounroll
        for (; it != end; ++it)
            ReleaseRef(&it->mRef);  // inline ReleaseRef
        it = self->mItems.mHeap.mData;
    }
    if (it)
        HeapFree(it);  // warm 10
#pragma nounroll
    for (s64 i = 0; i < self->mItems.mInlineCount; i++)
        ReleaseRef(&self->mItems.mInline[i].mRef);  // cold
    self->mVtbl = vt_ImageRendererBase;
    ReleaseRef(&self->mBaseRef);  // inline ReleaseRef
}
