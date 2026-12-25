// Destructor body of an object with a heap array of 0x48-byte records that own three objects each
// (destroyed last first, pointer cleared before the call) and a loose heap buffer. Names are guesses.
#include "util/Heap.h"

class OwnedObject6BF808 {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr6BF808 {
    OwnedObject6BF808* mPtr;
    [[gnu::always_inline]] void Reset() {
        if (OwnedObject6BF808* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
};

struct OwnedTriple6BF808 {
    u8 mUnk00[0x28];
    OwnedPtr6BF808 mA;  // 0x28
    OwnedPtr6BF808 mB;  // 0x30
    OwnedPtr6BF808 mC;  // 0x38
    u8 mUnk40[8];
};
static_assert(sizeof(OwnedTriple6BF808) == 0x48);

struct OwnedTriples6BF808 {
    u8 mUnk00[0x20];
    void* mBuffer;               // 0x20
    s32 mCount;                  // 0x28
    OwnedTriple6BF808* mData;    // 0x30
};

[[gnu::always_inline]] inline void FreeOnHeap6BF808(void* ptr) {
    if (ptr) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // inline-cold
        owner = owner ? owner : gDefaultAllocator;  // inline-cold
        if (owner)  // inline-cold
            owner->Free(ptr);  // inline-cold
    }
}

void DestroyOwnedTriples6BF808(OwnedTriples6BF808* s);  // 0x71006BF808

// m: the loop's pointer and byte counter sit in swapped registers
// 0x71006BF808
void DestroyOwnedTriples6BF808(OwnedTriples6BF808* s) {  // hot
    OwnedTriple6BF808* data = s->mData;
    if (s->mCount != 0) {
#pragma nounroll
        for (OwnedTriple6BF808 *it = data, *end = data + s->mCount; it != end; ++it) {
            it->mC.Reset();
            it->mB.Reset();
            it->mA.Reset();
        }
        data = s->mData;
    }
    FreeOnHeap6BF808(data);  // inline FreeOnHeap6BF808
    FreeOnHeap6BF808(s->mBuffer);  // inline FreeOnHeap6BF808
}
