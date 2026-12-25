// Clones an object holding a value and a factor (cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource10661B0 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj10661B0 {
    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
    f32 mFactor;  // 0x0C
};

struct CloneBlock10661B0 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj10661B0 mObj;  // 0x10
};

extern u8 g_71017E2E78[];  // 0x71017E2E78, block vtable (+0x10)
extern u8 g_71017E2E10[];  // 0x71017E2E10, object vtable (+0x10)
extern u8 g_71017FB108[];  // 0x71017FB108
extern u8 g_71017FB060[];  // 0x71017FB060

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj10661B0>
MakeSharedClone(const CloneObj10661B0* src) {
    CloneBlock10661B0* block = (CloneBlock10661B0*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0;
    block->mObj.mFactor = 0.0f;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mValue = src->mValue;
    block->mObj.mFactor = src->mFactor;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj10661B0> r(&block->mObj, owner, TSharedPtr<CloneObj10661B0>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource10661B0);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj10661B0> CloneShared10661B0(const CloneObj10661B0* src);  // 0x71010661B0
TSharedPtr<CloneObj10661B0> CloneShared115D410(const CloneObj10661B0* src);  // 0x710115D410

// 0x71010661B0
TSharedPtr<CloneObj10661B0> CloneShared10661B0(const CloneObj10661B0* src) {  // hot
    return MakeSharedClone<g_71017E2E78, g_71017E2E10>(src);  // inline MakeSharedClone
}

// 0x710115D410
TSharedPtr<CloneObj10661B0> CloneShared115D410(const CloneObj10661B0* src) {  // hot
    return MakeSharedClone<g_71017FB108, g_71017FB060>(src);  // inline MakeSharedClone
}
