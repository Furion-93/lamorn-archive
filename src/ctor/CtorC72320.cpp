// Makes a shared object, in the arena when that has room. Names are guesses.
#include "util/MadeShared.h"

extern void* kControlVtable[] __asm__("g_71017F21C0");
extern void* kObjectVtable[] __asm__("g_71017F2130");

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
    u64 mUnk28;
    Ref mFirst;  // 0x30
    Ref mSecond;  // 0x40
    bool mUnk50;
    bool mUnk51;
};

MadeShared MakeObject(Arena* arena) __asm__("_Z10InitC72320P9ObjC72320");

// 0x7100C72320
MadeShared MakeObject(Arena* arena) {  // hot 1000000
    Block* block;
    BlockHolder holder = {arena, nullptr};
    if (arena && arena->mSize - arena->mUsed >= sizeof(Block)) {
        u8* next = arena->mBase + arena->mUsed;  // count 10000
        block = (Block*)(((u64)next + 7) & ~(u64)7);  // count 10000
        arena->mUsed = (u64)((u8*)block + (arena->mUsed - (u64)next)) + sizeof(Block);  // count 10000
        holder.mBuffer = block;  // count 10000
    } else {
        block = (Block*)AllocArrayTagged(sizeof(Block), kAllocTag, nullptr);  // count 1
    }
    block->mRefCount = 1;
    block->mVtable = kControlVtable;
    block->mHolder.mArena = holder.mArena;
    block->mHolder.mBuffer = nullptr;
    if (void* old = holder.mBuffer) {
        if (old != &holder) {  // count 300000
            holder.mBuffer = &holder;
            block->mHolder.mBuffer = old;
        } else {
            block->mHolder.mBuffer = &block->mHolder;  // count 30000
        }
    } else {
        holder.mBuffer = &holder;
    }
    block->mUnk28 = 0;
    block->mObject = kObjectVtable;
    block->mFirst.Reset();
    block->mSecond.Reset();
    block->mUnk51 = false;
    block->mUnk50 = false;
    MadeShared result;
    result.mObject = &block->mObject;
    result.mControl = block;
    RefCounted* none = &gNullResource;
    none->AddRef();
    if (DropCount(&none->mRefCount) <= 0)
        none->Destroy();  // count 1
    return result;
}
