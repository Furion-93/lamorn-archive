// Clones an object holding a value and a factor (cleared when new) into a new shared one
// (control block with the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource104B700 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj104B700 {
    void* mVtbl;  // 0x00
    u32 mValue;  // 0x08
    f32 mFactor;  // 0x0C
};

struct CloneBlock104B700 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj104B700 mObj;  // 0x10
};

extern u8 g_71017E0678[];  // 0x71017E0678, block vtable (+0x10)
extern u8 g_71017E0610[];  // 0x71017E0610, object vtable (+0x10)
extern u8 g_71017E3338[];  // 0x71017E3338
extern u8 g_71017E32D0[];  // 0x71017E32D0

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj104B700>
MakeSharedClone(const CloneObj104B700* src) {
    CloneBlock104B700* block = (CloneBlock104B700*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0;
    block->mObj.mFactor = 0.0f;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mValue = src->mValue;
    block->mObj.mFactor = src->mFactor;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj104B700> r(&block->mObj, owner, TSharedPtr<CloneObj104B700>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource104B700);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<CloneObj104B700> CloneShared104B700(const CloneObj104B700* src);  // 0x710104B700
TSharedPtr<CloneObj104B700> CloneShared1069054(const CloneObj104B700* src);  // 0x7101069054

// 0x710104B700
TSharedPtr<CloneObj104B700> CloneShared104B700(const CloneObj104B700* src) {  // hot
    return MakeSharedClone<g_71017E0678, g_71017E0610>(src);  // inline MakeSharedClone
}

// 0x7101069054
TSharedPtr<CloneObj104B700> CloneShared1069054(const CloneObj104B700* src) {  // hot
    return MakeSharedClone<g_71017E3338, g_71017E32D0>(src);  // inline MakeSharedClone
}
