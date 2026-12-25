// Clones an object holding one factor (1.0 when new) into a new shared one (control block with
// the object inline at +0x10). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource1101634 __asm__("g_7101825338");  // 0x7101825338

struct CloneObj1101634 {
    void* mVtbl;  // 0x00
    f32 mFactor;  // 0x08
};

struct CloneBlock1101634 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    CloneObj1101634 mObj;  // 0x10
};

extern u8 g_71017F17F0[];  // 0x71017F17F0, block vtable (+0x10)
extern u8 g_71017F1728[];  // 0x71017F1728, object vtable (+0x10)
extern u8 g_7101801BF8[];  // 0x7101801BF8
extern u8 g_7101801B58[];  // 0x7101801B58
extern u8 g_7101806168[];  // 0x7101806168
extern u8 g_71018060C8[];  // 0x71018060C8

template <u8* BlockVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline TSharedPtr<CloneObj1101634>
MakeSharedClone(const CloneObj1101634* src) {
    CloneBlock1101634* block = (CloneBlock1101634*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mFactor = 1.0f;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mFactor = src->mFactor;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<CloneObj1101634> r(&block->mObj, owner, TSharedPtr<CloneObj1101634>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource1101634);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<CloneObj1101634> CloneShared1101634(const CloneObj1101634* src);  // 0x7101101634
TSharedPtr<CloneObj1101634> CloneShared119A7E0(const CloneObj1101634* src);  // 0x710119A7E0
TSharedPtr<CloneObj1101634> CloneShared11C4120(const CloneObj1101634* src);  // 0x71011C4120

// 0x7101101634
TSharedPtr<CloneObj1101634> CloneShared1101634(const CloneObj1101634* src) {  // hot
    return MakeSharedClone<g_71017F17F0, g_71017F1728>(src);  // inline MakeSharedClone
}

// 0x710119A7E0
TSharedPtr<CloneObj1101634> CloneShared119A7E0(const CloneObj1101634* src) {  // hot
    return MakeSharedClone<g_7101801BF8, g_7101801B58>(src);  // inline MakeSharedClone
}

// 0x71011C4120
TSharedPtr<CloneObj1101634> CloneShared11C4120(const CloneObj1101634* src) {  // hot
    return MakeSharedClone<g_7101806168, g_71018060C8>(src);  // inline MakeSharedClone
}
