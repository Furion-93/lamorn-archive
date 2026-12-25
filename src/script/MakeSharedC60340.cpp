// Factory registered for type 0x19E71FDA (Init_010936E0): make_shared of a 0x18-byte object (vtable
// and an empty shared pointer) with an arena allocator. The control block (count 1) takes over the
// allocator (the arena and its buffer: none, the allocator's own one or the arena's, as in
// SharedCtorArenaMove.h); the result {object, control} is returned through a moved copy. Names are
// guesses.
#include "util/SharedPtr.h"

void* operator new[](size_t size, const char* tag, void* heap);

extern u8 vt_71017E7B08[] __asm__("vt_71017E7B08");  // 0x71017E7B08, the control block
extern ENGINE_API RefCounted gNullC60340 __asm__("g_7101825338");  // 0x7101825338, gNullResource (not through the GOT)
extern u8 vt_71017E7A88[] __asm__("vt_71017E7A88");  // 0x71017E7A88, the object

struct ArenaC60340 {
    u64 unk00;
    u8* mBase;      // 0x08
    u64 mCapacity;  // 0x10
    u64 mUsed;      // 0x18
};

struct AllocatorC60340 {
    ArenaC60340* mArena;  // 0x00
    void* mBuffer;        // 0x08: null, this or the arena block
};

struct ObjC60340 {
    u8* mVtable;            // 0x00
    TSharedPtr<void> mRef;  // 0x08
};

struct BlockC60340 {
    u8* mVtable;              // 0x00
    s32 mRefCount;            // 0x08
    AllocatorC60340 mAlloc;   // 0x10
    ObjC60340 mObj;           // 0x20
};

struct ResultC60340 {
    void* mObject;
    void* mControl;
    ~ResultC60340();  // not trivial: returned through x8
};

ResultC60340 MakeSharedC60340(ArenaC60340* arena) __asm__("fn_7100C60340");

// M: store pairing of the object and the order of the rare blocks differ; equiv EQUAL (97 %/97 % in 131 inputs)
// 0x7100C60340
ResultC60340 MakeSharedC60340(ArenaC60340* arena) {  // hot 100000
    AllocatorC60340 alloc = {arena, nullptr};
    BlockC60340* block;
    if (arena && arena->mCapacity - arena->mUsed >= sizeof(BlockC60340)) {
        u8* cur = arena->mBase + arena->mUsed;
        block = (BlockC60340*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->mUsed = (uintptr_t)block + (arena->mUsed - (uintptr_t)cur) + sizeof(BlockC60340);
        alloc.mBuffer = block;
    } else {
        block = (BlockC60340*)operator new[](sizeof(BlockC60340), "NA(0)", nullptr);  // cold
    }
    block->mRefCount = 1;
    block->mVtable = vt_71017E7B08;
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
    ObjC60340* obj = &block->mObj;
    obj->mVtable = vt_71017E7A88;
    obj->mRef.mPtr = nullptr;
    obj->mRef.mOwner = &gNullC60340;
    obj->mRef.mOwner->AddRef();
    TSharedPtr<void> p(obj, (RefCounted*)block, TSharedPtr<void>::AdoptTag());
    ResultC60340 r;
    r.mObject = p.mPtr;
    r.mControl = p.mOwner;
    p.mPtr = nullptr;
    p.mOwner = &gNullC60340;
    p.mOwner->AddRef();
    return r;
}
