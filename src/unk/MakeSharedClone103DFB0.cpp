// Clones an object holding two 20-byte ids into a new shared one (control block with the object
// inline at +0x10): the copy starts with the default ids, then takes the source's.
// Names are guesses.
#include "util/DefaultId20.h"
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    DefaultId20 mA;  // 0x08
    DefaultId20 mB;  // 0x1C
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017DF3D0[];  // 0x71017DF3D0, block vtable (+0x10)
extern u8 g_71017DF368[];  // 0x71017DF368, object vtable (+0x10)
extern u8 g_71017E2B80[];  // 0x71017E2B80
extern u8 g_71017E2B18[];  // 0x71017E2B18

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x40, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mA = kDefaultId20;
    block->mObj.mB = kDefaultId20;
    block->mObj.mA = src->mA;
    block->mObj.mB = src->mB;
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
    __asm__("_Z18CloneShared103DFB0PK15CloneObj103DFB0");  // 0x710103DFB0
TSharedPtr<CloneObj> CloneShared1063E40(const CloneObj* src)
    __asm__("_Z18CloneShared1063E40PK15CloneObj103DFB0");  // 0x7101063E40

// 0x710103DFB0
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017DF3D0, g_71017DF368>(src);  // inline MakeSharedClone
}

// 0x7101063E40
TSharedPtr<CloneObj> CloneShared1063E40(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E2B80, g_71017E2B18>(src);  // inline MakeSharedClone
}
