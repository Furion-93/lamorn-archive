// Creates a shared object (control block and object in one 0x38-byte allocation) holding copies of two
// {value, TRef} pairs. Names are guesses.
#include "memory/Alloc.h"
#include "util/RefPairs.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

extern u8 gSharedRefPairCtrlVtbl[] __asm__("g_71017BE9D0");  // --- 0x71017BE9D0
extern u8 gSharedRefPairVtbl[] __asm__("g_71017BEA40");      // --- 0x71017BEA40

struct SharedRefPairBlock {
    u8* mVtbl;     // 0x00
    s32 mCount;    // 0x08
    u8* mObjVtbl;  // 0x10
    KeyedRef mA;   // 0x18
    KeyedRef mB;   // 0x28
};

TSharedPtr<u8*> MakeSharedRefPair(const KeyedRef* a, const KeyedRef* b)
    __asm__("_Z23MakeSharedRefPair3EF930PK14ValueRef3EF930S1_");  // 0x71003EF930

// 0x71003EF930
TSharedPtr<u8*> MakeSharedRefPair(const KeyedRef* a, const KeyedRef* b) {
    SharedRefPairBlock* blk = AllocFor<SharedRefPairBlock>();
    blk->mCount = 1;
    blk->mVtbl = gSharedRefPairCtrlVtbl;
    blk->mObjVtbl = gSharedRefPairVtbl;
    blk->mA.mKey = a->mKey;
    blk->mA.mRef = a->mRef;
    blk->mA.mRef->AddRef();
    blk->mB.mKey = b->mKey;
    blk->mB.mRef = b->mRef;
    blk->mB.mRef->AddRef();
    return TSharedPtr<u8*>(&blk->mObjVtbl, (RefCounted*)blk, TSharedPtr<u8*>::AdoptTag{});
}
