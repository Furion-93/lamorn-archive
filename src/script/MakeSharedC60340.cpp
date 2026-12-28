// Factory registered for type 0x19E71FDA (Init_010936E0): make_shared of a 0x18-byte object (vtable
// and an empty shared pointer) with an arena allocator. The control block (count 1) takes over the
// allocator (the arena and its buffer: none, the allocator's own one or the arena's, as in
// SharedCtorArenaMove.h); the result {object, control} is returned through a moved copy. Names are
// guesses.
#include "util/SharedPtr.h"

void* operator new[](size_t size, const char* tag, void* heap);

extern u8 gSharedBlockVtable[] __asm__("vt_71017E7B08");  // 0x71017E7B08, the control block
extern ENGINE_API RefCounted gNullOwner __asm__("g_7101825338");  // 0x7101825338, gNullResource (not through the GOT)
extern u8 gEmptyRefObjectVtable[] __asm__("vt_71017E7A88");  // 0x71017E7A88, the object

struct Arena {
    u64 unk00;
    u8* mBase;      // 0x08
    u64 mCapacity;  // 0x10
    u64 mUsed;      // 0x18
};

struct ArenaAllocator {
    Arena* mArena;  // 0x00
    void* mBuffer;        // 0x08: null, this or the arena block
};

struct EmptyRefObject {
    u8* mVtable;            // 0x00
    TSharedPtr<void> mRef;  // 0x08
};

struct SharedBlock {
    u8* mVtable;              // 0x00
    s32 mRefCount;            // 0x08
    ArenaAllocator mAlloc;   // 0x10
    EmptyRefObject mObj;           // 0x20
};

struct SharedResult {
    void* mObject;
    void* mControl;
    ~SharedResult();  // not trivial: returned through x8
};

SharedResult MakeSharedEmptyRef(Arena* arena) __asm__("fn_7100C60340");

// M: store pairing of the object and the order of the rare blocks differ; equiv EQUAL (97 %/97 % in 131 inputs)
// 0x7100C60340
SharedResult MakeSharedEmptyRef(Arena* arena) {  // hot 100000
    ArenaAllocator alloc = {arena, nullptr};
    SharedBlock* block;
    if (arena && arena->mCapacity - arena->mUsed >= sizeof(SharedBlock)) {
        u8* cur = arena->mBase + arena->mUsed;
        block = (SharedBlock*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->mUsed = (uintptr_t)block + (arena->mUsed - (uintptr_t)cur) + sizeof(SharedBlock);
        alloc.mBuffer = block;
    } else {
        block = (SharedBlock*)operator new[](sizeof(SharedBlock), "NA(0)", nullptr);  // cold
    }
    block->mRefCount = 1;
    block->mVtable = gSharedBlockVtable;
    block->mAlloc.mArena = alloc.mArena;
    block->mAlloc.mBuffer = nullptr;
    void* buf = alloc.mBuffer;
    if (!buf) {
        alloc.mBuffer = &alloc;
    } else if (buf == &alloc) {
        block->mAlloc.mBuffer = &block->mAlloc;  // cold
    } else {
        alloc.mBuffer = &alloc;
        block->mAlloc.mBuffer = buf;
    }
    EmptyRefObject* obj = &block->mObj;
    obj->mVtable = gEmptyRefObjectVtable;
    obj->mRef.mPtr = nullptr;
    obj->mRef.mOwner = &gNullOwner;
    obj->mRef.mOwner->AddRef();
    TSharedPtr<void> p(obj, (RefCounted*)block, TSharedPtr<void>::AdoptTag());
    SharedResult r;
    r.mObject = p.mPtr;
    r.mControl = p.mOwner;
    p.mPtr = nullptr;
    p.mOwner = &gNullOwner;
    p.mOwner->AddRef();
    return r;
}
