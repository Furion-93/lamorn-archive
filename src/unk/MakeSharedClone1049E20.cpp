// Clones an object holding a value (2 when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource1049E20 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj1049E20 {
    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
};

struct CloneBlock1049E20 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj1049E20 mObj;  // 0x10
};

extern u8 g_71017E0448[];  // 0x71017E0448, block vtable (+0x10)
extern u8 g_71017E03E0[];  // 0x71017E03E0, object vtable (+0x10)
extern u8 g_71017E70B8[];  // 0x71017E70B8
extern u8 g_71017E7008[];  // 0x71017E7008

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj1049E20>
MakeSharedClone(const CloneObj1049E20* src) {
    CloneBlock1049E20* block = (CloneBlock1049E20*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 2;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mValue = src->mValue;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj1049E20> r(&block->mObj, owner, TSharedPtr<CloneObj1049E20>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource1049E20);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj1049E20> CloneShared1049E20(const CloneObj1049E20* src);  // 0x7101049E20
TSharedPtr<CloneObj1049E20> CloneShared108D470(const CloneObj1049E20* src);  // 0x710108D470

// 0x7101049E20
TSharedPtr<CloneObj1049E20> CloneShared1049E20(const CloneObj1049E20* src) {  // hot
    return MakeSharedClone<g_71017E0448, g_71017E03E0>(src);  // inline MakeSharedClone
}

// 0x710108D470
TSharedPtr<CloneObj1049E20> CloneShared108D470(const CloneObj1049E20* src) {  // hot
    return MakeSharedClone<g_71017E70B8, g_71017E7008>(src);  // inline MakeSharedClone
}
