// Creates a shared object (control block with the object inline at +0x10, four zeroed words) and
// lets an out-of-line function fill it from the caller's data before it is returned.
// Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"
#include "util/Opaque.h"

extern RefCounted gNullResource106AA2C __asm__("g_7101825338");  // 0x7101825338

struct SharedInitObj106AA2C {
    void* mVtbl;     // 0x00
    u64 mUnk08[4];   // 0x08
};

struct SharedInitBlock106AA2C {
    void* mVtbl;               // 0x00
    s32 mRefCount;             // 0x08
    SharedInitObj106AA2C mObj; // 0x10
};

extern u8 g_71017E3600[];  // 0x71017E3600, block vtable (+0x10)
extern u8 g_71017E3530[];  // 0x71017E3530, object vtable (+0x10)
extern u8 g_71017F1E30[];  // 0x71017F1E30
extern u8 g_71017F1D70[];  // 0x71017F1D70
extern u8 g_710181A010[];  // 0x710181A010
extern u8 g_7101819F40[];  // 0x7101819F40

void Fill106AB44(void* src, SharedInitObj106AA2C* obj) __asm__("Fn_710106AB44");   // 0x710106AB44
void Fill1105C74(void* src, SharedInitObj106AA2C* obj) __asm__("Fn_7101105C74");   // 0x7101105C74
void Fill12FEDF8(void* src, SharedInitObj106AA2C* obj) __asm__("Fn_71012FEDF8");   // 0x71012FEDF8

template <u8* BlockVtbl, u8* ObjVtbl, void (*Fill)(void*, SharedInitObj106AA2C*)>
[[gnu::always_inline]] inline TSharedPtr<SharedInitObj106AA2C> MakeSharedInit(void* src) {
    SharedInitBlock106AA2C* block =
        (SharedInitBlock106AA2C*)operator new(0x38, "NA(0)", nullptr);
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
    TSharedPtr<SharedInitObj106AA2C> r(&block->mObj, owner,
                                       TSharedPtr<SharedInitObj106AA2C>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource106AA2C);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}

TSharedPtr<SharedInitObj106AA2C> MakeSharedInit106AA2C(void* src);  // 0x710106AA2C
TSharedPtr<SharedInitObj106AA2C> MakeSharedInit1105B5C(void* src);  // 0x7101105B5C
TSharedPtr<SharedInitObj106AA2C> MakeSharedInit12FECE0(void* src);  // 0x71012FECE0

// 0x710106AA2C
TSharedPtr<SharedInitObj106AA2C> MakeSharedInit106AA2C(void* src) {  // hot
    return MakeSharedInit<g_71017E3600, g_71017E3530, Fill106AB44>(src);  // inline MakeSharedInit
}

// 0x7101105B5C
TSharedPtr<SharedInitObj106AA2C> MakeSharedInit1105B5C(void* src) {  // hot
    return MakeSharedInit<g_71017F1E30, g_71017F1D70, Fill1105C74>(src);  // inline MakeSharedInit
}

// 0x71012FECE0
TSharedPtr<SharedInitObj106AA2C> MakeSharedInit12FECE0(void* src) {  // hot
    return MakeSharedInit<g_710181A010, g_7101819F40, Fill12FEDF8>(src);  // inline MakeSharedInit
}
