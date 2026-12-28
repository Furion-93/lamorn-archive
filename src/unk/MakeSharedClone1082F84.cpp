// Clones an object holding a value (0.001 when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    f32 mValue;  // 0x08
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017E62B8[];  // 0x71017E62B8, block vtable (+0x10)
extern u8 g_71017E6208[];  // 0x71017E6208, object vtable (+0x10)
extern u8 g_71017E7518[];  // 0x71017E7518
extern u8 g_71017E7468[];  // 0x71017E7468

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0.001f;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mValue = src->mValue;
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
    __asm__("_Z18CloneShared1082F84PK15CloneObj1082F84");  // 0x7101082F84
TSharedPtr<CloneObj> CloneShared108F9A0(const CloneObj* src)
    __asm__("_Z18CloneShared108F9A0PK15CloneObj1082F84");  // 0x710108F9A0

// 0x7101082F84
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E62B8, g_71017E6208>(src);  // inline MakeSharedClone
}

// 0x710108F9A0
TSharedPtr<CloneObj> CloneShared108F9A0(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E7518, g_71017E7468>(src);  // inline MakeSharedClone
}
