// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017E1ED8");
extern void* kObjectVtable[] __asm__("g_71017E1EA0");
// two lists with room for their elements inside
struct Lists {
    u8 mHead[0xC];
    u8 mItems[0x94];  // 0x0C
    void* mFirst;  // 0xA0
    u64 mUnkA8;
    u8 mPadB0[4];
    u8 mNodes[0x24];  // 0xB4
    u64 mUnkD8[2];
    void* mSecond;  // 0xE8
    u64 mUnkF0;
    u64 mUnkF8[2];
};

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    Arena* mArena;  // 0x10
    void* mBuffer;  // 0x18
    void* mObject;  // 0x20
    Lists mLists;  // 0x28
    u32 mUnk130;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC53A80P9ObjC53A80");

// 0x7100C53A80
[[gnu::cold]] MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    void* buffer;
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;
        block = (Block*)(((u64)next + 7) & ~(u64)7);
        arena->mUsed = (u64)((u8*)block + (arena->mUsed - (u64)next)) + sizeof(Block);
        buffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 700000
        buffer = nullptr;
    }
    block->mRefCount = 1;
    block->mObject = kObjectVtable;
    block->mVtable = kControlVtable;
    block->mBuffer = buffer;
    block->mArena = arena;
    block->mLists.mSecond = nullptr;
    block->mLists.mUnkF0 = 0;
    __builtin_memset(&block->mLists, 0, 0xE8);
    block->mLists.mFirst = block->mLists.mItems;
    __builtin_memset(block->mLists.mUnkD8, 0, sizeof(block->mLists.mUnkD8));
    block->mLists.mSecond = block->mLists.mNodes;
    block->mLists.mUnkF8[0] = 0;
    block->mLists.mUnkF8[1] = 0;
    block->mUnk130 = 0;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
