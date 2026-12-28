// Clones an object holding a value (4 when new) into a new shared one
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

extern u8 g_71017E0EC8[];  // 0x71017E0EC8, block vtable (+0x10)
extern u8 g_71017E0E60[];  // 0x71017E0E60, object vtable (+0x10)
extern u8 g_71017E8938[];  // 0x71017E8938
extern u8 g_71017E8888[];  // 0x71017E8888

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 4;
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
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<CloneObj> CloneShared(const CloneObj* src)
    __asm__("_Z18CloneShared1051684PK15CloneObj1051684");  // 0x7101051684
TSharedPtr<CloneObj> CloneShared109BD24(const CloneObj* src)
    __asm__("_Z18CloneShared109BD24PK15CloneObj1051684");  // 0x710109BD24

// 0x7101051684
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E0EC8, g_71017E0E60>(src);  // inline MakeSharedClone
}

// 0x710109BD24
TSharedPtr<CloneObj> CloneShared109BD24(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E8938, g_71017E8888>(src);  // inline MakeSharedClone
}
