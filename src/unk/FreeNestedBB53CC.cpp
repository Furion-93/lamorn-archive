// Frees a counted array of counted arrays of entries holding two freed-on-last-release objects
// (work3). Names are guesses.
#include "util/Heap.h"
#include "util/String.h"

struct RefObj {
    u64 unk00;
    s32 mRefs;  // 0x08
};

struct Entry {
    u64 unk00;
    RefObj* mB;  // 0x08
    u8 unk10[0x10];
    RefObj* mA;  // 0x20
    u8 unk28[0x10];
};

struct List {
    s32 mCount;    // 0x00
    Entry* mData;  // 0x08
};

struct Outer {
    s32 mCount;   // 0x00
    List* mData;  // 0x08
};

void FreeNested(Outer* o) __asm__("_Z16FreeNestedBB53CCP11OuterBB53CC");  // 0x7100BB53CC

// M: block layout (the original places the inner loop and the list free inside the outer loop body)
// 0x7100BB53CC
[[gnu::cold]] void FreeNested(Outer* o) {  // hot
    List* l = o->mData;
#pragma nounroll
    for (List* end = l + o->mCount; l != end; ++l) {
        Entry* e = l->mData;
#pragma nounroll
        for (Entry* ee = e + l->mCount; e != ee; ++e) {  // warm 200
            if (RefObj* a = e->mA)  // warm 200
                if (__atomic_sub_fetch(&a->mRefs, 1, __ATOMIC_SEQ_CST) == 0)  // warm 20
                    Free(e->mA);  // cold
            if (RefObj* b = e->mB)  // warm 200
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
