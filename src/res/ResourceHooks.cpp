// The model and MCON hooks that ResourceRegistry::RegisterModels / RegisterMcon install. They return
// the object they create; the registry declares them as HookFn (void ()), the symbols are the same.
// Names are guesses.
#include "types.h"
#include "memory/Alloc.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

extern "C" void* memset(void* dst, int c, size_t n);

extern ENGINE_API const void* const gModelHookObjVt[];  // GOT entry 0x71018239D8
extern u8 G_71017B5200[] __asm__("g_71017B5200");       // vtable (+0x10) of the MCON hook object

// 0x198 bytes
struct ModelHookObj {
    const void* const* mVt;  // 0x000
    u8 mData[0x15C];         // 0x008
    u8 unk164[4];
    void* mUnk168[5];        // 0x168
    u8 unk190[8];
};
static_assert(sizeof(ModelHookObj) == 0x198);

// 0x7100B87FD0
void* ModelHookA() {
    ModelHookObj* obj = (ModelHookObj*)operator new(0x198, "NA(0)", nullptr);
    obj->mVt = gModelHookObjVt + 2;
    memset(obj->mData, 0, sizeof(obj->mData));
    for (void*& p : obj->mUnk168)
        p = nullptr;
    return obj;
}

// shared pointer that Fn_7100E6ADD0 builds (object at +0x10 of a 0x78 byte block)
struct SharedE6ADD0 {
    void* mPtr;
    void* mCtrl;
    ~SharedE6ADD0();
};
SharedE6ADD0 MakeSharedE6ADD0(void* owner, const u64* key) __asm__("Fn_7100E6ADD0");

// 0x18 bytes
struct MconHookObj {
    void* mVt;          // 0x00
    SharedE6ADD0 mRef;  // 0x08
};

// 0x7100E6AF30
void* MconHookB(void* owner, u32 id) {
    MconHookObj* obj = (MconHookObj*)operator new(0x18, "NA(0)", nullptr);
    u64 key = id;
    obj->mVt = G_71017B5200;
    new (&obj->mRef) SharedE6ADD0(MakeSharedE6ADD0(owner, &key));
    return obj;
}

extern u8 G_71017B51E0[] __asm__("g_71017B51E0");  // vtable (+0x10) of the first MCON hook object
extern u8 G_71017B5220[] __asm__("g_71017B5220");  // vtable (+0x10) of its shared block

// 0x60 bytes: a shared block with the object inline
struct MconSharedBlock {
    void* mVt;      // 0x00
    u32 mRefCount;  // 0x08
    u64 mObject[10];  // 0x10
};
void ConstructMconObject(void* object, void* owner, u64 id) __asm__("Fn_710046A9E4");

struct MconHookObjA {
    void* mVt;                 // 0x00
    void* mObject;             // 0x08
    MconSharedBlock* mBlock;   // 0x10
};

[[gnu::always_inline]] inline MconSharedBlock* MakeMconBlock(void* owner, u64 id) {
    MconSharedBlock* block = (MconSharedBlock*)operator new(0x60, "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVt = G_71017B5220;
    ConstructMconObject(block->mObject, owner, id);
    return block;
}

void* MconHookA(void* owner, u32 id) __asm__("_Z9MconHookAv");
// 0x710046A944
void* MconHookA(void* owner, u32 id) {
    MconHookObjA* obj = (MconHookObjA*)operator new(0x18, "NA(0)", nullptr);
    obj->mVt = G_71017B51E0;
    MconSharedBlock* block = MakeMconBlock(owner, id);
    obj->mObject = block->mObject;
    obj->mBlock = block;
    return obj;
}
