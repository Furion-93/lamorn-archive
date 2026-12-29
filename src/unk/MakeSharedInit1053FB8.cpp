// Creates a shared object (control block with the object inline at +0x10: the shared default name
// and two zeroed words) and lets an out-of-line function fill it from the caller's data.
// Names are guesses.

#include "util/Atomic.h"
#include "util/EmptyText.h"
#include "util/SharedClone.h"
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

struct InitObj {
    void* mVtbl;  // 0x00
    const char* mName;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct InitBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    InitObj mObj;  // 0x10
};

extern u8 kBlockVtable4F0CD05E[] __asm__("g_71017C11E8");  // 0x71017C11E8, block vtable (+0x10)
extern u8 kVtable4F0CD05E[] __asm__("g_71017E1288");  // 0x71017E1288, object vtable (+0x10)
extern u8 kBlockVtableE365961B[] __asm__("g_7101806A18");  // 0x7101806A18
extern u8 kVtableE365961B[] __asm__("g_71018069B0");  // 0x71018069B0

// 0x71010540D8
void Fill10540D8(void* src, InitObj* obj) __asm__("Fn_71010540D8");
// 0x71011C9254
void Fill11C9254(void* src, InitObj* obj) __asm__("Fn_71011C9254");

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(void*, InitObj*)>
[[gnu::always_inline]] inline TSharedPtr<InitObj> MakeSharedInit(void* src) {
    InitBlock* block = AllocFor<InitBlock>();
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.mName = kEmptyText;
    block->mObj.mUnk10 = 0;
    block->mObj.mUnk18 = 0;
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

TSharedPtr<InitObj> MakeSharedInit1053FB8(void* src) __asm__("_Z21MakeSharedInit1053FB8Pv");  // 0x7101053FB8
TSharedPtr<InitObj> MakeSharedInit11C9134(void* src) __asm__("_Z21MakeSharedInit11C9134Pv");  // 0x71011C9134

// 0x7101053FB8
TSharedPtr<InitObj> MakeSharedInit1053FB8(void* src) {  // hot
    return MakeSharedInit<kBlockVtable4F0CD05E, kVtable4F0CD05E, Fill10540D8>(src);  // inline MakeSharedInit
}

// 0x71011C9134
TSharedPtr<InitObj> MakeSharedInit11C9134(void* src) {  // hot
    return MakeSharedInit<kBlockVtableE365961B, kVtableE365961B, Fill11C9254>(src);  // inline MakeSharedInit
}
