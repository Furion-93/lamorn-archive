// As CloneSetC87CA4.cpp with another vtable. Makes a set object (0x28 bytes, vtable 0x71017FC840 over the base
// 0x71017E3790) from a shared source and clones every entry of the source's list into its own list of optional owned
// objects. Returns it as an owned optional pointer. Names are guesses.
#include "game/CloneSet.h"
#include "game/SharedSource.h"
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/MaybeOwnedObject.h"
#include "util/OwnedObject.h"
#include "util/PlacementNew.h"
#include "util/RefCounted.h"
#include "util/VirtualSlots.h"


extern u8 kVtableBDA5EF31[] __asm__("g_71017FC840");

MaybeOwnedObject MakeSet(void* self, const SharedSource* src)
    __asm__("_Z13MakeSetC8D444PvPK18SharedSourceC8D444");

// Status M: the grow block's constant 4 is hoisted into a callee-saved register and the owner release is
// placed before the free block. Synth states (tools/synth/CloneSetC8D444.py, --real --no-step-in) REAL-EQUAL 62 %:
// the rest (move / free / grow paths of the fresh list) is unreachable; a missing AddRef, a wrong capacity
// or an empty item made owned is caught.
// 0x7100C8D444
MaybeOwnedObject MakeSet(void* self, const SharedSource* src) {
    Set* set = AllocFor<Set>();
    SharedSource tmp = *src;
    RefCounted* owner = tmp.mOwner;
    owner->AddRef();
    set->mVtbl = vt_ValueBase;
    set->mSource = tmp;
    owner->AddRef();
    set->mVtbl = kVtableBDA5EF31;
    set->mItems.mData = nullptr;
    set->mItems.mCount = 0;
    set->mItems.mCapacity = 0;
    if (s32 n = set->mSource.mPtr->mCount) {
        MaybeOwnedObject* data = (MaybeOwnedObject*)HeapAllocArray((s64)n * sizeof(MaybeOwnedObject));  // warm 100
        MaybeOwnedObject* old = set->mItems.mData;  // warm 100
        if (set->mItems.mCount != 0) {  // warm 100
            MaybeOwnedObject* dst = data;  // cold
#pragma nounroll
            for (MaybeOwnedObject *p = old, *e = old + set->mItems.mCount; p != e; ++p, ++dst) {  // cold
                new (dst) MaybeOwnedObject((MaybeOwnedObject&&)*p);  // cold
            }
            old = set->mItems.mData;  // cold
#pragma nounroll
            for (MaybeOwnedObject *p = old, *e = old + set->mItems.mCount; p != e; ++p) {  // cold
                p->~MaybeOwnedObject();  // cold
            }
            old = set->mItems.mData;  // cold
        }
        if (old) {  // warm 100
            Allocator* a = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 1
            a = a ? a : gDefaultAllocator;  // warm 1
            if (a)  // warm 1
                a->Free(old);  // warm 1
        }
        set->mItems.mData = data;  // warm 100
        set->mItems.mCapacity = n;  // warm 100
        Source* s = set->mSource.mPtr;  // warm 100
        if (s32 count = s->mCount) {  // warm 100
            Entry* e = s->mEntries;  // warm 100
#pragma nounroll
            for (Entry* end = e + count; e != end; ++e) {  // warm 100
                MaybeOwnedObject item = e->mCloner  // warm 100
                    ? e->mCloner->Clone(e)  // cold
                    : MaybeOwnedObject();  // warm 100
                if (set->mItems.mCount >= set->mItems.mCapacity)  // warm 100
                    ReserveOpt(&set->mItems, DoubledCapacity(set->mItems.mCapacity));  // cold
                new (&set->mItems.mData[set->mItems.mCount++]) MaybeOwnedObject((MaybeOwnedObject&&)item);  // warm 100
            }
        }
    }
    MaybeOwnedObject r((OwnedObject*)set);
    if (DropCount(&owner->mRefCount) <= 0)
        owner->Destroy();  // warm 1
    return r;
}
