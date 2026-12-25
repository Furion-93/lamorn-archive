// Frees a counted array of counted arrays of entries holding two freed-on-last-release objects
// (work3). Names are guesses.
#include "util/Heap.h"
#include "util/String.h"

struct RefObjBB53CC {
    u64 unk00;
    s32 mRefs;  // 0x08
};

struct EntryBB53CC {
    u64 unk00;
    RefObjBB53CC* mB;  // 0x08
    u8 unk10[0x10];
    RefObjBB53CC* mA;  // 0x20
    u8 unk28[0x10];
};

struct ListBB53CC {
    s32 mCount;            // 0x00
    EntryBB53CC* mData;    // 0x08
};

struct OuterBB53CC {
    s32 mCount;          // 0x00
    ListBB53CC* mData;   // 0x08
};

void FreeNestedBB53CC(OuterBB53CC* o);  // 0x7100BB53CC

// M: block layout (the original places the inner loop and the list free inside the outer loop body)
// 0x7100BB53CC
[[gnu::cold]] void FreeNestedBB53CC(OuterBB53CC* o) {  // hot
    ListBB53CC* l = o->mData;
#pragma nounroll
    for (ListBB53CC* end = l + o->mCount; l != end; ++l) {
        EntryBB53CC* e = l->mData;
#pragma nounroll
        for (EntryBB53CC* ee = e + l->mCount; e != ee; ++e) {  // warm 200
            if (RefObjBB53CC* a = e->mA)  // warm 200
                if (__atomic_sub_fetch(&a->mRefs, 1, __ATOMIC_SEQ_CST) == 0)  // warm 20
                    Free(e->mA);  // cold
            if (RefObjBB53CC* b = e->mB)  // warm 200
                if (__atomic_sub_fetch(&b->mRefs, 1, __ATOMIC_SEQ_CST) == 0)  // warm 20
                    Free(e->mB);  // cold
        }  // warm 200
        if (void* p = l->mData) {  // warm 50
            Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 50
            owner = owner ? owner : gDefaultAllocator;  // warm 50
            if (owner)  // warm 50
                owner->Free(p);  // warm 50
        }
    }
    HeapFree(o->mData);
}
