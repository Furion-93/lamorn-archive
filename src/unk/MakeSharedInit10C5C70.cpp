// Creates a shared object (control block with the object inline at +0x10, one zeroed word) and
// copies the caller's value at +0x08 into it out of line. Names are guesses.
#include "util/Atomic.h"
#include "util/SharedClone.h"
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

struct InitObj {
    void* mVtbl;  // 0x00
    u64 mValue;  // 0x08
};

struct InitBlock {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    InitObj mObj;  // 0x10
};

extern u8 kBlockVtableE54547F0[] __asm__("g_71017EC210");  // 0x71017EC210, block vtable (+0x10)
extern u8 kVtableE54547F0[] __asm__("g_71017EC170");  // 0x71017EC170, object vtable (+0x10)
extern u8 kBlockVtable2D0A9DD3[] __asm__("g_71017EC2E0");  // 0x71017EC2E0
extern u8 kVtable2D0A9DD3[] __asm__("g_71017EC240");  // 0x71017EC240

// 0x71011CCD80
void Fill11CCD80(u8* src, u64* obj) __asm__("Fn_71011CCD80");

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(u8*, u64*)>
[[gnu::always_inline]] inline TSharedPtr<InitObj> MakeSharedInit(u8* src) {
    InitBlock* block = AllocFor<InitBlock>();
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0;
    block->mObj.mVtbl = ObjVtbl;
    RefCounted* owner = (RefCounted*)block;
    Fill(src + 8, &block->mObj.mValue);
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

TSharedPtr<InitObj> MakeSharedInit10C5C70(u8* src) __asm__("_Z21MakeSharedInit10C5C70Ph");  // 0x71010C5C70
TSharedPtr<InitObj> MakeSharedInit10C6200(u8* src) __asm__("_Z21MakeSharedInit10C6200Ph");  // 0x71010C6200

// 0x71010C5C70
TSharedPtr<InitObj> MakeSharedInit10C5C70(u8* src) {  // hot
    return MakeSharedInit<kBlockVtableE54547F0, kVtableE54547F0, Fill11CCD80>(src);  // inline MakeSharedInit
}

// 0x71010C6200
TSharedPtr<InitObj> MakeSharedInit10C6200(u8* src) {  // hot
    return MakeSharedInit<kBlockVtable2D0A9DD3, kVtable2D0A9DD3, Fill11CCD80>(src);  // inline MakeSharedInit
}
