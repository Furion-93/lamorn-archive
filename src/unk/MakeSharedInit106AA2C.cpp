// Creates a shared object (control block with the object inline at +0x10, four zeroed words) and
// lets an out-of-line function fill it from the caller's data before it is returned.
// Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct SharedInitObj {
    void* mVtbl;     // 0x00
    u64 mUnk08[4];   // 0x08
};

struct SharedInitBlock {
    void* mVtbl;         // 0x00
    s32 mRefCount;       // 0x08
    SharedInitObj mObj;  // 0x10
};

extern u8 g_71017E3600[];  // 0x71017E3600, block vtable (+0x10)
extern u8 g_71017E3530[];  // 0x71017E3530, object vtable (+0x10)
extern u8 g_71017F1E30[];  // 0x71017F1E30
extern u8 g_71017F1D70[];  // 0x71017F1D70
extern u8 g_710181A010[];  // 0x710181A010
extern u8 g_7101819F40[];  // 0x7101819F40

void Fill106AB44(void* src, SharedInitObj* obj) __asm__("Fn_710106AB44");  // 0x710106AB44
void Fill1105C74(void* src, SharedInitObj* obj) __asm__("Fn_7101105C74");  // 0x7101105C74
void Fill12FEDF8(void* src, SharedInitObj* obj) __asm__("Fn_71012FEDF8");  // 0x71012FEDF8

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(void*, SharedInitObj*)>
[[gnu::always_inline]] inline TSharedPtr<SharedInitObj> MakeSharedInit(void* src) {
    SharedInitBlock* block =
        (SharedInitBlock*)operator new(0x38, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mObj.mUnk08[0] = 0;
    block->mObj.mUnk08[1] = 0;
    block->mObj.mVtbl = ObjVtbl;
    block->mVtbl = BlockVtbl;
    block->mObj.mUnk08[2] = 0;
    block->mObj.mUnk08[3] = 0;
    RefCounted* owner = (RefCounted*)block;
    Fill(src, &block->mObj);
    owner->AddRef();
    TSharedPtr<SharedInitObj> r(&block->mObj, owner,
                                TSharedPtr<SharedInitObj>::AdoptTag{});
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

TSharedPtr<SharedInitObj> MakeSharedInit106AA2C(void* src) __asm__("_Z21MakeSharedInit106AA2CPv");  // 0x710106AA2C
TSharedPtr<SharedInitObj> MakeSharedInit1105B5C(void* src) __asm__("_Z21MakeSharedInit1105B5CPv");  // 0x7101105B5C
TSharedPtr<SharedInitObj> MakeSharedInit12FECE0(void* src) __asm__("_Z21MakeSharedInit12FECE0Pv");  // 0x71012FECE0

// 0x710106AA2C
TSharedPtr<SharedInitObj> MakeSharedInit106AA2C(void* src) {  // hot
    return MakeSharedInit<g_71017E3600, g_71017E3530, Fill106AB44>(src);  // inline MakeSharedInit
}

// 0x7101105B5C
TSharedPtr<SharedInitObj> MakeSharedInit1105B5C(void* src) {  // hot
    return MakeSharedInit<g_71017F1E30, g_71017F1D70, Fill1105C74>(src);  // inline MakeSharedInit
}

// 0x71012FECE0
TSharedPtr<SharedInitObj> MakeSharedInit12FECE0(void* src) {  // hot
    return MakeSharedInit<g_710181A010, g_7101819F40, Fill12FEDF8>(src);  // inline MakeSharedInit
}
