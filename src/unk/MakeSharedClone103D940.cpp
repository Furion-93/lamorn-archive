// Clones an object holding a 20-byte id and a flag into a new shared one (control block with the
// object inline at +0x10): the copy starts with the default id, then takes the source's values.
// Names are guesses.
#include "util/DefaultId20.h"
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource103D940 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj103D940 {
    void* mVtbl;  // 0x00
    DefaultId20 mId;  // 0x08
    bool mFlag;  // 0x1C
};

struct CloneBlock103D940 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj103D940 mObj;  // 0x10
};

extern u8 g_71017DF338[];  // 0x71017DF338, block vtable (+0x10)
extern u8 g_71017DF2D0[];  // 0x71017DF2D0, object vtable (+0x10)
extern u8 g_71017F2BB0[];  // 0x71017F2BB0
extern u8 g_71017F2B10[];  // 0x71017F2B10

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj103D940>
MakeSharedClone(const CloneObj103D940* src) {
    CloneBlock103D940* block = (CloneBlock103D940*)operator new(0x30, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mFlag = false;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mId = kDefaultId20;
    block->mObj.mId = src->mId;
    block->mObj.mFlag = src->mFlag;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj103D940> r(&block->mObj, owner, TSharedPtr<CloneObj103D940>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource103D940);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj103D940> CloneShared103D940(const CloneObj103D940* src);  // 0x710103D940
TSharedPtr<CloneObj103D940> CloneShared110D53C(const CloneObj103D940* src);  // 0x710110D53C

// 0x710103D940
TSharedPtr<CloneObj103D940> CloneShared103D940(const CloneObj103D940* src) {  // hot
    return MakeSharedClone<g_71017DF338, g_71017DF2D0>(src);  // inline MakeSharedClone
}

// 0x710110D53C
TSharedPtr<CloneObj103D940> CloneShared110D53C(const CloneObj103D940* src) {  // hot
    return MakeSharedClone<g_71017F2BB0, g_71017F2B10>(src);  // inline MakeSharedClone
}
