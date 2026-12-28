// Clones a small object ({u64, u32} after its vtable) into a new shared one (control block with the
// object inline at +0x10): the copy is built empty, then takes the source's values.
// Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    u64 mValue;   // 0x08
    u32 mExtra;   // 0x10
};

struct CloneBlock {
    void* mVtbl;    // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017E1780[];  // 0x71017E1780, block vtable (+0x10)
extern u8 g_71017E1718[];  // 0x71017E1718, object vtable (+0x10)
extern u8 g_71017F4FD0[];  // 0x71017F4FD0
extern u8 g_71017F4F10[];  // 0x71017F4F10
extern u8 g_71018036E0[];  // 0x71018036E0
extern u8 g_7101803640[];  // 0x7101803640

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x28, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0;
    block->mObj.mExtra = 0;
    block->mObj.mVtbl = ObjVtbl;
    u32 extra = src->mExtra;
    block->mObj.mValue = src->mValue;
    block->mObj.mExtra = extra;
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
    __asm__("_Z18CloneShared1056E70PK15CloneObj1056E70");  // 0x7101056E70
TSharedPtr<CloneObj> CloneShared112A8D0(const CloneObj* src)
    __asm__("_Z18CloneShared112A8D0PK15CloneObj1056E70");  // 0x710112A8D0
TSharedPtr<CloneObj> CloneShared11AC0EC(const CloneObj* src)
    __asm__("_Z18CloneShared11AC0ECPK15CloneObj1056E70");  // 0x71011AC0EC

// 0x7101056E70
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E1780, g_71017E1718>(src);  // inline MakeSharedClone
}

// 0x710112A8D0
TSharedPtr<CloneObj> CloneShared112A8D0(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017F4FD0, g_71017F4F10>(src);  // inline MakeSharedClone
}

// 0x71011AC0EC
TSharedPtr<CloneObj> CloneShared11AC0EC(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71018036E0, g_7101803640>(src);  // inline MakeSharedClone
}
