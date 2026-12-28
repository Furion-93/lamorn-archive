// Constructor of a node that holds a shared reference and an id (its destructor is one of the
// RefHolderDtor shape members, src/shapes/RefHolderDtor.h). Names are guesses.
#include "util/SharedPtr.h"

extern u8 gVtbl1783D68[] __asm__("g_7101783D68");

struct SharedRefNode {
    void* mVtbl;                // 0x00
    u64 mUnk08;                 // 0x08
    u64 mUnk10;                 // 0x10
    TSharedPtr<void> mRef;      // 0x18
    u32 mId;                    // 0x28
    u16 mUnk2C;                 // 0x2C
    u16 mUnk2E;                 // 0x2E
    s16 mUnk30;                 // 0x30
};

void InitSharedRefNode(SharedRefNode* n, u32 id, void* unused, const TSharedPtr<void>& ref)
    __asm__("_Z23InitSharedRefNode656078P19SharedRefNode656078jPvRK10TSharedPtrIvE");  // 0x7100656078

// 0x7100656078
// M: the original stores 0x2C and 0x2E..0x31 separately instead of merging them with mId
void InitSharedRefNode(SharedRefNode* n, u32 id, void* unused, const TSharedPtr<void>& ref) {
    n->mVtbl = gVtbl1783D68;
    n->mUnk08 = 0;
    n->mUnk10 = 0;
    n->mRef.mPtr = ref.mPtr;
    n->mRef.mOwner = ref.mOwner;
    n->mRef.mOwner->AddRef();
    asm volatile("" : : "r"(n));
    n->mUnk2C = 0;
    n->mId = id;
    n->mUnk2C = 0;
    asm volatile("" : : "r"(n));
    n->mUnk2E = 0;
    n->mUnk30 = -1;
    n->mUnk2E = 0;
    n->mUnk30 = -1;
}
