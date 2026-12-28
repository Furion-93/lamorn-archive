// Destructor body of an object with a heap array of 0x48-byte records that own three objects each
// (destroyed last first, pointer cleared before the call) and a loose heap buffer. Names are guesses.
#include "util/Heap.h"

class OwnedObject {
public:
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPtr {
    OwnedObject* mPtr;
    [[gnu::always_inline]] void Reset() {
        if (OwnedObject* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
};

struct OwnedTriple {
    u8 mUnk00[0x28];
    OwnedPtr mA;  // 0x28
    OwnedPtr mB;  // 0x30
    OwnedPtr mC;  // 0x38
    u8 mUnk40[8];
};
static_assert(sizeof(OwnedTriple) == 0x48);

struct OwnedTriples {
    u8 mUnk00[0x20];
    void* mBuffer;       // 0x20
    s32 mCount;          // 0x28
    OwnedTriple* mData;  // 0x30
};

[[gnu::always_inline]] inline void FreeOnHeap(void* ptr) {
    if (ptr) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // inline-cold
        owner = owner ? owner : gDefaultAllocator;  // inline-cold
        if (owner)  // inline-cold
            owner->Free(ptr);  // inline-cold
    }
}

void DestroyOwnedTriples(OwnedTriples* s)
    __asm__("_Z25DestroyOwnedTriples6BF808P18OwnedTriples6BF808");  // 0x71006BF808

// m: the loop's pointer and byte counter sit in swapped registers
// 0x71006BF808
void DestroyOwnedTriples(OwnedTriples* s) {  // hot
    OwnedTriple* data = s->mData;
    if (s->mCount != 0) {
#pragma nounroll
        for (OwnedTriple *it = data, *end = data + s->mCount; it != end; ++it) {
            it->mC.Reset();
            it->mB.Reset();
            it->mA.Reset();
        }
        data = s->mData;
    }
    FreeOnHeap(data);  // inline FreeOnHeap
    FreeOnHeap(s->mBuffer);  // inline FreeOnHeap
}
