// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71018056A8");
extern void* kObjectVtable[] __asm__("g_7101805618");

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
    BlockHolder mHolder;  // 0x10
    void* mObject;  // 0x20
    IdGuid mId28;
    bool mUnk3C;
    IdGuid mId40;
    u8 mPad54[4];
    IdGuid mId58;
    Ref mRef70;
    bool mUnk80;
    u8 mPad81[7];
    IdGuid mId88;
    Ref mRefA0;
    bool mUnkB0;
    bool mUnkB8 __attribute__((aligned(8)));
    u64 mUnkC0;
    f32 mUnkC8;
    f32 mUnkCC;
    s32 mUnkD0;
    void* mText;  // 0xD8
    u64 mUnkE0;
    u64 mUnkE8;
    Track mTrackF0;
    Track mTrack120;
    bool mUnk150[4];
    bool mUnk154[2];
    f32 mUnk158;
    f32 mUnk15C;
    bool mUnk160[4];
    bool mUnk164[2];
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC993C0P9ObjC993C0");

// 0x7100C993C0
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
    block->mUnk3C = true;
    block->mObject = kObjectVtable;
    block->mId28 = kDefaultId;
    block->mId40 = kDefaultId;
    block->mId58 = kDefaultId;
    block->mRef70.Reset();
    block->mUnk80 = true;
    block->mId88 = kDefaultId;
    block->mRefA0.Reset();
    block->mUnkB0 = true;
    block->mUnkCC = 2.0f;
    block->mUnkC0 = 0;
    block->mUnkC8 = 0.0f;
    block->mUnkB8 = true;
    block->mUnkD0 = 0;
    block->mUnkE0 = 0;
    block->mText = kText;
    block->mUnkE8 = 0;
    block->mTrackF0.Reset();
    block->mTrack120.Reset();
    block->mUnk150[0] = true;
    block->mUnk150[1] = true;
    block->mUnk150[2] = true;
    block->mUnk150[3] = false;
    block->mUnk154[0] = true;
    block->mUnk154[1] = true;
    block->mUnk158 = 40.0f;
    block->mUnk15C = 0.0f;
    block->mUnk160[0] = true;
    block->mUnk160[1] = true;
    block->mUnk160[2] = true;
    block->mUnk160[3] = false;
    block->mUnk164[0] = false;
    block->mUnk164[1] = false;
    MadeShared result;
    result.mControl = block;
    result.mObject = &block->mObject;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
