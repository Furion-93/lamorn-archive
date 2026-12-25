// Clones an object holding two 20-byte ids into a new shared one (control block with the object
// inline at +0x10): the copy starts with the default ids, then takes the source's.
// Names are guesses.
#include "util/DefaultId20.h"
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource103DFB0 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj103DFB0 {
    void* mVtbl;  // 0x00
    DefaultId20 mA;  // 0x08
    DefaultId20 mB;  // 0x1C
};

struct CloneBlock103DFB0 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj103DFB0 mObj;  // 0x10
};

extern u8 g_71017DF3D0[];  // 0x71017DF3D0, block vtable (+0x10)
extern u8 g_71017DF368[];  // 0x71017DF368, object vtable (+0x10)
extern u8 g_71017E2B80[];  // 0x71017E2B80
extern u8 g_71017E2B18[];  // 0x71017E2B18

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj103DFB0>
MakeSharedClone(const CloneObj103DFB0* src) {
    CloneBlock103DFB0* block = (CloneBlock103DFB0*)operator new(0x40, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mA = kDefaultId20;
    block->mObj.mB = kDefaultId20;
    block->mObj.mA = src->mA;
    block->mObj.mB = src->mB;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj103DFB0> r(&block->mObj, owner, TSharedPtr<CloneObj103DFB0>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource103DFB0);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj103DFB0> CloneShared103DFB0(const CloneObj103DFB0* src);  // 0x710103DFB0
TSharedPtr<CloneObj103DFB0> CloneShared1063E40(const CloneObj103DFB0* src);  // 0x7101063E40

// 0x710103DFB0
TSharedPtr<CloneObj103DFB0> CloneShared103DFB0(const CloneObj103DFB0* src) {  // hot
    return MakeSharedClone<g_71017DF3D0, g_71017DF368>(src);  // inline MakeSharedClone
}

// 0x7101063E40
TSharedPtr<CloneObj103DFB0> CloneShared1063E40(const CloneObj103DFB0* src) {  // hot
    return MakeSharedClone<g_71017E2B80, g_71017E2B18>(src);  // inline MakeSharedClone
}
