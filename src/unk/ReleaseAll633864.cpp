// Releases an item pool (each item gets vtable +0x128 first; a global count drops) and seven owned
// objects. Names are guesses.
#include "types.h"

// 0x71000FBF14
void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");

extern s32 gPoolCount633864 __asm__("g_71018520BC");  // 0x71018520BC

struct PoolItem633864 {
    virtual void V00();
    void Release() { ((void (*)(PoolItem633864*))(*(void***)this)[0x128 / 8])(this); }
};

struct Pool633864 {
    u8 unk00[0x18];
    s32 mCount;               // 0x18
    u8 unk1C[4];
    PoolItem633864** mItems;  // 0x20
};

struct Owned633864 {
    virtual void V00();
    virtual void Destroy();  // 0x08
};

struct Obj633864 {
    u8 unk00[0x10];
    Pool633864* mPool;        // 0x10
    u8 unk18[8];
    Owned633864* mOwned[7];   // 0x20
};

void ReleaseAll633864(Obj633864* o);  // 0x7100633864

// M: the item loop is placed before the pool release (the original puts it after)
// 0x7100633864
[[gnu::cold]] void ReleaseAll633864(Obj633864* o) {  // hot
    if (Pool633864* pool = o->mPool) {
        if (pool->mCount > 0) {  // warm 3
            s64 i = 0;  // warm 1
            do {
                pool->mItems[i]->Release();  // warm 1
            } while (++i < pool->mCount);  // warm 1
        }
        if (Pool633864* p = o->mPool) {  // warm 3
            __atomic_sub_fetch(&gPoolCount633864, 1, __ATOMIC_SEQ_CST);  // warm 3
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

void ReleasePoolB8C54C(Obj633864* o);  // 0x7100B8C54C

// 0x7100B8C54C
[[gnu::cold]] void ReleasePoolB8C54C(Obj633864* o) {
    Pool633864* pool = o->mPool;
    if (!pool)
        return;  // hot
#pragma nounroll
    for (s64 i = 0; i < pool->mCount; i++)  // warm 10
        pool->mItems[i]->Release();  // warm 1
    if (Pool633864* p = o->mPool) {  // warm 10
        __atomic_sub_fetch(&gPoolCount633864, 1, __ATOMIC_SEQ_CST);
        DtorBaseFBF14((u8*)p->mItems);  // warm 10
        DtorBaseFBF14((u8*)p);  // warm 10
    }
    o->mPool = nullptr;  // warm 10
}
