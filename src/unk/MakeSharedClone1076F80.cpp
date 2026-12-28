// Clones an object holding a value and a flag (both cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    f32 mValue;  // 0x08
    bool mFlag;  // 0x0C
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017E4A68[];  // 0x71017E4A68, block vtable (+0x10)
extern u8 g_71017E49A8[];  // 0x71017E49A8, object vtable (+0x10)
extern u8 g_71017FC038[];  // 0x71017FC038
extern u8 g_71017FBF90[];  // 0x71017FBF90

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0.0f;
    block->mObj.mFlag = false;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mValue = src->mValue;
    block->mObj.mFlag = src->mFlag;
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
    __asm__("_Z18CloneShared1076F80PK15CloneObj1076F80");  // 0x7101076F80
TSharedPtr<CloneObj> CloneShared1165CE0(const CloneObj* src)
    __asm__("_Z18CloneShared1165CE0PK15CloneObj1076F80");  // 0x7101165CE0

// 0x7101076F80
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E4A68, g_71017E49A8>(src);  // inline MakeSharedClone
}

// 0x7101165CE0
TSharedPtr<CloneObj> CloneShared1165CE0(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017FC038, g_71017FBF90>(src);  // inline MakeSharedClone
}
