// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017FBD80");
extern void* kObjectVtable[] __asm__("g_71017FBD08");

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    Arena* mArena;  // 0x10
    void* mBuffer;  // 0x18
    void* mObject;  // 0x20
    u64 mUnk28;
    u64 mUnk30;
    u32 mUnk38;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC8A3B0P9ObjC8A3B0");

// 0x7100C8A3B0
[[gnu::cold]] MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    void* buffer;
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;  // count 1
        block = (Block*)(((u64)next + 7) & ~(u64)7);  // count 1
        arena->mUsed = (u64)((u8*)block + sizeof(Block)) + (arena->mUsed - (u64)next);  // count 1
        buffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 1000
        buffer = nullptr;
    }
    block->mVtable = kControlVtable;
    block->mRefCount = 1;
    block->mBuffer = buffer;
    block->mArena = arena;
    block->mObject = kObjectVtable;
    block->mUnk30 = 0;
    block->mUnk28 = 0;
    block->mUnk38 = 1;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
