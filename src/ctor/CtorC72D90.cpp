// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017F2738");
extern void* kObjectVtable[] __asm__("g_71017F2690");

struct Track {
    u64 mUnk00[4];
    f32 mMax;  // 0x20
    f32 mMin;
    bool mUnk28;
    bool mUnk29;
    bool mUnk2A;
    void Reset() {
        mUnk00[0] = 0;
        mUnk00[1] = 0;
        mUnk00[2] = 0;
        mUnk00[3] = 0;
        mMax = -3.40282347e+38f;
        mMin = 3.40282347e+38f;
        mUnk28 = false;
        mUnk29 = false;
        mUnk2A = false;
    }
};

extern u8 kText[] __asm__("g_71013A57F2");

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    Arena* mArena;  // 0x10
    void* mBuffer;  // 0x18
    void* mObject;  // 0x20
    Track mTrack;  // 0x28
    void* mText;  // 0x58
    u64 mUnk60;
    u64 mUnk68;
    f32 mUnk70;
    f32 mUnk74;
    f32 mUnk78;
    f32 mUnk7C;
    f32 mUnk80;
    f32 mUnk84;
    f32 mUnk88;
    f32 mUnk8C;
    f32 mUnk90;
    f32 mUnk94;
    bool mUnk98;
    f32 mUnk9C;
    f32 mUnkA0;
    f32 mUnkA4;
    f32 mUnkA8;
    f32 mUnkAC;
    f32 mUnkB0;
    bool mUnkB4;
    bool mUnkB5;
    bool mUnkB6;
    bool mUnkB7;
    bool mUnkB8;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC72D90P9ObjC72D90");

// 0x7100C72D90
[[gnu::cold]] MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    void* buffer;
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;
        block = (Block*)(((u64)next + 7) & ~(u64)7);
        arena->mUsed = (u64)((u8*)block + (arena->mUsed - (u64)next)) + sizeof(Block);
        buffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 300000
        buffer = nullptr;
    }
    block->mRefCount = 1;
    block->mVtable = kControlVtable;
    block->mArena = arena;
    block->mBuffer = buffer;
    block->mObject = kObjectVtable;
    block->mTrack.Reset();
    block->mText = kText;
    block->mUnk60 = 0;
    block->mUnk68 = 0;
    block->mUnk70 = 50.0f;
    block->mUnk74 = 0.0f;
    block->mUnk78 = 720.0f;
    block->mUnk7C = 0.0f;
    block->mUnk80 = 360.0f;
    block->mUnk84 = 0.25f;
    block->mUnk88 = 75.0f;
    block->mUnk8C = 0.25f;
    block->mUnk90 = 3.40282347e+38f;
    block->mUnk94 = 3.40282347e+38f;
    block->mUnk98 = false;
    block->mUnk9C = 1000.0f;
    block->mUnkA0 = 1.0f;
    block->mUnkA4 = 1.0f;
    block->mUnkA8 = 0.0f;
    block->mUnkAC = 50.0f;
    block->mUnkB0 = 0.25f;
    block->mUnkB4 = false;
    block->mUnkB5 = false;
    block->mUnkB6 = true;
    block->mUnkB7 = false;
    block->mUnkB8 = false;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
