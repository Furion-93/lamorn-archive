// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017F30A0");
extern void* kObjectVtable[] __asm__("g_71017F2FD0");

struct IdGuid {
    u32 mWords[5];
};

extern const IdGuid kDefaultId __asm__("g_71013CB294");

struct Ref {
    void* mObject;
    RefCounted* mOwner;
    void Reset() {
        mObject = nullptr;
        mOwner = &gNullResource;
        mOwner->AddRef();
    }
};

extern u8 kText[] __asm__("g_71013A1EDE");

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    BlockHolder mHolder;  // 0x10
    void* mObject;  // 0x20
    IdGuid mId28;
    IdGuid mId3C;
    IdGuid mId50;
    Ref mRef68;
    Ref mRef78;
    Ref mRef88;
    u64 mUnk98[8];
    bool mUnkD8;
    Ref mRefE0;
    Ref mRefF0;
    Ref mRef100;
    u64 mUnk110[8];
    bool mUnk150;
    u8 mPad151[7];
    s32 mUnk158;
    s32 mUnk15C;
    void* mText160;
    u64 mUnk168;
    u64 mUnk170;
    u64 mUnk178;
    void* mText180;
    u64 mUnk188;
    u64 mUnk190;
    Ref mRef198;
    s32 mUnk1A8;
    f32 mUnk1AC;
    f32 mUnk1B0;
    f32 mUnk1B4;
    s32 mUnk1B8;
    bool mUnk1BC;
    bool mUnk1BD;
    bool mUnk1BE;
    bool mUnk1BF;
    bool mUnk1C0;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC74BC0P9ObjC74BC0");

// 0x7100C74BC0
MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    BlockHolder holder = {arena, nullptr};
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;
        block = (Block*)(((u64)next + 7) & ~(u64)7);
        arena->mUsed = (u64)((u8*)block + sizeof(Block)) + (arena->mUsed - (u64)next);
        holder.mBuffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 1000
    }
    block->mRefCount = 1;
    block->mVtable = kControlVtable;
    block->mHolder.mArena = holder.mArena;
    block->mHolder.mBuffer = nullptr;
    if (void* old = holder.mBuffer) {
        if (old != &holder) {  // count 50000
            holder.mBuffer = &holder;
            block->mHolder.mBuffer = old;
        } else {
            block->mHolder.mBuffer = &block->mHolder;  // count 5000
        }
    } else {
        holder.mBuffer = &holder;  // count 100000
    }
    block->mId28 = kDefaultId;
    block->mId3C = kDefaultId;
    block->mObject = kObjectVtable;
    block->mId50 = kDefaultId;
    block->mRef68.Reset();
    block->mRef78.Reset();
    block->mRef88.Reset();
    __builtin_memset(block->mUnk98, 0, sizeof(block->mUnk98));
    block->mUnkD8 = true;
    block->mRefE0.Reset();
    block->mRefF0.Reset();
    block->mRef100.Reset();
    __builtin_memset(block->mUnk110, 0, sizeof(block->mUnk110));
    block->mUnk168 = 0;
    block->mUnk15C = 1;
    block->mUnk150 = true;
    block->mText160 = kText;
    block->mUnk158 = 0;
    block->mUnk170 = 6;
    block->mUnk178 = 0;
    block->mText180 = kText;
    block->mUnk188 = 0;
    block->mUnk190 = 6;
    block->mRef198.Reset();
    block->mUnk1A8 = 2;
    block->mUnk1AC = 270.0f;
    block->mUnk1B4 = 10.0f;
    block->mUnk1B0 = 2.25f;
    block->mUnk1B8 = 0;
    block->mUnk1BC = true;
    block->mUnk1BD = true;
    block->mUnk1BE = false;
    block->mUnk1BF = false;
    block->mUnk1C0 = false;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1
    return result;
}
