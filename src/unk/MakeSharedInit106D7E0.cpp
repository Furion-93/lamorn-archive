// Creates a shared object (control block with the object inline at +0x10: four zeroed words and a
// set flag) and lets an out-of-line function fill it from the caller's data. Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource106D7E0 __asm__("g_7101825338");  // 0x7101825338

struct InitObj106D7E0 {
    void* mVtbl;  // 0x00
    u64 mUnk08[4];  // 0x08
    bool mFlag;  // 0x28
};

struct InitBlock106D7E0 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    InitObj106D7E0 mObj;  // 0x10
};

extern u8 g_71017E3A28[];  // 0x71017E3A28, block vtable (+0x10)
extern u8 g_71017E3970[];  // 0x71017E3970, object vtable (+0x10)
extern u8 g_7101801F80[];  // 0x7101801F80
extern u8 g_7101801ED8[];  // 0x7101801ED8

// 0x710106D8FC
void Fill106D8FC(void* src, InitObj106D7E0* obj) __asm__("Fn_710106D8FC");
// 0x710119C87C
void Fill119C87C(void* src, InitObj106D7E0* obj) __asm__("Fn_710119C87C");

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(void*, InitObj106D7E0*)>
[[gnu::always_inline]] inline TSharedPtr<InitObj106D7E0> MakeSharedInit(void* src) {
    InitBlock106D7E0* block = (InitBlock106D7E0*)operator new(0x40, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mUnk08[0] = 0;
    block->mObj.mUnk08[1] = 0;
    block->mObj.mUnk08[2] = 0;
    block->mObj.mUnk08[3] = 0;
    block->mObj.mFlag = true;
    RefCounted* owner = (RefCounted*)block;
    Fill(src, &block->mObj);
    owner->AddRef();
    TSharedPtr<InitObj106D7E0> r(&block->mObj, owner, TSharedPtr<InitObj106D7E0>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource106D7E0);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<InitObj106D7E0> MakeSharedInit106D7E0(void* src);  // 0x710106D7E0
TSharedPtr<InitObj106D7E0> MakeSharedInit119C760(void* src);  // 0x710119C760

// 0x710106D7E0
TSharedPtr<InitObj106D7E0> MakeSharedInit106D7E0(void* src) {  // hot
    return MakeSharedInit<g_71017E3A28, g_71017E3970, Fill106D8FC>(src);  // inline MakeSharedInit
}

// 0x710119C760
TSharedPtr<InitObj106D7E0> MakeSharedInit119C760(void* src) {  // hot
    return MakeSharedInit<g_7101801F80, g_7101801ED8, Fill119C87C>(src);  // inline MakeSharedInit
}
