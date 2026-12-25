// Creates a shared object (control block with the object inline at +0x10, one zeroed word) and
// copies the caller's value at +0x08 into it out of line. Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource10C5C70 __asm__("g_7101825338");  // 0x7101825338

struct InitObj10C5C70 {
    void* mVtbl;  // 0x00
    u64 mValue;  // 0x08
};

struct InitBlock10C5C70 {
    void* mVtbl;  // 0x00
    s32 mRefCount;  // 0x08
    InitObj10C5C70 mObj;  // 0x10
};

extern u8 g_71017EC210[];  // 0x71017EC210, block vtable (+0x10)
extern u8 g_71017EC170[];  // 0x71017EC170, object vtable (+0x10)
extern u8 g_71017EC2E0[];  // 0x71017EC2E0
extern u8 g_71017EC240[];  // 0x71017EC240

// 0x71011CCD80
void Fill11CCD80(u8* src, u64* obj) __asm__("Fn_71011CCD80");

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(u8*, u64*)>
[[gnu::always_inline]] inline TSharedPtr<InitObj10C5C70> MakeSharedInit(u8* src) {
    InitBlock10C5C70* block = (InitBlock10C5C70*)operator new(0x20, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.mValue = 0;
    block->mObj.mVtbl = ObjVtbl;
    RefCounted* owner = (RefCounted*)block;
    Fill(src + 8, &block->mObj.mValue);
    owner->AddRef();
    TSharedPtr<InitObj10C5C70> r(&block->mObj, owner, TSharedPtr<InitObj10C5C70>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource10C5C70);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

TSharedPtr<InitObj10C5C70> MakeSharedInit10C5C70(u8* src);  // 0x71010C5C70
TSharedPtr<InitObj10C5C70> MakeSharedInit10C6200(u8* src);  // 0x71010C6200

// 0x71010C5C70
TSharedPtr<InitObj10C5C70> MakeSharedInit10C5C70(u8* src) {  // hot
    return MakeSharedInit<g_71017EC210, g_71017EC170, Fill11CCD80>(src);  // inline MakeSharedInit
}

// 0x71010C6200
TSharedPtr<InitObj10C5C70> MakeSharedInit10C6200(u8* src) {  // hot
    return MakeSharedInit<g_71017EC2E0, g_71017EC240, Fill11CCD80>(src);  // inline MakeSharedInit
}
