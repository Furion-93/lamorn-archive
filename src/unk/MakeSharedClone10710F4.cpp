// Clones an object holding a factor (1.0 when new) and a flag (set when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource10710F4 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj10710F4 {
    void* mVtbl;  // 0x00
    f32 mFactor;  // 0x08
    bool mFlag;  // 0x0C
};

struct CloneBlock10710F4 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj10710F4 mObj;  // 0x10
};

extern u8 g_71017E3FB8[];  // 0x71017E3FB8, block vtable (+0x10)
extern u8 g_71017E3F10[];  // 0x71017E3F10, object vtable (+0x10)
extern u8 g_71017E84D8[];  // 0x71017E84D8
extern u8 g_71017E8428[];  // 0x71017E8428

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj10710F4>
MakeSharedClone(const CloneObj10710F4* src) {
    CloneBlock10710F4* block = (CloneBlock10710F4*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mObj.mVtbl = ObjVtbl;
    block->mVtbl = BlockVtbl;
    block->mObj.mFactor = 1.0f;
    block->mObj.mFlag = true;
    block->mObj.mFactor = src->mFactor;
    block->mObj.mFlag = src->mFlag;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj10710F4> r(&block->mObj, owner, TSharedPtr<CloneObj10710F4>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource10710F4);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<CloneObj10710F4> CloneShared10710F4(const CloneObj10710F4* src);  // 0x71010710F4
TSharedPtr<CloneObj10710F4> CloneShared1099790(const CloneObj10710F4* src);  // 0x7101099790

// 0x71010710F4
TSharedPtr<CloneObj10710F4> CloneShared10710F4(const CloneObj10710F4* src) {  // hot
    return MakeSharedClone<g_71017E3FB8, g_71017E3F10>(src);  // inline MakeSharedClone
}

// 0x7101099790
TSharedPtr<CloneObj10710F4> CloneShared1099790(const CloneObj10710F4* src) {  // hot
    return MakeSharedClone<g_71017E84D8, g_71017E8428>(src);  // inline MakeSharedClone
}
