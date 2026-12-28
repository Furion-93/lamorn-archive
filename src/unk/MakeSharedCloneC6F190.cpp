// Clones an object holding a value (0x10 when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017BD710[];  // 0x71017BD710, block vtable (+0x10)
extern u8 g_71017F0560[];  // 0x71017F0560, object vtable (+0x10)
extern u8 g_71017E2AE8[];  // 0x71017E2AE8
extern u8 g_71017E2A80[];  // 0x71017E2A80

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0x10;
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

TSharedPtr<CloneObj> CloneShared0(const CloneObj* src)
    __asm__("_Z18CloneShared0C6F190PK14CloneObjC6F190");  // 0x7100C6F190
TSharedPtr<CloneObj> CloneShared10637F0(const CloneObj* src)
    __asm__("_Z18CloneShared10637F0PK14CloneObjC6F190");  // 0x71010637F0

// 0x7100C6F190
TSharedPtr<CloneObj> CloneShared0(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017BD710, g_71017F0560>(src);  // inline MakeSharedClone
}

// 0x71010637F0
TSharedPtr<CloneObj> CloneShared10637F0(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E2AE8, g_71017E2A80>(src);  // inline MakeSharedClone
}
