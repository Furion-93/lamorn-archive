// Clones an object holding two flags into a new shared one (control block with the object inline
// at +0x10): the copy is built empty, then takes the source's flags. Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct CloneObj {
    void* mVtbl;  // 0x00
    bool mFlagA;  // 0x08
    bool mFlagB;  // 0x09
};

struct CloneBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj mObj;  // 0x10
};

extern u8 g_71017E7278[];  // 0x71017E7278, block vtable (+0x10)
extern u8 g_71017E71C8[];  // 0x71017E71C8, object vtable (+0x10)
extern u8 g_71017EB990[];  // 0x71017EB990
extern u8 g_71017EB8F8[];  // 0x71017EB8F8
extern u8 g_71017FD2C8[];  // 0x71017FD2C8
extern u8 g_71017FD220[];  // 0x71017FD220

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj>
MakeSharedClone(const CloneObj* src) {
    CloneBlock* block = (CloneBlock*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mFlagA = false;
    block->mObj.mFlagB = false;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mFlagA = src->mFlagA;
    block->mObj.mFlagB = src->mFlagB;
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
    __asm__("_Z18CloneShared108E520PK15CloneObj108E520");  // 0x710108E520
TSharedPtr<CloneObj> CloneShared10BF13C(const CloneObj* src)
    __asm__("_Z18CloneShared10BF13CPK15CloneObj108E520");  // 0x71010BF13C
TSharedPtr<CloneObj> CloneShared1171200(const CloneObj* src)
    __asm__("_Z18CloneShared1171200PK15CloneObj108E520");  // 0x7101171200

// 0x710108E520
TSharedPtr<CloneObj> CloneShared(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017E7278, g_71017E71C8>(src);  // inline MakeSharedClone
}

// 0x71010BF13C
TSharedPtr<CloneObj> CloneShared10BF13C(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017EB990, g_71017EB8F8>(src);  // inline MakeSharedClone
}

// 0x7101171200
TSharedPtr<CloneObj> CloneShared1171200(const CloneObj* src) {  // hot
    return MakeSharedClone<g_71017FD2C8, g_71017FD220>(src);  // inline MakeSharedClone
}
