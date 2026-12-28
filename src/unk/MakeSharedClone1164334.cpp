// Clones an object holding two u32 values (cleared when new) into a new shared one (control block
// with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    u32 mA;  // 0x08
    u32 mB;  // 0x0C
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017FBCD8[];  // 0x71017FBCD8, block vtable (+0x10)
extern u8 g_71017FBC30[];  // 0x71017FBC30, object vtable (+0x10)
extern u8 g_71017FD3A0[];  // 0x71017FD3A0
extern u8 g_71017FD2F8[];  // 0x71017FD2F8

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mA = 0;
    block->mObj.mB = 0;
    block->mObj.mVtbl = ObjVtbl;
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
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1164334PK15CloneObj1164334");  // 0x7101164334
TSharedPtr<CloneObj> CloneShared1171790(const CloneObj* src)
    __asm__("_Z18CloneShared1171790PK15CloneObj1164334");  // 0x7101171790

// 0x7101164334
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017FBCD8, g_71017FBC30>(src);  // inline MakeSharedClone
}

// 0x7101171790
TSharedPtr<CloneObj> CloneShared1171790(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017FD3A0, g_71017FD2F8>(src);  // inline MakeSharedClone
}
