// Clones an object holding one factor (0.1 when new) into a new shared one (control block with
// the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource1098320 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj1098320 {
    void* mVtbl;  // 0x00
    f32 mFactor;  // 0x08
};

struct CloneBlock1098320 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj1098320 mObj;  // 0x10
};

extern u8 g_71017E8318[];  // 0x71017E8318, block vtable (+0x10)
extern u8 g_71017E8268[];  // 0x71017E8268, object vtable (+0x10)
extern u8 g_71017FA5D0[];  // 0x71017FA5D0
extern u8 g_71017FA530[];  // 0x71017FA530

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj1098320>
MakeSharedClone(const CloneObj1098320* src) {
    CloneBlock1098320* block = (CloneBlock1098320*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mFactor = 0.1f;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mFactor = src->mFactor;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj1098320> r(&block->mObj, owner, TSharedPtr<CloneObj1098320>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource1098320);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<CloneObj1098320> CloneShared1098320(const CloneObj1098320* src);  // 0x7101098320
TSharedPtr<CloneObj1098320> CloneShared1157740(const CloneObj1098320* src);  // 0x7101157740

// 0x7101098320
TSharedPtr<CloneObj1098320> CloneShared1098320(const CloneObj1098320* src) {  // hot
    return MakeSharedClone<g_71017E8318, g_71017E8268>(src);  // inline MakeSharedClone
}

// 0x7101157740
TSharedPtr<CloneObj1098320> CloneShared1157740(const CloneObj1098320* src) {  // hot
    return MakeSharedClone<g_71017FA5D0, g_71017FA530>(src);  // inline MakeSharedClone
}
