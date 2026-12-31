// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_7101802EB8");
extern void* kObjectVtable[] __asm__("g_7101802E48");

struct IdGuid {
    u32 mWords[5];
};

extern const IdGuid kDefaultId __asm__("g_71013CB294");
extern u8 kText[] __asm__("g_71013A57F2");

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

struct Layer {
    IdGuid mId;
    Track mTrack;  // 0x18
    void Reset() {
        mId = kDefaultId;
        mTrack.Reset();
    }
};

struct Block {
    void* mVtable;
    s32 mRefCount;  // 0x08
    Arena* mArena;  // 0x10
    void* mBuffer;  // 0x18
    void* mObject;  // 0x20
    void* mText;
    u64 mUnk30;
    u64 mUnk38;
    Layer mLayers[4];  // 0x40
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC94AA0P9ObjC94AA0");

// 0x7100C94AA0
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
    block->mText = kText;
    block->mUnk30 = 0;
    block->mUnk38 = 0;
    block->mLayers[0].Reset();
    block->mLayers[1].Reset();
    block->mLayers[2].Reset();
    block->mLayers[3].Reset();
    MadeShared result;
    result.mObject = &block->mObject;
    result.mControl = block;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1000
    return result;
}
