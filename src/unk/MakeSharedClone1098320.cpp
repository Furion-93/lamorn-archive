// Clones an object holding one factor (0.1 when new) into a new shared one (control block with
// the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    f32 mFactor;  // 0x08
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017E8318[];  // 0x71017E8318, block vtable (+0x10)
extern u8 g_71017E8268[];  // 0x71017E8268, object vtable (+0x10)
extern u8 g_71017FA5D0[];  // 0x71017FA5D0
extern u8 g_71017FA530[];  // 0x71017FA530

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mFactor = 0.1f;
    block->mObj.mVtbl = ObjVtbl;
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
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1098320PK15CloneObj1098320");  // 0x7101098320
TSharedPtr<CloneObj> CloneShared1157740(const CloneObj* src)
    __asm__("_Z18CloneShared1157740PK15CloneObj1098320");  // 0x7101157740

// 0x7101098320
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E8318, g_71017E8268>(src);  // inline MakeSharedClone
}

// 0x7101157740
TSharedPtr<CloneObj> CloneShared1157740(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017FA5D0, g_71017FA530>(src);  // inline MakeSharedClone
}
