// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017E7E88");
extern void* kObjectVtable[] __asm__("g_71017E7E08");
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
    bool mUnk134;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC60C00P9ObjC60C00");

// 0x7100C60C00
[[gnu::cold]] MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    void* buffer;
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;  // count 1000
        block = (Block*)(((u64)next + 7) & ~(u64)7);  // count 1000
        arena->mUsed = (u64)((u8*)block + (arena->mUsed - (u64)next)) + sizeof(Block);  // count 1000
        buffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 1
        buffer = nullptr;
    }
    block->mRefCount = 1;
    block->mArena = arena;
    block->mObject = kObjectVtable;
    block->mVtable = kControlVtable;
    block->mBuffer = buffer;
    block->mLists.mSecond = nullptr;
    block->mLists.mUnkF0 = 0;
    __builtin_memset(&block->mLists, 0, 0xE8);
    block->mLists.mFirst = block->mLists.mItems;
    __builtin_memset(block->mLists.mUnkD8, 0, sizeof(block->mLists.mUnkD8));
    block->mLists.mSecond = block->mLists.mNodes;
    block->mLists.mUnkF8[0] = 0;
    block->mLists.mUnkF8[1] = 0;
    block->mUnk130 = 0;
    block->mUnk134 = true;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 100
    return result;
}
