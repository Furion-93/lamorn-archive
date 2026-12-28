// Clones an object holding a value and a factor (cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
    f32 mFactor;  // 0x0C
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017E2E78[];  // 0x71017E2E78, block vtable (+0x10)
extern u8 g_71017E2E10[];  // 0x71017E2E10, object vtable (+0x10)
extern u8 g_71017FB108[];  // 0x71017FB108
extern u8 g_71017FB060[];  // 0x71017FB060

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0;
    block->mObj.mFactor = 0.0f;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mValue = src->mValue;
    block->mObj.mFactor = src->mFactor;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj> r(&block->mObj, owner, TSharedPtr<CloneObj>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullBlock);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared10661B0PK15CloneObj10661B0");  // 0x71010661B0
TSharedPtr<CloneObj> CloneShared115D410(const CloneObj* src)
    __asm__("_Z18CloneShared115D410PK15CloneObj10661B0");  // 0x710115D410

// 0x71010661B0
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E2E78, g_71017E2E10>(src);  // inline MakeSharedClone
}

// 0x710115D410
TSharedPtr<CloneObj> CloneShared115D410(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017FB108, g_71017FB060>(src);  // inline MakeSharedClone
}
