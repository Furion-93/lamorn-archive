// Clones a small object into a new shared one (control block with the object inline at +0x10):
// the copy is built empty, then takes the source's three values. Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource105224C __asm__("g_7101825338");  // 0x7101825338

struct CloneObj105224C {
    void* mVtbl;  // 0x00
    u32 mValue;   // 0x08
    f32 mScale;   // 0x0C
    bool mFlag;   // 0x10
};

struct CloneBlock105224C {
    void* mVtbl;           // 0x00
    s32 mRefCount;         // 0x08
    CloneObj105224C mObj;  // 0x10
};

extern u8 g_71017E0FF8[];  // 0x71017E0FF8, block vtable (+0x10)
extern u8 g_71017E0F90[];  // 0x71017E0F90, object vtable (+0x10)
extern u8 g_71017C1218[];  // 0x71017C1218
extern u8 g_71017E1848[];  // 0x71017E1848
extern u8 g_71017FBC00[];  // 0x71017FBC00
extern u8 g_71017FBB58[];  // 0x71017FBB58

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj105224C>
MakeSharedClone(const CloneObj105224C* src) {
    CloneBlock105224C* block = (CloneBlock105224C*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mObj.mValue = 0;
    block->mObj.mScale = 0.0f;
    block->mObj.mFlag = false;
    block->mObj.mVtbl = ObjVtbl;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = src->mValue;
    block->mObj.mScale = src->mScale;
    block->mObj.mFlag = src->mFlag;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj105224C> r(&block->mObj, owner, TSharedPtr<CloneObj105224C>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource105224C);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj105224C> CloneShared105224C(const CloneObj105224C* src);  // 0x710105224C
TSharedPtr<CloneObj105224C> CloneShared10577A4(const CloneObj105224C* src);  // 0x71010577A4
TSharedPtr<CloneObj105224C> CloneShared1163D50(const CloneObj105224C* src);  // 0x7101163D50

// 0x710105224C
TSharedPtr<CloneObj105224C> CloneShared105224C(const CloneObj105224C* src) {  // hot
    return MakeSharedClone<g_71017E0FF8, g_71017E0F90>(src);  // inline MakeSharedClone
}

// 0x71010577A4
TSharedPtr<CloneObj105224C> CloneShared10577A4(const CloneObj105224C* src) {  // hot
    return MakeSharedClone<g_71017C1218, g_71017E1848>(src);  // inline MakeSharedClone
}

// 0x7101163D50
TSharedPtr<CloneObj105224C> CloneShared1163D50(const CloneObj105224C* src) {  // hot
    return MakeSharedClone<g_71017FBC00, g_71017FBB58>(src);  // inline MakeSharedClone
}
