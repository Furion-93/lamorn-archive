// Clones an object holding two values (cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource105FE70 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj105FE70 {
    void* mVtbl;  // 0x00
    u32 mA;  // 0x08
    u32 mB;  // 0x0C
};

struct CloneBlock105FE70 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj105FE70 mObj;  // 0x10
};

extern u8 g_71017E2590[];  // 0x71017E2590, block vtable (+0x10)
extern u8 g_71017E2528[];  // 0x71017E2528, object vtable (+0x10)
extern u8 g_71017E77B8[];  // 0x71017E77B8
extern u8 g_71017E7708[];  // 0x71017E7708

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj105FE70>
MakeSharedClone(const CloneObj105FE70* src) {
    CloneBlock105FE70* block = (CloneBlock105FE70*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mA = 0;
    block->mObj.mB = 0;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mA = src->mA;
    block->mObj.mB = src->mB;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj105FE70> r(&block->mObj, owner, TSharedPtr<CloneObj105FE70>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource105FE70);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj105FE70> CloneShared105FE70(const CloneObj105FE70* src);  // 0x710105FE70
TSharedPtr<CloneObj105FE70> CloneShared1091060(const CloneObj105FE70* src);  // 0x7101091060

// 0x710105FE70
TSharedPtr<CloneObj105FE70> CloneShared105FE70(const CloneObj105FE70* src) {  // hot
    return MakeSharedClone<g_71017E2590, g_71017E2528>(src);  // inline MakeSharedClone
}

// 0x7101091060
TSharedPtr<CloneObj105FE70> CloneShared1091060(const CloneObj105FE70* src) {  // hot
    return MakeSharedClone<g_71017E77B8, g_71017E7708>(src);  // inline MakeSharedClone
}
