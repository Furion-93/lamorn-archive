// Clones an object holding a value and a flag (both cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource1076F80 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj1076F80 {
    void* mVtbl;  // 0x00
    f32 mValue;  // 0x08
    bool mFlag;  // 0x0C
};

struct CloneBlock1076F80 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj1076F80 mObj;  // 0x10
};

extern u8 g_71017E4A68[];  // 0x71017E4A68, block vtable (+0x10)
extern u8 g_71017E49A8[];  // 0x71017E49A8, object vtable (+0x10)
extern u8 g_71017FC038[];  // 0x71017FC038
extern u8 g_71017FBF90[];  // 0x71017FBF90

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj1076F80>
MakeSharedClone(const CloneObj1076F80* src) {
    CloneBlock1076F80* block = (CloneBlock1076F80*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0.0f;
    block->mObj.mFlag = false;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mValue = src->mValue;
    block->mObj.mFlag = src->mFlag;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj1076F80> r(&block->mObj, owner, TSharedPtr<CloneObj1076F80>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource1076F80);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<CloneObj1076F80> CloneShared1076F80(const CloneObj1076F80* src);  // 0x7101076F80
TSharedPtr<CloneObj1076F80> CloneShared1165CE0(const CloneObj1076F80* src);  // 0x7101165CE0

// 0x7101076F80
TSharedPtr<CloneObj1076F80> CloneShared1076F80(const CloneObj1076F80* src) {  // hot
    return MakeSharedClone<g_71017E4A68, g_71017E49A8>(src);  // inline MakeSharedClone
}

// 0x7101165CE0
TSharedPtr<CloneObj1076F80> CloneShared1165CE0(const CloneObj1076F80* src) {  // hot
    return MakeSharedClone<g_71017FC038, g_71017FBF90>(src);  // inline MakeSharedClone
}
