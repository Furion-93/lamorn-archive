// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71018014A8");
extern void* kObjectVtable[] __asm__("g_7101801370");

struct IdGuid {
    u32 mWords[5];
};

extern const IdGuid kDefaultId __asm__("g_71013CB294");
extern u8 kText[] __asm__("g_71013A57F2");

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    Arena* mArena;  // 0x10
    void* mBuffer;  // 0x18
    void* mObject;  // 0x20
    IdGuid mId;  // 0x28
    f32 mUnk3C;
    f32 mUnk40;
    bool mUnk44;
    bool mUnk45;
    bool mUnk46;
    u8 mUnk47[4];
    u8 mPad4B[5];
    IdGuid mOther;  // 0x50
    void* mText;  // 0x68
    u64 mUnk70[2];
    u64 mUnk80[2];
    s32 mUnk90;
    bool mUnk94;
    s32 mUnk98;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC91790P9ObjC91790");

// 0x7100C91790
MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    void* buffer;
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;
        block = (Block*)(((u64)next + 7) & ~(u64)7);
        arena->mUsed = (u64)((u8*)block + sizeof(Block)) + (arena->mUsed - (u64)next);
        buffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 1000
        buffer = nullptr;
    }
    block->mRefCount = 1;
    block->mVtable = kControlVtable;
    block->mArena = arena;
    block->mBuffer = buffer;
    block->mObject = kObjectVtable;
    block->mId = kDefaultId;
    block->mUnk3C = 0.0f;
    block->mUnk40 = 1.0f;
    block->mUnk44 = false;
    block->mUnk45 = false;
    block->mUnk46 = true;
    __builtin_memset(block->mUnk47, 0, 4);
    block->mOther = kDefaultId;
    block->mText = kText;
    block->mUnk70[0] = 0;
    block->mUnk70[1] = 0;
    block->mUnk80[0] = 0;
    block->mUnk80[1] = 0;
    block->mUnk90 = 2;
    block->mUnk94 = false;
    block->mUnk98 = 0;
    MadeShared result;
    result.mObject = &block->mObject;
    result.mControl = block;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
