// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017FB798");
extern void* kObjectVtable[] __asm__("g_71017FB720");

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    Arena* mArena;  // 0x10
    void* mBuffer;  // 0x18
    void* mObject;  // 0x20
    u64 mUnk28;
    u64 mUnk30;
    u64 mUnk38;
    bool mUnk40;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC88E40P9ObjC88E40");

// 0x7100C88E40
[[gnu::cold]] MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    void* buffer;
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;  // count 100000
        block = (Block*)(((u64)next + 7) & ~(u64)7);  // count 100000
        arena->mUsed = (u64)((u8*)block + (arena->mUsed - (u64)next)) + sizeof(Block);  // count 100000
        buffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);
        buffer = nullptr;
    }
    block->mRefCount = 1;
    block->mUnk28 = 0;
    block->mArena = arena;
    block->mUnk40 = true;
    block->mVtable = kControlVtable;
    block->mBuffer = buffer;
    block->mUnk30 = 0;
    block->mObject = kObjectVtable;
    block->mUnk38 = 0;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
