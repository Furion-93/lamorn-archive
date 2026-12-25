// A bytecode op: s16 object index, then the next op. Resolves the object (from the program's table or
// through a lookup by its 0x14 byte key), checks that it is still alive and continues with the next op.
// Names are guesses.
#include "types.h"

struct OpCtxE5E814;
struct ProgE5E814;
typedef s32 (*OpE5E814)(const u8* pc, OpCtxE5E814* ctx, ProgE5E814* prog);
extern OpE5E814 gOpsE5E814[] __asm__("g_71017B45E0");

struct LiveE5E814 {
    u8 unk00[0x38];
    void** mAlive;  // 0x38, read with acquire
};

struct HandleE5E814 {
    LiveE5E814* mLive;  // 0x00
};

struct ResolverE5E814 {
    virtual void unk00();
    virtual void unk08();
    virtual HandleE5E814* Resolve(const void* key);  // 0x10
};

struct TableE5E814 {
    s16 mCount;              // 0x00
    u8 unk02[6];
    HandleE5E814** mObjects;  // 0x08
    u8 unk10[8];
    u8* mKeys;               // 0x18, 0x14 bytes each
};

struct OwnerE5E814 {
    u8 unk00[0x1C];
    u16 mExtOffset;  // 0x1C: ResolverE5E814* at this + mExtOffset + 0x50
};

struct OpCtxE5E814 {
    u8 unk00[0x18];
    OwnerE5E814* mOwner;   // 0x18
    u8 unk20[0x10];
    HandleE5E814* mObject;  // 0x30
    u8 unk38[4];
    s32 mIndex;            // 0x3C
};

struct ProgE5E814 {
    u8 unk00[0x10];
    TableE5E814* mTable;  // 0x10
};

// 0x7100E5E814
s32 OpResolveE5E814(const u8* pc, OpCtxE5E814* ctx, ProgE5E814* prog) {  // hot 100000
    s32 index = *(const s16*)pc;
    ctx->mIndex = index;
    if (index < 0)
        goto fail;
    {
        TableE5E814* table = prog->mTable;
        if (table->mCount <= index)
            goto fail;
        HandleE5E814* obj = table->mObjects[(u32)index];
        if (!obj) {
            OwnerE5E814* owner = ctx->mOwner;  // cold
            ResolverE5E814* r = *(ResolverE5E814**)((u8*)owner + owner->mExtOffset + 0x50);  // cold
            if (!r)  // cold
                goto fail;
            obj = r->Resolve(table->mKeys + (u64)(u32)index * 0x14);  // cold
            ctx->mObject = obj;  // cold
            if (!obj)  // cold
                return -1;
        } else {
            ctx->mObject = obj;
        }
        void** alive = __atomic_load_n(&obj->mLive->mAlive, __ATOMIC_ACQUIRE);
        if (!alive || !*alive)
            return -1;
        OpE5E814 next = gOpsE5E814[pc[2]];
        return next(pc + 3, ctx, prog);
    }
fail:
    ctx->mObject = nullptr;
    return -1;
}
