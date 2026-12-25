// Creates a shared object (control block and object in one 0x38-byte allocation) holding copies of two
// {value, TRef} pairs. Names are guesses.
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

extern u8 gSharedRefPairCtrlVtbl[] __asm__("g_71017BE9D0");  // --- 0x71017BE9D0
extern u8 gSharedRefPairVtbl[] __asm__("g_71017BEA40");      // --- 0x71017BEA40

struct ValueRef3EF930 {
    u64 mValue;
    RefCounted* mRef;
};

struct SharedRefPairBlock3EF930 {
    u8* mVtbl;          // 0x00
    s32 mCount;         // 0x08
    u8* mObjVtbl;       // 0x10
    ValueRef3EF930 mA;  // 0x18
    ValueRef3EF930 mB;  // 0x28
};

TSharedPtr<u8*> MakeSharedRefPair3EF930(const ValueRef3EF930* a, const ValueRef3EF930* b);  // 0x71003EF930

// 0x71003EF930
TSharedPtr<u8*> MakeSharedRefPair3EF930(const ValueRef3EF930* a, const ValueRef3EF930* b) {
    SharedRefPairBlock3EF930* blk = (SharedRefPairBlock3EF930*)operator new(0x38, "NA(0)", nullptr);
    blk->mCount = 1;
    blk->mVtbl = gSharedRefPairCtrlVtbl;
    blk->mObjVtbl = gSharedRefPairVtbl;
    blk->mA.mValue = a->mValue;
    blk->mA.mRef = a->mRef;
    blk->mA.mRef->AddRef();
    blk->mB.mValue = b->mValue;
    blk->mB.mRef = b->mRef;
    blk->mB.mRef->AddRef();
    return TSharedPtr<u8*>(&blk->mObjVtbl, (RefCounted*)blk, TSharedPtr<u8*>::AdoptTag{});
}
