// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017F1108");
extern void* kObjectVtable[] __asm__("g_71017F10A0");

struct IdGuid {
    u32 mWords[5];
};

extern const IdGuid kDefaultId __asm__("g_71013CB294");
extern u8 kText[] __asm__("g_71013AC522");

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    Arena* mArena;  // 0x10
    void* mBuffer;  // 0x18
    void* mObject;  // 0x20
    IdGuid mId;  // 0x28
    IdGuid mOther;  // 0x3C
    void* mText;  // 0x50
    u64 mUnk58;
    u64 mUnk60;
    bool mUnk68;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC70250P9ObjC70250");

// 0x7100C70250
[[gnu::cold]] MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    void* buffer;
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;
        block = (Block*)(((u64)next + 7) & ~(u64)7);
        arena->mUsed = (u64)((u8*)block + sizeof(Block)) + (arena->mUsed - (u64)next);
        buffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 10000
        buffer = nullptr;
    }
    block->mBuffer = buffer;
    block->mRefCount = 1;
    block->mArena = arena;
    block->mVtable = kControlVtable;
    block->mObject = kObjectVtable;
    block->mId = kDefaultId;
    block->mOther = kDefaultId;
    block->mUnk58 = 0;
    block->mText = kText;
    block->mUnk60 = 17;
    block->mUnk68 = true;
    MadeShared result;
    result.mObject = &block->mObject;
    result.mControl = block;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 100000
    return result;
}
