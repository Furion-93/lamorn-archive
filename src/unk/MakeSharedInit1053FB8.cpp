// Creates a shared object (control block with the object inline at +0x10: the shared default name
// and two zeroed words) and lets an out-of-line function fill it from the caller's data.
// Names are guesses.

extern const char g_71013A57F2[];  // 0x71013A57F2
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource1053FB8 __asm__("g_7101825338");  // 0x7101825338

struct InitObj1053FB8 {
    void* mVtbl;  // 0x00
    const char* mName;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct InitBlock1053FB8 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    InitObj1053FB8 mObj;  // 0x10
};

extern u8 g_71017C11E8[];  // 0x71017C11E8, block vtable (+0x10)
extern u8 g_71017E1288[];  // 0x71017E1288, object vtable (+0x10)
extern u8 g_7101806A18[];  // 0x7101806A18
extern u8 g_71018069B0[];  // 0x71018069B0

// 0x71010540D8
void Fill10540D8(void* src, InitObj1053FB8* obj) __asm__("Fn_71010540D8");
// 0x71011C9254
void Fill11C9254(void* src, InitObj1053FB8* obj) __asm__("Fn_71011C9254");

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(void*, InitObj1053FB8*)>
[[gnu::always_inline]] inline TSharedPtr<InitObj1053FB8> MakeSharedInit(void* src) {
    InitBlock1053FB8* block = (InitBlock1053FB8*)operator new(0x30, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mName = g_71013A57F2;
    block->mObj.mUnk10 = 0;
    block->mObj.mUnk18 = 0;
    RefCounted* owner = (RefCounted*)block;
    Fill(src, &block->mObj);
    owner->AddRef();
    TSharedPtr<InitObj1053FB8> r(&block->mObj, owner, TSharedPtr<InitObj1053FB8>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource1053FB8);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<InitObj1053FB8> MakeSharedInit1053FB8(void* src);  // 0x7101053FB8
TSharedPtr<InitObj1053FB8> MakeSharedInit11C9134(void* src);  // 0x71011C9134

// 0x7101053FB8
TSharedPtr<InitObj1053FB8> MakeSharedInit1053FB8(void* src) {  // hot
    return MakeSharedInit<g_71017C11E8, g_71017E1288, Fill10540D8>(src);  // inline MakeSharedInit
}

// 0x71011C9134
TSharedPtr<InitObj1053FB8> MakeSharedInit11C9134(void* src) {  // hot
    return MakeSharedInit<g_7101806A18, g_71018069B0, Fill11C9254>(src);  // inline MakeSharedInit
}
