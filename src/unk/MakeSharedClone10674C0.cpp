// Clones an object holding a count (0 when new) and a flag (set when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource10674C0 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj10674C0 {
    void* mVtbl;  // 0x00
    u32 mCount;  // 0x08
    bool mFlag;  // 0x0C
};

struct CloneBlock10674C0 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj10674C0 mObj;  // 0x10
};

extern u8 g_71017E30D8[];  // 0x71017E30D8, block vtable (+0x10)
extern u8 g_71017E3070[];  // 0x71017E3070, object vtable (+0x10)
extern u8 g_71017E8078[];  // 0x71017E8078
extern u8 g_71017E7FC8[];  // 0x71017E7FC8

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj10674C0>
MakeSharedClone(const CloneObj10674C0* src) {
    CloneBlock10674C0* block = (CloneBlock10674C0*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mCount = 0;
    block->mObj.mFlag = true;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mCount = src->mCount;
    block->mObj.mFlag = src->mFlag;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj10674C0> r(&block->mObj, owner, TSharedPtr<CloneObj10674C0>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource10674C0);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj10674C0> CloneShared10674C0(const CloneObj10674C0* src);  // 0x71010674C0
TSharedPtr<CloneObj10674C0> CloneShared10968D0(const CloneObj10674C0* src);  // 0x71010968D0

// 0x71010674C0
TSharedPtr<CloneObj10674C0> CloneShared10674C0(const CloneObj10674C0* src) {  // hot
    return MakeSharedClone<g_71017E30D8, g_71017E3070>(src);  // inline MakeSharedClone
}

// 0x71010968D0
TSharedPtr<CloneObj10674C0> CloneShared10968D0(const CloneObj10674C0* src) {  // hot
    return MakeSharedClone<g_71017E8078, g_71017E7FC8>(src);  // inline MakeSharedClone
}
