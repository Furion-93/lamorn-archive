// make_shared in an arena (as src/shapes/ArenaMakeShared.h, 0x28 bytes: the control part and the
// object's vtable only; the shared null control is a direct address here). M: two cold blocks are
// swapped and one register differs (EQUAL). Names are guesses.
#include "memory/HeapAlloc.h"
#include "shapes/ArenaMakeShared.h"
#include "shapes/MakeSharedValue.h"

extern u8 kVtable3F85FEE0[] __asm__("g_71017EF4A0");  // 0x71017EF4A0, object vtable
extern u8 kBlockVtable3F85FEE0[] __asm__("g_71017EF520");  // 0x71017EF520, control vtable
extern ENGINE_API u8 gNullBlock[] __asm__("g_7101825338");  // 0x7101825338, the shared null control

struct ArenaBlock {
    u8* mVtable;         // 0x00
    s32 mRefCount;       // 0x08
    ShapeArena* mArena;  // 0x10
    void* mBuffer;       // 0x18, null when it comes from the heap
    u8* mObject;         // 0x20, the object: its vtable only
};
SIZE_ASSERT(ArenaBlock, 0x28);

ArenaSharedRef ArenaMakeShared(ShapeArena* arena) __asm__("fn_7100C6DF90");

// 0x7100C6DF90
ArenaSharedRef ArenaMakeShared(ShapeArena* arena) {
    ArenaBlock* block;
    void* buf;
    if (arena && arena->capacity - arena->used >= sizeof(ArenaBlock)) {  // hot 100000
        u8* cur = arena->base + arena->used;
        block = (ArenaBlock*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)((u8*)block + (arena->used - (uintptr_t)cur)) + sizeof(ArenaBlock);
        buf = block;
    } else {
        block = (ArenaBlock*)HeapAllocArray(sizeof(ArenaBlock));  // cold
        buf = nullptr;  // cold
    }
    block->mObject = kVtable3F85FEE0;
    block->mRefCount = 1;
    block->mVtable = kBlockVtable3F85FEE0;
    block->mArena = arena;
    block->mBuffer = buf;
    // the block is filled before the null control's address is formed
    asm volatile("" ::: "memory");
    ArenaSharedRef r;
    r.object = (u8*)&block->mObject;
    r.control = (u8*)block;
    RefCounted* null = (RefCounted*)gNullBlock;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}
