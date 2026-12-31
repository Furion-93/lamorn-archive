// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017F2CE0");
extern void* kObjectVtable[] __asm__("g_71017F2C10");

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
    bool mUnk15C;
    bool mUnk15D[3];
    Ref mRef160;
    f32 mUnk170;
    f32 mUnk174;
    bool mUnk178;
    bool mUnk179;
    bool mUnk17A[11];
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC73DB0P9ObjC73DB0");

// 0x7100C73DB0
MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    BlockHolder holder = {arena, nullptr};
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;
        block = (Block*)(((u64)next + 7) & ~(u64)7);
        arena->mUsed = (u64)((u8*)block + sizeof(Block)) + (arena->mUsed - (u64)next);
        holder.mBuffer = block;
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 10000
    }
    block->mRefCount = 1;
    block->mVtable = kControlVtable;
    block->mHolder.mArena = holder.mArena;
    block->mHolder.mBuffer = nullptr;
    if (void* old = holder.mBuffer) {
        if (old != &holder) {
            holder.mBuffer = &holder;
            block->mHolder.mBuffer = old;
        } else {
            block->mHolder.mBuffer = &block->mHolder;  // count 60000
        }
    } else {
        holder.mBuffer = &holder;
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
    block->mUnk158 = 0;
    block->mUnk150 = true;
    block->mUnk15C = true;
    __builtin_memset(block->mUnk15D, 0, sizeof(block->mUnk15D));
    block->mRef160.Reset();
    block->mUnk170 = 1.0f;
    block->mUnk178 = true;
    __builtin_memset(block->mUnk17A, 0, sizeof(block->mUnk17A));
    block->mUnk179 = true;
    block->mUnk174 = 0.0f;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
