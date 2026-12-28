// Op-stream interpreter over an offset table entry (work3). Names are guesses.
#include "types.h"

struct OffsetTableOwner;
void* FindByKey(OffsetTableOwner* self, u16 key)
    __asm__("_Z15FindByKeyE54CF8P22OffsetTableOwnerE54CF8t");  // 0x7100E54CF8

struct OpCtx;
typedef u8* (*OpFn)(u8* p, OpCtx* ctx, u32* arg);
extern OpFn gOpTable[] __asm__("g_71017B3B78");  // --- 0x71017B3B78

struct OpCtx {
    u64 unk00;
    OffsetTableOwner* mOwner;  // 0x08
};

struct OpHost {
    u8 unk00[0x28];
    s16 mOff28;  // 0x28
    s16 mOff2A;  // 0x2A
};

bool RunOps(OpHost* self, u16 key, u32 arg) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");  // 0x7100E56A68

// 0x7100E56A68
bool RunOps(OpHost* self, u16 key, u32 arg) {
    OpHost* h = (OpHost*)((u8*)self + self->mOff28);
    OpCtx* ctx = (OpCtx*)((u8*)h + *(s16*)((u8*)h + 0x2A));
    u8* found = (u8*)FindByKey(ctx->mOwner, key);
    if (found) {
        u8* p = found;
        do {
            u8 op = *p++;
            p = gOpTable[op](p, ctx, &arg);
        } while (p);
    }
    return found != nullptr;
}
