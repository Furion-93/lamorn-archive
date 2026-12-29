// Creates a shared object (control block with the object inline at +0x10: four zeroed words and a
// set flag) and lets an out-of-line function fill it from the caller's data. Names are guesses.
#include "util/Atomic.h"
#include "util/SharedClone.h"
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

struct InitObj {
    void* mVtbl;  // 0x00
    u64 mUnk08[4];  // 0x08
    bool mFlag;  // 0x28
};

struct InitBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    InitObj mObj;  // 0x10
};

extern u8 kBlockVtableE420C194[] __asm__("g_71017E3A28");  // 0x71017E3A28, block vtable (+0x10)
extern u8 kVtableE420C194[] __asm__("g_71017E3970");  // 0x71017E3970, object vtable (+0x10)
extern u8 kBlockVtableFA165299[] __asm__("g_7101801F80");  // 0x7101801F80
extern u8 kVtableFA165299[] __asm__("g_7101801ED8");  // 0x7101801ED8

// 0x710106D8FC
void Fill106D8FC(void* src, InitObj* obj) __asm__("Fn_710106D8FC");
// 0x710119C87C
void Fill119C87C(void* src, InitObj* obj) __asm__("Fn_710119C87C");

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(void*, InitObj*)>
[[gnu::always_inline]] inline TSharedPtr<InitObj> MakeSharedInit(void* src) {
    InitBlock* block = AllocFor<InitBlock>();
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
    TSharedPtr<InitObj> r(&block->mObj, owner, TSharedPtr<InitObj>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullBlock);
        null->AddRef();
        asm("" : "+r"(null));
        if (DropCount(&null->mRefCount) <= 0)
            null->Destroy();  // cold
    }
    if (DropCount(&owner->mRefCount) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<InitObj> MakeSharedInit106D7E0(void* src) __asm__("_Z21MakeSharedInit106D7E0Pv");  // 0x710106D7E0
TSharedPtr<InitObj> MakeSharedInit119C760(void* src) __asm__("_Z21MakeSharedInit119C760Pv");  // 0x710119C760

// 0x710106D7E0
TSharedPtr<InitObj> MakeSharedInit106D7E0(void* src) {  // hot
    return MakeSharedInit<kBlockVtableE420C194, kVtableE420C194, Fill106D8FC>(src);  // inline MakeSharedInit
}

// 0x710119C760
TSharedPtr<InitObj> MakeSharedInit119C760(void* src) {  // hot
    return MakeSharedInit<kBlockVtableFA165299, kVtableFA165299, Fill119C87C>(src);  // inline MakeSharedInit
}
