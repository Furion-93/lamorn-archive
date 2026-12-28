// Releases an item pool (each item gets vtable +0x128 first; a global count drops) and seven owned
// objects. Names are guesses.
#include "types.h"

// 0x71000FBF14
void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");

extern s32 gPoolCount __asm__("g_71018520BC");  // 0x71018520BC

struct PoolItem {
    virtual void V00();
    void Release() { ((void (*)(PoolItem*))(*(void***)this)[0x128 / 8])(this); }
};

struct Pool {
    u8 unk00[0x18];
    s32 mCount;         // 0x18
    u8 unk1C[4];
    PoolItem** mItems;  // 0x20
};

struct Owned {
    virtual void V00();
    virtual void Destroy();  // 0x08
};

struct Obj633864 {
    u8 unk00[0x10];
    Pool* mPool;       // 0x10
    u8 unk18[8];
    Owned* mOwned[7];  // 0x20
};

void ReleaseAll(Obj633864* o) __asm__("_Z16ReleaseAll633864P9Obj633864");  // 0x7100633864

// M: the item loop is placed before the pool release (the original puts it after)
// 0x7100633864
[[gnu::cold]] void ReleaseAll(Obj633864* o) {  // hot
    if (Pool* pool = o->mPool) {
        if (pool->mCount > 0) {  // warm 3
            s64 i = 0;  // warm 1
            do {
                pool->mItems[i]->Release();  // warm 1
            } while (++i < pool->mCount);  // warm 1
        }
        if (Pool* p = o->mPool) {  // warm 3
            __atomic_sub_fetch(&gPoolCount, 1, __ATOMIC_SEQ_CST);  // warm 3
            DtorBaseFBF14((u8*)p->mItems);  // warm 3
            DtorBaseFBF14((u8*)p);  // warm 3
        }
        o->mPool = nullptr;  // warm 3
    }
#pragma unroll
    for (s32 i = 0; i < 7; i++) {
        if (o->mOwned[i])
            o->mOwned[i]->Destroy();  // warm 5
        o->mOwned[i] = nullptr;
    }
}

void ReleasePool(Obj633864* o) __asm__("_Z17ReleasePoolB8C54CP9Obj633864");  // 0x7100B8C54C

// 0x7100B8C54C
[[gnu::cold]] void ReleasePool(Obj633864* o) {
    Pool* pool = o->mPool;
    if (!pool)
        return;  // hot
#pragma nounroll
    for (s64 i = 0; i < pool->mCount; i++)  // warm 10
        pool->mItems[i]->Release();  // warm 1
    if (Pool* p = o->mPool) {  // warm 10
        __atomic_sub_fetch(&gPoolCount, 1, __ATOMIC_SEQ_CST);
        DtorBaseFBF14((u8*)p->mItems);  // warm 10
        DtorBaseFBF14((u8*)p);  // warm 10
    }
    o->mPool = nullptr;  // warm 10
}
