// Op-stream interpreter over an offset table entry (work3). Names are guesses.
#include "types.h"

struct OffsetTableOwnerE54CF8;
void* FindByKeyE54CF8(OffsetTableOwnerE54CF8* self, u16 key);  // 0x7100E54CF8

struct OpCtxE56A68;
typedef u8* (*OpFnE56A68)(u8* p, OpCtxE56A68* ctx, u32* arg);
extern OpFnE56A68 gOpTableE56A68[] __asm__("g_71017B3B78");  // --- 0x71017B3B78

struct OpCtxE56A68 {
    u64 unk00;
    OffsetTableOwnerE54CF8* mOwner;  // 0x08
};

struct OpHostE56A68 {
    u8 unk00[0x28];
    s16 mOff28;  // 0x28
    s16 mOff2A;  // 0x2A
};

bool RunOpsE56A68(OpHostE56A68* self, u16 key, u32 arg);  // 0x7100E56A68

// 0x7100E56A68
bool RunOpsE56A68(OpHostE56A68* self, u16 key, u32 arg) {
    OpHostE56A68* h = (OpHostE56A68*)((u8*)self + self->mOff28);
    OpCtxE56A68* ctx = (OpCtxE56A68*)((u8*)h + *(s16*)((u8*)h + 0x2A));
    u8* found = (u8*)FindByKeyE54CF8(ctx->mOwner, key);
    if (found) {
        u8* p = found;
        do {
            u8 op = *p++;
            p = gOpTableE56A68[op](p, ctx, &arg);
        } while (p);
    }
    return found != nullptr;
}
