// A bytecode op: s16 object index, then the next op. Resolves the object (from the program's table or
// through a lookup by its 0x14 byte key), checks that it is still alive and continues with the next op.
// Names are guesses.
#include "types.h"

struct OpContext;
struct Program;
typedef s32 (*Op)(const u8* pc, OpContext* ctx, Program* prog);
extern Op gOps[] __asm__("g_71017B45E0");

struct LiveCell {
    u8 unk00[0x38];
    void** mAlive;  // 0x38, read with acquire
};

struct ObjectHandle {
    LiveCell* mLive;  // 0x00
};

struct ObjectKey {
    u8 mBytes[0x14];
};

struct ObjectResolver {
    virtual void unk00();
    virtual void unk08();
    virtual ObjectHandle* Resolve(const ObjectKey* key);  // 0x10
};

struct ObjectTable {
    s16 mCount;              // 0x00
    u8 unk02[6];
    ObjectHandle** mObjects;  // 0x08
    u8 unk10[8];
    ObjectKey* mKeys;         // 0x18
};

struct ProgramOwner {
    u8 unk00[0x1C];
    u16 mExtOffset;  // 0x1C: ObjectResolver* at this + mExtOffset + 0x50
};

struct OpContext {
    u8 unk00[0x18];
    ProgramOwner* mOwner;   // 0x18
    u8 unk20[0x10];
    ObjectHandle* mObject;  // 0x30
    u8 unk38[4];
    s32 mIndex;            // 0x3C
};

struct Program {
    u8 unk00[0x10];
    ObjectTable* mTable;  // 0x10
};

s32 OpResolve(const u8* pc, OpContext* ctx, Program* prog)
    __asm__("_Z15OpResolveE5E814PKhP11OpCtxE5E814P10ProgE5E814");

// 0x7100E5E814
s32 OpResolve(const u8* pc, OpContext* ctx, Program* prog) {  // hot 100000
    s32 index = *(const s16*)pc;
    ctx->mIndex = index;
    if (index < 0)
        goto fail;
    {
        ObjectTable* table = prog->mTable;
        if (table->mCount <= index)
            goto fail;
        ObjectHandle* obj = table->mObjects[(u32)index];
        if (!obj) {
            ProgramOwner* owner = ctx->mOwner;  // cold
            ObjectResolver* r = *(ObjectResolver**)((u8*)owner + owner->mExtOffset + 0x50);  // cold
            if (!r)  // cold
                goto fail;
            obj = r->Resolve(&table->mKeys[(u32)index]);  // cold
            ctx->mObject = obj;  // cold
            if (!obj)  // cold
                return -1;
        } else {
            ctx->mObject = obj;
        }
        void** alive = __atomic_load_n(&obj->mLive->mAlive, __ATOMIC_ACQUIRE);
        if (!alive || !*alive)
            return -1;
        Op next = gOps[pc[2]];
        return next(pc + 3, ctx, prog);
    }
fail:
    ctx->mObject = nullptr;
    return -1;
}
